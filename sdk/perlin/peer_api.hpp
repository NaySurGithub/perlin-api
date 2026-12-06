#pragma once
#include "perlin/abi.hpp"
#include <charconv>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>
#include <optional>
#include <span>
#include <algorithm>
namespace perlin::peer_api {
    inline uint32_t ParseRevision(std::string_view value) {
        if(value.empty()||value.size()>5)return 0;
        uint32_t v=0;const auto [end,ec]=std::from_chars(value.data(),value.data()+value.size(),v);
        return ec==std::errc()&&end==value.data()+value.size()&&v>0&&v<=65535?v:0;
    }
    inline std::vector<std::string> Features(uint32_t revision) {
        if(revision<8)return {};
        // Protocol conventions, not proof that a particular peer grants permission.
        return {"content.v1","mod-channel.v1","typed-envelope.v1"};
    }
    enum class MessageKind:uint8_t { Event, Request, Response, Error };
    struct Envelope {
        std::string schema;
        uint16_t version=1;
        MessageKind kind=MessageKind::Event;
        uint64_t correlation=0;
        std::vector<uint8_t> payload;
    };
    inline constexpr size_t kMaxMessageBytes=65536;
    inline bool Valid(const Envelope& e) {
        return !e.schema.empty() && e.schema.size()<=64 && e.version!=0 &&
            static_cast<uint8_t>(e.kind)<=3 &&
            (e.kind==MessageKind::Event || e.correlation!=0) &&
            e.payload.size()<=kMaxMessageBytes-23-e.schema.size() &&
            std::ranges::all_of(e.schema,[](unsigned char c){return (c>='a'&&c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9')||c==':'||c=='_'||c=='.'||c=='-';});
    }
    // Transport the result as ModChannelMessage.body; the ABI payload is opaque to the host.
    inline std::optional<std::vector<uint8_t>> Encode(const Envelope& e) {
        if(!Valid(e))return std::nullopt;
        abi::Writer w;w.raw("PLN1",4).write(e.schema,e.version,e.kind,e.correlation,e.payload);
        if(w.Size()>kMaxMessageBytes)return std::nullopt;
        return std::move(w.data);
    }
    inline std::optional<Envelope> Decode(std::span<const uint8_t> bytes) {
        if(bytes.size()<23||bytes.size()>kMaxMessageBytes||std::string_view(reinterpret_cast<const char*>(bytes.data()),4)!="PLN1")return std::nullopt;
        abi::Reader r(bytes.data()+4,bytes.size()-4);
        auto e=r.read<Envelope>();
        if(!r.Ok()||r.Remaining()||!Valid(e))return std::nullopt;
        return e;
    }
    template<class T> std::optional<std::vector<uint8_t>> EncodeTyped(std::string schema,uint16_t version,MessageKind kind,uint64_t correlation,const T& value) {
        abi::Writer w;w.write(value);return Encode({std::move(schema),version,kind,correlation,std::move(w.data)});
    }
    template<class T> std::optional<T> DecodeTyped(const Envelope& e,std::string_view schema,uint16_t version) {
        if(!Valid(e)||e.schema!=schema||e.version!=version)return std::nullopt;
        abi::Reader r(e.payload.data(),e.payload.size());auto v=r.read<T>();
        if(!r.Ok()||r.Remaining())return std::nullopt;return v;
    }
}
