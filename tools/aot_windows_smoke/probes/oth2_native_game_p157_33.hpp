#pragma once
/** @file oth2_native_game_p157_33.hpp Native wrappers for P157 packet 33. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_33.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DF094 initializing ctx+108 / ctx+12 via 0x060E1784 and 0x060E2118.
inline void native_060DF094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF094(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF578 probing ctx via 0x060DE5A8 and checking field +80 via 0x060E16FA.
inline void native_060DF578(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF578(c, memory, call, poll);
}

/// @brief Wrapper 0x060E32FE validating channel/tag against *0x060E763C and calling 0x060E3D1C.
inline void native_060E32FE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E32FE(c, memory, call, poll);
}

/// @brief Wrapper 0x060E52F4 encoding a 0x55 packet via 0x060E0D8C and calling 0x060E0DA2.
inline void native_060E52F4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E52F4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DEC56 checking ctx flags via 0x060DE5A8 and calling 0x060E181C / 0x060DEF96.
inline void native_060DEC56(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEC56(c, memory, call, poll);
}

} // namespace thor::probe
