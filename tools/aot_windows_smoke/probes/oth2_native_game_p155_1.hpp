#pragma once
/** @file oth2_native_game_p155_1.hpp @brief P155 SET07 packet 1 wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p155_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the audited SET07 entry at 0x060D830C.
/// @param c Master SH-2 state; mutates R2-R4, PC and the dynamic device table.
inline void native_060D830C(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060D830C(c,m); }
/// @brief Execute the audited SET07 entry at 0x060D8F70.
/// @param c Master SH-2 state; updates R1-R6, T, PC and two selector words.
inline void native_060D8F70(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060D8F70(c,m); }
/// @brief Execute the audited SET07 entry at 0x060D8F98.
/// @param c Master SH-2 state; updates R1-R5, T, PC and the selector words.
inline void native_060D8F98(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060D8F98(c,m); }
}
