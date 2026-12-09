#pragma once
/** @file oth2_native_game_p157_34.hpp Native wrappers for P157 packet 34. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_34.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DECAA initializing slot via 0x060DE474 / 0x060E24FC and tail-calling 0x060DEF96.
inline void native_060DECAA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DECAA(c, memory, call, tail_call, poll);
}

/// @brief Wrapper 0x060E1E0C checking *(R4+56)==4 or range/table tail-jumping via 0x060E5F48 / 0x060E5F24.
inline void native_060E1E0C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1E0C(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060E519C building packet 0x52 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E519C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E519C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E53F0 building packet 0x61 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E53F0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E53F0(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5448 building packet 0x62 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5448(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5448(c, memory, call, poll);
}

} // namespace thor::probe
