#pragma once
/** @file oth2_native_game_p157_44.hpp Native wrappers for P157 packet 44. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_44.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E1320: read/dispatch stream status via 0x060E1240 and 0x060DE6BC.
inline void native_060E1320(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1320(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1B7C: build 40-byte stack packet and call 0x060E4784/0x060E47E4/0x060E4758.
inline void native_060E1B7C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1B7C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E23FC: update/reset secondary stream state via 0x060E2ABC/2D54/2DDA/2DE6/25E2.
inline void native_060E23FC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E23FC(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3630: validate indices in *0x060E763C+24 and dispatch 0x060E4090.
inline void native_060E3630(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3630(c, memory, call, poll);
}

} // namespace thor::probe
