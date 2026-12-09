#pragma once
/** @file oth2_native_game_p157_27.hpp Native wrappers for P157 packet 27. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_27.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E55E8: tag 0x67 query calling 0x060E0D8C and 0x060E0D9E.
inline void native_060E55E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E55E8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5634: tag 0x70 send calling 0x060E0D8C and 0x060E0DA2.
inline void native_060E5634(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5634(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5670: tag 0x71 send calling 0x060E0D8C and 0x060E0DA2.
inline void native_060E5670(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5670(c, memory, call, poll);
}

/// @brief Wrapper 0x060E584A: tag 0x31 query calling 0x060E0D8C and 0x060E0D9E.
inline void native_060E584A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E584A(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5894: tag 0x32 query calling 0x060E0D8C and 0x060E0D9E.
inline void native_060E5894(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5894(c, memory, call, poll);
}

} // namespace thor::probe
