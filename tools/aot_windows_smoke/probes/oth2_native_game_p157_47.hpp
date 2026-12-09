#pragma once
/** @file oth2_native_game_p157_47.hpp Native wrappers for P157 packet 47. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_47.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE180: open/init stream handle or invoke fallback stream helpers.
inline void native_060DE180(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE180(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE3CC: seek stream handle (mode 0/1/2) via vtable and 0x060DE544/0x060DEF96.
inline void native_060DE3CC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE3CC(c, memory, call, poll);
}

/// @brief Wrapper 0x060E24FC: seek secondary stream via 0x060E25E2, 0x060E2DA2, 0x060E2598, 0x060E2D54, 0x060E2DE6.
inline void native_060E24FC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E24FC(c, memory, call, poll);
}

/// @brief Wrapper 0x060E526C: send cmd=0x54 packet and unpack 24-bit + 4-byte response fields.
inline void native_060E526C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E526C(c, memory, call, poll);
}

} // namespace thor::probe
