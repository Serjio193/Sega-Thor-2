#pragma once
/**
 * @file p95_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P95 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06037384`, `0x0602F5DC`, `0x06020250`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P95_4_ADDR_06085584 = 0x06085584u;
inline constexpr uint32_t P95_4_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P95_4_ADDR_06096A30 = 0x06096A30u;

inline constexpr uint32_t P95_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P95_4_FUNC_060161CC = 0x060161CCu;
inline constexpr uint32_t P95_4_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P95_4_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P95_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P95_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P95_4_FUNC_0601F514 = 0x0601F514u;
inline constexpr uint32_t P95_4_FUNC_0602036C = 0x0602036Cu;
inline constexpr uint32_t P95_4_FUNC_060203C0 = 0x060203C0u;
inline constexpr uint32_t P95_4_FUNC_06036B00 = 0x06036B00u;

/// @brief Compute `b97 * 60 + 0x0258` as 16-bit timer (`0x06020280`).
inline constexpr uint16_t p95_4_timer_60x_plus_600(uint8_t b97) {
    return static_cast<uint16_t>(static_cast<int32_t>(b97) * 60 + 0x0258);
}

} // namespace thor::game
