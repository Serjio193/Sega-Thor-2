#pragma once
/**
 * @file p64_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P64 Packet-3 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602D73C`, `0x06016F70`, `0x0600D708`, `0x06015C98`,
 * `0x002EAC14`, `0x0605BD00`, `0x0600B0F4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P64_3_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P64_3_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P64_3_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P64_3_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit/32-bit Z (`+24`).
inline constexpr uint32_t P64_3_OFF_OBJ_BYTE1E     = 0x1Eu; ///< 8-bit field (`+30`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_X0     = 0x1Fu; ///< 8-bit X min offset (`+31`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_X1     = 0x20u; ///< 8-bit X max offset (`+32`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_Y0     = 0x21u; ///< 8-bit Y min offset (`+33`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_Y1     = 0x22u; ///< 8-bit Y max offset (`+34`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_Z0     = 0x23u; ///< 8-bit Z min offset (`+35`).
inline constexpr uint32_t P64_3_OFF_OBJ_BOX_Z1     = 0x24u; ///< 16-bit Z max offset (`+36`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD26     = 0x26u; ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD28     = 0x28u; ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD2A     = 0x2Au; ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P64_3_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD34     = 0x34u; ///< 16-bit field (`+52`).
inline constexpr uint32_t P64_3_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit/16-bit X (`+56`).
inline constexpr uint32_t P64_3_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit/16-bit Y (`+60`).
inline constexpr uint32_t P64_3_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P64_3_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P64_3_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD7A     = 0x7Au; ///< 16-bit field (`+122`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD7C     = 0x7Cu; ///< 16-bit field (`+124`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P64_3_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit field (`+138`).
inline constexpr uint32_t P64_3_OFF_OBJ_BYTE95     = 0x95u; ///< 8-bit active flag (`+149`).
inline constexpr uint32_t P64_3_OFF_OBJ_LONGAC     = 0xACu; ///< 32-bit field (`+172`).
inline constexpr uint32_t P64_3_OFF_OBJ_LONGB0     = 0xB0u; ///< 32-bit field (`+176`).
inline constexpr uint32_t P64_3_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P64_3_PTR_BIOS_06000354  = 0x06000354u; ///< Backup RAM / RTC BIOS table ptr.
inline constexpr uint32_t P64_3_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale helper (word).
inline constexpr uint32_t P64_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale helper (long).
inline constexpr uint32_t P64_3_FUNC_060078F4      = 0x060078F4u; ///< Object setup helper.
inline constexpr uint32_t P64_3_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P64_3_FUNC_0600B204      = 0x0600B204u; ///< Object sub-init helper.
inline constexpr uint32_t P64_3_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init helper.
inline constexpr uint32_t P64_3_FUNC_060146A0      = 0x060146A0u; ///< Sprite/anim init helper.
inline constexpr uint32_t P64_3_FUNC_060147D4      = 0x060147D4u; ///< Sprite/anim table helper.
inline constexpr uint32_t P64_3_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P64_3_FUNC_06019386      = 0x06019386u; ///< Object attach/copy helper.
inline constexpr uint32_t P64_3_FUNC_0601980E      = 0x0601980Eu; ///< Move/step helper.
inline constexpr uint32_t P64_3_FUNC_0601B23A      = 0x0601B23Au; ///< Direction to target.
inline constexpr uint32_t P64_3_FUNC_0602D954      = 0x0602D954u; ///< Pair probe A (`0x0602D73C`).
inline constexpr uint32_t P64_3_FUNC_0602D9C0      = 0x0602D9C0u; ///< Pair probe B (`0x0602D73C`).
inline constexpr uint32_t P64_3_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point mul/div helper.

inline constexpr uint32_t P64_3_ADDR_FONT_05C1E410 = 0x05C1E410u; ///< 8x11 4bpp glyph bitmap base.
inline constexpr uint32_t P64_3_ADDR_002FD504      = 0x002FD504u; ///< Save-slot string buffer.
inline constexpr uint32_t P64_3_ADDR_002C1ED6      = 0x002C1ED6u; ///< Sprite frame data table.
inline constexpr uint32_t P64_3_ADDR_002C2ED0      = 0x002C2ED0u; ///< Anim data (`0x06015C98`).
inline constexpr uint32_t P64_3_ADDR_202C1ED0      = 0x202C1ED0u; ///< Sprite frame count (uncached).
inline constexpr uint32_t P64_3_ADDR_202C1ED2      = 0x202C1ED2u; ///< Sprite frame offset table.
inline constexpr uint32_t P64_3_TBL_06082576       = 0x06082576u; ///< Facing-dir hitbox table.
inline constexpr uint32_t P64_3_ARR_06088D14       = 0x06088D14u; ///< Actor array (`stride 0x114`).
inline constexpr uint32_t P64_3_ADDR_06093209      = 0x06093209u; ///< Default glyph min-X out.
inline constexpr uint32_t P64_3_ADDR_0609320A      = 0x0609320Au; ///< Default glyph max-X out.
inline constexpr uint32_t P64_3_ADDR_0609650C      = 0x0609650Cu; ///< VDP1 sprite command write ptr.
inline constexpr uint32_t P64_3_ADDR_0609651C      = 0x0609651Cu; ///< VDP1 sprite command count.

/// @brief Compute two-digit decimal ASCII pair for a value in `[0, 99]` (`0x002EAC14`).
constexpr void p64_3_format_2digits(uint8_t val, uint8_t& tens_out, uint8_t& ones_out) noexcept {
    uint8_t tens = 0u;
    while (val >= 10u) {
        val = static_cast<uint8_t>(val - 10u);
        ++tens;
    }
    tens_out = static_cast<uint8_t>('0' + tens);
    ones_out = static_cast<uint8_t>('0' + val);
}

/// @brief Compute VDP1 command word0 (`((b2 & 0xC0) >> 2) + 1`) for `0x0600D708`.
constexpr uint16_t p64_3_vdp1_cmd0(uint8_t b2) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(b2 & 0xC0u) >> 2) + 1u);
}

} // namespace thor::game
