#pragma once
/** @file oth2_native_game_p158_set06_3.hpp @brief Native SET06 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set06_ops_3.hpp"
#include "thor/game/p158_set06_ops_4.hpp"
#include "thor/game/p158_set06_ops_5.hpp"
#include "thor/game/p158_set06_ops_6.hpp"
#include "thor/game/p158_set06_ops_7.hpp"

namespace thor::probe {

/// @brief Execute SET06 entry 0x060F81EC (CRC 0x439E7884u).
inline void native_set06_060F81EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F81EC(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F8474 (CRC 0x439E7884u).
inline void native_set06_060F8474(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8474(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F87CA (CRC 0x439E7884u).
inline void native_set06_060F87CA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F87CA(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F8A44 (CRC 0x439E7884u).
inline void native_set06_060F8A44(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8A44(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F8BE0 (CRC 0x439E7884u).
inline void native_set06_060F8BE0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8BE0(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F8DE6 (CRC 0x439E7884u).
inline void native_set06_060F8DE6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F8DE6(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F90E4 (CRC 0x439E7884u).
inline void native_set06_060F90E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F90E4(c, memory, call, tail, poll);
}

/// @brief Execute SET06 entry 0x060F92BA (CRC 0x439E7884u).
inline void native_set06_060F92BA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set06::op_060F92BA(c, memory, call, tail, poll);
}

} // namespace thor::probe
