#pragma once
/** @file oth2_native_game_p157_60.hpp Native wrapper for P157 packet 60. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_60.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DBEE4: configure VDP2 priority/shadow fields at 0x060E6F24 and 0x060E6F36..0x060E6F42.
inline void native_060DBEE4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DBEE4(c, memory, call, poll);
}

} // namespace thor::probe
