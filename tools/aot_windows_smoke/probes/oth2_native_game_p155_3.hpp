#pragma once
/** @file oth2_native_game_p155_3.hpp @brief P155 SET07 packet 3 wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p155_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the audited SET07 entry at 0x060DBE92.
/// @param c Master SH-2 state; updates R0/R3, T, PC after twelve SHAR steps.
inline void native_060DBE92(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060DBE92(c,m); }
/// @brief Execute the audited SET07 entry at 0x060DEDAC.
/// @param c Master SH-2 state; updates R2-R4, PC and four callback-table entries.
inline void native_060DEDAC(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060DEDAC(c,m); }
/// @brief Execute the audited SET07 entry at 0x060E1144.
/// @param c Master SH-2 state; updates R2/R3/R6, PC and five structure fields.
inline void native_060E1144(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E1144(c,m); }
}
