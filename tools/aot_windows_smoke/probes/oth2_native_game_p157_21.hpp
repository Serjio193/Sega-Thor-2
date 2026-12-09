#pragma once
/** @file oth2_native_game_p157_21.hpp Native wrappers for P157 packet 21. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_21.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE95C tail-calling or calling 0x060DEF96 then testing *(R4+8)==0.
inline void native_060DE95C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE95C(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E3952 calling 0x060E50F0 and conditionally 0x060E45E2.
inline void native_060E3952(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3952(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5234 calling 0x060DDE5A and conditionally 0x060E0D9E.
inline void native_060E5234(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5234(c, memory, call, poll);
}

/// @brief Wrapper 0x060D90B8 initializing work-RAM globals and calling 0x060DE094(1).
inline void native_060D90B8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D90B8(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF4A2 conditionally calling 0x060E220A or updating +(84/88) then clearing +80.
inline void native_060DF4A2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF4A2(c, memory, call, poll);
}

} // namespace thor::probe
