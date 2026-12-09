#pragma once
/**
 * @file oth2_native_game_p75_dispatch.hpp
 * @brief Dispatch header for Batch P75 native game overrides (5 packets, 18 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p75_1.hpp"
#include "oth2_native_game_p75_2.hpp"
#include "oth2_native_game_p75_3.hpp"
#include "oth2_native_game_p75_4.hpp"
#include "oth2_native_game_p75_5.hpp"
#include "oth2_native_game_p76_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P75-P76 native overrides across all packets.
inline bool handle_p75_game_func(SH2Context& c, uint32_t addr) {
    return handle_p75_1_game_func(c, addr)
        || handle_p75_2_game_func(c, addr)
        || handle_p75_3_game_func(c, addr)
        || handle_p75_4_game_func(c, addr)
        || handle_p75_5_game_func(c, addr)
        || handle_p76_game_func(c, addr);
}

} // namespace thor::probe
