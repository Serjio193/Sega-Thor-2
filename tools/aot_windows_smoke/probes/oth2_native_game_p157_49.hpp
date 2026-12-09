#pragma once
/** @file oth2_native_game_p157_49.hpp Native wrappers for P157 packet 49. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_49.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D9216: format/draw debug status line and tail-jump via *0x0600026C.
inline void native_060D9216(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_jmp = [](SH2Context& guest, uint32_t target) {
        native_tail_jmp(guest, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9216(c, memory, call, tail_jmp, poll);
}

/// @brief Wrapper 0x060D9194: format/draw dual debug values and spin on *0x060EB252.
inline void native_060D9194(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9194(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD158: configure 16-bit fields at 0x060E6F30..0x060E6F34 with 0x060D936C sync.
inline void native_060DD158(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD158(c, memory, call, poll);
}

/// @brief Wrapper 0x060D8FB6: format unsigned 16-bit R4 as 5 ASCII digits at 0x060E5F66 and draw.
inline void native_060D8FB6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8FB6(c, memory, call, poll);
}

} // namespace thor::probe
