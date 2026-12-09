#pragma once
/**
 * @file p86_0th2_4.hpp
 * @brief Recovered constants for Batch P86 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601DBEC`, `0x06032818`, `0x0602EDEC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P86_4_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P86_4_ADDR_06096A46 = 0x06096A46u;

inline constexpr uint32_t P86_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P86_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P86_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P86_4_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P86_4_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P86_4_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P86_4_FUNC_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P86_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P86_4_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P86_4_FUNC_0601BF98 = 0x0601BF98u;

/// @brief Map state code `{1,2,3,5}` to anim index `{13, 0, 11}` (`0x06032862`).
inline constexpr uint32_t p86_4_map_anim(uint32_t st) {
    if (st == 1u || st == 5u) return 13u;
    if (st == 3u) return 11u;
    return 0u;
}

} // namespace thor::game
