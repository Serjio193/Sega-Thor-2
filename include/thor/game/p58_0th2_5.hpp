#pragma once
/**
 * @file p58_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P58 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0605D238`, `0x06025AA4`, `0x0602A336`, `0x06052888`, `0x060222A2`,
 * `0x0602504A`, `0x0603E446` (excluded), `0x060497A8`, `0x0606D510`, `0x002E985C`,
 * `0x06012538`, `0x06018C30` (excluded).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P58_5_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit scale/flags (`+2`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE05     = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE06     = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE07     = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P58_5_OFF_OBJ_FLAGS08    = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit / 32-bit field (`+12`).
inline constexpr uint32_t P58_5_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P58_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P58_5_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit field (`+36`).
inline constexpr uint32_t P58_5_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P58_5_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit Z mirror (`+42`).
inline constexpr uint32_t P58_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P58_5_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P58_5_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P58_5_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P58_5_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P58_5_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing (`+92`).
inline constexpr uint32_t P58_5_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit param (`+93`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state (`+126`).
inline constexpr uint32_t P58_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P58_5_OFF_OBJ_FLAGSBC    = 0xBCu;       ///< 32-bit flags (`+188`).
inline constexpr uint32_t P58_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P58_5_FUNC_0600B204      = 0x0600B204u; ///< State/anim helper (`0x06012538`).
inline constexpr uint32_t P58_5_FUNC_0600DEDC      = 0x0600DEDC;  ///< Init helper (`0x06052888`).
inline constexpr uint32_t P58_5_FUNC_06010094      = 0x06010094u; ///< Check helper (`0x06012538`).
inline constexpr uint32_t P58_5_FUNC_06010BC2      = 0x06010BC2u; ///< Update helper (`0x06012538`).
inline constexpr uint32_t P58_5_FUNC_06012E48      = 0x06012E48u; ///< Tail helper (`0x06012538`).
inline constexpr uint32_t P58_5_FUNC_06012E92      = 0x06012E92u; ///< Sub-tick (`0x06012538`).
inline constexpr uint32_t P58_5_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P58_5_FUNC_06019344      = 0x06019344u; ///< Object allocator.
inline constexpr uint32_t P58_5_FUNC_06019386      = 0x06019386u; ///< Link/attach helper (`0x060497A8`).
inline constexpr uint32_t P58_5_FUNC_0601980E      = 0x0601980Eu; ///< Velocity/gravity helper (`0x0602504A`).
inline constexpr uint32_t P58_5_FUNC_06019D30      = 0x06019D30u; ///< Chase/move helper (`0x06025AA4`).
inline constexpr uint32_t P58_5_FUNC_0601B23A      = 0x0601B23Au; ///< Direction helper (`0x0602A336`).
inline constexpr uint32_t P58_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P58_5_FUNC_06022384      = 0x06022384u; ///< Collision/bounds check (`0x060222A2`).
inline constexpr uint32_t P58_5_FUNC_06024604      = 0x06024604u; ///< Sub-check (`0x0602504A`).
inline constexpr uint32_t P58_5_FUNC_0602483A      = 0x0602483Au; ///< Sub-check (`0x0602504A`).
inline constexpr uint32_t P58_5_FUNC_060248FC      = 0x060248FCu; ///< Sub-check (`0x0602504A`).
inline constexpr uint32_t P58_5_FUNC_06024D22      = 0x06024D22u; ///< Sub-check (`0x0602504A`).
inline constexpr uint32_t P58_5_FUNC_06025BB8      = 0x06025BB8u; ///< Sub-tick (`0x06025AA4`).
inline constexpr uint32_t P58_5_FUNC_0602A2D4      = 0x0602A2D4u; ///< Attack check (`0x0602A336`).
inline constexpr uint32_t P58_5_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail helper (`0x0605D238`).
inline constexpr uint32_t P58_5_FUNC_0605D6C8      = 0x0605D6C8u; ///< Tail helper (`0x0605D238`).
inline constexpr uint32_t P58_5_FUNC_0605D9A6      = 0x0605D9A6u; ///< Sub-tick (`0x0605D238`).
inline constexpr uint32_t P58_5_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check.
inline constexpr uint32_t P58_5_FUNC_0606DA44      = 0x0606DA44u; ///< Sub-tick (`0x0606D510`).
inline constexpr uint32_t P58_5_FUNC_0606DF28      = 0x0606DF28u; ///< Substruct init (`0x06052888`).
inline constexpr uint32_t P58_5_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x060497A8`).
inline constexpr uint32_t P58_5_FUNC_06077988      = 0x06077988u; ///< Cos lookup.

inline constexpr uint32_t P58_5_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06052888`).
inline constexpr uint32_t P58_5_PTR_06088B0A       = 0x06088B0Au; ///< Global 16-bit flag word (`0x0605D238`).
inline constexpr uint32_t P58_5_PTR_06088B0E       = 0x06088B0Eu; ///< Global 8-bit flag (`0x06012538`).
inline constexpr uint32_t P58_5_PTR_06089164       = 0x06089164u; ///< Player/target object (`0x06025AA4`).
inline constexpr uint32_t P58_5_PTR_06094F48       = 0x06094F48u; ///< Global struct ptr (`0x06012538`).

// --- Timer formatting constants (`0x002E985C`) ---
inline constexpr uint32_t P58_5_TIMER_MAX_TICKS    = 0x0112A880u; ///< `99:59` threshold (`18,000,000`).
inline constexpr uint32_t P58_5_TICKS_PER_MIN      = 0x0002BF20u; ///< `180,000` ticks per minute.
inline constexpr uint32_t P58_5_TICKS_PER_SEC      = 0x00000BB8u; ///< `3,000` ticks per second.

/// @brief Scale signed 32-bit value by `12 / 16` with 32-bit shift wrapping (`0x0605D238`).
constexpr int32_t p58_5_scale_12_div_16(int32_t v) noexcept {
    const uint32_t uv = static_cast<uint32_t>(v);
    const uint32_t scaled = ((uv << 1) + uv) << 2;
    return static_cast<int32_t>(scaled) >> 4;
}

/// @brief Scale signed 32-bit value by `32 / 16` with 32-bit shift wrapping (`0x060497A8`).
constexpr int32_t p58_5_scale_32_div_16(int32_t v) noexcept {
    const uint32_t scaled = static_cast<uint32_t>(v) << 5;
    return static_cast<int32_t>(scaled) >> 4;
}

/// @brief Scale signed 32-bit value by `27 / 16` with 32-bit multiply wrapping (`0x060497A8`).
constexpr int32_t p58_5_scale_27_div_16(int32_t v) noexcept {
    const uint32_t prod = static_cast<uint32_t>(v) * 27u;
    return static_cast<int32_t>(prod) >> 4;
}

/// @brief Format `ticks` as `"MM:SS\0"` (writing `"99:59"` prefix when `ticks > P58_5_TIMER_MAX_TICKS`), returning bytes written including NUL (`0x002E985C`).
constexpr uint32_t p58_5_format_mmss(uint32_t ticks, char* out) noexcept {
    uint32_t pos = 0u;
    if (ticks > P58_5_TIMER_MAX_TICKS) {
        out[0] = '9';
        out[1] = '9';
        out[2] = ':';
        out[3] = '5';
        out[4] = '9';
        out[5] = '\0';
        pos = 5u;
    }
    uint32_t mins = ticks / P58_5_TICKS_PER_MIN;
    const uint32_t rem = ticks % P58_5_TICKS_PER_MIN;
    uint32_t tens_m = 0u;
    while ((mins & 0xFFu) >= 10u) {
        mins -= 10u;
        ++tens_m;
    }
    out[pos++] = static_cast<char>(48u + tens_m);
    out[pos++] = static_cast<char>(48u + mins);
    out[pos++] = ':';

    uint32_t secs = rem / P58_5_TICKS_PER_SEC;
    uint32_t tens_s = 0u;
    while ((secs & 0xFFu) >= 10u) {
        secs -= 10u;
        ++tens_s;
    }
    out[pos++] = static_cast<char>(48u + tens_s);
    out[pos++] = static_cast<char>(48u + secs);
    out[pos++] = '\0';
    return pos;
}

} // namespace thor::game
