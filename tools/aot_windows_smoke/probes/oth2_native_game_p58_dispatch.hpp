#pragma once
/**
 * @file oth2_native_game_p58_dispatch.hpp
 * @brief Dispatch header for Batch P58 native game overrides (5 packets, 56 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p58_1.hpp"
#include "oth2_native_game_p58_2.hpp"
#include "oth2_native_game_p58_3.hpp"
#include "oth2_native_game_p58_4.hpp"
#include "oth2_native_game_p58_5.hpp"
#include "oth2_native_game_p59_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P58 native overrides across all 5 packets (and chained P59).
inline bool handle_p58_game_func(SH2Context& c, uint32_t addr) {
    return handle_p58_1_game_func(c, addr)
        || handle_p58_2_game_func(c, addr)
        || handle_p58_3_game_func(c, addr)
        || handle_p58_4_game_func(c, addr)
        || handle_p58_5_game_func(c, addr)
        || handle_p59_game_func(c, addr);
}

} // namespace thor::probe
