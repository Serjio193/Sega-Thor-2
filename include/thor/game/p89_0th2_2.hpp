#pragma once
/**
 * @file p89_0th2_2.hpp
 * @brief Recovered constants for Batch P89 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069A0C`, `0x06065EF4`, `0x060366C2`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P89_2_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P89_2_ADDR_06086290 = 0x06086290u;
inline constexpr uint32_t P89_2_ADDR_060863F8 = 0x060863F8u;

inline constexpr uint32_t P89_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P89_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P89_2_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P89_2_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P89_2_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P89_2_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P89_2_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P89_2_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P89_2_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P89_2_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P89_2_FUNC_0601BA12 = 0x0601BA12u;
inline constexpr uint32_t P89_2_FUNC_0601BA3C = 0x0601BA3Cu;
inline constexpr uint32_t P89_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P89_2_FUNC_060699A4 = 0x060699A4u;

/// @brief Check whether spawned actor matches `0x06065F2A` filter (`kind==19 && w126==0 && b98==0`).
inline constexpr bool p89_2_matches_child(int16_t kind, int16_t w126, int8_t b98) {
    return kind == 19 && w126 == 0 && b98 == 0;
}

} // namespace thor::game
