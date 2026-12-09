#pragma once
/**
 * @file oth2_native_game_p149_5.hpp
 * @brief Native SET07 Master SH-2 entries for the fifth P149 packet.
 * The implementations preserve exact shift and return-delay-slot order.
 */
#include "sh2.h"
#include "thor/game/p149_set07_shift_ops.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060D9C1A; shifts R0 right by six bits.
/// @param c Master SH-2 state; updates R0 and PC.
inline void native_060D9C1A(SH2Context& c) { thor::game::set07::op_060D9C1A(c); }
/// @brief Execute SET07 entry 0x060D9C22; shifts R0 and captures one low bit in T.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C22(SH2Context& c) { thor::game::set07::op_060D9C22(c); }
/// @brief Execute SET07 entry 0x060D9C2C; shifts R0 right by fourteen bits.
/// @param c Master SH-2 state; updates R0 and PC.
inline void native_060D9C2C(SH2Context& c) { thor::game::set07::op_060D9C2C(c); }
} // namespace thor::probe
