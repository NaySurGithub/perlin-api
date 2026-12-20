#pragma once
#include "perlin/gen/calls.hpp"

namespace perlin::background {
    inline Result<void> frames(bool enabled = true) {
        return api::async_frames_set(enabled);
    }

    inline Result<void> submit(uint32_t id, std::vector<uint8_t> input = {}) {
        return api::async_task_submit({id, std::move(input)});
    }

    inline Result<void> cancel(uint32_t id) {
        return api::async_task_cancel(id);
    }
}
