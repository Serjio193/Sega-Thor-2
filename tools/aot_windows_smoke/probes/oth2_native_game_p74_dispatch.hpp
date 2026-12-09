#pragma once
/**
 * @file oth2_native_game_p74_dispatch.hpp
 * @brief Dispatch header for Batch P74 native game overrides (5 packets, 20 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p74_1.hpp"
#include "oth2_native_game_p74_2.hpp"
#include "oth2_native_game_p74_3.hpp"
#include "oth2_native_game_p74_4.hpp"
#include "oth2_native_game_p74_5.hpp"
#include "oth2_native_game_p75_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P74-P75 native overrides across all packets.
inline bool handle_p74_game_func(SH2Context& c, uint32_t addr) {
    return handle_p74_1_game_func(c, addr)
        || handle_p74_2_game_func(c, addr)
        || handle_p74_3_game_func(c, addr)
        || handle_p74_4_game_func(c, addr)
        || handle_p74_5_game_func(c, addr)
        || handle_p75_game_func(c, addr);
}

} // namespace thor::probe
