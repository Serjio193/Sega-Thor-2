#pragma once
/** @file oth2_native_game_p158_2.hpp @brief Native SET06 wrappers for P158 packet 2. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set06_ops_2.hpp"

namespace thor::probe {

/// @brief Execute SET06 entry 0x060F80E4 (CRC 0x439E7884).
inline void native_set06_060F80E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F80E4(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F866C (CRC 0x439E7884).
inline void native_set06_060F866C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F866C(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F8FC8 (CRC 0x439E7884).
inline void native_set06_060F8FC8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8FC8(c, memory, call, tail, poll);
}

} // namespace thor::probe
