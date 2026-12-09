#pragma once
/**
 * @file oth2_native_game_p44_dispatch.hpp
 * @brief Aggregated Batch P44 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 callback-table trampolines in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p44_1.hpp"
#include "oth2_native_game_p44_2.hpp"
#include "oth2_native_game_p44_3.hpp"
#include "oth2_native_game_p44_4.hpp"
#include "oth2_native_game_p44_5.hpp"
#include "oth2_native_game_p45_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P44 native overrides across all 5 packets.
inline bool handle_p44_game_func(SH2Context& c, uint32_t addr) {
    return handle_p44_1_game_func(c, addr)
        || handle_p44_2_game_func(c, addr)
        || handle_p44_3_game_func(c, addr)
        || handle_p44_4_game_func(c, addr)
        || handle_p44_5_game_func(c, addr)
        || handle_p45_game_func(c, addr);
}

} // namespace thor::probe
