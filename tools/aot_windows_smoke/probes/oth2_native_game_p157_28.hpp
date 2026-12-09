#pragma once
/**
 * @file oth2_native_game_p157_28.hpp
 * @brief Native wrappers for P157 packet 28 (Master SH-2 AOT-verified).
 */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_28.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE4FA: validate R4, query 0x060DE544, and dispatch 0x060D93D4.
inline void native_060DE4FA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE4FA(c, memory, call, poll);
}

/// @brief Wrapper 0x060E51E8: init slot via 0x060E0D8C, call 0x060E5234, mask 24-bit result at *R4.
inline void native_060E51E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E51E8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E127C: two-stage 2-byte read via 0x060E116C returning sign-extended 16-bit value.
inline void native_060E127C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E127C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E12C0: two-stage 4-byte read via 0x060E116C returning 32-bit value.
inline void native_060E12C0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E12C0(c, memory, call, poll);
}

/// @brief Wrapper 0x060E53B0: pack tag 0x60 + R4/R5 bytes via 0x060E0D8C and send 0x40 via 0x060E0DA2.
inline void native_060E53B0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E53B0(c, memory, call, poll);
}

} // namespace thor::probe
