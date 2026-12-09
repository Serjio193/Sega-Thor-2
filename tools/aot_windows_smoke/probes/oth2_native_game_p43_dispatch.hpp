#pragma once
/**
 * @file oth2_native_game_p43_dispatch.hpp
 * @brief Aggregated Batch P43 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 callback-table trampolines in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p43_1.hpp"
#include "oth2_native_game_p43_2.hpp"
#include "oth2_native_game_p43_3.hpp"
#include "oth2_native_game_p43_4.hpp"
#include "oth2_native_game_p43_5.hpp"
#include "oth2_native_game_p44_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P43 native overrides across all 5 packets.
inline bool handle_p43_game_func(SH2Context& c, uint32_t addr) {
    return handle_p43_1_game_func(c, addr)
        || handle_p43_2_game_func(c, addr)
        || handle_p43_3_game_func(c, addr)
        || handle_p43_4_game_func(c, addr)
        || handle_p43_5_game_func(c, addr)
        || handle_p44_game_func(c, addr);
}

} // namespace thor::probe
