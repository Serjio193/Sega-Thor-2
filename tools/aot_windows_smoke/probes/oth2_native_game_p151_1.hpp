#pragma once
/** @file oth2_native_game_p151_1.hpp @brief Native SET07 P151 packet 1 wrappers. */
#include "sh2.h"
#include "thor/game/p151_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060D8F5A on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060D8F5A(SH2Context& c) { thor::game::set07::op_060D8F5A(c); }
/// @brief Run SET07 entry 0x060E0D14 on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E0D14(SH2Context& c) { thor::game::set07::op_060E0D14(c); }
/// @brief Run SET07 entry 0x060E0D3C on Master SH-2 state.
/// @param c Master SH-2 state; the source entry writes its documented outputs and PR-return PC.
inline void native_060E0D3C(SH2Context& c) { thor::game::set07::op_060E0D3C(c); }
}
