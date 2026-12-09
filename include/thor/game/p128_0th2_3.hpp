#pragma once
/**
 * @file p128_0th2_3.hpp
 * @brief Guest entry, field, global, and exact integer constants for P128 packet 3.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Addresses and offsets describe Saturn guest memory.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry for an actor state update with two helper calls and one tail call.
inline constexpr uint32_t P128_3_FUNC_060287D8 = 0x060287D8u;
/// @brief Guest entry for a timed actor state update with countdown and signed branches.
inline constexpr uint32_t P128_3_FUNC_06051C94 = 0x06051C94u;
/// @brief Guest entry for the two allocation actor initializer.
inline constexpr uint32_t P128_3_FUNC_06063598 = 0x06063598u;

/// @brief Actor scratch object field used by the state-update helper calls.
inline constexpr uint32_t P128_3_ACTOR_SCRATCH = 0xD4u;
/// @brief Global actor state block used by the state and allocation routines.
inline constexpr uint32_t P128_3_GLOBAL_ACTOR = 0x06088D14u;
/// @brief Global byte updated by actor state 13.
inline constexpr uint32_t P128_3_GLOBAL_EVENT_BYTE = 0x060917BEu;
/// @brief Global switch word tested by the countdown state routine.
inline constexpr uint32_t P128_3_GLOBAL_SWITCH = 0x06088AFCu;
/// @brief Global actor pointer written when the switch word is clear.
inline constexpr uint32_t P128_3_GLOBAL_ACTOR_POINTER = 0x06088AF8u;

/// @brief Sign-extend a guest byte exactly as SH-2 `EXTS.B` does.
inline constexpr uint32_t p128_3_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest halfword exactly as SH-2 `EXTS.W` does.
inline constexpr uint32_t p128_3_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate the SH-2 signed `CMP/GE` condition over guest 32-bit values.
inline constexpr bool p128_3_signed_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

} // namespace thor::game
