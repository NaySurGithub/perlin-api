#include "host/PluginAsync.hpp"
#include <atomic>
#include <chrono>
#include <cstdlib>
#include <iostream>
#include <thread>
using namespace perlin;
using namespace std::chrono_literals;
#define CHECK(x) do { if(!(x)) { std::cerr << "failed line " << __LINE__ << ": " << #x << '\n'; return 1; } } while(false)
int main() {
    using S=abi::Status;
    using State=abi::DataJobState;
    std::atomic<bool> started=false, proceed=false;
    mods::PluginAsync jobs([&](auto, auto bytes, auto, auto& out, auto& crc){
        if(!bytes.empty() && bytes[0]==99){started=true;while(!proceed)std::this_thread::sleep_for(1ms);}
        out.assign(bytes.begin(),bytes.end());crc=123;return true;
    });
    const auto t=std::chrono::steady_clock::now();
    CHECK(jobs.SetTimer("a",{1,10,20},t)==S::Ok);
    CHECK(jobs.SetTimer("b",{1,0,0},t)==S::Ok);
    CHECK(jobs.ListTimers("a",t).timers[0].due==0);
    CHECK(jobs.ListTimers("a",t+55ms).timers[0].due==3);
    CHECK(jobs.AckTimer("a",1,2,t+55ms)==S::Ok);
    CHECK(jobs.ListTimers("a",t+55ms).timers[0].due==1);
    CHECK(jobs.AckTimer("a",1,2,t+55ms)==S::BadArguments);
    CHECK(jobs.AckTimer("b",1,1,t)==S::Ok);
    CHECK(jobs.ListTimers("b",t).timers.empty());
    CHECK(jobs.SetTimer("a",{2,0,1},t)==S::BadArguments);
    CHECK(jobs.CancelTimer("b",1)==S::NotFound);
    CHECK(jobs.Submit("a",{1,abi::DataJobKind::Deflate,{99},32})==S::Ok);
    for(int i=0;i<1000&&!started;++i)std::this_thread::sleep_for(1ms);
    if(!started){proceed=true;CHECK(started);}
    // Release a running job and reuse the same ID. The stale result must not win.
    auto other=jobs.Get("b",1);auto cancelled=jobs.Cancel("a",1);auto released=jobs.Release("a",1);
    auto submitted=jobs.Submit("a",{1,abi::DataJobKind::Deflate,{1,2,3},32});
    proceed=true;
    CHECK(!other&&other.error()==S::NotFound);
    CHECK(cancelled==S::Ok&&released==S::Ok&&submitted==S::Ok);
    for(int i=0;i<1000;++i){auto j=jobs.Get("a",1);if(j&&j->info.state==State::Complete)break;std::this_thread::sleep_for(1ms);}
    auto result=jobs.Get("a",1);CHECK(result&&result->info.state==State::Complete);
    CHECK((result->output==std::vector<uint8_t>{1,2,3}));
    CHECK(jobs.Get("a",1)->info.crc32==123);
    jobs.Drop("a");CHECK(jobs.List("a").jobs.empty());CHECK(jobs.ListTimers("a",t).timers.empty());
    CHECK(jobs.Submit("a",{0,abi::DataJobKind::Deflate,{},32})==S::BadArguments);
    CHECK(jobs.Submit("a",{1,abi::DataJobKind::Deflate,{},0})==S::BadArguments);
    std::cout << "async ownership, timer phase, cancellation and stale completion passed\n";
}
