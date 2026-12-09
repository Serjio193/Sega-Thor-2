#pragma once
/** @file oth2_native_game_p151_2.hpp @brief Native SET07 P151 packet 2 wrappers. */
#include "sh2.h"
#include "thor/game/p151_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E0D44 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E0D44(SH2Context& c) { thor::game::set07::op_060E0D44(c); }
/// @brief Run SET07 entry 0x060E0F58 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E0F58(SH2Context& c) { thor::game::set07::op_060E0F58(c); }
/// @brief Run SET07 entry 0x060E0F6C on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E0F6C(SH2Context& c) { thor::game::set07::op_060E0F6C(c); }
}
