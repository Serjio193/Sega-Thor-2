#pragma once
/** @file oth2_native_game_p157_23.hpp Native wrappers for P157 packet 23. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_23.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E4B1C folding R4 and calling fallback 0x060E4BA6.
inline void native_060E4B1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4B1C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5818 calling 0x060E0D8C and 0x060E0DA2(0x40).
inline void native_060E5818(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5818(c, memory, call, poll);
}

/// @brief Wrapper 0x060E59D0 calling 0x060E0D8C and 0x060E0DA2(0).
inline void native_060E59D0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E59D0(c, memory, call, poll);
}

/// @brief Wrapper 0x060E2D18 calling fallbacks 0x060E3488 and 0x060E2AF0.
inline void native_060E2D18(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2D18(c, memory, call, poll);
}

} // namespace thor::probe
