#pragma once
/**
 * @file p95_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P95 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C6D6`, `0x0603A388`, `0x0602F8A0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P95_5_ADDR_06085614 = 0x06085614u;
inline constexpr uint32_t P95_5_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P95_5_ADDR_060859A0 = 0x060859A0u;

inline constexpr uint32_t P95_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P95_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P95_5_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P95_5_FUNC_0603A356 = 0x0603A356u;

/// @brief Compute `0x1000 - ((bD4_4 & 1) ? 0x0200 : 0) + (b97 << 8)` (`0x0603A3E6`).
inline constexpr int32_t p95_5_compute_scale_r13(uint8_t b97, uint8_t bD4_4) {
    const int32_t bias = ((bD4_4 & 1u) != 0u) ? 0x0200 : 0;
    return 0x1000 - bias + (static_cast<int32_t>(b97) << 8);
}

} // namespace thor::game
