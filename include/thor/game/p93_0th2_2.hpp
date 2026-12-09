#pragma once
/**
 * @file p93_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P93 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039B84`, `0x060536FE`, `0x06034100`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P93_2_ADDR_06085788 = 0x06085788u;
inline constexpr uint32_t P93_2_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P93_2_ADDR_06085EE0 = 0x06085EE0u;

inline constexpr uint32_t P93_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P93_2_FUNC_0600E1E4 = 0x0600E1E4u;
inline constexpr uint32_t P93_2_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P93_2_FUNC_0601BF08 = 0x0601BF08u;
inline constexpr uint32_t P93_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P93_2_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P93_2_FUNC_06038290 = 0x06038290u;
inline constexpr uint32_t P93_2_FUNC_06052BD2 = 0x06052BD2u;
inline constexpr uint32_t P93_2_FUNC_06052C88 = 0x06052C88u;
inline constexpr uint32_t P93_2_FUNC_0605320A = 0x0605320Au;
inline constexpr uint32_t P93_2_FUNC_06053284 = 0x06053284u;
inline constexpr uint32_t P93_2_FUNC_060532FC = 0x060532FCu;
inline constexpr uint32_t P93_2_FUNC_06053350 = 0x06053350u;
inline constexpr uint32_t P93_2_FUNC_0605366A = 0x0605366Au;
inline constexpr uint32_t P93_2_FUNC_06053AB8 = 0x06053AB8u;

/// @brief Compute `val / 2` toward zero matching SH-2 `cmp/gt r,0; addc 0,r; shar r` (`0x0605373E`).
inline constexpr int32_t p93_2_half_trunc_zero(int32_t val) {
    return (val < 0) ? ((val + 1) >> 1) : (val >> 1);
}

} // namespace thor::game
