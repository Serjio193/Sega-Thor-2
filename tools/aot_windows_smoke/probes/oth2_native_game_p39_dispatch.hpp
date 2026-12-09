#pragma once
/**
 * @file oth2_native_game_p39_dispatch.hpp
 * @brief Aggregated Batch P39 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 counted-loop & wrapper
 * functions across TH2.LOW and 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p39_1.hpp"
#include "oth2_native_game_p39_2.hpp"
#include "oth2_native_game_p39_3.hpp"
#include "oth2_native_game_p39_4.hpp"
#include "oth2_native_game_p39_5.hpp"
#include "oth2_native_game_p40_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P39 native overrides across all 5 packets.
inline bool handle_p39_game_func(SH2Context& c, uint32_t addr) {
    return handle_p39_1_game_func(c, addr)
        || handle_p39_2_game_func(c, addr)
        || handle_p39_3_game_func(c, addr)
        || handle_p39_4_game_func(c, addr)
        || handle_p39_5_game_func(c, addr)
        || handle_p40_game_func(c, addr);
}

} // namespace thor::probe
