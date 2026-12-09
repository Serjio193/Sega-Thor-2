#pragma once
/**
 * @file p63_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P63 Packet-2 helpers and constants (11 wired + 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600FCE0`, `0x06011E04`, `0x0601FB50`, `0x06027280`, `0x06034BD8`,
 *        `0x0604AA88`, `0x0604BC20`, `0x0604D7A8`, `0x0605766A`, `0x060595CC`, `0x060684C8`.
 * Excluded (AOT fallback): `0x06042446` (mid-function entry with unbalanced stack pops).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P63_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P63_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P63_2_OFF_OBJ_POS_Z      = 0x18u;       ///< 32-bit/16-bit Z (`+24`).
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE1D     = 0x1Du;       ///< 8-bit field (`+29`).
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit counter (`+30`).
inline constexpr uint32_t P63_2_OFF_OBJ_HALF_W     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P63_2_OFF_OBJ_HALF_H     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit field (`+42`).
inline constexpr uint32_t P63_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P63_2_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux vel (`+52`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONG40     = 0x40u;       ///< 32-bit field (`+64`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONG44     = 0x44u;       ///< 32-bit field (`+68`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD56     = 0x56u;       ///< 16-bit field (`+86`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir/state (`+92`).
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P63_2_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step (`+98`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P63_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit flags (`+138`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONGB0     = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONGB4     = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONGC8     = 0xC8u;       ///< 32-bit field (`+200`).
inline constexpr uint32_t P63_2_OFF_OBJ_LONGCC     = 0xCCu;       ///< 32-bit field (`+204`).
inline constexpr uint32_t P63_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P63_2_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale helper.
inline constexpr uint32_t P63_2_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P63_2_FUNC_0600B204      = 0x0600B204u; ///< Sub-init helper (`0x0600FCE0`).
inline constexpr uint32_t P63_2_FUNC_0600DCFE      = 0x0600DCFEu; ///< Z-span mask helper (`0x0601FB50`).
inline constexpr uint32_t P63_2_FUNC_0600DEDC      = 0x0600DEDCu; ///< Init helper (`0x0600FCE0`).
inline constexpr uint32_t P63_2_FUNC_0600E1E4      = 0x0600E1E4u; ///< Height query (`0x0600FCE0`).
inline constexpr uint32_t P63_2_FUNC_06013924      = 0x06013924u; ///< Effect spawn (`0x060595CC`).
inline constexpr uint32_t P63_2_FUNC_06014748      = 0x06014748u; ///< Setup helper (`0x0600FCE0`).
inline constexpr uint32_t P63_2_FUNC_06018DB4      = 0x06018DB4u; ///< Proximity check (`0x06027280`).
inline constexpr uint32_t P63_2_FUNC_06019344      = 0x06019344u; ///< Alloc/find slot.
inline constexpr uint32_t P63_2_FUNC_06019386      = 0x06019386u; ///< Link slot to parent.
inline constexpr uint32_t P63_2_FUNC_060193CC      = 0x060193CCu; ///< Query slot state (`0x0604BC20`).
inline constexpr uint32_t P63_2_FUNC_0601A28C      = 0x0601A28Cu; ///< Steer/track (`0x0604BC20`).
inline constexpr uint32_t P63_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search (`0x0604BC20`).
inline constexpr uint32_t P63_2_FUNC_0601B1BA      = 0x0601B1BAu; ///< Angle helper (`0x06034BD8`).
inline constexpr uint32_t P63_2_FUNC_0601B44C      = 0x0601B44Cu; ///< Trig/offset (`0x0605766A`).
inline constexpr uint32_t P63_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P63_2_FUNC_0601C558      = 0x0601C558u; ///< Palette/anim step (`0x060595CC`).
inline constexpr uint32_t P63_2_FUNC_0601C5D0      = 0x0601C5D0u; ///< Palette/anim step (`0x060595CC`).
inline constexpr uint32_t P63_2_FUNC_0601CB3E      = 0x0601CB3Eu; ///< Projectile/hit check (`0x060595CC`).
inline constexpr uint32_t P63_2_FUNC_0601F112      = 0x0601F112u; ///< Tile line check (`0x0601FB50`).
inline constexpr uint32_t P63_2_FUNC_0601F1E8      = 0x0601F1E8u; ///< Actor pair precheck (`0x0601FB50`).
inline constexpr uint32_t P63_2_FUNC_0601F44C      = 0x0601F44Cu; ///< Delta angle (`0x0601FB50`).
inline constexpr uint32_t P63_2_FUNC_0601F526      = 0x0601F526u; ///< Angle diff (`0x0601FB50`).
inline constexpr uint32_t P63_2_FUNC_06034B58      = 0x06034B58u; ///< Local move step (`0x06034BD8`).
inline constexpr uint32_t P63_2_FUNC_0606BEE8      = 0x0606BEE8u; ///< Distance check (`0x0605766A`).
inline constexpr uint32_t P63_2_FUNC_0606DD04      = 0x0606DD04u; ///< Sound/effect trigger (`0x060684C8`).
inline constexpr uint32_t P63_2_FUNC_0606DF28      = 0x0606DF28u; ///< Slot copy/init (`0x060684C8`).
inline constexpr uint32_t P63_2_FUNC_06077948      = 0x06077948u; ///< Sin/cos table lookup.
inline constexpr uint32_t P63_2_FUNC_06077988      = 0x06077988u; ///< Sin/cos table lookup.

inline constexpr uint32_t P63_2_TBL_060856EC       = 0x060856ECu; ///< State table (`0x06034BD8`).
inline constexpr uint32_t P63_2_TBL_06086130       = 0x06086130u; ///< State table (`0x060684C8`).
inline constexpr uint32_t P63_2_PTR_06088708       = 0x06088708u; ///< Player/cam guard byte.
inline constexpr uint32_t P63_2_PTR_06088B0A       = 0x06088B0Au; ///< Global frame counter word.
inline constexpr uint32_t P63_2_PTR_06088D14       = 0x06088D14u; ///< Actor pool base (`0x06027280`).
inline constexpr uint32_t P63_2_PTR_06096A2E       = 0x06096A2Eu; ///< Input/state bitmask word.
inline constexpr uint32_t P63_2_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Sign-extend a 20-bit masked tile collision value (`0x06011E04`).
constexpr uint32_t p63_2_sext20(uint32_t v) noexcept {
    const uint32_t masked = v & 0x000FFFFFu;
    return (masked >= 0x00080000u) ? (masked | 0xFFF00000u) : masked;
}

/// @brief Arithmetic divide-by-2 toward zero (`0x0605766A`).
constexpr int32_t p63_2_div2_trunc(int16_t v) noexcept {
    int32_t x = static_cast<int32_t>(v);
    if (x < 0) {
        x += 1;
    }
    return x >> 1;
}

/// @brief Arithmetic divide-by-4 toward zero (`0x0604AA88`).
constexpr int32_t p63_2_div4_trunc(int16_t v) noexcept {
    int32_t x = static_cast<int32_t>(v);
    if (x < 0) {
        x += 3;
    }
    return x >> 2;
}

} // namespace thor::game
