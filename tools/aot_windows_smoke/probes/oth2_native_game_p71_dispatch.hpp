#pragma once
/**
 * @file oth2_native_game_p71_dispatch.hpp
 * @brief Dispatch header for Batch P71 native game overrides (5 packets, 30 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p71_1.hpp"
#include "oth2_native_game_p71_2.hpp"
#include "oth2_native_game_p71_3.hpp"
#include "oth2_native_game_p71_4.hpp"
#include "oth2_native_game_p71_5.hpp"
#include "oth2_native_game_p72_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P71 native overrides across all 5 packets.
inline bool handle_p71_game_func(SH2Context& c, uint32_t addr) {
    return handle_p71_1_game_func(c, addr)
        || handle_p71_2_game_func(c, addr)
        || handle_p71_3_game_func(c, addr)
        || handle_p71_4_game_func(c, addr)
        || handle_p71_5_game_func(c, addr)
        || handle_p72_game_func(c, addr);
}

} // namespace thor::probe
