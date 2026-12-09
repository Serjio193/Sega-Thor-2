#pragma once
/**
 * @file p102_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P102 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048CD0`, `0x06062FFC`, `0x060639FE`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P102_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P102_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P102_3_FUNC_060138C0 = 0x060138C0u;
inline constexpr uint32_t P102_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P102_3_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P102_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P102_3_FUNC_0601AA14 = 0x0601AA14u;
inline constexpr uint32_t P102_3_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P102_3_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P102_3_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P102_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P102_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P102_3_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P102_3_FUNC_0601C5D0 = 0x0601C5D0u;
inline constexpr uint32_t P102_3_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P102_3_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P102_3_FUNC_06048DE6 = 0x06048DE6u;
inline constexpr uint32_t P102_3_FUNC_06048E44 = 0x06048E44u;
inline constexpr uint32_t P102_3_FUNC_06062F12 = 0x06062F12u;
inline constexpr uint32_t P102_3_FUNC_06062F4C = 0x06062F4Cu;
inline constexpr uint32_t P102_3_FUNC_06063772 = 0x06063772u;
inline constexpr uint32_t P102_3_FUNC_060637A8 = 0x060637A8u;
inline constexpr uint32_t P102_3_FUNC_0606472E = 0x0606472Eu;
inline constexpr uint32_t P102_3_FUNC_060648F2 = 0x060648F2u;
inline constexpr uint32_t P102_3_ADDR_06086130 = 0x06086130u;

/// @brief Compute initial cooldown `40 - (int32_t(val) << 2)` (`0x06063A24..0x06063A2C`).
inline constexpr int16_t p102_3_init_cooldown(uint8_t val) {
    return static_cast<int16_t>(40 - (static_cast<int32_t>(val) << 2));
}

/// @brief Compute `0x00027000 + (uint32_t(val) << 12)` (`0x06063AC8..0x06063AD8`).
inline constexpr uint32_t p102_3_speed_param(uint8_t val) {
    return 0x00027000u + (static_cast<uint32_t>(val) << 12);
}

/// @brief Compute `(int32_t(val) * 3) / 4` truncated toward zero (`0x06063AFC..0x06063B0C`).
inline constexpr int32_t p102_3_scale_3_div_4_trunc(int16_t val) {
    const int32_t prod = static_cast<int32_t>(val) * 3;
    return (prod < 0 ? prod + 3 : prod) >> 2;
}

} // namespace thor::game
