#pragma once
/**
 * @file oth2_native_game_p47_dispatch.hpp
 * @brief Aggregated Batch P47 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p47_1.hpp"
#include "oth2_native_game_p47_2.hpp"
#include "oth2_native_game_p47_3.hpp"
#include "oth2_native_game_p47_4.hpp"
#include "oth2_native_game_p47_5.hpp"
#include "oth2_native_game_p48_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P47 native overrides across all 5 packets.
inline bool handle_p47_game_func(SH2Context& c, uint32_t addr) {
    return handle_p47_1_game_func(c, addr)
        || handle_p47_2_game_func(c, addr)
        || handle_p47_3_game_func(c, addr)
        || handle_p47_4_game_func(c, addr)
        || handle_p47_5_game_func(c, addr)
        || handle_p48_game_func(c, addr);
}

} // namespace thor::probe
