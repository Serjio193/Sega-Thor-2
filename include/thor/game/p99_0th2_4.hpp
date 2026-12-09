#pragma once
/**
 * @file p99_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P99 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060645A0`, `0x06038CD8`, `0x06034D48`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P99_4_ADDR_06085788 = 0x06085788u;
inline constexpr uint32_t P99_4_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P99_4_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P99_4_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P99_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P99_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P99_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P99_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P99_4_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P99_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P99_4_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P99_4_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P99_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P99_4_FUNC_0601B274 = 0x0601B274u;
inline constexpr uint32_t P99_4_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P99_4_FUNC_0601B4C8 = 0x0601B4C8u;
inline constexpr uint32_t P99_4_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P99_4_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P99_4_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P99_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P99_4_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P99_4_FUNC_06061352 = 0x06061352u;
inline constexpr uint32_t P99_4_FUNC_0606455E = 0x0606455Eu;
inline constexpr uint32_t P99_4_FUNC_0606472E = 0x0606472Eu;
inline constexpr uint32_t P99_4_FUNC_060647BE = 0x060647BEu;
inline constexpr uint32_t P99_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P99_4_FUNC_0606BEE8 = 0x0606BEE8u;

/// @brief Wrap signed index into `[0, 39]` (`0x060646DE`).
inline constexpr int16_t p99_4_wrap_40(int16_t idx) {
    if (idx >= 40) return static_cast<int16_t>(idx - 40);
    if (idx < 0) return static_cast<int16_t>(idx + 40);
    return idx;
}

} // namespace thor::game
