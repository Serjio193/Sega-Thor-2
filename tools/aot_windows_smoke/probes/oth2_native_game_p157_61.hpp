#pragma once
/** @file oth2_native_game_p157_61.hpp Native wrapper for P157 packet 61. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_61.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DC464: 3-state VDP2 palette fade, priority ramp, and color-offset stepper.
inline void native_060DC464(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DC464(c, memory, call, poll);
}

} // namespace thor::probe
