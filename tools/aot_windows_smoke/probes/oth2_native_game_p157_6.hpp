#pragma once
/** @file oth2_native_game_p157_6.hpp @brief P157 SET07 DIV guest-bus wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_6.hpp"
namespace thor::probe {
/// @brief Execute the unsigned division body at SET07 entry 0x060D93D4.
/// @param c Master SH-2 state; divides R1 by R0 or writes the zero-divisor fallback word.
inline void native_060D93D4(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D93D4(c,memory);
}
/// @brief Execute the signed division body at SET07 entry 0x060D92B8.
/// @param c Master SH-2 state; preserves the two stack-saved registers and DIV flags.
inline void native_060D92B8(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D92B8(c,memory);
}
/// @brief Execute the corrected signed division body at SET07 entry 0x060D9674.
/// @param c Master SH-2 state; preserves three stack-saved registers and final DIV flags.
inline void native_060D9674(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D9674(c,memory);
}
} // namespace thor::probe
