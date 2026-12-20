#pragma once
#include "perlin/gen/calls.hpp"

namespace perlin::machines {
    inline Result<abi::MachineState> read(abi::MachinePosition position) {
        return api::machine_read(position);
    }

    inline Result<void> save(abi::MachinePosition position, std::string data) {
        return api::machine_write(position, std::move(data), -1, {});
    }

    inline Result<void> set_slot(abi::MachinePosition position, std::string data, int32_t slot, abi::ServerItem item) {
        return api::machine_write(position, std::move(data), slot, std::move(item));
    }
}
