#pragma once
/** @file oth2_native_game_p157_45.hpp Native wrappers for P157 packet 45. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_45.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D936C: bitfield insert R0 into *R2 using bit offset/width in R1.
inline void native_060D936C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D936C(c, memory, poll);
}

/// @brief Wrapper 0x060E18C4: retry 0x060E19BA on stream R4 while status in {0,6}.
inline void native_060E18C4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E18C4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DE320: open/probe stream slot R4 via 0x060DEECA, 0x060E0F58/F6C, 0x060DF094, 0x060DEF96.
inline void native_060DE320(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE320(c, memory, call, poll);
}

/// @brief Wrapper 0x060E26F2: map secondary stream state R5 to status code stored at *R6.
inline void native_060E26F2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E26F2(c, memory, call, poll);
}

} // namespace thor::probe
