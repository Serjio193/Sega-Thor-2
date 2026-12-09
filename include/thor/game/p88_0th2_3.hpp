#pragma once
/**
 * @file p88_0th2_3.hpp
 * @brief Recovered constants for Batch P88 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A9D8`, `0x0601E1BC`, `0x0602C3A4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P88_3_ADDR_06085910 = 0x06085910u;
inline constexpr uint32_t P88_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P88_3_ADDR_06096A48 = 0x06096A48u;
inline constexpr uint32_t P88_3_ADDR_06096A50 = 0x06096A50u;

inline constexpr uint32_t P88_3_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P88_3_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P88_3_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P88_3_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P88_3_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P88_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P88_3_FUNC_0601B1E8 = 0x0601B1E8u;
inline constexpr uint32_t P88_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P88_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P88_3_FUNC_0602A884 = 0x0602A884u;
inline constexpr uint32_t P88_3_FUNC_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P88_3_FUNC_0603A7C2 = 0x0603A7C2u;

/// @brief Clear bits 4, 2, 1, 0 (`& 0xFFFFFFE8`) and bit 3 (`& 0xFFFFFFF7`) (`0x0603AA00`).
inline constexpr uint32_t p88_3_clear_d4_bits(uint32_t flags) {
    return (flags & 0xFFFFFFE8u) & 0xFFFFFFF7u;
}

} // namespace thor::game
