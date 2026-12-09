#pragma once
/**
 * @file oth2_native_game_p57_dispatch.hpp
 * @brief Dispatch header for Batch P57 native game overrides (5 packets, 60 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p57_1.hpp"
#include "oth2_native_game_p57_2.hpp"
#include "oth2_native_game_p57_3.hpp"
#include "oth2_native_game_p57_4.hpp"
#include "oth2_native_game_p57_5.hpp"
#include "oth2_native_game_p58_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P57 native overrides across all 5 packets (and chained P58).
inline bool handle_p57_game_func(SH2Context& c, uint32_t addr) {
    return handle_p57_1_game_func(c, addr)
        || handle_p57_3_game_func(c, addr)
        || handle_p57_4_game_func(c, addr)
        || handle_p57_5_game_func(c, addr)
        || handle_p58_game_func(c, addr);
}

} // namespace thor::probe
