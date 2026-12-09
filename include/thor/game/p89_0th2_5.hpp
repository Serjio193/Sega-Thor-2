#pragma once
/**
 * @file p89_0th2_5.hpp
 * @brief Recovered constants for Batch P89 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C512`, `0x0602AA4A`, `0x060662E4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P89_5_ADDR_060862A4 = 0x060862A4u;

inline constexpr uint32_t P89_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P89_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P89_5_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P89_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P89_5_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P89_5_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P89_5_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P89_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P89_5_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P89_5_FUNC_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P89_5_FUNC_0606638A = 0x0606638Au;

/// @brief Mask RNG result to 2-bit quadrant (`0x0602C592` / `0x0602AACE`).
inline constexpr uint8_t p89_5_rand_mod4(uint32_t rng) {
    return static_cast<uint8_t>(rng & 3u);
}

} // namespace thor::game
