#pragma once
/** @file oth2_native_game_p157_31.hpp Native wrappers for P157 packet 31. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_31.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E5788 populating stack-local 0x74 message and calling 0x060E0D8C / 0x060E0DA2(0x200).
inline void native_060E5788(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5788(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5A0C populating stack-local 0x40 message and calling 0x060E0D8C / 0x060E0DA2(0x40).
inline void native_060E5A0C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5A0C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DBE40 calling 6 setup routines and clearing WRAM-H globals at 0x060E6F60..0x060E6FAC.
inline void native_060DBE40(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DBE40(c, memory, call, poll);
}

/// @brief Wrapper 0x060E17CA updating *(R4+24/+28) and conditionally calling 0x060D93D4, preserving MACL.
inline void native_060E17CA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E17CA(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2598 calling 0x060D92B8 and 0x060D9674 when *(R4+12)!=0, preserving MACL.
inline void native_060E2598(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2598(c, memory, call, poll);
}

} // namespace thor::probe
