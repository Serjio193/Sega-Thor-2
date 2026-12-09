#pragma once
/**
 * @file oth2_native_game_p150_3.hpp
 * @brief Native SET07 Master SH-2 entries for P150 packet 3.
 * Arithmetic shifts use C++20's defined signed right-shift behavior.
 */
#include "sh2.h"
#include "thor/game/p150_set07_shift_ops.hpp"
namespace thor::probe {
/// @brief Execute the rotate-and-mask body at SET07 address 0x060D9C76.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C76(SH2Context& c) { thor::game::set07::op_060D9C76(c); }
/// @brief Execute the rotate-and-mask body at SET07 address 0x060D9C7E.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C7E(SH2Context& c) { thor::game::set07::op_060D9C7E(c); }
/// @brief Execute the arithmetic-shift body at SET07 address 0x060D9C84.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C84(SH2Context& c) { thor::game::set07::op_060D9C84(c); }
} // namespace thor::probe
