#pragma once

/// @file oth2_native_game_p36_dispatch.hpp
/// @brief Aggregated dispatcher for Batch P36 native overrides (60 functions).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_p36_1.hpp"
#include "oth2_native_game_p36_2.hpp"
#include "oth2_native_game_p36_3.hpp"
#include "oth2_native_game_p36_4.hpp"
#include "oth2_native_game_p36_5.hpp"
#include "oth2_native_game_p37_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P36 native overrides across all 5 packets.
inline bool handle_p36_game_func(SH2Context& c, uint32_t addr) {
    return handle_p36_1_game_func(c, addr)
        || handle_p36_2_game_func(c, addr)
        || handle_p36_3_game_func(c, addr)
        || handle_p36_4_game_func(c, addr)
        || handle_p36_5_game_func(c, addr)
        || handle_p37_game_func(c, addr);
}

} // namespace thor::probe
