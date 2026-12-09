#pragma once
/** @file oth2_native_game_p157_37.hpp Native wrappers for P157 packet 37. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_37.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DEB9C validating R4, probing via 0x060DE5A8, and calling 0x060E17BA.
inline void native_060DEB9C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEB9C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DED34 validating handle R4 and copying name via 0x060D9630.
inline void native_060DED34(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DED34(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E0EFC scanning 24-byte table entries via 0x060D9AD0.
inline void native_060E0EFC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0EFC(c, memory, call, poll);
}

/// @brief Wrapper 0x060E33C6 enqueueing 7-word request and calling 0x060E3D88.
inline void native_060E33C6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E33C6(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE544 probing stream R4 via 0x060DF4DA and updating *R5.
inline void native_060DE544(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE544(c, memory, call, poll);
}

} // namespace thor::probe
