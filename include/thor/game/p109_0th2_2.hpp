#pragma once
/**
 * @file p109_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P109 Packet 2 (`0x06033E2C`, `0x06034A70`, `0x06054E08`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06033E2C`, `0x06034A70`, and `0x06054E08`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P109_2_ENTITY_FLAGS5_OFFSET = 5u;
inline constexpr uint32_t P109_2_ENTITY_FLAGS7_OFFSET = 7u;
inline constexpr uint32_t P109_2_ENTITY_OFF_52 = 52u;
inline constexpr uint32_t P109_2_ENTITY_OFF_56 = 56u;
inline constexpr uint32_t P109_2_ENTITY_OFF_60 = 60u;
inline constexpr uint32_t P109_2_ENTITY_OFF_64 = 64u;
inline constexpr uint32_t P109_2_ENTITY_OFF_68 = 68u;
inline constexpr uint32_t P109_2_ENTITY_OFF_76 = 76u;
inline constexpr uint32_t P109_2_ENTITY_OFF_80 = 80u;
inline constexpr uint32_t P109_2_ENTITY_OFF_82 = 82u;
inline constexpr uint32_t P109_2_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P109_2_ENTITY_OFF_00B0 = 0x00B0u;
inline constexpr uint32_t P109_2_ENTITY_OFF_00BC = 0x00BCu;
inline constexpr uint32_t P109_2_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P109_2_EXT_OFF_12 = 12u;

inline constexpr uint8_t P109_2_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P109_2_FLAG_BIT2 = 0x04u;
inline constexpr uint8_t P109_2_FLAG_CLR_BIT2 = 0xFBu;
inline constexpr uint32_t P109_2_BIT29_MASK = 0x20000000u;

inline constexpr uint32_t P109_2_VAL_00BF = 0x00BFu;
inline constexpr uint32_t P109_2_VAL_00C0 = 0x00C0u;
inline constexpr uint32_t P109_2_PTR_0605540C = 0x0605540Cu;
inline constexpr uint32_t P109_2_PTR_06085754 = 0x06085754u;
inline constexpr uint32_t P109_2_PTR_06085788 = 0x06085788u;
inline constexpr uint32_t P109_2_PTR_06085EE0 = 0x06085EE0u;

inline constexpr uint32_t P109_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P109_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P109_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P109_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P109_2_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P109_2_FUNC_06018158 = 0x06018158u;
inline constexpr uint32_t P109_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P109_2_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P109_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P109_2_FUNC_060332C8 = 0x060332C8u;
inline constexpr uint32_t P109_2_FUNC_06033D80 = 0x06033D80u;
inline constexpr uint32_t P109_2_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P109_2_FUNC_06034728 = 0x06034728u;
inline constexpr uint32_t P109_2_FUNC_060547F6 = 0x060547F6u;
inline constexpr uint32_t P109_2_FUNC_060548B8 = 0x060548B8u;
inline constexpr uint32_t P109_2_FUNC_06054A58 = 0x06054A58u;
inline constexpr uint32_t P109_2_FUNC_06054ED0 = 0x06054ED0u;

/// @brief Decrement signed 16-bit timer by 1 (`0x06033E68`, `0x06054E96`).
inline constexpr int16_t p109_2_dec_timer_i16(int16_t timer) {
    return static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
}

/// @brief Set bit 0 and clear bit 2 on `entity + 7` (`0x06034A8E..0x06034A98`).
inline constexpr uint8_t p109_2_flags7_set0_clear2(uint8_t flags7) {
    return static_cast<uint8_t>((flags7 | P109_2_FLAG_BIT0) & P109_2_FLAG_CLR_BIT2);
}

/// @brief Return true when bit 29 (`0x20000000`) is set in `entity + 0x00BC` (`0x06034AF8..0x06034B00`).
inline constexpr bool p109_2_has_bit29(uint32_t flags_bc) {
    return (flags_bc & P109_2_BIT29_MASK) != 0u;
}

/// @brief Return true when bit 2 (`0x04`) is set on `entity + 5` (`0x06054E64..0x06054E68`).
inline constexpr bool p109_2_has_flag_bit2(uint8_t flags5) {
    return (flags5 & P109_2_FLAG_BIT2) != 0u;
}

/// @brief Return true when bit 0 (`0x01`) is set on `entity + 5` (`0x06054EAC..0x06054EB0`).
inline constexpr bool p109_2_has_flag_bit0(uint8_t flags5) {
    return (flags5 & P109_2_FLAG_BIT0) != 0u;
}

/// @brief Compute `r5 = 0x00BF + (r0 & 1)` after `0x06009F44` (`0x06054E78..0x06054E80`).
inline constexpr uint32_t p109_2_r5_from_06009f44(uint32_t r0) {
    return P109_2_VAL_00BF + (r0 & 1u);
}

/// @brief Select `entity + 80` value (`2` if `next_timer > 0`, else `1`) (`0x06054E9C..0x06054EAA`).
inline constexpr uint16_t p109_2_next_mode80_from_timer(int16_t next_timer) {
    return next_timer > 0 ? 2u : 1u;
}

} // namespace thor::game
