#pragma once
/**
 * @file oth2_native_game_p41_dispatch.hpp
 * @brief Aggregated Batch P41 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p41_1.hpp"
#include "oth2_native_game_p41_2.hpp"
#include "oth2_native_game_p41_3.hpp"
#include "oth2_native_game_p41_4.hpp"
#include "oth2_native_game_p41_5.hpp"
#include "oth2_native_game_p42_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P41 native overrides across all 5 packets.
inline bool handle_p41_game_func(SH2Context& c, uint32_t addr) {
    return handle_p41_1_game_func(c, addr)
        || handle_p41_2_game_func(c, addr)
        || handle_p41_3_game_func(c, addr)
        || handle_p41_4_game_func(c, addr)
        || handle_p41_5_game_func(c, addr)
        || handle_p42_game_func(c, addr);
}

} // namespace thor::probe
