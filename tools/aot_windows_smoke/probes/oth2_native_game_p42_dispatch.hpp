#pragma once
/**
 * @file oth2_native_game_p42_dispatch.hpp
 * @brief Aggregated Batch P42 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 callback-table trampolines in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p42_1.hpp"
#include "oth2_native_game_p42_2.hpp"
#include "oth2_native_game_p42_3.hpp"
#include "oth2_native_game_p42_4.hpp"
#include "oth2_native_game_p42_5.hpp"
#include "oth2_native_game_p43_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P42 native overrides across all 5 packets.
inline bool handle_p42_game_func(SH2Context& c, uint32_t addr) {
    return handle_p42_1_game_func(c, addr)
        || handle_p42_2_game_func(c, addr)
        || handle_p42_3_game_func(c, addr)
        || handle_p42_4_game_func(c, addr)
        || handle_p42_5_game_func(c, addr)
        || handle_p43_game_func(c, addr);
}

} // namespace thor::probe
