#pragma once
/**
 * @file p83_0th2_5.hpp
 * @brief Recovered constants for Batch P83 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604D080`, `0x06036548`, `0x060695E0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P83_5_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P83_5_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P83_5_ADDR_060863E8 = 0x060863E8u;

inline constexpr uint32_t P83_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P83_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P83_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P83_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P83_5_FUNC_06018208 = 0x06018208u;
inline constexpr uint32_t P83_5_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P83_5_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P83_5_FUNC_0601BA12 = 0x0601BA12u;
inline constexpr uint32_t P83_5_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P83_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P83_5_FUNC_06036066 = 0x06036066u;
inline constexpr uint32_t P83_5_FUNC_0604D47A = 0x0604D47Au;

/// @brief Map state code `{2,3,4,5,6}` to animation index (`0x0603657C`).
inline constexpr uint32_t p83_5_map_anim(uint32_t st) {
    if (st == 5u) return 17u;
    if (st == 2u || st == 4u || st == 6u) return 18u;
    if (st == 3u) return 36u;
    return 0u;
}

} // namespace thor::game
