#pragma once
/** @file oth2_native_game_p157_29.hpp Native wrappers for P157 packet 29. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_29.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E54EC building packet 0x64 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E54EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E54EC(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5BAE building packet 0x44 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5BAE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5BAE(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5D04 building packet 0x48 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5D04(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5D04(c, memory, call, poll);
}

/// @brief Wrapper 0x060D90E4 calling 0x060DE2BE, 0x060D8C20, 0x060DE612, and conditionally 0x060D9194.
inline void native_060D90E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D90E4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDC74 querying cmd=3 via 0x060E0D8C / 0x060E0D9E.
inline void native_060DDC74(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDC74(c, memory, call, poll);
}

} // namespace thor::probe
