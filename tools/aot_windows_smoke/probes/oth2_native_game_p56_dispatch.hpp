#pragma once
/**
 * @file oth2_native_game_p56_dispatch.hpp
 * @brief Dispatch header for Batch P56 native game overrides (5 packets, 50 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p56_1.hpp"
#include "oth2_native_game_p56_2.hpp"
#include "oth2_native_game_p56_3.hpp"
#include "oth2_native_game_p56_4.hpp"
#include "oth2_native_game_p56_5.hpp"
#include "oth2_native_game_p57_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P56 native overrides across all 5 packets (and chained P57).
inline bool handle_p56_game_func(SH2Context& c, uint32_t addr) {
    return handle_p56_1_game_func(c, addr)
        || handle_p56_2_game_func(c, addr)
        || handle_p56_3_game_func(c, addr)
        || handle_p56_4_game_func(c, addr)
        || handle_p56_5_game_func(c, addr)
        || handle_p57_game_func(c, addr);
}

} // namespace thor::probe
