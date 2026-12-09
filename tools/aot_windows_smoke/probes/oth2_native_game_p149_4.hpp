#pragma once
/**
 * @file oth2_native_game_p149_4.hpp
 * @brief Native SET07 Master SH-2 entries for the fourth P149 packet.
 * Rotate operations use the SH-2 T flag as the wraparound bit.
 */
#include "sh2.h"
#include "thor/game/p149_set07_shift_ops.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060D9C02; masks R0 then rotates right through T.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C02(SH2Context& c) { thor::game::set07::op_060D9C02(c); }
/// @brief Execute SET07 entry 0x060D9C0C; masks R0 then rotates right through T.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C0C(SH2Context& c) { thor::game::set07::op_060D9C0C(c); }
/// @brief Execute SET07 entry 0x060D9C14; masks R0 then rotates in the RTS delay slot.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9C14(SH2Context& c) { thor::game::set07::op_060D9C14(c); }
} // namespace thor::probe
