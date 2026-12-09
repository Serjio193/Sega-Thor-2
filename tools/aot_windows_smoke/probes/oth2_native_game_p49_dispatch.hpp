#pragma once
/**
 * @file oth2_native_game_p49_dispatch.hpp
 * @brief Aggregated Batch P49 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p49_1.hpp"
#include "oth2_native_game_p49_2.hpp"
#include "oth2_native_game_p49_3.hpp"
#include "oth2_native_game_p49_4.hpp"
#include "oth2_native_game_p49_5.hpp"
#include "oth2_native_game_p50_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P49 native overrides across all 5 packets.
inline bool handle_p49_game_func(SH2Context& c, uint32_t addr) {
    return handle_p49_1_game_func(c, addr)
        || handle_p49_2_game_func(c, addr)
        || handle_p49_3_game_func(c, addr)
        || handle_p49_4_game_func(c, addr)
        || handle_p49_5_game_func(c, addr)
        || handle_p50_game_func(c, addr);
}

} // namespace thor::probe
