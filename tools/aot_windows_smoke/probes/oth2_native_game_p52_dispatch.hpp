#pragma once
/**
 * @file oth2_native_game_p52_dispatch.hpp
 * @brief Aggregated Batch P52 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions in
 * 0TH2.BIN + TH2_LOW) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p52_1.hpp"
#include "oth2_native_game_p52_2.hpp"
#include "oth2_native_game_p52_3.hpp"
#include "oth2_native_game_p52_4.hpp"
#include "oth2_native_game_p52_5.hpp"
#include "oth2_native_game_p53_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P52 native overrides across all 5 packets.
inline bool handle_p52_game_func(SH2Context& c, uint32_t addr) {
    return handle_p52_1_game_func(c, addr)
        || handle_p52_2_game_func(c, addr)
        || handle_p52_3_game_func(c, addr)
        || handle_p52_4_game_func(c, addr)
        || handle_p52_5_game_func(c, addr)
        || handle_p53_game_func(c, addr);
}

} // namespace thor::probe
