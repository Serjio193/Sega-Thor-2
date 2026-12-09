#pragma once
/**
 * @file oth2_native_game_p150_1.hpp
 * @brief Native SET07 Master SH-2 entries for P150 packet 1.
 * Logical right shifts preserve the source T updates and RTS delay slots.
 */
#include "sh2.h"
#include "thor/game/p150_set07_shift_ops.hpp"
namespace thor::probe {
/// @brief Execute the register-only shift body at SET07 address 0x060D9C36.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C36(SH2Context& c) { thor::game::set07::op_060D9C36(c); }
/// @brief Execute the register-only shift body at SET07 address 0x060D9C42.
/// @param c Master SH-2 state; updates R0 and PC, preserving T.
inline void native_060D9C42(SH2Context& c) { thor::game::set07::op_060D9C42(c); }
/// @brief Execute the register-only shift body at SET07 address 0x060D9C4C.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C4C(SH2Context& c) { thor::game::set07::op_060D9C4C(c); }
} // namespace thor::probe
