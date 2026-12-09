#pragma once
/** @file oth2_native_game_p157_8.hpp @brief P157 SET07 buffer-loop wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_8.hpp"
namespace thor::probe {
/// @brief Execute the byte fill at SET07 entry 0x060D97C4.
/// @param c Master SH-2 state; polls through the native scheduler on each AOT backedge.
inline void native_060D97C4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060D97C4(c,memory,poll);
}
/// @brief Execute the fixed eight-halfword copy at SET07 entry 0x060DB200.
/// @param c Master SH-2 state; polls exactly on the first seven AOT loop backedges.
inline void native_060DB200(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060DB200(c,memory,poll);
}
/// @brief Execute the bounded signed-byte compare at SET07 entry 0x060D95FC.
/// @param c Master SH-2 state; polls only after equal bytes when more comparisons remain.
inline void native_060D95FC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060D95FC(c,memory,poll);
}
} // namespace thor::probe
