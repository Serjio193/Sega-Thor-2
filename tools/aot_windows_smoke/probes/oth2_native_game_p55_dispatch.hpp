#pragma once
/**
 * @file oth2_native_game_p55_dispatch.hpp
 * @brief Dispatch header for Batch P55 native game overrides (5 packets, 60 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p55_1.hpp"
#include "oth2_native_game_p55_2.hpp"
#include "oth2_native_game_p55_3.hpp"
#include "oth2_native_game_p55_4.hpp"
#include "oth2_native_game_p55_5.hpp"
#include "oth2_native_game_p56_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P55 native overrides across all 5 packets (and chained P56).
inline bool handle_p55_game_func(SH2Context& c, uint32_t addr) {
    return handle_p55_1_game_func(c, addr)
        || handle_p55_2_game_func(c, addr)
        || handle_p55_3_game_func(c, addr)
        || handle_p55_4_game_func(c, addr)
        || handle_p55_5_game_func(c, addr)
        || handle_p56_game_func(c, addr);
}

} // namespace thor::probe
