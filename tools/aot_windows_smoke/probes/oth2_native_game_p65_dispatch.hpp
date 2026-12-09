#pragma once
/**
 * @file oth2_native_game_p65_dispatch.hpp
 * @brief Dispatch header for Batch P65 native game overrides (5 packets, 49 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p65_1.hpp"
#include "oth2_native_game_p65_2.hpp"
#include "oth2_native_game_p65_3.hpp"
#include "oth2_native_game_p65_4.hpp"
#include "oth2_native_game_p65_5.hpp"
#include "oth2_native_game_p66_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P65 native overrides across all 5 packets.
inline bool handle_p65_game_func(SH2Context& c, uint32_t addr) {
    return handle_p65_1_game_func(c, addr)
        || handle_p65_2_game_func(c, addr)
        || handle_p65_3_game_func(c, addr)
        || handle_p65_4_game_func(c, addr)
        || handle_p65_5_game_func(c, addr)
        || handle_p66_game_func(c, addr);
}

} // namespace thor::probe
