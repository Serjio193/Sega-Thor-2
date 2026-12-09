#pragma once
/**
 * @file p102_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P102 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06062736`, `0x06048534`, `0x0604AEB2`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P102_1_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P102_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P102_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P102_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P102_1_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P102_1_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P102_1_FUNC_0601C53A = 0x0601C53Au;
inline constexpr uint32_t P102_1_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P102_1_FUNC_0601C594 = 0x0601C594u;
inline constexpr uint32_t P102_1_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P102_1_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P102_1_FUNC_0601CC22 = 0x0601CC22u;
inline constexpr uint32_t P102_1_FUNC_060627BE = 0x060627BEu;
inline constexpr uint32_t P102_1_FUNC_060628E4 = 0x060628E4u;

/// @brief Compute `(int32_t(val) * 7) >> 2` with arithmetic right shift (`0x06062778..0x06062786`).
inline constexpr int32_t p102_1_scale_7_div_4(int16_t val) {
    const int32_t v = static_cast<int32_t>(val);
    return (v * 7) >> 2;
}

/// @brief Compute `-((val & 15) << 1) - 70` (`0x0604856A..0x06048578`).
inline constexpr int32_t p102_1_neg_scaled_offset(uint32_t val) {
    const int32_t masked = static_cast<int32_t>((val & 15u) << 1);
    return -masked - 70;
}

} // namespace thor::game
