#pragma once
/**
 * @file p89_0th2_3.hpp
 * @brief Recovered constants for Batch P89 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069C24`, `0x0603CC6C`, `0x060400D4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P89_3_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P89_3_ADDR_06086400 = 0x06086400u;

inline constexpr uint32_t P89_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P89_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P89_3_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P89_3_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P89_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P89_3_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P89_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P89_3_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P89_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P89_3_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P89_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P89_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P89_3_FUNC_060699A4 = 0x060699A4u;

/// @brief Flip angle by 180 degrees (`-180` if `w6 > 0`, else `+180`) (`0x0603CC9E`).
inline constexpr int16_t p89_3_flip_angle_180(int16_t w6) {
    return static_cast<int16_t>(w6 + ((w6 > 0) ? -180 : 180));
}

} // namespace thor::game
