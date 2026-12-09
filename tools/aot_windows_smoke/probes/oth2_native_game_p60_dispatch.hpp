#pragma once
/**
 * @file oth2_native_game_p60_dispatch.hpp
 * @brief Dispatch header for Batch P60 native game overrides (5 packets, 59 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p60_1.hpp"
#include "oth2_native_game_p60_2.hpp"
#include "oth2_native_game_p60_3.hpp"
#include "oth2_native_game_p60_4.hpp"
#include "oth2_native_game_p60_5.hpp"
#include "oth2_native_game_p61_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P60 native overrides across all 5 packets (and chained P61).
inline bool handle_p60_game_func(SH2Context& c, uint32_t addr) {
    return handle_p60_1_game_func(c, addr)
        || handle_p60_2_game_func(c, addr)
        || handle_p60_3_game_func(c, addr)
        || handle_p60_4_game_func(c, addr)
        || handle_p60_5_game_func(c, addr)
        || handle_p61_game_func(c, addr);
}

} // namespace thor::probe
