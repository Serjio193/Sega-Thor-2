#pragma once
/** @file oth2_native_game_p153_3.hpp @brief Native SET07 P153 packet 3 wrappers. */
#include "oth2_native_game_p153_memory.hpp"
#include "thor/game/p153_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E17C6.
/// @param c Master SH-2 state; stores R5 at R4+44 and writes PC.
inline void native_060E17C6(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E17C6(c, m); }
/// @brief Run SET07 entry 0x060E2040.
/// @param c Master SH-2 state; combines fields from R4/R5 and updates memory.
inline void native_060E2040(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E2040(c, m); }
/// @brief Run SET07 entry 0x060E204E.
/// @param c Master SH-2 state; copies three words from R4 to R5/R6/R7 targets.
inline void native_060E204E(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E204E(c, m); }
}
