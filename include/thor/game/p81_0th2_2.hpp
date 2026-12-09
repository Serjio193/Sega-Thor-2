#pragma once
/**
 * @file p81_0th2_2.hpp
 * @brief Recovered constants for Batch P81 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B3C0`, `0x06066984`, `0x060372F0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P81_2_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P81_2_ADDR_06086470 = 0x06086470u;
inline constexpr uint32_t P81_2_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P81_2_ADDR_06088AFC = 0x06088AFCu;

inline constexpr uint32_t P81_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P81_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P81_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P81_2_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P81_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P81_2_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P81_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P81_2_FUNC_06036B00 = 0x06036B00u;
inline constexpr uint32_t P81_2_FUNC_06065610 = 0x06065610u;
inline constexpr uint32_t P81_2_FUNC_0606599E = 0x0606599Eu;
inline constexpr uint32_t P81_2_FUNC_0606B124 = 0x0606B124u;

/// @brief Map mode `{2, 4, 6}` -> `29`, `3` -> `36`, else `-1` in `0x060372F0`.
inline constexpr int32_t p81_2_mode_param_372f0(uint32_t mode) {
    if (mode == 2u || mode == 4u || mode == 6u) return 29;
    if (mode == 3u) return 36;
    return -1;
}

} // namespace thor::game
