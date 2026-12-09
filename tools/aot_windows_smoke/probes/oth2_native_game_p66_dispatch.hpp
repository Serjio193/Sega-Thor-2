#pragma once
/**
 * @file oth2_native_game_p66_dispatch.hpp
 * @brief Dispatch header for Batch P66 native game overrides (5 packets, 30 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p66_1.hpp"
#include "oth2_native_game_p66_2.hpp"
#include "oth2_native_game_p66_3.hpp"
#include "oth2_native_game_p66_4.hpp"
#include "oth2_native_game_p66_5.hpp"
#include "oth2_native_game_p67_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P66 native overrides across all 5 packets.
inline bool handle_p66_game_func(SH2Context& c, uint32_t addr) {
    return handle_p66_1_game_func(c, addr)
        || handle_p66_2_game_func(c, addr)
        || handle_p66_3_game_func(c, addr)
        || handle_p66_4_game_func(c, addr)
        || handle_p66_5_game_func(c, addr)
        || handle_p67_game_func(c, addr);
}

} // namespace thor::probe
