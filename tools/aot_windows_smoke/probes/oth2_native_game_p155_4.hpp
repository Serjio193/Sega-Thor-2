#pragma once
/** @file oth2_native_game_p155_4.hpp @brief P155 SET07 packet 4 wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p155_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the audited SET07 entry at 0x060E2012.
/// @param c Master SH-2 state; updates R0/R2-R6, T, PC and the callback record.
inline void native_060E2012(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E2012(c,m); }
/// @brief Execute the audited SET07 entry at 0x060E3196.
/// @param c Master SH-2 state; updates R0/R2-R4, T, PC and object state fields.
inline void native_060E3196(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E3196(c,m); }
/// @brief Execute the audited SET07 entry at 0x060E3528.
/// @param c Master SH-2 state; updates R0/R2/R3/R5, T and PC after object reads.
inline void native_060E3528(SH2Context& c) { Set07P155GuestMemory m{}; thor::game::set07::op_060E3528(c,m); }
}
