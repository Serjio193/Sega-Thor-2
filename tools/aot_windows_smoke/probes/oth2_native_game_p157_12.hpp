#pragma once
/** @file oth2_native_game_p157_12.hpp Native wrapper for P157 packet 12. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_12.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060E48B4 with exact SR and guest-bus callbacks.
/// @param c Master SH-2 state; both source SR writes are followed by SH2_POLL.
inline void native_060E48B4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto get_sr = [](SH2Context& guest) { return sh2_get_sr(guest); };
    auto set_sr = [](SH2Context& guest, uint32_t value) { sh2_set_sr(guest, value); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E48B4(c, memory, get_sr, set_sr, poll);
}
} // namespace thor::probe
