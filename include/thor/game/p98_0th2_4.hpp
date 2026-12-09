#pragma once
/**
 * @file p98_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P98 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06055228`, `0x0603D92C`, `0x0602A8E4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P98_4_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P98_4_ADDR_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P98_4_ADDR_06088D14 = 0x06088D14u;

inline constexpr uint32_t P98_4_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P98_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P98_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P98_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P98_4_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P98_4_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P98_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P98_4_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P98_4_FUNC_06018DB4 = 0x06018DB4u;
inline constexpr uint32_t P98_4_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P98_4_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P98_4_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P98_4_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P98_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P98_4_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P98_4_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P98_4_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P98_4_FUNC_0603DA90 = 0x0603DA90u;
inline constexpr uint32_t P98_4_FUNC_0606BEE8 = 0x0606BEE8u;
inline constexpr uint32_t P98_4_FUNC_0606DF28 = 0x0606DF28u;

/// @brief Wrap angle into `[-0x00B4, +0x00B4]` (`0x06055258`).
inline constexpr int32_t p98_4_wrap_angle_180(int32_t angle) {
    if (angle > 0x00B4) return angle - 0x0168;
    if (angle <= -0x00B4) return angle + 0x0168;
    return angle;
}

} // namespace thor::game
