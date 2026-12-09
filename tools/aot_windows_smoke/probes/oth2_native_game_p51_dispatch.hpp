#pragma once
/**
 * @file oth2_native_game_p51_dispatch.hpp
 * @brief Aggregated Batch P51 native-game dispatch across all 5 worker packets.
 *
 * Scope: Chains Packet 1..5 native overrides (60 compact functions in
 * 0TH2.BIN) into the `--native-game` bridge.
 */

#include "sh2.h"
#include "oth2_native_game_p51_1.hpp"
#include "oth2_native_game_p51_2.hpp"
#include "oth2_native_game_p51_3.hpp"
#include "oth2_native_game_p51_4.hpp"
#include "oth2_native_game_p51_5.hpp"
#include "oth2_native_game_p52_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P51 native overrides across all 5 packets.
inline bool handle_p51_game_func(SH2Context& c, uint32_t addr) {
    return handle_p51_1_game_func(c, addr)
        || handle_p51_2_game_func(c, addr)
        || handle_p51_3_game_func(c, addr)
        || handle_p51_4_game_func(c, addr)
        || handle_p51_5_game_func(c, addr)
        || handle_p52_game_func(c, addr);
}

} // namespace thor::probe
