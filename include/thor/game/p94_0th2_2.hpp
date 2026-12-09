#pragma once
/**
 * @file p94_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P94 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039A7C`, `0x0602F6D8`, `0x060365CA`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P94_2_ADDR_060855BC = 0x060855BCu;
inline constexpr uint32_t P94_2_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P94_2_ADDR_0608585C = 0x0608585Cu;

inline constexpr uint32_t P94_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P94_2_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P94_2_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P94_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P94_2_FUNC_06036066 = 0x06036066u;
inline constexpr uint32_t P94_2_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P94_2_FUNC_06038290 = 0x06038290u;

/// @brief Compute `14 - (b97 << 1)` as 16-bit timer value (`0x060366A8`).
inline constexpr uint16_t p94_2_timer_14_sub_2x(uint8_t b97) {
    return static_cast<uint16_t>(14 - (static_cast<int32_t>(b97) << 1));
}

} // namespace thor::game
