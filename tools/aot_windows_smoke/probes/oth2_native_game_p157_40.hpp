#pragma once
/** @file oth2_native_game_p157_40.hpp Native wrappers for P157 packet 40. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_40.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D8D94 formatting R4 as 2-char hex at 0x060E5F66 and calling 0x060D8C20.
inline void native_060D8D94(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8D94(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF440 calling 0x060DED34 and 0x060D92B8 with MUL.L offset calculation.
inline void native_060DF440(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF440(c, memory, call, poll);
}

/// @brief Wrapper 0x060E50F0 querying packet 0x50 via 0x060E0D8C / 0x060E0D9E.
inline void native_060E50F0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E50F0(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5348 querying packet 0x56 via 0x060E0D8C / 0x060E5234.
inline void native_060E5348(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5348(c, memory, call, poll);
}

/// @brief Wrapper 0x060E571A querying packet 0x73 via 0x060E0D8C / 0x060E0D9E and calling 0x060DDEC4.
inline void native_060E571A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E571A(c, memory, call, poll);
}

} // namespace thor::probe
