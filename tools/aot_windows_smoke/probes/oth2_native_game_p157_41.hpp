#pragma once
/** @file oth2_native_game_p157_41.hpp Native wrappers for P157 packet 41. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_41.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E5916 formatting 3-byte descriptor or calling 0x060D973C.
inline void native_060E5916(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5916(c, memory, call, poll);
}

/// @brief Wrapper 0x060DEA5A closing/cleaning handle via 0x060DEA30..0x060DF040 and 0x060DEF96.
inline void native_060DEA5A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEA5A(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E3548 polling/dispatching state and optionally sending 0x11 packet.
inline void native_060E3548(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3548(c, memory, call, poll);
}

/// @brief Wrapper 0x060E56B8 issuing cmd 0x72 via 0x060E0D8C / 0x060E0D9E and unpacking response.
inline void native_060E56B8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E56B8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5A5C issuing cmd 0x41 via 0x060E0D8C / 0x060E0D9E and unpacking response.
inline void native_060E5A5C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5A5C(c, memory, call, poll);
}

} // namespace thor::probe
