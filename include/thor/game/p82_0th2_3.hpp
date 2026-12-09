#pragma once
/**
 * @file p82_0th2_3.hpp
 * @brief Recovered constants for Batch P82 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060686E6`, `0x06051D3E`, `0x06034C62`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P82_3_ADDR_06085788 = 0x06085788u;
inline constexpr uint32_t P82_3_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P82_3_ADDR_060863A8 = 0x060863A8u;

inline constexpr uint32_t P82_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P82_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P82_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P82_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P82_3_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P82_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P82_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P82_3_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P82_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P82_3_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P82_3_FUNC_06051ABC = 0x06051ABCu;
inline constexpr uint32_t P82_3_FUNC_060687E6 = 0x060687E6u;
inline constexpr uint32_t P82_3_FUNC_0606885A = 0x0606885Au;

/// @brief Map state code `{2,3,4}` and `0x20000000` flag to action index (`0x06034CA0`).
inline constexpr uint32_t p82_3_map_action(uint32_t st, uint32_t flags_bc) {
    if (st == 2u || st == 4u) {
        return ((flags_bc & 0x20000000u) != 0u) ? 7u : 8u;
    }
    if (st == 3u) {
        return 12u;
    }
    return 0u;
}

} // namespace thor::game
