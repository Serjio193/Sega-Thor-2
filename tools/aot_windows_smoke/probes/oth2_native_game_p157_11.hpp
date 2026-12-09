#pragma once
/** @file oth2_native_game_p157_11.hpp Native wrappers for P157 packet 11. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_11.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060DB984 with its guest-memory contract.
/// @param c Master SH-2 state; maps the three selector branch polls to SH2_POLL.
inline void native_060DB984(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB984(c, memory, poll);
}

/// @brief Execute SET07 entry 0x060DD864 and preserve both HWRAM wait polls.
/// @param c Master SH-2 state; each nonzero wait-loop edge calls SH2_POLL.
inline void native_060DD864(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD864(c, memory, poll);
}

/// @brief Execute SET07 entry 0x060DEECA using dynamic guest table addresses.
/// @param c Master SH-2 state; the bounded scan polls only its continuing edge.
inline void native_060DEECA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEECA(c, memory, poll);
}

/// @brief Execute SET07 entry 0x060DEFD4 using dynamic guest table addresses.
/// @param c Master SH-2 state; the lookup polls before each source loop body.
inline void native_060DEFD4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DEFD4(c, memory, poll);
}

/// @brief Execute SET07 entry 0x060E3A76 with its selector-edge poll.
/// @param c Master SH-2 state; the selected source branch invokes SH2_POLL.
inline void native_060E3A76(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3A76(c, memory, poll);
}
} // namespace thor::probe
