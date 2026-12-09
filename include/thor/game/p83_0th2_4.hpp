#pragma once
/**
 * @file p83_0th2_4.hpp
 * @brief Recovered constants for Batch P83 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06047154`, `0x0606D088`, `0x060688A4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P83_4_ADDR_060863A8 = 0x060863A8u;

inline constexpr uint32_t P83_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P83_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P83_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P83_4_FUNC_06018158 = 0x06018158u;
inline constexpr uint32_t P83_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P83_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P83_4_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P83_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P83_4_FUNC_06047C20 = 0x06047C20u;
inline constexpr uint32_t P83_4_FUNC_060687E6 = 0x060687E6u;
inline constexpr uint32_t P83_4_FUNC_0606885A = 0x0606885Au;

/// @brief Signed divide by 2 rounding toward zero (`cmp/gt r2,r3; addc r3,r2; shar r2`, `0x060471A0`).
inline constexpr int32_t p83_4_div2_trunc(int32_t v) {
    return v / 2;
}

} // namespace thor::game
