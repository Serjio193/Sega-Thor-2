#pragma once
/** @file oth2_native_game_p157_24.hpp Native wrappers for P157 packet 24. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_24.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E3488 checking *(*0x060E763C+52) and calling 0x060DDDF4 / 0x060E45E2.
inline void native_060E3488(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3488(c, memory, call, poll);
}

/// @brief Wrapper 0x060E4B5C folding signed R4 and calling 0x060E4BA0.
inline void native_060E4B5C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4B5C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1784 initializing struct fields and calling 0x060E17C6 / 0x060E17BA.
inline void native_060E1784(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1784(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE98A with tail-jump to 0x060DEF96 or 4-call initialization sequence.
inline void native_060DE98A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE98A(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E1B30 calling 0x060E2000 and 0x060E2012.
inline void native_060E1B30(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1B30(c, memory, call, poll);
}

} // namespace thor::probe
