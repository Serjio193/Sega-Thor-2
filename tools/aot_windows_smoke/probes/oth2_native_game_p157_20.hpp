#pragma once
/** @file oth2_native_game_p157_20.hpp Native wrappers for P157 packet 20. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_20.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E1D64 forwarding args to fallback 0x060E1C38 with R4=0.
inline void native_060E1D64(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1D64(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1D92 forwarding args to fallback 0x060E1C38 with R4=1.
inline void native_060E1D92(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1D92(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD8CC checking state-1 counter and tail-jumping to 0x060DB8CE.
inline void native_060DD8CC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_call = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    thor::game::set07::op_060DD8CC(c, memory, tail_call);
}

/// @brief Wrapper 0x060DEA30 lazy-initializing *(R4+8) via fallback 0x060E2484.
inline void native_060DEA30(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEA30(c, memory, call, poll);
}

/// @brief Wrapper 0x060D912C calling 0x060DE270, optional 0x060D9194, and 0x060DE320.
inline void native_060D912C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D912C(c, memory, call, poll);
}

} // namespace thor::probe
