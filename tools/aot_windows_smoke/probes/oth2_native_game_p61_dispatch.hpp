#pragma once
/**
 * @file oth2_native_game_p61_dispatch.hpp
 * @brief Dispatch header for Batch P61 native game overrides (5 packets, 59 live funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p61_1.hpp"
#include "oth2_native_game_p61_2.hpp"
#include "oth2_native_game_p61_3.hpp"
#include "oth2_native_game_p61_4.hpp"
#include "oth2_native_game_p61_5.hpp"
#include "oth2_native_game_p62_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P61 native overrides across all 5 packets (and chained P62).
inline bool handle_p61_game_func(SH2Context& c, uint32_t addr) {
    return handle_p61_1_game_func(c, addr)
        || handle_p61_2_game_func(c, addr)
        || handle_p61_3_game_func(c, addr)
        || handle_p61_4_game_func(c, addr)
        || handle_p61_5_game_func(c, addr)
        || handle_p62_game_func(c, addr);
}

} // namespace thor::probe
