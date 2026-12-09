#pragma once
/**
 * @file p91_0th2_4.hpp
 * @brief Recovered constants for Batch P91 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060583FA`, `0x060438FA`, `0x0601E02C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P91_4_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P91_4_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P91_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P91_4_ADDR_060917B6 = 0x060917B6u;

inline constexpr uint32_t P91_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P91_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P91_4_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P91_4_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P91_4_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P91_4_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P91_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P91_4_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P91_4_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P91_4_FUNC_06041B6A = 0x06041B6Au;
inline constexpr uint32_t P91_4_FUNC_06041C00 = 0x06041C00u;
inline constexpr uint32_t P91_4_FUNC_06041EDC = 0x06041EDCu;
inline constexpr uint32_t P91_4_FUNC_06041F38 = 0x06041F38u;
inline constexpr uint32_t P91_4_FUNC_060426BC = 0x060426BCu;
inline constexpr uint32_t P91_4_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P91_4_FUNC_060437CE = 0x060437CEu;

/// @brief Compute `1` if `w80 > 1`, else `0` for `0x06058456`.
inline constexpr uint32_t p91_4_gt1_flag(int16_t w80) {
    return (w80 > 1) ? 1u : 0u;
}

} // namespace thor::game
