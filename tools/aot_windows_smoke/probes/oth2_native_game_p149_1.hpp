#pragma once
/**
 * @file oth2_native_game_p149_1.hpp
 * @brief Native SET07 Master SH-2 entries for the first P149 packet.
 * All bodies are register-only and preserve the generated delay-slot order.
 */
#include "sh2.h"
#include "thor/game/p149_set07_shift_ops.hpp"

namespace thor::probe {
/// @brief Execute SET07 entry 0x060D9BAC; inputs are PR and the current SH-2 state.
/// @param c Master SH-2 register state; updates PC to PR.
inline void native_060D9BAC(SH2Context& c) { thor::game::set07::op_060D9BAC(c); }
/// @brief Execute SET07 entry 0x060D9BB0; shifts R0 left by six bits.
/// @param c Master SH-2 state; updates R0 and PC, with 32-bit wraparound.
inline void native_060D9BB0(SH2Context& c) { thor::game::set07::op_060D9BB0(c); }
/// @brief Execute SET07 entry 0x060D9BB8; shifts R0 and captures the final carry in T.
/// @param c Master SH-2 state; updates R0, T and PC.
inline void native_060D9BB8(SH2Context& c) { thor::game::set07::op_060D9BB8(c); }
} // namespace thor::probe
