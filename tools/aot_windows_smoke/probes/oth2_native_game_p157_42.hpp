#pragma once
/** @file oth2_native_game_p157_42.hpp Native wrappers for P157 packet 42. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_42.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DBAF4 packing flag nibbles at 0x060E6F18 via 0x060D936C.
inline void native_060DBAF4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DBAF4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE5A8 probing stream via 0x060DF4DA and 0x060DEF96.
inline void native_060DE5A8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE5A8(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF9E0 folding signed angle via 0x060D9674 and 0x060E4BA0.
inline void native_060DF9E0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF9E0(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1030 iterating stream records via 0x060E1144, 0x060E1398, and 0x060E16BE.
inline void native_060E1030(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1030(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1946 advancing stream state machine via 0x060E1AB8 and 0x060E175C.
inline void native_060E1946(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1946(c, memory, call, poll);
}

} // namespace thor::probe
