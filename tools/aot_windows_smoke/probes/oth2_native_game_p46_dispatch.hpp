#pragma once
/**
 * @file oth2_native_game_p46_dispatch.hpp
 * @brief Aggregated Batch P46 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions across
 * TH2.LOW and 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p46_1.hpp"
#include "oth2_native_game_p46_2.hpp"
#include "oth2_native_game_p46_3.hpp"
#include "oth2_native_game_p46_4.hpp"
#include "oth2_native_game_p46_5.hpp"
#include "oth2_native_game_p47_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P46 native overrides across all 5 packets.
inline bool handle_p46_game_func(SH2Context& c, uint32_t addr) {
    return handle_p46_1_game_func(c, addr)
        || handle_p46_2_game_func(c, addr)
        || handle_p46_3_game_func(c, addr)
        || handle_p46_4_game_func(c, addr)
        || handle_p46_5_game_func(c, addr)
        || handle_p47_game_func(c, addr);
}

} // namespace thor::probe
