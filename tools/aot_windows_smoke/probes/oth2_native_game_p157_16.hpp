#pragma once
/** @file oth2_native_game_p157_16.hpp Native wrappers for P157 packet 16. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_16.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DED1C calling fallback 0x060D947C with R0=12.
inline void native_060DED1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DED1C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2ABC calling fallback 0x060E34CE then tail-jumping 0x060E3B52.
inline void native_060E2ABC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2ABC(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E1240 calling fallback 0x060E116C for a 1-byte read.
inline void native_060E1240(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1240(c, memory, call, poll);
}

/// @brief Wrapper 0x060E125C calling fallback 0x060E116C for a 2-byte read.
inline void native_060E125C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E125C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1304 calling fallback 0x060E116C for a 4-byte read.
inline void native_060E1304(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1304(c, memory, call, poll);
}

} // namespace thor::probe
