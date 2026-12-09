#pragma once
/**
 * @file p65_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P65 Packet-2 helpers and constants (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0600F8CC`, `0x06011A90`, `0x06012A56`, `0x06016F2C`, `0x060253C0`,
 * `0x0602925C`, `0x0602CC28`, `0x06058B22`, `0x0605C86C`, `0x0605FE8A`, `0x0606FE06`.
 * Excluded: `0x06039B22` (unbalanced prologue/epilogue and reads unpushed `r13`/`r14`).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P65_2_OFF_OBJ_FLAGS4     = 0x04u; ///< 8-bit flags (`+4`).
inline constexpr uint32_t P65_2_OFF_OBJ_FLAGS5     = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P65_2_OFF_OBJ_FLAGS6     = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P65_2_OFF_OBJ_FLAGS32    = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P65_2_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit/32-bit X (`+16`).
inline constexpr uint32_t P65_2_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit/32-bit Y (`+20`).
inline constexpr uint32_t P65_2_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit/32-bit Z (`+24`).
inline constexpr uint32_t P65_2_OFF_OBJ_BYTE1E     = 0x1Eu; ///< 8-bit field (`+30`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD24     = 0x24u; ///< 16-bit field (`+36`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD26     = 0x26u; ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD28     = 0x28u; ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD2A     = 0x2Au; ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P65_2_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P65_2_OFF_OBJ_VEL_Z2     = 0x34u; ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P65_2_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P65_2_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P65_2_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P65_2_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit state/frame (`+76`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit state (`+82`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P65_2_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P65_2_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P65_2_OFF_OBJ_BYTE63     = 0x63u; ///< 8-bit timer (`+99`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD6E     = 0x6Eu; ///< 16-bit field (`+110`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD70     = 0x70u; ///< 16-bit field (`+112`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD78     = 0x78u; ///< 16-bit field (`+120`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P65_2_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit flags (`+138`).
inline constexpr uint32_t P65_2_OFF_OBJ_BYTE95     = 0x95u; ///< 8-bit field (`+149`).
inline constexpr uint32_t P65_2_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P65_2_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point mul helper.
inline constexpr uint32_t P65_2_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul helper.
inline constexpr uint32_t P65_2_FUNC_0600B204      = 0x0600B204u; ///< Anim/action set.
inline constexpr uint32_t P65_2_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object init.
inline constexpr uint32_t P65_2_FUNC_06012D90      = 0x06012D90u; ///< State cleanup.
inline constexpr uint32_t P65_2_FUNC_06012F3A      = 0x06012F3Au; ///< Velocity damping.
inline constexpr uint32_t P65_2_FUNC_060138C0      = 0x060138C0u; ///< Target query.
inline constexpr uint32_t P65_2_FUNC_06013924      = 0x06013924u; ///< Sub-action helper.
inline constexpr uint32_t P65_2_FUNC_06013A86      = 0x06013A86u; ///< Spawn/effect helper.
inline constexpr uint32_t P65_2_FUNC_06016B70      = 0x06016B70u; ///< Template apply A.
inline constexpr uint32_t P65_2_FUNC_06017010      = 0x06017010u; ///< Template apply B.
inline constexpr uint32_t P65_2_FUNC_06018460      = 0x06018460u; ///< Effect trigger.
inline constexpr uint32_t P65_2_FUNC_06018DB4      = 0x06018DB4u; ///< Range/LOS check.
inline constexpr uint32_t P65_2_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P65_2_FUNC_06019386      = 0x06019386u; ///< Link/unlink helper.
inline constexpr uint32_t P65_2_FUNC_060193CC      = 0x060193CCu; ///< Angle to dir.
inline constexpr uint32_t P65_2_FUNC_06019A34      = 0x06019A34u; ///< Physics step.
inline constexpr uint32_t P65_2_FUNC_0601B792      = 0x0601B792u; ///< 3D velocity vector.
inline constexpr uint32_t P65_2_FUNC_0602B648      = 0x0602B648u; ///< Target lock helper.
inline constexpr uint32_t P65_2_FUNC_0602B678      = 0x0602B678u; ///< Check A.
inline constexpr uint32_t P65_2_FUNC_0602B6FE      = 0x0602B6FEu; ///< Check C.
inline constexpr uint32_t P65_2_FUNC_0602B75C      = 0x0602B75Cu; ///< Check B.
inline constexpr uint32_t P65_2_FUNC_0602BE78      = 0x0602BE78u; ///< Action trigger.
inline constexpr uint32_t P65_2_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail target (`0x0605C86C`).
inline constexpr uint32_t P65_2_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check.
inline constexpr uint32_t P65_2_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 angle.
inline constexpr uint32_t P65_2_FUNC_0606E008      = 0x0606E008u; ///< Palette/table lookup.
inline constexpr uint32_t P65_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup.
inline constexpr uint32_t P65_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup.

inline constexpr uint32_t P65_2_TBL_06082404       = 0x06082404u; ///< Input dir table (`0x06012A56`).
inline constexpr uint32_t P65_2_TBL_06082556       = 0x06082556u; ///< Facing X offset table.
inline constexpr uint32_t P65_2_TBL_06082557       = 0x06082557u; ///< Facing Y offset table.
inline constexpr uint32_t P65_2_TBL_06083058       = 0x06083058u; ///< Effect param A table.
inline constexpr uint32_t P65_2_TBL_06083060       = 0x06083060u; ///< Effect param B table.
inline constexpr uint32_t P65_2_ADDR_060886F4      = 0x060886F4u; ///< Ammo/charge byte.
inline constexpr uint32_t P65_2_ADDR_06088707      = 0x06088707u; ///< Mode index byte.
inline constexpr uint32_t P65_2_ADDR_060889BE      = 0x060889BEu; ///< Difficulty/level word.
inline constexpr uint32_t P65_2_ADDR_06088B10      = 0x06088B10u; ///< Global state byte.
inline constexpr uint32_t P65_2_ARR_06088D14       = 0x06088D14u; ///< Pair actor array (`stride 0x114`).
inline constexpr uint32_t P65_2_ADDR_06089050      = 0x06089050u; ///< Active target slot.
inline constexpr uint32_t P65_2_ADDR_06089164      = 0x06089164u; ///< Target actor struct.
inline constexpr uint32_t P65_2_ADDR_06094F38      = 0x06094F38u; ///< Input buffer ptr.
inline constexpr uint32_t P65_2_ADDR_06094F40      = 0x06094F40u; ///< Ring buffer head.
inline constexpr uint32_t P65_2_ADDR_06094F42      = 0x06094F42u; ///< Ring buffer count.
inline constexpr uint32_t P65_2_ADDR_06094F44      = 0x06094F44u; ///< Ring buffer base ptr.
inline constexpr uint32_t P65_2_ADDR_06094F48      = 0x06094F48u; ///< Checkpoint ptr.
inline constexpr uint32_t P65_2_ADDR_06094F50      = 0x06094F50u; ///< Saved pos X word.
inline constexpr uint32_t P65_2_ADDR_06094F52      = 0x06094F52u; ///< Saved pos Y word.
inline constexpr uint32_t P65_2_ADDR_06096A60      = 0x06096A60u; ///< Current pos X word.
inline constexpr uint32_t P65_2_ADDR_06096A64      = 0x06096A64u; ///< Current pos Y word.

/// @brief Wrap 360-degree fixed-point angle (`0..0x01680000`) after step (`0x0605FE8A`).
constexpr uint32_t p65_2_wrap_angle_360(uint32_t cur) noexcept {
    constexpr uint32_t kHalf = 0x00B40000u;
    constexpr uint32_t kStep = 0x00010000u;
    constexpr uint32_t kFull = 0x01680000u;
    uint32_t val = cur + kHalf + kStep;
    if (static_cast<int32_t>(val) > static_cast<int32_t>(kFull)) {
        val -= kFull;
    }
    return val - kHalf;
}

/// @brief Clamp signed value to `[0, 7]` (`0x06016F2C`).
constexpr int32_t p65_2_clamp_0_7(int32_t v) noexcept {
    if (v > 7) {
        return 7;
    }
    return (v < 0) ? 0 : v;
}

/// @brief Scale trig lookup result `(val << 5) >> 4` (`0x060253C0`).
constexpr int32_t p65_2_scale_trig_5_4(uint32_t raw) noexcept {
    return static_cast<int32_t>(raw << 5) >> 4;
}

} // namespace thor::game
