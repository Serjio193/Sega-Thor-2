#pragma once
/**
 * @file oth2_native_game_p150_5.hpp
 * @brief Native SET07 Master SH-2 entries for P150 packet 5.
 * Branch, SUBC, T-flag and RTS delay-slot effects remain explicit.
 */
#include "sh2.h"
#include "thor/game/p150_set07_shift_ops.hpp"
namespace thor::probe {
/// @brief Execute the locally branched sign-extension body at SET07 address 0x060D9CDE.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9CDE(SH2Context& c) { thor::game::set07::op_060D9CDE(c); }
/// @brief Execute the rotate-and-SUBC body at SET07 address 0x060D9CF0.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9CF0(SH2Context& c) { thor::game::set07::op_060D9CF0(c); }
/// @brief Execute the zero-return leaf at SET07 address 0x060E2A74.
/// @param c Master SH-2 state; updates R0 and PC, preserving T.
inline void native_060E2A74(SH2Context& c) { thor::game::set07::op_060E2A74(c); }
} // namespace thor::probe
