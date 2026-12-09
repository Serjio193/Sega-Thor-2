#pragma once
/** @file oth2_native_game_p157_56.hpp Native wrappers for P157 packet 56. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_56.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D9F8C: set VDP2 resolution/interlace/TVMD shadow registers.
inline void native_060D9F8C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9F8C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD380: clear/mask 16-bit fields at 0x060E6F46..0x060E6F54 with 0x060D936C sync.
inline void native_060DD380(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD380(c, memory, call, poll);
}

} // namespace thor::probe
