#pragma once
/**
 * @file p98_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P98 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060220D0`, `0x06039934`, `0x06037A74`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P98_1_ADDR_0608585C = 0x0608585Cu;

inline constexpr uint32_t P98_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P98_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P98_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P98_1_FUNC_060181B2 = 0x060181B2u;
inline constexpr uint32_t P98_1_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P98_1_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P98_1_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P98_1_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P98_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P98_1_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P98_1_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P98_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P98_1_FUNC_06021934 = 0x06021934u;
inline constexpr uint32_t P98_1_FUNC_06022204 = 0x06022204u;
inline constexpr uint32_t P98_1_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P98_1_FUNC_060380F0 = 0x060380F0u;
inline constexpr uint32_t P98_1_FUNC_060385F2 = 0x060385F2u;
inline constexpr uint32_t P98_1_FUNC_06038814 = 0x06038814u;

/// @brief Compute `r4 - ((r4 - 256) / 2)` with SH-2 `cmp/gt + addc + shar` rounding (`0x06037AE8`).
inline constexpr int32_t p98_1_half_delta_256(int32_t val) {
    int32_t d = val - 256;
    if (d < 0) d += 1;
    return val - (d >> 1);
}

} // namespace thor::game
