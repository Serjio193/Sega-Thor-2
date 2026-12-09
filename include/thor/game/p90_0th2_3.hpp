#pragma once
/**
 * @file p90_0th2_3.hpp
 * @brief Recovered constants for Batch P90 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06058804`, `0x06069E3C`, `0x060665E0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P90_3_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P90_3_ADDR_060862AC = 0x060862ACu;
inline constexpr uint32_t P90_3_ADDR_06086408 = 0x06086408u;

inline constexpr uint32_t P90_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P90_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P90_3_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P90_3_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P90_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P90_3_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P90_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P90_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P90_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P90_3_FUNC_060655F0 = 0x060655F0u;
inline constexpr uint32_t P90_3_FUNC_060699A4 = 0x060699A4u;

/// @brief Select SFX ID `63` if `(b102 & 2) != 0`, else `54` (`0x06069E58`).
inline constexpr uint32_t p90_3_sfx_63_or_54(uint8_t b102) {
    return ((b102 & 2u) != 0u) ? 63u : 54u;
}

} // namespace thor::game
