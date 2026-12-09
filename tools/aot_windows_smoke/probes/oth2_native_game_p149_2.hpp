#pragma once
/**
 * @file oth2_native_game_p149_2.hpp
 * @brief Native SET07 Master SH-2 entries for the second P149 packet.
 * The implementations preserve exact shift and return-delay-slot order.
 */
#include "sh2.h"
#include "thor/game/p149_set07_shift_ops.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060D9BC2; shifts R0 left by fourteen bits.
/// @param c Master SH-2 state; updates R0 and PC with 32-bit wraparound.
inline void native_060D9BC2(SH2Context& c) { thor::game::set07::op_060D9BC2(c); }
/// @brief Execute SET07 entry 0x060D9BCC; shifts R0 and captures one outgoing bit.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9BCC(SH2Context& c) { thor::game::set07::op_060D9BCC(c); }
/// @brief Execute SET07 entry 0x060D9BD8; shifts R0 left by twenty-two bits.
/// @param c Master SH-2 state; updates R0 and PC with 32-bit wraparound.
inline void native_060D9BD8(SH2Context& c) { thor::game::set07::op_060D9BD8(c); }
} // namespace thor::probe
