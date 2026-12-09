#pragma once
/** @file oth2_native_game_p153_2.hpp @brief Native SET07 P153 packet 2 wrappers. */
#include "oth2_native_game_p153_memory.hpp"
#include "thor/game/p153_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E1822.
/// @param c Master SH-2 state; stores one at R4+48 and writes R3/PC.
inline void native_060E1822(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E1822(c, m); }
/// @brief Run SET07 entry 0x060E1828.
/// @param c Master SH-2 state; stores zero at R4+48 and writes R3/PC.
inline void native_060E1828(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E1828(c, m); }
/// @brief Run SET07 entry 0x060E17BA.
/// @param c Master SH-2 state; reads R4+56, updates R5, and clears two fields.
inline void native_060E17BA(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E17BA(c, m); }
}
