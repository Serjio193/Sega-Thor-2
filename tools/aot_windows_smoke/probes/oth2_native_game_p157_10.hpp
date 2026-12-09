#pragma once
/** @file oth2_native_game_p157_10.hpp Native wrappers for P157 packet 10. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_10.hpp"

namespace thor::probe {
/// @brief Execute the bounded scan at SET07 entry 0x060E30BA.
/// @param c Master SH-2 state; polls only before taken scan backedges.
inline void native_060E30BA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E30BA(c, memory, poll);
}

/// @brief Execute the offset bounded scan at SET07 entry 0x060E3052.
/// @param c Master SH-2 state; polls only before taken scan backedges.
inline void native_060E3052(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3052(c, memory, poll);
}

/// @brief Execute the overlap-directed byte copy at SET07 entry 0x060D9630.
/// @param c Master SH-2 state; polls only on a taken copy-loop backedge.
inline void native_060D9630(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9630(c, memory, poll);
}

/// @brief Execute the bounded byte comparison at SET07 entry 0x060D9AD0.
/// @param c Master SH-2 state; polls only after equal nonzero bytes.
inline void native_060D9AD0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9AD0(c, memory, poll);
}

/// @brief Execute the fixed table initializer at SET07 entry 0x060DA698.
/// @param c Master SH-2 state; polls only before the fifteen continuing loop iterations.
inline void native_060DA698(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DA698(c, memory, poll);
}
} // namespace thor::probe
