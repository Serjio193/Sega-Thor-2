#pragma once
/**
 * @file p108_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P108 Packet-4 (`0x06050C0E`, `0x06033B08`, `0x060674AE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 *   - `0x06050C0E`: Entity state-timer init/countdown and transition tail-jump.
 *   - `0x06033B08`: Entity timer check, flag-1 callback dispatch, and position integration.
 *   - `0x060674AE`: Entity timer check, ext-ptr validation, and callback tail-jump.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P108_4_ENTITY_STATE_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P108_4_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P108_4_CONST_0000E800 = 0x0000E800u;

inline constexpr uint32_t P108_4_TBL_06085754 = 0x06085754u;
inline constexpr uint32_t P108_4_TBL_060862E0 = 0x060862E0u;

inline constexpr uint32_t P108_4_SUB_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P108_4_SUB_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P108_4_SUB_0601BFD4 = 0x0601BFD4u;
inline constexpr uint32_t P108_4_SUB_060332C8 = 0x060332C8u;
inline constexpr uint32_t P108_4_SUB_06050DA2 = 0x06050DA2u;
inline constexpr uint32_t P108_4_SUB_060510A8 = 0x060510A8u;
inline constexpr uint32_t P108_4_SUB_06067260 = 0x06067260u;

inline constexpr uint32_t P108_4_TAIL_06033AC8 = 0x06033AC8u;
inline constexpr uint32_t P108_4_TAIL_0604FDA8 = 0x0604FDA8u;
inline constexpr uint32_t P108_4_TAIL_06067486 = 0x06067486u;

/// @brief Compute `105 - 8 * uint32_t(byte_val)` for `r14 + 0x80` (`0x06050C32..0x06050C42`).
inline constexpr uint16_t p108_4_timer_from_byte97(uint8_t byte_val) {
    return static_cast<uint16_t>(105 - 8 * static_cast<int32_t>(byte_val));
}

/// @brief Decrement signed 16-bit timer with wrapping semantics (`0x06050C6E..0x06050C74`).
inline constexpr int16_t p108_4_decrement_i16(int16_t val) {
    return static_cast<int16_t>(static_cast<int32_t>(val) - 1);
}

/// @brief Wrapping 32-bit addition for entity position integration (`0x06033B48..0x06033B5C`).
inline constexpr uint32_t p108_4_add_u32(uint32_t a, uint32_t b) {
    return static_cast<uint32_t>(a + b);
}

} // namespace thor::game
