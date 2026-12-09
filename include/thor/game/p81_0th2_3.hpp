#pragma once
/**
 * @file p81_0th2_3.hpp
 * @brief Recovered constants for Batch P81 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06010350`, `0x0606A266`, `0x0606738C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P81_3_ADDR_060862E0 = 0x060862E0u;
inline constexpr uint32_t P81_3_ADDR_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P81_3_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P81_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P81_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P81_3_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P81_3_FUNC_06010AF8 = 0x06010AF8u;
inline constexpr uint32_t P81_3_FUNC_06012C00 = 0x06012C00u;
inline constexpr uint32_t P81_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P81_3_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P81_3_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P81_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P81_3_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P81_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P81_3_FUNC_060699A4 = 0x060699A4u;

/// @brief Select SFX parameter `(46,62,1)` for state 8, else `(47,63,0)` (`0x06010388`).
inline constexpr bool p81_3_is_state8(int16_t state82) {
    return state82 == 8;
}

} // namespace thor::game
