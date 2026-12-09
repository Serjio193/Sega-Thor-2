#pragma once
/**
 * @file p84_0th2_3.hpp
 * @brief Recovered constants for Batch P84 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FE7C`, `0x0606A1E2`, `0x0603321C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P84_3_ADDR_06085754 = 0x06085754u;
inline constexpr uint32_t P84_3_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P84_3_ADDR_06086410 = 0x06086410u;

inline constexpr uint32_t P84_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P84_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P84_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P84_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P84_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P84_3_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P84_3_FUNC_0606A0EA = 0x0606A0EAu;

/// @brief Compute `r5 - ((r5 - 256) / 2)` (`0x06033252`).
inline constexpr int16_t p84_3_step_offset(int16_t r5) {
    const int32_t r3 = static_cast<int32_t>(r5) - 256;
    return static_cast<int16_t>(r5 - (r3 / 2));
}

} // namespace thor::game
