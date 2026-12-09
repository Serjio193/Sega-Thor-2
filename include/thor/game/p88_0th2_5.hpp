#pragma once
/**
 * @file p88_0th2_5.hpp
 * @brief Recovered constants for Batch P88 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06050A7C`, `0x06039098`, `0x060421CC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P88_5_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P88_5_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P88_5_ADDR_06085E34 = 0x06085E34u;

inline constexpr uint32_t P88_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P88_5_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P88_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P88_5_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P88_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P88_5_FUNC_06037C6E = 0x06037C6Eu;

/// @brief Compute expected `w82` state (`12` if `w128 != 0`, else `4`) (`0x06050AC6`).
inline constexpr int16_t p88_5_expected_w82(int16_t w128) {
    return (w128 != 0) ? 12 : 4;
}

} // namespace thor::game
