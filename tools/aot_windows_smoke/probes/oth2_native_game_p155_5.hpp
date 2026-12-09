#pragma once
/** @file oth2_native_game_p155_5.hpp @brief P155 SET07 packet 5 wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p155_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the audited SET07 entry at 0x060E36A8.
/// @param c Master SH-2 state; updates R0/R3, T and PC after object reads.
inline void native_060E36A8(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E36A8(c,m); }
/// @brief Execute the audited SET07 entry at 0x060E3B4A.
/// @param c Master SH-2 state; updates R3/PC and writes one active-object field.
inline void native_060E3B4A(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E3B4A(c,m); }
/// @brief Execute the audited SET07 entry at 0x060E460C.
/// @param c Master SH-2 state; updates R0/R3/R6/PC and two ordered fields.
inline void native_060E460C(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E460C(c,m); }
}
