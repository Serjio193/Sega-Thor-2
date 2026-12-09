#pragma once
/** @file oth2_native_game_p157_32.hpp Native wrappers for P157 packet 32. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_32.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E514C building command 0x51 packet and storing u16 reply to *R5.
inline void native_060E514C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E514C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5BFC building command 0x45 packet and storing u8 reply to *R5.
inline void native_060E5BFC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5BFC(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDC1C building command 0x02 packet and calling 0x060DDEC4 on success.
inline void native_060DDC1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDC1C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDDF4 building command 0x06 packet, masking 24-bit reply, and calling 0x060DDE74.
inline void native_060DDDF4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDDF4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE270 checking stream state and calling 0x060E0EFC / 0x060DEF96.
inline void native_060DE270(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE270(c, memory, call, tail_call, poll);
}

} // namespace thor::probe
