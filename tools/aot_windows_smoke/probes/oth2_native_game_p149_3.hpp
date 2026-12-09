#pragma once
/**
 * @file oth2_native_game_p149_3.hpp
 * @brief Native SET07 Master SH-2 entries for the third P149 packet.
 * The implementations preserve exact shift and return-delay-slot order.
 */
#include "sh2.h"
#include "thor/game/p149_set07_shift_ops.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060D9BE2; shifts R0 and captures an outgoing bit.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9BE2(SH2Context& c) { thor::game::set07::op_060D9BE2(c); }
/// @brief Execute SET07 entry 0x060D9BEE; shifts R0 and captures an outgoing bit.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9BEE(SH2Context& c) { thor::game::set07::op_060D9BEE(c); }
/// @brief Execute SET07 entry 0x060D9BF8; shifts R0 left by twenty-eight bits.
/// @param c Master SH-2 state; updates R0 and PC with 32-bit wraparound.
inline void native_060D9BF8(SH2Context& c) { thor::game::set07::op_060D9BF8(c); }
} // namespace thor::probe
