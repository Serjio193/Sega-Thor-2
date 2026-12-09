#pragma once
/** @file oth2_native_game_p157_30.hpp Native wrappers for P157 packet 30. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_30.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D8E10 formatting signed 16-bit R4 via 0x060D8C20 and tail-jumping to 0x060D8E58.
inline void native_060D8E10(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8E10(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060D9048 formatting signed 16-bit R4 via 0x060D8C20 and tail-jumping to 0x060D8FB6.
inline void native_060D9048(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9048(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060DDAE6 probing via 0x060DDB3E and calling 0x060E0E68 on success.
inline void native_060DDAE6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDAE6(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDD94 issuing command via 0x060DE010, handling errors via 0x060DDDF4, and resetting via 0x060DDE74.
inline void native_060DDD94(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDD94(c, memory, call, poll);
}

/// @brief Wrapper 0x060E461C polling 0x060DDE5A and calling 0x060DDE60 on bit 0x400.
inline void native_060E461C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E461C(c, memory, call, poll);
}

} // namespace thor::probe
