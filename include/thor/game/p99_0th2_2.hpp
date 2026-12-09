#pragma once
/**
 * @file p99_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P99 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603BB8C`, `0x0606CBFC`, `0x06047504`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P99_2_ADDR_06085938 = 0x06085938u;

inline constexpr uint32_t P99_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P99_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P99_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P99_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P99_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P99_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P99_2_FUNC_06018158 = 0x06018158u;
inline constexpr uint32_t P99_2_FUNC_06018176 = 0x06018176u;
inline constexpr uint32_t P99_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P99_2_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P99_2_FUNC_06018DB4 = 0x06018DB4u;
inline constexpr uint32_t P99_2_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P99_2_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P99_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P99_2_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P99_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P99_2_FUNC_0603B84E = 0x0603B84Eu;
inline constexpr uint32_t P99_2_FUNC_06047C20 = 0x06047C20u;
inline constexpr uint32_t P99_2_FUNC_06047CD8 = 0x06047CD8u;
inline constexpr uint32_t P99_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P99_2_FUNC_0606CB18 = 0x0606CB18u;
inline constexpr uint32_t P99_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P99_2_FUNC_06077988 = 0x06077988u;

/// @brief Wrap positive angle overflow over `0x00B4` by `-0x0168` (`0x0603BBD4`).
inline constexpr int16_t p99_2_wrap_pos_180(int16_t angle) {
    return (angle > 0x00B4) ? static_cast<int16_t>(angle - 0x0168) : angle;
}

} // namespace thor::game
