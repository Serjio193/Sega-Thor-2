#pragma once
/**
 * @file oth2_native_game_p76_dispatch.hpp
 * @brief Dispatch header for Batch P76 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p76_1.hpp"
#include "oth2_native_game_p76_2.hpp"
#include "oth2_native_game_p76_3.hpp"
#include "oth2_native_game_p76_4.hpp"
#include "oth2_native_game_p76_5.hpp"
#include "oth2_native_game_p77_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P76 native overrides across all 5 packets.
inline bool handle_p76_game_func(SH2Context& c, uint32_t addr) {
    return handle_p76_1_game_func(c, addr)
        || handle_p76_2_game_func(c, addr)
        || handle_p76_3_game_func(c, addr)
        || handle_p76_4_game_func(c, addr)
        || handle_p76_5_game_func(c, addr)
        || handle_p77_game_func(c, addr);
}

} // namespace thor::probe
