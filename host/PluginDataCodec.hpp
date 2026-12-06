#pragma once
#include "host/PluginAsync.hpp"
#include <miniz.h>
namespace perlin::mods {
    inline bool PluginDataCodec(abi::DataJobKind kind,std::span<const uint8_t> input,uint32_t limit,
                                std::vector<uint8_t>& output,uint32_t& crc) {
        // miniz uses the same zlib wrapper format on every target.
        if(kind==abi::DataJobKind::Crc32){crc=static_cast<uint32_t>(mz_crc32(MZ_CRC32_INIT,input.data(),input.size()));return true;}
        const uint8_t empty=0;const auto* data=input.empty()?&empty:input.data();
        output.resize(limit);mz_ulong size=limit;
        int result=kind==abi::DataJobKind::Deflate
            ?mz_compress2(output.data(),&size,data,static_cast<mz_ulong>(input.size()),MZ_DEFAULT_COMPRESSION)
            :mz_uncompress(output.data(),&size,data,static_cast<mz_ulong>(input.size()));
        if(result!=MZ_OK){output.clear();return false;}
        output.resize(size);crc=static_cast<uint32_t>(mz_crc32(MZ_CRC32_INIT,output.data(),output.size()));return true;
    }
}
