#pragma once
/**
 * @file p98_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P98 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603DBBA`, `0x060397E2`, `0x0605E390`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P98_3_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P98_3_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P98_3_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P98_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P98_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P98_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P98_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P98_3_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P98_3_FUNC_0601A994 = 0x0601A994u;
inline constexpr uint32_t P98_3_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P98_3_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P98_3_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P98_3_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P98_3_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P98_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P98_3_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P98_3_FUNC_060380F0 = 0x060380F0u;
inline constexpr uint32_t P98_3_FUNC_060385F2 = 0x060385F2u;
inline constexpr uint32_t P98_3_FUNC_06038814 = 0x06038814u;
inline constexpr uint32_t P98_3_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P98_3_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P98_3_FUNC_0603DD08 = 0x0603DD08u;

/// @brief Clamp signed 32-bit velocity to `[-0x29000, +0x29000]` (`0x0605E3C4`).
inline constexpr int32_t p98_3_clamp_vel_29000(int32_t val) {
    constexpr int32_t kMin = -0x00029000;
    constexpr int32_t kMax = 0x00029000;
    if (val > kMax) return kMax;
    if (val < kMin) return kMin;
    return val;
}

} // namespace thor::game
