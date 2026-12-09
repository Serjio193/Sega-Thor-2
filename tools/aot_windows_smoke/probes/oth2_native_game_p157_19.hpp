#pragma once
/** @file oth2_native_game_p157_19.hpp Native wrappers for P157 packet 19. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_19.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E1734 dispatching via table 0x060E5EF4 (+8) with R5+=28.
inline void native_060E1734(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1734(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060E175C advancing R4+=12 and dispatching via table 0x060E5EF4 (+12).
inline void native_060E175C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E175C(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060E1714 advancing R4+=12 and dispatching via table 0x060E5EF4 (+4).
inline void native_060E1714(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1714(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060D8D70 writing " \0" at 0x060E5F66 and calling fallback 0x060D8C20.
inline void native_060D8D70(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8D70(c, memory, call, poll);
}

/// @brief Wrapper 0x060D8404 calling fallback 0x060D9CF8 and 0x060D9E82, then clearing 0x060EB265.
inline void native_060D8404(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8404(c, memory, call, poll);
}

} // namespace thor::probe
