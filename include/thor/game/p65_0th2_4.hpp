#pragma once
/**
 * @file p65_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P65 Packet-4 helpers and constants (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600DD42`, `0x0600E284`, `0x06010A4E`, `0x0601CC22`, `0x0602DB2C`,
 * `0x06034348`, `0x0603AE00`, `0x06047CD8`, `0x06049106`, `0x0605D16A`, `0x0606493A`.
 * Excluded: `0x06058CD2` (unbalanced prologue/epilogue; reads unpushed `r13`/`r14`/`@r15`).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit status flags (`+5`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P65_4_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P65_4_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P65_4_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P65_4_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit/32-bit Z (`+24`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P65_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P65_4_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P65_4_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P65_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P65_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit hit/stun timer (`+98`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE63     = 0x63u;       ///< 8-bit counter (`+99`).
inline constexpr uint32_t P65_4_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit field (`+102`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD68     = 0x68u;       ///< 16-bit field (`+104`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD7A     = 0x7Au;       ///< 16-bit sprite/anim (`+122`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit sprite/anim (`+124`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P65_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P65_4_OFF_OBJ_COL_B8     = 0xB8u;       ///< 32-bit tile col (`+184`).
inline constexpr uint32_t P65_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P65_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper.
inline constexpr uint32_t P65_4_FUNC_06007854      = 0x06007854u; ///< Collision probe (`0x0606493A`).
inline constexpr uint32_t P65_4_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P65_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< SFX/anim helper.
inline constexpr uint32_t P65_4_FUNC_0600B204      = 0x0600B204u; ///< SFX/effect helper.
inline constexpr uint32_t P65_4_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init.
inline constexpr uint32_t P65_4_FUNC_0600E158      = 0x0600E158u; ///< Tile height probe.
inline constexpr uint32_t P65_4_FUNC_0600E384      = 0x0600E384u; ///< Step/collision (`0x06049106`).
inline constexpr uint32_t P65_4_FUNC_0601290E      = 0x0601290Eu; ///< Dir vector (`0x06010A4E`).
inline constexpr uint32_t P65_4_FUNC_06012E20      = 0x06012E20u; ///< Angle helper (`0x06010A4E`).
inline constexpr uint32_t P65_4_FUNC_060146A0      = 0x060146A0u; ///< Sprite setup (`0x0601CC22`).
inline constexpr uint32_t P65_4_FUNC_060147D4      = 0x060147D4u; ///< Sprite table (`0x0601CC22`).
inline constexpr uint32_t P65_4_FUNC_0601715E      = 0x0601715Eu; ///< Spawn child (`0x0601CC22`).
inline constexpr uint32_t P65_4_FUNC_06018DB4      = 0x06018DB4u; ///< Range/LOS check (`0x06047CD8`).
inline constexpr uint32_t P65_4_FUNC_06018F5C      = 0x06018F5Cu; ///< Probe (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_060193A6      = 0x060193A6u; ///< Active check (`0x06034348`).
inline constexpr uint32_t P65_4_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lookup (`0x06047CD8`).
inline constexpr uint32_t P65_4_FUNC_0601AA14      = 0x0601AA14u; ///< Abs dx (`0x06034348`).
inline constexpr uint32_t P65_4_FUNC_0601AA40      = 0x0601AA40u; ///< Abs dy (`0x06034348`).
inline constexpr uint32_t P65_4_FUNC_0601B792      = 0x0601B792u; ///< 3D velocity (`0x0601CC22`).
inline constexpr uint32_t P65_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition (`0x0603AE00`).
inline constexpr uint32_t P65_4_FUNC_0602D0CC      = 0x0602D0CCu; ///< Tail (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_0602D1A4      = 0x0602D1A4u; ///< Check (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_0602D2EC      = 0x0602D2ECu; ///< Check (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_0602D426      = 0x0602D426u; ///< Check (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_0602D724      = 0x0602D724u; ///< Check (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_0602DA16      = 0x0602DA16u; ///< Check (`0x0602DB2C`).
inline constexpr uint32_t P65_4_FUNC_060342D2      = 0x060342D2u; ///< Filter (`0x06034348`).
inline constexpr uint32_t P65_4_FUNC_0603AC14      = 0x0603AC14u; ///< Sub-check (`0x0603AE00`).
inline constexpr uint32_t P65_4_FUNC_06047C20      = 0x06047C20u; ///< Aim/vel (`0x06047CD8`).
inline constexpr uint32_t P65_4_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail (`0x0605D16A`).
inline constexpr uint32_t P65_4_FUNC_0605D6C8      = 0x0605D6C8u; ///< Tail (`0x0605D16A`).
inline constexpr uint32_t P65_4_FUNC_0605D9A6      = 0x0605D9A6u; ///< Sub-step (`0x0605D16A`).
inline constexpr uint32_t P65_4_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x0605D16A`).
inline constexpr uint32_t P65_4_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x0605D16A`).

inline constexpr uint32_t P65_4_ARG_0604918C       = 0x0604918Cu; ///< Arg ptr (`0x06049106`).
inline constexpr uint32_t P65_4_TBL_06085910       = 0x06085910u; ///< State table (`0x0603AE00`).
inline constexpr uint32_t P65_4_ADDR_06088708      = 0x06088708u; ///< Global flag (`0x0600DD42`).
inline constexpr uint32_t P65_4_ADDR_06088B0A      = 0x06088B0Au; ///< Frame mask (`0x0605D16A`).
inline constexpr uint32_t P65_4_ARR_06088D14       = 0x06088D14u; ///< Actor array (`stride 0x114`).
inline constexpr uint32_t P65_4_STRIDE_ACTOR       = 0x0114u;     ///< Actor struct stride.
inline constexpr uint32_t P65_4_ADDR_060917CC      = 0x060917CCu; ///< Global flags (`0x0602DB2C`).
inline constexpr uint32_t P65_4_ADDR_06094F48      = 0x06094F48u; ///< Global ptr (`0x06010A4E`).
inline constexpr uint32_t P65_4_ADDR_06096A2E      = 0x06096A2Eu; ///< Input mask (`0x0600DD42`).
inline constexpr uint32_t P65_4_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Sign-extend 20-bit tile column mask (`0x0600DD42`).
constexpr uint32_t p65_4_sext20(uint32_t col) noexcept {
    const uint32_t masked = col & 0x000FFFFFu;
    return (masked >= 0x00080000u) ? (masked | 0xFFF00000u) : masked;
}

/// @brief Compute timer (`20 - 2 * param`) for `0x0603AE00`.
constexpr uint16_t p65_4_timer_20_sub_2x(uint8_t param) noexcept {
    return static_cast<uint16_t>(20 - (static_cast<int32_t>(param) << 1));
}

/// @brief Signed divide by 2 rounding toward zero (`cmp/gt r2,0; addc 0,r2; shar r2`).
constexpr int32_t p65_4_div2_trunc(int32_t v) noexcept {
    return (v < 0 ? (v + 1) : v) >> 1;
}

} // namespace thor::game
