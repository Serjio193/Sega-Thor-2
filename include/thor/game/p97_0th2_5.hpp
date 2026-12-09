#pragma once
/**
 * @file p97_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P97 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060361CE`, `0x06043580`, `0x0603B6FA`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P97_5_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P97_5_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P97_5_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P97_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P97_5_ADDR_06088E28 = 0x06088E28u;

inline constexpr uint32_t P97_5_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P97_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P97_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P97_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P97_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P97_5_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P97_5_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P97_5_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P97_5_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P97_5_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P97_5_FUNC_0601B394 = 0x0601B394u;
inline constexpr uint32_t P97_5_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P97_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P97_5_FUNC_0603560C = 0x0603560Cu;
inline constexpr uint32_t P97_5_FUNC_060356FC = 0x060356FCu;
inline constexpr uint32_t P97_5_FUNC_06036066 = 0x06036066u;
inline constexpr uint32_t P97_5_FUNC_06036178 = 0x06036178u;
inline constexpr uint32_t P97_5_FUNC_06036294 = 0x06036294u;
inline constexpr uint32_t P97_5_FUNC_0603B434 = 0x0603B434u;
inline constexpr uint32_t P97_5_FUNC_0603B5B4 = 0x0603B5B4u;
inline constexpr uint32_t P97_5_FUNC_0603B5C8 = 0x0603B5C8u;
inline constexpr uint32_t P97_5_FUNC_0603B84E = 0x0603B84Eu;
inline constexpr uint32_t P97_5_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P97_5_FUNC_06041AA6 = 0x06041AA6u;

/// @brief Compute `60 - u8(val) * 6` (`0x060435AE`).
inline constexpr int32_t p97_5_timer_60(uint8_t val) {
    return 60 - ((static_cast<int32_t>(val) << 1) + (static_cast<int32_t>(val) << 2));
}

} // namespace thor::game
