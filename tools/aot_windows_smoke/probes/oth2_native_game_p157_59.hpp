#pragma once
/** @file oth2_native_game_p157_59.hpp Native wrapper for P157 packet 59. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_59.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DCB0C: reset/initialize VDP2 shadow registers at 0x060E6F18..0x060E6F26.
inline void native_060DCB0C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DCB0C(c, memory, call, poll);
}

} // namespace thor::probe
