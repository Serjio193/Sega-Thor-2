#pragma once
/**
 * @file p110_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P110 Packet-3 (`0x060357C4`, `0x06037182`, `0x060363A8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060357C4`, `0x06037182`, and `0x060363A8`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P110_3_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P110_3_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint8_t P110_3_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P110_3_FLAG_BIT2 = 0x04u;
inline constexpr uint16_t P110_3_STATE_BIT2_MASK = 0x0004u;

inline constexpr uint32_t P110_3_DATA_060857BC = 0x060857BCu;

inline constexpr uint32_t P110_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P110_3_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P110_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P110_3_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P110_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P110_3_FUNC_06035238 = 0x06035238u;
inline constexpr uint32_t P110_3_FUNC_060352C4 = 0x060352C4u;
inline constexpr uint32_t P110_3_FUNC_060353E2 = 0x060353E2u;
inline constexpr uint32_t P110_3_FUNC_0603559A = 0x0603559Au;
inline constexpr uint32_t P110_3_FUNC_06035634 = 0x06035634u;
inline constexpr uint32_t P110_3_FUNC_06035666 = 0x06035666u;
inline constexpr uint32_t P110_3_FUNC_060356B8 = 0x060356B8u;
inline constexpr uint32_t P110_3_FUNC_0603573A = 0x0603573Au;
inline constexpr uint32_t P110_3_FUNC_06036066 = 0x06036066u;
inline constexpr uint32_t P110_3_FUNC_06036178 = 0x06036178u;
inline constexpr uint32_t P110_3_FUNC_06036294 = 0x06036294u;
inline constexpr uint32_t P110_3_FUNC_0603634A = 0x0603634Au;
inline constexpr uint32_t P110_3_FUNC_0603637C = 0x0603637Cu;
inline constexpr uint32_t P110_3_FUNC_06036B00 = 0x06036B00u;
inline constexpr uint32_t P110_3_FUNC_06037008 = 0x06037008u;
inline constexpr uint32_t P110_3_FUNC_06037120 = 0x06037120u;
inline constexpr uint32_t P110_3_FUNC_06037154 = 0x06037154u;

/// @brief Compute `72 - (uint8(val) << 3)` as signed 16-bit (`0x0603584C..0x06035854`).
inline constexpr int16_t p110_3_timer_from_u8_shift3(uint8_t val) {
    return static_cast<int16_t>(72 - (static_cast<int32_t>(val) << 3));
}

/// @brief Compute `120 - (uint8(val) << 4)` as signed 16-bit (`0x06037224..0x0603722C`).
inline constexpr int16_t p110_3_timer_from_u8_shift4(uint8_t val) {
    return static_cast<int16_t>(120 - (static_cast<int32_t>(val) << 4));
}

/// @brief Compute `32 - (uint8(val) << 2)` as signed 16-bit (`0x06036458..0x0603645E`).
inline constexpr int16_t p110_3_timer_from_u8_shift2(uint8_t val) {
    return static_cast<int16_t>(32 - (static_cast<int32_t>(val) << 2));
}

/// @brief Return true when `v` is in `[-2, 1]` (`0x060358B8..0x060358C2`).
inline constexpr bool p110_3_in_range_neg2_to_1(int32_t v) {
    return v >= -2 && v <= 1;
}

/// @brief Return true when `v` is in `[-2, 2]` (`0x0603728C..0x06037296`, `0x060364BE..0x060364C8`).
inline constexpr bool p110_3_in_range_neg2_to_2(int32_t v) {
    return v >= -2 && v <= 2;
}

/// @brief Return true when `(state82 >> 2)` is in `{0, 1, 2, 6, 7, 8}` (`0x060358EE..0x0603590C`).
inline constexpr bool p110_3_should_integrate_060357c4(int16_t state82) {
    const int32_t s = static_cast<int32_t>(state82) >> 2;
    return s == 0 || s == 1 || s == 2 || s == 6 || s == 7 || s == 8;
}

/// @brief Return true when `state82 != 0` (`0x060372C6..0x060372CC`).
inline constexpr bool p110_3_should_integrate_06037182(int16_t state82) {
    return state82 != 0;
}

/// @brief Return true when `(state82 >> 2)` is in `{0, 2, 3, 4, 6, 7}` (`0x060364F4..0x06036512`).
inline constexpr bool p110_3_should_integrate_060363a8(int16_t state82) {
    const int32_t s = static_cast<int32_t>(state82) >> 2;
    return s == 0 || s == 2 || s == 3 || s == 4 || s == 6 || s == 7;
}

} // namespace thor::game
