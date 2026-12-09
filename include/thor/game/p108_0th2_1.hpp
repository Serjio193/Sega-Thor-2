#pragma once
/**
 * @file p108_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P108 Packet-1 (`0x060230E4`, `0x0606788C`, `0x0603886E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060230E4`, `0x0606788C`, and `0x0603886E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P108_1_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P108_1_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint8_t P108_1_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P108_1_FLAG_CLR_BIT0 = 0xFEu;
inline constexpr uint8_t P108_1_FLAG_BIT2 = 0x04u;
inline constexpr uint8_t P108_1_FLAG_OR_0X11 = 0x11u;
inline constexpr uint32_t P108_1_FRAME_TICK_MASK = 0x03u;

inline constexpr uint32_t P108_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P108_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P108_1_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P108_1_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P108_1_FUNC_06022D84 = 0x06022D84u;
inline constexpr uint32_t P108_1_FUNC_06038214 = 0x06038214u;
inline constexpr uint32_t P108_1_FUNC_060676F4 = 0x060676F4u;

/// @brief Return true when `entity + 5` bit 0 is set (`0x060230F0..0x060230F4`).
inline constexpr bool p108_1_should_tail_06022d84(uint8_t flags5) {
    return (flags5 & P108_1_FLAG_BIT0) != 0u;
}

/// @brief Clear bit 0 and set bit 2 on `entity + 7` (`0x060678C4..0x060678CE`).
inline constexpr uint8_t p108_1_flags7_clear0_set2(uint8_t flags7) {
    return static_cast<uint8_t>((flags7 & P108_1_FLAG_CLR_BIT0) | P108_1_FLAG_BIT2);
}

/// @brief Set bits 0 and 4 (`0x11`) on `entity + 7` (`0x0603889E..0x060388A4`).
inline constexpr uint8_t p108_1_flags7_set_0x11(uint8_t flags7) {
    return static_cast<uint8_t>(flags7 | P108_1_FLAG_OR_0X11);
}

/// @brief Clear bit 0 on `entity + 7` (`0x060388BC..0x060388C0`).
inline constexpr uint8_t p108_1_flags7_clear_bit0(uint8_t flags7) {
    return static_cast<uint8_t>(flags7 & P108_1_FLAG_CLR_BIT0);
}

/// @brief Extract bit 0 from `ext + 4` as the `r5` argument to `0x0600B1E6` (`0x06038888..0x06038896`).
inline constexpr uint32_t p108_1_ext4_arg(uint8_t ext4) {
    return static_cast<uint32_t>(ext4 & P108_1_FLAG_BIT0);
}

/// @brief Decrement signed 16-bit timer by 1 (`0x060388AE..0x060388B4`).
inline constexpr int16_t p108_1_dec_timer_i16(int16_t timer) {
    return static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
}

} // namespace thor::game
