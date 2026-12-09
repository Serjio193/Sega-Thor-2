#pragma once
/**
 * @file oth2_native_game_p150_4.hpp
 * @brief Native SET07 Master SH-2 entries for P150 packet 4.
 * Sign extension, arithmetic shifts and local branches match source order.
 */
#include "sh2.h"
#include "thor/game/p150_set07_shift_ops.hpp"
namespace thor::probe {
/// @brief Execute the arithmetic-shift body at SET07 address 0x060D9C98.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C98(SH2Context& c) { thor::game::set07::op_060D9C98(c); }
/// @brief Execute the sign-extending body at SET07 address 0x060D9CB8.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9CB8(SH2Context& c) { thor::game::set07::op_060D9CB8(c); }
/// @brief Execute the locally branched sign-extension body at SET07 address 0x060D9CC8.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9CC8(SH2Context& c) { thor::game::set07::op_060D9CC8(c); }
} // namespace thor::probe
