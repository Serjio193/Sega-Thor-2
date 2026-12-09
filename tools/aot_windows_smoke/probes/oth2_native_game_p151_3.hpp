#pragma once
/** @file oth2_native_game_p151_3.hpp @brief Native SET07 P151 packet 3 wrappers. */
#include "sh2.h"
#include "thor/game/p151_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E177A on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E177A(SH2Context& c) { thor::game::set07::op_060E177A(c); }
/// @brief Run SET07 entry 0x060E1B78 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E1B78(SH2Context& c) { thor::game::set07::op_060E1B78(c); }
/// @brief Run SET07 entry 0x060E1DBC on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E1DBC(SH2Context& c) { thor::game::set07::op_060E1DBC(c); }
}
