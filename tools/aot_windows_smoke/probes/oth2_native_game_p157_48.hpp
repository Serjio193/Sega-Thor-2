#pragma once
/** @file oth2_native_game_p157_48.hpp Native wrappers for P157 packet 48. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_48.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DEDC4 storing R4 at *0x060E75B8, calling 0x060DEDAC, and clearing stream slots.
inline void native_060DEDC4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEDC4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF39C stepping active stream R4 via 0x060DE5A8, 0x060E2000, 0x060E1946/0x060E18C4.
inline void native_060DF39C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF39C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2074 toggling bit0 of *0x060E75B8+0xC4 around 0x060E2DFC and mapping status.
inline void native_060E2074(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2074(c, memory, call, poll);
}

/// @brief Wrapper 0x060E4568 initializing 23-byte tables and zero/default fields in *0x060E763C.
inline void native_060E4568(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4568(c, memory, poll);
}

} // namespace thor::probe
