#pragma once
/**
 * @file oth2_native_game_p68_dispatch.hpp
 * @brief Dispatch header for Batch P68 native game overrides (5 packets, 17 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p68_1.hpp"
#include "oth2_native_game_p68_2.hpp"
#include "oth2_native_game_p68_3.hpp"
#include "oth2_native_game_p68_4.hpp"
#include "oth2_native_game_p68_5.hpp"
#include "oth2_native_game_p69_1.hpp"
#include "oth2_native_game_p70_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P68 native overrides across all 5 packets (plus P69 & P70).
inline bool handle_p68_game_func(SH2Context& c, uint32_t addr) {
    return handle_p68_1_game_func(c, addr)
        || handle_p68_2_game_func(c, addr)
        || handle_p68_3_game_func(c, addr)
        || handle_p68_4_game_func(c, addr)
        || handle_p68_5_game_func(c, addr)
        || handle_p69_1_game_func(c, addr)
        || handle_p70_game_func(c, addr);
}

} // namespace thor::probe
