#pragma once
/**
 * @file p92_0th2_4.hpp
 * @brief Recovered constants for Batch P92 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069688`, `0x060471F4`, `0x06049C60`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P92_4_ADDR_060863F0 = 0x060863F0u;
inline constexpr uint32_t P92_4_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P92_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P92_4_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P92_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P92_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P92_4_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P92_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P92_4_FUNC_060488AC = 0x060488ACu;
inline constexpr uint32_t P92_4_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P92_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P92_4_FUNC_06077988 = 0x06077988u;

/// @brief Wrap signed angle `ang > 180` into `[-180, 180]` (`0x06049CD6`).
inline constexpr int32_t p92_4_wrap_angle_180(int16_t ang) {
    return (ang > 0x00B4) ? (static_cast<int32_t>(ang) - 0x0168) : static_cast<int32_t>(ang);
}

} // namespace thor::game
