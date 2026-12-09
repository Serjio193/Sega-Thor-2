#pragma once
/** @file oth2_native_game_p157_51.hpp Native wrappers for P157 packet 51. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_51.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DB7E8: copy palette/tile blocks via 0x060DB968.
inline void native_060DB7E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB7E8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E25E2: poll status via 0x060E3548 and map status nibble.
inline void native_060E25E2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E25E2(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1E5E: dispatch stream buffer transfer via 0x060E5F24 vtable.
inline void native_060E1E5E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1E5E(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2BF0: allocate/open secondary stream handle at *0x060E75B8+0x438.
inline void native_060E2BF0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2BF0(c, memory, call, poll);
}

} // namespace thor::probe
