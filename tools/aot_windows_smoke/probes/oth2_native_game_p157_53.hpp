#pragma once
/** @file oth2_native_game_p157_53.hpp Native wrappers for P157 packet 53. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_53.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E1C38: initialize framebuffers/audio rings and dispatch 0x060E4758.
inline void native_060E1C38(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1C38(c, memory, call, poll);
}

/// @brief Wrapper 0x060DB464: set VDP2/scroll registers by *0x060E5FB0 and tail-jump 0x060DFD54.
inline void native_060DB464(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_jmp = [](SH2Context& guest, uint32_t target) {
        native_tail_jmp(guest, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB464(c, memory, tail_jmp, poll);
}

/// @brief Wrapper 0x060E2118: configure stream/buffer descriptor and open via 0x060E28C0.
inline void native_060E2118(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2118(c, memory, call, poll);
}

/// @brief Wrapper 0x060D8E58: format 16-bit R4 as 4 ASCII hex digits at 0x060E5F66 and draw.
inline void native_060D8E58(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8E58(c, memory, call, poll);
}

} // namespace thor::probe
