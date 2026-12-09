#pragma once
/** @file oth2_native_game_p157_13.hpp Native wrapper for P157 packet 13. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_13.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060DDAD8 and leave its callee on fallback.
/// @param c Master SH-2 state; the source poll precedes the constant-target JSR.
inline void native_060DDAD8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t return_pc, uint32_t target) {
        native_jsr(guest, return_pc, target);
        SH2_RET(guest, return_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDAD8(c, memory, call, poll);
}
} // namespace thor::probe
