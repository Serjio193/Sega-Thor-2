#pragma once
/** @file oth2_native_game_p157_26.hpp Native wrappers for P157 packet 26. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_26.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D973C: unrolled 4-byte-stride byte copy from R2 to R1.
inline void native_060D973C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D973C(c, memory, poll);
}

/// @brief Wrapper 0x060DE21E: stream/slot setup and tail-jump to fallback 0x060DEF96.
inline void native_060DE21E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE21E(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060DE474: indirect table callback dispatch and 0x060DEF96 call/tail-jump.
inline void native_060DE474(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE474(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E2CC6: checks 0x060E3434 and 0x060E3B52, returning 1 or 0.
inline void native_060E2CC6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2CC6(c, memory, call, poll);
}

/// @brief Wrapper 0x060E32BC: calls 0x060E5BFC, 0x060E5B3C, and 0x060E45E2.
inline void native_060E32BC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E32BC(c, memory, call, poll);
}

} // namespace thor::probe
