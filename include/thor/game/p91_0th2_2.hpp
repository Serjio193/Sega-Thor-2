#pragma once
/**
 * @file p91_0th2_2.hpp
 * @brief Recovered constants for Batch P91 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603971A`, `0x06038FE4`, `0x0603688E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P91_2_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P91_2_ADDR_0608585C = 0x0608585Cu;

inline constexpr uint32_t P91_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P91_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P91_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P91_2_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P91_2_FUNC_06019492 = 0x06019492u;
inline constexpr uint32_t P91_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P91_2_FUNC_06036066 = 0x06036066u;
inline constexpr uint32_t P91_2_FUNC_06037C6E = 0x06037C6Eu;

/// @brief Compute `34 - b97 - (bit0 ? 1 : 0)` timer (`0x06039786`).
inline constexpr int16_t p91_2_timer_34_sub(uint8_t b97, uint8_t d4_flags) {
    return static_cast<int16_t>(34 - static_cast<int32_t>(b97) - ((d4_flags & 1u) != 0u ? 1 : 0));
}

} // namespace thor::game
