#pragma once
/**
 * @file p101_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P101 Packet-2 (`0x06011D80`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06011D80` (395 insns, including tail target `0x060120B8`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P101_2_ADDR_060886F3 = 0x060886F3u;
inline constexpr uint32_t P101_2_ADDR_060886F4 = 0x060886F4u;
inline constexpr uint32_t P101_2_ADDR_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P101_2_ADDR_06094F3E = 0x06094F3Eu;
inline constexpr uint32_t P101_2_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P101_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P101_2_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P101_2_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P101_2_FUNC_06010260 = 0x06010260u;
inline constexpr uint32_t P101_2_FUNC_06010A4E = 0x06010A4Eu;
inline constexpr uint32_t P101_2_FUNC_06010AF8 = 0x06010AF8u;
inline constexpr uint32_t P101_2_FUNC_06010B14 = 0x06010B14u;
inline constexpr uint32_t P101_2_FUNC_06012B24 = 0x06012B24u;
inline constexpr uint32_t P101_2_FUNC_06012C00 = 0x06012C00u;
inline constexpr uint32_t P101_2_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint32_t P101_2_FUNC_06012E20 = 0x06012E20u;
inline constexpr uint32_t P101_2_FUNC_06012ED6 = 0x06012ED6u;
inline constexpr uint32_t P101_2_FUNC_06012F3A = 0x06012F3Au;
inline constexpr uint32_t P101_2_FUNC_06013924 = 0x06013924u;

inline constexpr uint32_t P101_2_FLAG_01B0 = 0x01B0u;
inline constexpr uint32_t P101_2_FLAG_0180 = 0x0180u;
inline constexpr uint32_t P101_2_FLAG_20000000 = 0x20000000u;

inline constexpr uint32_t P101_2_STEP_00015555 = 0x00015555u;
inline constexpr uint32_t P101_2_STEP_00012740 = 0x00012740u;
inline constexpr uint32_t P101_2_STEP_5555 = 0x5555u;
inline constexpr uint32_t P101_2_STEP_49D0 = 0x49D0u;

/// @brief Check whether `0x06011DA2..0x06011DBC` passes the vertical/height threshold.
inline constexpr bool p101_2_check_threshold(
    uint32_t flags8, int16_t val24, int16_t val42, int16_t val12) {
    return (flags8 & 1u) == 0u &&
           (static_cast<int32_t>(val24) - static_cast<int32_t>(val42)) >= 64 &&
           val12 >= 64;
}

/// @brief Select animation ID (`0x00D2`/`0x00B1` or `0x00D3`/`0x00B2`) from `0xBC` and `0x0C`.
inline constexpr uint16_t p101_2_select_anim_id(
    uint32_t flags_bc, uint32_t field_0c, uint16_t normal_id, uint16_t alt_id) {
    return ((flags_bc & P101_2_FLAG_20000000) != 0u && field_0c == 0u)
               ? alt_id
               : normal_id;
}

} // namespace thor::game
