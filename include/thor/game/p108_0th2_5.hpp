#pragma once
/**
 * @file p108_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P108 Packet 5.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06054B26`, `0x0606B5DA`, `0x0605390C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P108_5_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P108_5_ENTITY_TIMER_OFFSET = 0x0080u;

inline constexpr uint32_t P108_5_TBL_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P108_5_TBL_06086484 = 0x06086484u;

inline constexpr uint32_t P108_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P108_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P108_5_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P108_5_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P108_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P108_5_FUNC_06052C88 = 0x06052C88u;
inline constexpr uint32_t P108_5_FUNC_060538BE = 0x060538BEu;
inline constexpr uint32_t P108_5_FUNC_06053AB8 = 0x06053AB8u;
inline constexpr uint32_t P108_5_FUNC_060547F6 = 0x060547F6u;
inline constexpr uint32_t P108_5_FUNC_06054834 = 0x06054834u;
inline constexpr uint32_t P108_5_FUNC_060548B8 = 0x060548B8u;
inline constexpr uint32_t P108_5_FUNC_06054A58 = 0x06054A58u;
inline constexpr uint32_t P108_5_FUNC_0606B4F8 = 0x0606B4F8u;
inline constexpr uint32_t P108_5_FUNC_0606B59E = 0x0606B59Eu;

/// @brief Compute `40 + 5 * int8(ext18)` for `r5` (`0x06053928..0x06053930`).
inline constexpr uint32_t p108_5_anim_id_40_plus_5(int8_t ext18) {
    return static_cast<uint32_t>(40 + 5 * static_cast<int32_t>(ext18));
}

/// @brief Compute `108 - 7 * uint8(byte_val)` for `r14 + 0x0080` (`0x06053944..0x06053958`).
inline constexpr uint16_t p108_5_timer_108_minus_7(uint8_t byte_val) {
    return static_cast<uint16_t>(108 - 7 * static_cast<int32_t>(byte_val));
}

/// @brief Decrement an 8-bit counter with wrap (`add #-1, r0`).
inline constexpr uint8_t p108_5_dec_i8(uint8_t v) {
    return static_cast<uint8_t>(v - 1u);
}

/// @brief Decrement a 16-bit counter with wrap (`add #-1, r2`).
inline constexpr uint16_t p108_5_dec_i16(uint16_t v) {
    return static_cast<uint16_t>(v - 1u);
}

} // namespace thor::game
