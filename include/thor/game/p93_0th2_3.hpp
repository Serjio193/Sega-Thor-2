#pragma once
/**
 * @file p93_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P93 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FD24`, `0x06012134`, `0x0603CB6C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P93_3_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P93_3_ADDR_06088AEE = 0x06088AEEu;
inline constexpr uint32_t P93_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P93_3_ADDR_06094F3E = 0x06094F3Eu;

inline constexpr uint32_t P93_3_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P93_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P93_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P93_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P93_3_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P93_3_FUNC_06012ED6 = 0x06012ED6u;
inline constexpr uint32_t P93_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P93_3_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P93_3_FUNC_06019492 = 0x06019492u;
inline constexpr uint32_t P93_3_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P93_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P93_3_FUNC_0603C274 = 0x0603C274u;
inline constexpr uint32_t P93_3_FUNC_0603ECCE = 0x0603ECCEu;
inline constexpr uint32_t P93_3_FUNC_0603F3EC = 0x0603F3ECu;

/// @brief Select anim/sound param `25` vs `44` from entity flag `0x20000000` and field `+12` (`0x060121D8`).
inline constexpr uint32_t p93_3_select_25_or_44(uint32_t flags_bc, uint32_t field_12) {
    return (((flags_bc & 0x20000000u) != 0u) && (field_12 == 0u)) ? 25u : 44u;
}

} // namespace thor::game
