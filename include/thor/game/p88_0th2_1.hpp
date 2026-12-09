#pragma once
/**
 * @file p88_0th2_1.hpp
 * @brief Recovered constants for Batch P88 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060690C4`, `0x06059AE2`, `0x060427D0`.
 */

#include <algorithm>
#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P88_1_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P88_1_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P88_1_ADDR_060863D4 = 0x060863D4u;

inline constexpr uint32_t P88_1_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P88_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P88_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P88_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P88_1_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P88_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P88_1_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P88_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P88_1_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P88_1_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P88_1_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P88_1_FUNC_0605954A = 0x0605954Au;
inline constexpr uint32_t P88_1_FUNC_06059928 = 0x06059928u;
inline constexpr uint32_t P88_1_FUNC_060599E4 = 0x060599E4u;

/// @brief Decrement signed 16-bit value by 12 and clamp to at least 1 (`0x060690EC`).
inline constexpr int16_t p88_1_dec12_clamp1(int16_t v) {
    const int32_t next = static_cast<int32_t>(v) - 12;
    return static_cast<int16_t>(std::max<int32_t>(next, 1));
}

} // namespace thor::game
