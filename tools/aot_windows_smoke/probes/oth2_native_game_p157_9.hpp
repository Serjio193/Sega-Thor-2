#pragma once
/** @file oth2_native_game_p157_9.hpp @brief P157 SET07 buffer-loop wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_9.hpp"
namespace thor::probe {
/// @brief Execute the dynamic halfword copy at SET07 entry 0x060DB968.
/// @param c Master SH-2 state; polls only on the source loop's BF/S backedge.
inline void native_060DB968(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060DB968(c,memory,poll);
}
/// @brief Execute the longword fill at SET07 entry 0x060D872A.
/// @param c Master SH-2 state; preserves the pre-decrement BF/S poll contract.
inline void native_060D872A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060D872A(c,memory,poll);
}
/// @brief Execute the halfword fill at SET07 entry 0x060D873C.
/// @param c Master SH-2 state; preserves the pre-decrement BF/S poll contract.
inline void native_060D873C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll=[&](){ SH2_POLL(c); };
    thor::game::set07::op_060D873C(c,memory,poll);
}
} // namespace thor::probe
