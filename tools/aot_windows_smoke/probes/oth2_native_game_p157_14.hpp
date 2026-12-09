#pragma once
/** @file oth2_native_game_p157_14.hpp Native wrapper for P157 packet 14. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_14.hpp"

namespace thor::probe {
/// @brief Execute SET07 selector entry 0x060E4A5C with source backedge polls.
/// @param c Master SH-2 state; R4 selects the field and SH2_POLL runs on taken branches.
inline void native_060E4A5C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4A5C(c, memory, poll);
}
} // namespace thor::probe
