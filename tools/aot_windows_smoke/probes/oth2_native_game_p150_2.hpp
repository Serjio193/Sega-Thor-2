#pragma once
/**
 * @file oth2_native_game_p150_2.hpp
 * @brief Native SET07 Master SH-2 entries for P150 packet 2.
 * The routines keep logical shifts and rotate-through-T instructions ordered.
 */
#include "sh2.h"
#include "thor/game/p150_set07_shift_ops.hpp"
namespace thor::probe {
/// @brief Execute the register-only shift body at SET07 address 0x060D9C58.
/// @param c Master SH-2 state; updates R0 and PC, preserving T.
inline void native_060D9C58(SH2Context& c) { thor::game::set07::op_060D9C58(c); }
/// @brief Execute the register-only shift body at SET07 address 0x060D9C62.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C62(SH2Context& c) { thor::game::set07::op_060D9C62(c); }
/// @brief Execute the rotate-and-mask body at SET07 address 0x060D9C6C.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C6C(SH2Context& c) { thor::game::set07::op_060D9C6C(c); }
} // namespace thor::probe
