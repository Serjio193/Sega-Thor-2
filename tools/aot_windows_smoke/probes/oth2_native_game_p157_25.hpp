#pragma once
/** @file oth2_native_game_p157_25.hpp Native wrappers for P157 packet 25. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_25.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E2D66 calling 0x060E32FE and 0x060E3B52, returning 1 iff both return 0.
inline void native_060E2D66(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2D66(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDA9C calling 0x060E0D8C, 0x060E0DB4, and 0x060E0E68.
inline void native_060DDA9C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDA9C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE4B2 calling 0x060DEF96, 0x060DE474, and 0x060DE544.
inline void native_060DE4B2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE4B2(c, memory, call, poll);
}

/// @brief Wrapper 0x060E36BE validating slot [0,24) and calling 0x060E526C and 0x060E45E2.
inline void native_060E36BE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E36BE(c, memory, call, poll);
}

/// @brief Wrapper 0x060E58D8 calling 0x060E0D8C, 0x060E5916 (x2), and 0x060E0DA2.
inline void native_060E58D8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E58D8(c, memory, call, poll);
}

} // namespace thor::probe
