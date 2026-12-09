#pragma once
/**
 * @file p90_0th2_1.hpp
 * @brief Recovered constants for Batch P90 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602A44E`, `0x060388D2`, `0x06048EEC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P90_1_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P90_1_ADDR_060917CC = 0x060917CCu;
inline constexpr uint32_t P90_1_ADDR_06096A52 = 0x06096A52u;
inline constexpr uint32_t P90_1_ADDR_06096A54 = 0x06096A54u;
inline constexpr uint32_t P90_1_ADDR_06096A56 = 0x06096A56u;
inline constexpr uint32_t P90_1_ADDR_06096A58 = 0x06096A58u;

inline constexpr uint32_t P90_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P90_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P90_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P90_1_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P90_1_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P90_1_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P90_1_FUNC_06019D30 = 0x06019D30u;
inline constexpr uint32_t P90_1_FUNC_06019DA2 = 0x06019DA2u;
inline constexpr uint32_t P90_1_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P90_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P90_1_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P90_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P90_1_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P90_1_FUNC_06029800 = 0x06029800u;
inline constexpr uint32_t P90_1_FUNC_06029C3C = 0x06029C3Cu;
inline constexpr uint32_t P90_1_FUNC_06029D18 = 0x06029D18u;
inline constexpr uint32_t P90_1_FUNC_06029DE4 = 0x06029DE4u;
inline constexpr uint32_t P90_1_FUNC_0602A1E4 = 0x0602A1E4u;

/// @brief Compute signed midpoint `(a + b) / 2` with truncation toward zero on `(b - a)` (`0x06048F36`).
inline constexpr int32_t p90_1_midpoint(int16_t a, int16_t b) {
    int32_t diff = static_cast<int32_t>(b) - static_cast<int32_t>(a);
    if (diff < 0) diff += 1;
    return static_cast<int32_t>(a) + (diff >> 1);
}

} // namespace thor::game
