#pragma once
/** @file oth2_native_game_p157_17.hpp Native wrappers for P157 packet 17. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_17.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E16FA dispatching via table 0x060E5EF4 with R6=0, R5=0xFFFF.
inline void native_060E16FA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E16FA(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060E45E2 calling 0x060DDAD8 and storing byte to *(0x060E763C)+0x40.
inline void native_060E45E2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E45E2(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDD74 calling 0x060E0D8C and 0x060E0DA2 around byte store.
inline void native_060DDD74(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDD74(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3B52 polling 0x060E3984 while R0==1 between 0x060E3B4A calls.
inline void native_060E3B52(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3B52(c, memory, call, poll);
}

/// @brief Wrapper 0x060E16DC advancing R4+=12 and tail-jumping via table 0x060E5EF4.
inline void native_060E16DC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E16DC(c, memory, tail_call, poll);
}

} // namespace thor::probe
