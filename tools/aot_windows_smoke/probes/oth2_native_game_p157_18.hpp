#pragma once
/** @file oth2_native_game_p157_18.hpp Native wrappers for P157 packet 18. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_18.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E1BF4 calling 0x060E48B4 with stack slot R4=R15, R5=0.
inline void native_060E1BF4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1BF4(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2DA2 calling 0x060E3196 and conditionally storing *(R4+28).
inline void native_060E2DA2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2DA2(c, memory, call, poll);
}

/// @brief Wrapper 0x060E4538 calling 0x060DDE5A and testing 16-bit mask overlap.
inline void native_060E4538(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4538(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3170 calling fallback 0x060DDC74 twice and masking R0.
inline void native_060E3170(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3170(c, memory, call, poll);
}

/// @brief Wrapper 0x060E57E0 calling 0x060E0D8C, 0x060DDE9A, and 0x060E0DA2.
inline void native_060E57E0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E57E0(c, memory, call, poll);
}

} // namespace thor::probe
