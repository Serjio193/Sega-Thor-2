#pragma once
/**
 * @file p102_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P102 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06043FDE`, `0x0603CD30`, `0x0604F282`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Global flags/frame-parity word read at `0x06088B0A`.
inline constexpr uint32_t P102_2_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P102_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P102_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P102_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P102_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P102_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P102_2_FUNC_0601AA14 = 0x0601AA14u;
inline constexpr uint32_t P102_2_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P102_2_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P102_2_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P102_2_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P102_2_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P102_2_FUNC_0601C594 = 0x0601C594u;
inline constexpr uint32_t P102_2_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P102_2_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P102_2_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P102_2_FUNC_0603D058 = 0x0603D058u;

/// @brief Compute `-((val & 15) << 1) - 70` (`0x0604407A..0x06044088`).
inline constexpr int32_t p102_2_neg_scaled_offset(uint32_t val) {
    const int32_t masked = static_cast<int32_t>((val & 15u) << 1);
    return -masked - 70;
}

/// @brief Compute `val / 2` truncated toward zero (`cmp/gt r,0; addc 0,r; shar r`).
inline constexpr int32_t p102_2_div2_trunc(int16_t val) {
    return static_cast<int32_t>(val) / 2;
}

/// @brief Advance 16-bit signed angle by `+128` (`0x0080`) and wrap by `-360` if `> 180` (`0x0604F36C..0x0604F382`).
inline constexpr int16_t p102_2_wrap_angle_180(int16_t angle) {
    int16_t next = static_cast<int16_t>(angle + 128);
    if (next > 180) {
        next = static_cast<int16_t>(next - 360);
    }
    return next;
}

} // namespace thor::game
