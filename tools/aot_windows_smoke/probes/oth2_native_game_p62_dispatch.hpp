#pragma once
/**
 * @file oth2_native_game_p62_dispatch.hpp
 * @brief Dispatch header for Batch P62 native game overrides (5 packets, 59 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p62_1.hpp"
#include "oth2_native_game_p62_2.hpp"
#include "oth2_native_game_p62_3.hpp"
#include "oth2_native_game_p62_4.hpp"
#include "oth2_native_game_p62_5.hpp"
#include "oth2_native_game_p63_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P62 native overrides across all 5 packets.
inline bool handle_p62_game_func(SH2Context& c, uint32_t addr) {
    return handle_p62_1_game_func(c, addr)
        || handle_p62_2_game_func(c, addr)
        || handle_p62_3_game_func(c, addr)
        || handle_p62_4_game_func(c, addr)
        || handle_p62_5_game_func(c, addr)
        || handle_p63_game_func(c, addr);
}

} // namespace thor::probe
