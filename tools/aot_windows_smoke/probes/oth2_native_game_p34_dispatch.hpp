#pragma once

/// @file oth2_native_game_p34_dispatch.hpp
/// @brief Aggregated dispatcher for Batch P34 native overrides (60 functions).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_p34_1.hpp"
#include "oth2_native_game_p34_2.hpp"
#include "oth2_native_game_p34_3.hpp"
#include "oth2_native_game_p34_4.hpp"
#include "oth2_native_game_p34_5.hpp"
#include "oth2_native_game_p35_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P34 native overrides across all 5 packets.
inline bool handle_p34_game_func(SH2Context& c, uint32_t addr) {
    return handle_p34_1_game_func(c, addr)
        || handle_p34_2_game_func(c, addr)
        || handle_p34_3_game_func(c, addr)
        || handle_p34_4_game_func(c, addr)
        || handle_p34_5_game_func(c, addr)
        || handle_p35_game_func(c, addr);
}

} // namespace thor::probe
