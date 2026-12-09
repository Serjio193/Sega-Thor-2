#pragma once
/**
 * @file oth2_native_game_p40_dispatch.hpp
 * @brief Aggregated Batch P40 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 counted-loop & wrapper
 * functions across TH2.LOW and 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p40_1.hpp"
#include "oth2_native_game_p40_2.hpp"
#include "oth2_native_game_p40_3.hpp"
#include "oth2_native_game_p40_4.hpp"
#include "oth2_native_game_p40_5.hpp"
#include "oth2_native_game_p41_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P40 native overrides across all 5 packets.
inline bool handle_p40_game_func(SH2Context& c, uint32_t addr) {
    return handle_p40_1_game_func(c, addr)
        || handle_p40_2_game_func(c, addr)
        || handle_p40_3_game_func(c, addr)
        || handle_p40_4_game_func(c, addr)
        || handle_p40_5_game_func(c, addr)
        || handle_p41_game_func(c, addr);
}

} // namespace thor::probe
