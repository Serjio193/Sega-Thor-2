#pragma once
/** @file oth2_native_game_p151_4.hpp @brief Native SET07 P151 packet 4 wrappers. */
#include "sh2.h"
#include "thor/game/p151_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E1E08 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E1E08(SH2Context& c) { thor::game::set07::op_060E1E08(c); }
/// @brief Run SET07 entry 0x060E26B4 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E26B4(SH2Context& c) { thor::game::set07::op_060E26B4(c); }
/// @brief Run SET07 entry 0x060E2D14 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E2D14(SH2Context& c) { thor::game::set07::op_060E2D14(c); }
}
