#pragma once
/** @file oth2_native_game_p157_43.hpp Native wrappers for P157 packet 43. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_43.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE8DE checking null/busy guards and dispatching 0x060DE474/0x060DF4A2/0x060DF008/0x060DEF96.
inline void native_060DE8DE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE8DE(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060DEAD2 scanning active slots via 0x060DEA5A and storing result in *R4.
inline void native_060DEAD2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEAD2(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF944 computing fixed-point sine via 0x060D9674 and 0x060E4BA6.
inline void native_060DF944(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF944(c, memory, call, poll);
}

/// @brief Wrapper 0x060E30E8 validating slot state and polling 0x060E3984/0x060E3528.
inline void native_060E30E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E30E8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5ACC building packet 0x42 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5ACC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5ACC(c, memory, call, poll);
}

} // namespace thor::probe
