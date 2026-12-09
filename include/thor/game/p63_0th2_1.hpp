#pragma once
/**
 * @file p63_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P63 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600847C`, `0x06012158`, `0x0602E336`, `0x0602F75C`, `0x0602F934`,
 * `0x06031840`, `0x06031990`, `0x06035444`, `0x0603F84E`, `0x060511AC`,
 * `0x06056888`, `0x0605D5E4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P63_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P63_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P63_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P63_1_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit/32-bit Z (`+24`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P63_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P63_1_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P63_1_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P63_1_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P63_1_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P63_1_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD4E     = 0x4Eu;       ///< 16-bit field (`+78`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P63_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P63_1_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P63_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P63_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P63_1_OFF_OBJ_COL_B8     = 0xB8u;       ///< 32-bit tile col (`+184`).
inline constexpr uint32_t P63_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P63_1_OFF_OBJ_BYTEDF     = 0xDFu;       ///< 8-bit flag (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P63_1_PTR_BIOS_06000344  = 0x06000344u; ///< SYS_SETSCUIM ptr.
inline constexpr uint32_t P63_1_FUNC_0600406C      = 0x0600406Cu; ///< Helper (`0x06035444`).
inline constexpr uint32_t P63_1_ARG_06004B1C       = 0x06004B1Cu; ///< IRQ handler A.
inline constexpr uint32_t P63_1_ARG_06004BCA       = 0x06004BCAu; ///< IRQ handler B.
inline constexpr uint32_t P63_1_FUNC_060086DC      = 0x060086DCu; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_06008760      = 0x06008760u; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_060089B8      = 0x060089B8u; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_06008AF0      = 0x06008AF0u; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P63_1_FUNC_0600A0C8      = 0x0600A0C8u; ///< VBlank counter poll.
inline constexpr uint32_t P63_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init (`0x06056888`).
inline constexpr uint32_t P63_1_FUNC_060121F8      = 0x060121F8u; ///< High-Z tile helper.
inline constexpr uint32_t P63_1_FUNC_060171D4      = 0x060171D4u; ///< Param limit (`0x060511AC`).
inline constexpr uint32_t P63_1_FUNC_060182CA      = 0x060182CAu; ///< Facing/dir query.
inline constexpr uint32_t P63_1_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P63_1_FUNC_060193A6      = 0x060193A6u; ///< Active check.
inline constexpr uint32_t P63_1_FUNC_06019492      = 0x06019492u; ///< Overlap check.
inline constexpr uint32_t P63_1_FUNC_0601980E      = 0x0601980Eu; ///< Move/step (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_0601B1E8      = 0x0601B1E8u; ///< Probe (`0x06035444`).
inline constexpr uint32_t P63_1_FUNC_0601B23A      = 0x0601B23Au; ///< Direction to target.
inline constexpr uint32_t P63_1_FUNC_0601B394      = 0x0601B394u; ///< Angle to octant.
inline constexpr uint32_t P63_1_FUNC_0601B4C8      = 0x0601B4C8u; ///< Angle step.
inline constexpr uint32_t P63_1_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle.
inline constexpr uint32_t P63_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P63_1_FUNC_0602E2D4      = 0x0602E2D4u; ///< Sub-action (`0x0602E336`).
inline constexpr uint32_t P63_1_FUNC_060310CC      = 0x060310CCu; ///< Tail (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_060311A4      = 0x060311A4u; ///< Check (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_060312EC      = 0x060312ECu; ///< Check (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_06031426      = 0x06031426u; ///< Check (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_06031724      = 0x06031724u; ///< Check (`0x06031990`).
inline constexpr uint32_t P63_1_FUNC_06034BD8      = 0x06034BD8u; ///< Sub-action (`0x06035444`).
inline constexpr uint32_t P63_1_FUNC_060512BE      = 0x060512BEu; ///< Sub-action (`0x060511AC`).
inline constexpr uint32_t P63_1_FUNC_060516BA      = 0x060516BAu; ///< Sub-tick (`0x060511AC`).
inline constexpr uint32_t P63_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check.
inline constexpr uint32_t P63_1_FUNC_0606DF28      = 0x0606DF28u; ///< Struct copy (r2->r1, r0 bytes).
inline constexpr uint32_t P63_1_FUNC_06073970      = 0x06073970u; ///< Set IRQ vector.
inline constexpr uint32_t P63_1_FUNC_0607744C      = 0x0607744Cu; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_06077534      = 0x06077534u; ///< Boot init helper.
inline constexpr uint32_t P63_1_FUNC_06077F1C      = 0x06077F1Cu; ///< Boot init helper.

inline constexpr uint32_t P63_1_TBL_06082388       = 0x06082388u; ///< Height mask table.
inline constexpr uint32_t P63_1_TBL_060856EC       = 0x060856ECu; ///< State table (`0x06035444`).
inline constexpr uint32_t P63_1_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x060511AC`).
inline constexpr uint32_t P63_1_TBL_06085E34       = 0x06085E34u; ///< State table (`0x06056888`).
inline constexpr uint32_t P63_1_ARR_06088D14       = 0x06088D14u; ///< Pair actor array (`stride 0x114`).
inline constexpr uint32_t P63_1_ADDR_060931E8      = 0x060931E8u; ///< Boot global.
inline constexpr uint32_t P63_1_ADDR_06096510      = 0x06096510u; ///< Boot global ptr.
inline constexpr uint32_t P63_1_ADDR_0609651E      = 0x0609651Eu; ///< Boot global word.
inline constexpr uint32_t P63_1_ADDR_06096520      = 0x06096520u; ///< Boot global byte.
inline constexpr uint32_t P63_1_ADDR_06096A70      = 0x06096A70u; ///< Boot buffer.
inline constexpr uint32_t P63_1_ADDR_0609BAA0      = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Sign-extend 20-bit tile column mask (`0x06012158`).
constexpr uint32_t p63_1_sext20(uint32_t col) noexcept {
    const uint32_t masked = col & 0x000FFFFFu;
    return (masked >= 0x00080000u) ? (masked | 0xFFF00000u) : masked;
}

/// @brief Compute timer (`34 - 4 * param`) for `0x0602F75C`.
constexpr uint16_t p63_1_timer_34_sub_4x(uint8_t param) noexcept {
    return static_cast<uint16_t>(34u - (static_cast<uint32_t>(param) << 2));
}

/// @brief Shared facing-direction compatibility check (`0x0602F934` / `0x06031840`).
constexpr uint32_t p63_1_check_dir_relation(
    int16_t sub_dir, int16_t other_dir, int16_t obj_z, int16_t other_z) noexcept {
    if (sub_dir == other_dir) {
        return 1u;
    }
    switch (sub_dir) {
        case 0:
            return (other_dir == 3 && obj_z > other_z) ? 0u : 1u;
        case 1:
        case 3:
            return (other_dir == 2 || other_dir == 4) ? 0u : 1u;
        case 2:
        case 4:
            return (other_dir == 3) ? 0u : 1u;
        default:
            return 1u;
    }
}

} // namespace thor::game
