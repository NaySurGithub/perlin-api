#pragma once
#include "perlin/host.hpp"
#include <algorithm>
#include <cstdint>
#include <functional>
#include <span>
#include <string>
#include <vector>
#include <chrono>
#include <condition_variable>
#include <deque>
#include <map>
#include <memory>
#include <mutex>
#include <thread>
#include <utility>

namespace perlin::mods {
    // Polling is deliberate: no guest is ever entered on a data worker. The
    // caller explicitly releases results, so ABI output-buffer retries are safe.
    class PluginAsync {
        using Clock = std::chrono::steady_clock;
        using Key = std::pair<std::string,uint32_t>;
        using Status = abi::Status;
        using State = abi::DataJobState;
        using Kind = abi::DataJobKind;
        struct Timer { Clock::time_point deadline; uint32_t period; };
        struct Job {
            Key key;
            abi::DataJobInfo info;
            uint32_t limit;
            std::vector<uint8_t> input, output;
        };
        std::mutex mutex;
        std::condition_variable wake;
        std::map<Key,Timer> timers;
        std::map<Key,std::shared_ptr<Job>> jobs;
        std::deque<std::shared_ptr<Job>> queue;
        std::thread worker;
        bool stopping=false;
    public:
        using Codec = std::function<bool(Kind,std::span<const uint8_t>,uint32_t,std::vector<uint8_t>&,uint32_t&)>;
        static constexpr uint32_t MaxDuration = 7u*24*60*60*1000;
        static constexpr uint32_t MaxInput=4u<<20, MaxOutput=8u<<20;
        explicit PluginAsync(Codec codec) : codec(std::move(codec)) {}
        PluginAsync(const PluginAsync&)=delete;
        PluginAsync& operator=(const PluginAsync&)=delete;
        ~PluginAsync() {
            { std::lock_guard lock(mutex); stopping=true; queue.clear(); jobs.clear(); timers.clear(); }
            wake.notify_all(); if(worker.joinable()) worker.join();
        }
        Status SetTimer(const std::string& owner,const abi::TimerSpec& r,Clock::time_point now=Clock::now()) {
            if(!r.id||r.delayMs>MaxDuration||r.periodMs>MaxDuration||(r.periodMs&&r.periodMs<10)) return Status::BadArguments;
            std::lock_guard lock(mutex); const Key key{owner,r.id};
            if(!timers.contains(key)&&(timers.size()>=4096||Count(timers,owner)>=64)) return Status::Unavailable;
            timers.insert_or_assign(key,Timer{now+std::chrono::milliseconds(r.delayMs),r.periodMs});return Status::Ok;
        }
        abi::TimerListResponse ListTimers(const std::string& owner,Clock::time_point now=Clock::now()) {
            std::lock_guard lock(mutex);abi::TimerListResponse out;
            for(auto it=timers.lower_bound({owner,0});it!=timers.end()&&it->first.first==owner;++it){
                const auto& t=it->second;
                const auto left=std::chrono::ceil<std::chrono::milliseconds>(t.deadline-now).count();
                out.timers.push_back({it->first.second,uint64_t(std::max<int64_t>(0,left)),t.period,Due(t,now)});
            }return out;
        }
        Status AckTimer(const std::string& owner,uint32_t id,uint32_t count,Clock::time_point now=Clock::now()) {
            std::lock_guard lock(mutex);auto it=timers.find({owner,id});if(it==timers.end())return Status::NotFound;
            if(!count||count>Due(it->second,now))return Status::BadArguments;
            if(!it->second.period) timers.erase(it);
            else it->second.deadline+=std::chrono::milliseconds(uint64_t(count)*it->second.period);
            return Status::Ok;
        }
        Status CancelTimer(const std::string& owner,uint32_t id) {std::lock_guard lock(mutex);return timers.erase({owner,id})?Status::Ok:Status::NotFound;}
        Status Submit(const std::string& owner,const abi::DataJobSpec& r) {
            if(!r.id||static_cast<uint8_t>(r.kind)>2||r.input.size()>MaxInput||!r.outputLimit||r.outputLimit>MaxOutput) return Status::BadArguments;
            std::lock_guard lock(mutex);const Key key{owner,r.id};
            if(jobs.contains(key))return Status::Failed;
            if(jobs.size()>=16||Count(jobs,owner)>=4||stopping)return Status::Unavailable;
            auto job=std::make_shared<Job>();job->key=key;job->info={r.id,r.kind,State::Queued,0,0};job->limit=r.outputLimit;job->input=r.input;
            if(!worker.joinable()) {
                try {worker=std::thread([this]{Run();});} catch (...) {return Status::Unavailable;}
            }
            jobs.emplace(key,job);queue.push_back(job);wake.notify_one();return Status::Ok;
        }
        abi::DataJobListResponse List(const std::string& owner) {
            std::lock_guard lock(mutex);abi::DataJobListResponse out;
            for(auto it=jobs.lower_bound({owner,0});it!=jobs.end()&&it->first.first==owner;++it)out.jobs.push_back(it->second->info);
            return out;
        }
        abi::host::Result<abi::DataJobResult> Get(const std::string& owner,uint32_t id) {
            std::lock_guard lock(mutex);auto it=jobs.find({owner,id});if(it==jobs.end())return std::unexpected(Status::NotFound);
            return abi::DataJobResult{it->second->info,it->second->output};
        }
        Status Cancel(const std::string& owner,uint32_t id) {
            std::lock_guard lock(mutex);auto it=jobs.find({owner,id});if(it==jobs.end())return Status::NotFound;
            auto& j=*it->second;if(j.info.state==State::Cancelled)return Status::Ok;
            if(j.info.state!=State::Queued&&j.info.state!=State::Running)return Status::Unavailable;
            j.info.state=State::Cancelled;std::erase(queue,it->second);std::vector<uint8_t>().swap(j.input);return Status::Ok;
        }
        Status Release(const std::string& owner,uint32_t id) {
            std::lock_guard lock(mutex);auto it=jobs.find({owner,id});if(it==jobs.end())return Status::NotFound;
            std::erase(queue,it->second);jobs.erase(it);return Status::Ok;
        }
        void Drop(const std::string& owner) {
            std::lock_guard lock(mutex);std::erase_if(timers,[&](const auto& e){return e.first.first==owner;});
            std::erase_if(queue,[&](const auto& j){return j->key.first==owner;});
            std::erase_if(jobs,[&](const auto& e){return e.first.first==owner;});
        }
        void Clear() {std::lock_guard lock(mutex);timers.clear();queue.clear();jobs.clear();}
    private:
        Codec codec;
        template<class M> static size_t Count(const M& entries,const std::string& owner) {
            size_t n=0;for(auto it=entries.lower_bound({owner,0});it!=entries.end()&&it->first.first==owner;++it)++n;return n;
        }
        static uint32_t Due(const Timer& t,Clock::time_point now) {
            if(now<t.deadline)return 0;if(!t.period)return 1;
            return uint32_t(std::min<int64_t>(1000000,1+std::chrono::duration_cast<std::chrono::milliseconds>(now-t.deadline).count()/t.period));
        }
        void Run() {
            for(;;){
                std::shared_ptr<Job> j;std::vector<uint8_t> in,out;uint32_t crc=0;
                {
                    std::unique_lock lock(mutex);wake.wait(lock,[&]{return stopping||!queue.empty();});if(stopping)return;
                    j=std::move(queue.front());queue.pop_front();j->info.state=State::Running;in=std::move(j->input);
                }
                bool ok=false;
                try{ok=codec(j->info.kind,in,j->limit,out,crc)&&out.size()<=j->limit;}catch(...){ok=false;}
                std::lock_guard lock(mutex);auto it=jobs.find(j->key);
                // Pointer identity is essential: release/unload and a reused ID must not inherit this result.
                if(it==jobs.end()||it->second!=j||j->info.state==State::Cancelled)continue;
                j->info.state=ok?State::Complete:State::Failed;
                if(ok){j->info.outputBytes=uint32_t(out.size());j->info.crc32=crc;j->output=std::move(out);}
            }
        }
    };
}
