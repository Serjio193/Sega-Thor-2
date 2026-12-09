#pragma once
/**
 * @file oth2_native_game_p70_dispatch.hpp
 * @brief Dispatch header for Batch P70 native game overrides (5 packets, 33 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p70_1.hpp"
#include "oth2_native_game_p70_2.hpp"
#include "oth2_native_game_p70_3.hpp"
#include "oth2_native_game_p70_4.hpp"
#include "oth2_native_game_p70_5.hpp"
#include "oth2_native_game_p71_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P70 native overrides across all 5 packets.
inline bool handle_p70_game_func(SH2Context& c, uint32_t addr) {
    return handle_p70_1_game_func(c, addr)
        || handle_p70_2_game_func(c, addr)
        || handle_p70_3_game_func(c, addr)
        || handle_p70_4_game_func(c, addr)
        || handle_p70_5_game_func(c, addr)
        || handle_p71_game_func(c, addr);
}

} // namespace thor::probe
