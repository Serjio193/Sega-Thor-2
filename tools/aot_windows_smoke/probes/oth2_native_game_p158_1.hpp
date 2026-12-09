#pragma once
/** @file oth2_native_game_p158_1.hpp @brief Native SET06 wrappers for P158 packet 1. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::probe {

/// @brief Execute SET06 entry 0x060F8040 (CRC 0x439E7884).
inline void native_set06_060F8040(SH2Context& c) {
    thor::game::set06::op_060F8040(c);
}

/// @brief Execute SET06 entry 0x060F8044 (CRC 0x439E7884).
inline void native_set06_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8044(c, memory, call, poll);
}

/// @brief Execute SET06 entry 0x060F8094 (CRC 0x439E7884).
inline void native_set06_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8094(c, memory, call, poll);
}

/// @brief Execute SET06 entry 0x060F99B0 (CRC 0x439E7884).
inline void native_set06_060F99B0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    thor::game::set06::op_060F99B0(c, memory);
}

} // namespace thor::probe
