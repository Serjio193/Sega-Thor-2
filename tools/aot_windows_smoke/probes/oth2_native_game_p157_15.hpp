#pragma once
/** @file oth2_native_game_p157_15.hpp Native wrappers for P157 packet 15. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_15.hpp"

namespace thor::probe {

/// @brief Tail-call wrapper 0x060E24D6 routing to native 0x060E2AD4.
inline void native_060E24D6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    thor::game::set07::op_060E24D6(c, memory, tail_call);
}

/// @brief Wrapper 0x060DDE88 calling native 0x060DDE74 and clearing 0x060E75B4.
inline void native_060DDE88(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDE88(c, memory, call, poll);
}

/// @brief Wrapper 0x060D8F48 calling fallback 0x060D8E58 twice (BSR + tail BRA).
inline void native_060D8F48(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8F48(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E0D8C calling fallback 0x060D947C.
inline void native_060E0D8C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0D8C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E0DA2 calling fallback 0x060E0DB4 with 8-byte stack frame.
inline void native_060E0DA2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0DA2(c, memory, call, poll);
}

} // namespace thor::probe
