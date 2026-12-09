#pragma once
/**
 * @file p94_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P94 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601DCC4`, `0x06039310`, `0x06049D44`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P94_5_ADDR_06085D88 = 0x06085D88u;

inline constexpr uint32_t P94_5_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P94_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P94_5_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P94_5_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P94_5_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P94_5_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P94_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P94_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P94_5_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P94_5_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P94_5_FUNC_060386AE = 0x060386AEu;

/// @brief Compute `0x0080` timer from `b97` and `(bD4_4 & 1)` (`0x06039378`).
inline constexpr int16_t p94_5_compute_timer_80(uint8_t b97, uint8_t bD4_4) {
    int32_t r1 = static_cast<int32_t>(b97);
    int32_t r3 = 0;
    if ((bD4_4 & 1u) != 0u) {
        r1 = -r1;
        r3 = 1;
    }
    return static_cast<int16_t>((r1 - r3) + 28);
}

} // namespace thor::game
