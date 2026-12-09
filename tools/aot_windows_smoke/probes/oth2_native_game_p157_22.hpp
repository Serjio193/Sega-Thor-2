#pragma once
/** @file oth2_native_game_p157_22.hpp Native wrappers for P157 packet 22. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_22.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E220A calling fallback 0x060E29C4 and updating @(84,R4)/@(88,R14).
inline void native_060E220A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E220A(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5996 calling 0x060E0D8C, fallback 0x060E5916, and 0x060E0DA2.
inline void native_060E5996(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5996(c, memory, call, poll);
}

/// @brief Wrapper 0x060D9B10 performing bounded NUL-padded copy from R5 to R4 up to R6 bytes.
inline void native_060D9B10(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9B10(c, memory, poll);
}

/// @brief Wrapper 0x060DF008 calling 0x060DEFD4 and conditionally appending R4 to *(*0x060E75B8+52).
inline void native_060DF008(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF008(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2A80 calling 0x060D973C and 0x060E3220, tail-jumping 0x060E3B52 when R0==0.
inline void native_060E2A80(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2A80(c, memory, call, tail_call, poll);
}

} // namespace thor::probe
