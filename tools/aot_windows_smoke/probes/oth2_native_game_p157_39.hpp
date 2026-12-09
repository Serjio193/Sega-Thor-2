#pragma once
/** @file oth2_native_game_p157_39.hpp Native wrappers for P157 packet 39. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_39.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DEE68 scanning entries via 0x060E0F7E / 0x060E0F92.
inline void native_060DEE68(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEE68(c, memory, call, poll);
}

/// @brief Wrapper 0x060E0E8C validating via 0x060DE5A8 / 0x060DE8DE and dispatching 0x060E1030 / 0x060E109E.
inline void native_060E0E8C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0E8C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E335E checking state/flags and calling 0x060E3548 / 0x060DDE60 / 0x060E58D8.
inline void native_060E335E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E335E(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5C4C building packet 0x46 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5C4C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5C4C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5CAC building packet 0x47 and calling 0x060E0D8C / 0x060E0D9E.
inline void native_060E5CAC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5CAC(c, memory, call, poll);
}

} // namespace thor::probe
