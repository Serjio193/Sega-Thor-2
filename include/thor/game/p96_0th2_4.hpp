#pragma once
/**
 * @file p96_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P96 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060638D6`, `0x06041538`, `0x06034B32`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P96_4_ADDR_06085788 = 0x06085788u;
inline constexpr uint32_t P96_4_ADDR_06085A70 = 0x06085A70u;

inline constexpr uint32_t P96_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P96_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P96_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P96_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P96_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P96_4_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P96_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P96_4_FUNC_0601B544 = 0x0601B544u;
inline constexpr uint32_t P96_4_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P96_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P96_4_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P96_4_FUNC_0603481E = 0x0603481Eu;
inline constexpr uint32_t P96_4_FUNC_06041654 = 0x06041654u;
inline constexpr uint32_t P96_4_FUNC_06063772 = 0x06063772u;
inline constexpr uint32_t P96_4_FUNC_060637A8 = 0x060637A8u;
inline constexpr uint32_t P96_4_FUNC_0606472E = 0x0606472Eu;
inline constexpr uint32_t P96_4_FUNC_060648F2 = 0x060648F2u;

/// @brief Wrap angle `ang` by `-0x0168` if `ang > 0x00B4` (`0x06063956`).
inline constexpr int16_t p96_4_wrap_angle_180(int16_t ang) {
    return (ang > 0x00B4) ? static_cast<int16_t>(ang - 0x0168) : ang;
}

} // namespace thor::game
