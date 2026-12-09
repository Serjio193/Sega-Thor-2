#pragma once
/** @file oth2_native_game_p157_38.hpp Native wrappers for P157 packet 38. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_38.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DE9C8 querying handle R4 and calling 0x060DEF96, 0x060DE5A8, and 0x060E16FA.
inline void native_060DE9C8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DE9C8(c, memory, call, poll);
}

/// @brief Wrapper 0x060DF286 calling 0x060DF1CC, 0x060DEECA, 0x060DF094, 0x060E0E8C, and 0x060DE3B0.
inline void native_060DF286(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF286(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1F40 checking handle status or tail-jumping via vtable 0x060E5F48 / 0x060E5F24.
inline void native_060E1F40(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1F40(c, memory, tail_call, poll);
}

/// @brief Wrapper 0x060E552C building packet 0x65 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E552C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E552C(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5590 building packet 0x66 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5590(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5590(c, memory, call, poll);
}

} // namespace thor::probe
