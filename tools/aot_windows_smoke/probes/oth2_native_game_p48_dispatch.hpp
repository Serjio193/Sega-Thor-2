#pragma once
/**
 * @file oth2_native_game_p48_dispatch.hpp
 * @brief Aggregated Batch P48 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (56 live + 4 fallback functions in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p48_1.hpp"
#include "oth2_native_game_p48_2.hpp"
#include "oth2_native_game_p48_3.hpp"
#include "oth2_native_game_p48_4.hpp"
#include "oth2_native_game_p48_5.hpp"
#include "oth2_native_game_p49_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P48 native overrides across all 5 packets.
inline bool handle_p48_game_func(SH2Context& c, uint32_t addr) {
    return handle_p48_1_game_func(c, addr)
        || handle_p48_2_game_func(c, addr)
        || handle_p48_3_game_func(c, addr)
        || handle_p48_4_game_func(c, addr)
        || handle_p48_5_game_func(c, addr)
        || handle_p49_game_func(c, addr);
}

} // namespace thor::probe
