#pragma once
/** @file oth2_native_game_p157_36.hpp Native wrappers for P157 packet 36. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_36.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE2BE validating stream state/index and calling 0x060E0F6C / 0x060DEF96.
inline void native_060DE2BE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE2BE(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF040 removing R4 via 0x060DEFD4 and compacting *0x060E75B8 + 52.
inline void native_060DF040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF040(c, memory, call, poll);
}

/// @brief Wrapper 0x060DEB44 probing ctx via 0x060DE5A8 and swapping field +88 with R5.
inline void native_060DEB44(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEB44(c, memory, call, poll);
}

/// @brief Wrapper 0x060DEBFA probing ctx via 0x060DE5A8 and swapping field +104 with R5.
inline void native_060DEBFA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEBFA(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3434 registering pending slot in *0x060E763C and calling 0x060E3ED8.
inline void native_060E3434(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3434(c, memory, call, poll);
}

} // namespace thor::probe
