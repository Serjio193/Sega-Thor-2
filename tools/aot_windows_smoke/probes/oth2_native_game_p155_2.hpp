#pragma once
/** @file oth2_native_game_p155_2.hpp @brief P155 SET07 packet 2 wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p155_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the audited SET07 entry at 0x060D9F70.
/// @param c Master SH-2 state; updates R2-R5, T, PC and its selector word.
inline void native_060D9F70(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060D9F70(c,m); }
/// @brief Execute the audited SET07 entry at 0x060DB434.
/// @param c Master SH-2 state; updates R0/R2-R5, T, PC and two global fields.
inline void native_060DB434(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060DB434(c,m); }
/// @brief Execute the audited SET07 entry at 0x060DB448.
/// @param c Master SH-2 state; updates R3/R4, T, PC and one status halfword.
inline void native_060DB448(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060DB448(c,m); }
}
