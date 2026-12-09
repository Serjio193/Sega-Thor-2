#pragma once
/**
 * @file p66_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P66 Packet-3 helpers and constants (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x060107C8`, `0x06021398`, `0x060413E0`, `0x060515DC`, `0x060599E4`, `0x0606C004`.
 * Excluded (unbalanced prologue/epilogue / unpushed r13..r14): `0x0603D29A`, `0x06041782`, `0x0606B792`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & actor layout offsets ---
inline constexpr uint32_t P66_3_OBJ_STRIDE           = 0x0114u;     ///< Actor struct stride (`276`).
inline constexpr uint32_t P66_3_OFF_OBJ_FLAGS2       = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P66_3_OFF_OBJ_FLAGS        = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P66_3_OFF_OBJ_POS_X        = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P66_3_OFF_OBJ_POS_Y        = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P66_3_OFF_OBJ_POS_Z        = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P66_3_OFF_OBJ_BOX_X0       = 0x1Fu;       ///< 8-bit box min X (`+31`).
inline constexpr uint32_t P66_3_OFF_OBJ_BOX_X1       = 0x20u;       ///< 8-bit box max X (`+32`).
inline constexpr uint32_t P66_3_OFF_OBJ_BOX_Y0       = 0x21u;       ///< 8-bit box min Y (`+33`).
inline constexpr uint32_t P66_3_OFF_OBJ_BOX_Y1       = 0x22u;       ///< 8-bit box max Y (`+34`).
inline constexpr uint32_t P66_3_OFF_OBJ_BOX_Z0       = 0x23u;       ///< 8-bit box min Z (`+35`).
inline constexpr uint32_t P66_3_OFF_OBJ_HEIGHT       = 0x24u;       ///< 16-bit height (`+36`).
inline constexpr uint32_t P66_3_OFF_OBJ_WORD52       = 0x52u;       ///< 16-bit state (`+82`).
inline constexpr uint32_t P66_3_OFF_OBJ_SCALE        = 0x5Au;       ///< 16-bit scale (`+90`).
inline constexpr uint32_t P66_3_OFF_OBJ_DIR          = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P66_3_OFF_OBJ_BYTE65       = 0x65u;       ///< 8-bit param (`+101`).
inline constexpr uint32_t P66_3_OFF_OBJ_WORD6C       = 0x6Cu;       ///< 16-bit param (`+108`).
inline constexpr uint32_t P66_3_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P66_3_FUNC_0600406C        = 0x0600406Cu; ///< Fixed-point scale helper.
inline constexpr uint32_t P66_3_FUNC_06004076        = 0x06004076u; ///< Fixed-point scale helper B.
inline constexpr uint32_t P66_3_FUNC_0600EC96        = 0x0600EC96u; ///< Spawn/effect helper.
inline constexpr uint32_t P66_3_FUNC_06010094        = 0x06010094u; ///< Gate check (`0x060107C8`).
inline constexpr uint32_t P66_3_FUNC_0601045C        = 0x0601045Cu; ///< Box/segment emit (`0x060107C8`).
inline constexpr uint32_t P66_3_FUNC_06010BC2        = 0x06010BC2u; ///< Sub-step (`0x060107C8`).
inline constexpr uint32_t P66_3_FUNC_06012D90        = 0x06012D90u; ///< Sub-step (`0x060107C8`).
inline constexpr uint32_t P66_3_FUNC_06013924        = 0x06013924u; ///< Audio/SFX trigger.
inline constexpr uint32_t P66_3_FUNC_06019344        = 0x06019344u; ///< Object alloc (`0x060515DC`).
inline constexpr uint32_t P66_3_FUNC_06019AB0        = 0x06019AB0u; ///< Trail/sprite draw (`0x06021398`).
inline constexpr uint32_t P66_3_FUNC_06019BD6        = 0x06019BD6u; ///< History shift (`0x06021398`).
inline constexpr uint32_t P66_3_FUNC_0601B18C        = 0x0601B18Cu; ///< Angle helper (`0x060515DC`).
inline constexpr uint32_t P66_3_FUNC_0601B1BA        = 0x0601B1BAu; ///< Dir-to-angle (`0x060413E0`).
inline constexpr uint32_t P66_3_FUNC_0601B348        = 0x0601B348u; ///< Angle helper (`0x060413E0`).
inline constexpr uint32_t P66_3_FUNC_0601B394        = 0x0601B394u; ///< Angle octant (`0x060413E0`).
inline constexpr uint32_t P66_3_FUNC_0601B488        = 0x0601B488u; ///< Angle diff (`0x060515DC`).
inline constexpr uint32_t P66_3_FUNC_0601B792        = 0x0601B792u; ///< Polar offset (`0x060413E0`).
inline constexpr uint32_t P66_3_FUNC_0601B94C        = 0x0601B94Cu; ///< Hitbox query (`0x060599E4`).
inline constexpr uint32_t P66_3_FUNC_0601BF98        = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P66_3_FUNC_0605011C        = 0x0605011Cu; ///< Sub-action (`0x060515DC`).
inline constexpr uint32_t P66_3_FUNC_0606BE60        = 0x0606BE60u; ///< Integer sqrt (`0x0606C004`).
inline constexpr uint32_t P66_3_FUNC_0606DF28        = 0x0606DF28u; ///< Struct copy (`0x060515DC`).

inline constexpr uint32_t P66_3_TBL_0608248E         = 0x0608248Eu; ///< Offset X table 0 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_06082490         = 0x06082490u; ///< Offset Y table 0 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_0608249E         = 0x0608249Eu; ///< Offset X table 1 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_060824A0         = 0x060824A0u; ///< Offset Y table 1 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_060824AE         = 0x060824AEu; ///< Offset X table 2 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_060824B0         = 0x060824B0u; ///< Offset Y table 2 (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_060824BE         = 0x060824BEu; ///< Byte offset X (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_060824BF         = 0x060824BFu; ///< Byte offset Y (`0x060107C8`).
inline constexpr uint32_t P66_3_TBL_06085E34         = 0x06085E34u; ///< State table (`0x060515DC`).
inline constexpr uint32_t P66_3_TBL_06085FB0         = 0x06085FB0u; ///< Effect ID table (`0x060599E4`).
inline constexpr uint32_t P66_3_ADDR_060886F0        = 0x060886F0u; ///< Shared word (`0x060599E4`).
inline constexpr uint32_t P66_3_ADDR_06088705        = 0x06088705u; ///< Shared byte (`0x060107C8`).
inline constexpr uint32_t P66_3_ARR_06088D14         = 0x06088D14u; ///< Actor array (`48 x 0x114`).
inline constexpr uint32_t P66_3_ADDR_06088F3C        = 0x06088F3Cu; ///< Target actor (`0x060599E4`).
inline constexpr uint32_t P66_3_ADDR_060917C2        = 0x060917C2u; ///< Global enable byte (`0x060413E0`).
inline constexpr uint32_t P66_3_ADDR_06094F48        = 0x06094F48u; ///< Global ptr (`0x060107C8`).
inline constexpr uint32_t P66_3_ADDR_0609650C        = 0x0609650Cu; ///< Draw queue ptr (`0x060413E0`).
inline constexpr uint32_t P66_3_ADDR_0609651C        = 0x0609651Cu; ///< Draw queue count (`0x060413E0`).
inline constexpr uint32_t P66_3_ADDR_06096A60        = 0x06096A60u; ///< Camera X (`word`).
inline constexpr uint32_t P66_3_ADDR_06096A64        = 0x06096A64u; ///< Camera Y (`word`).
inline constexpr uint32_t P66_3_TBL_060CBD18         = 0x060CBD18u; ///< Ring buffer (`0x060B3D18 + 0x18000`).

/// @brief Compute clamped 3D overlap midpoint `(out_x, out_y)` for `0x060599E4`.
constexpr void p66_3_overlap_midpoint(
    int16_t a_x, int16_t a_y, int16_t a_z,
    int8_t bx0, int8_t bx1, int8_t by0, int8_t by1, int8_t bz0, int16_t a_h,
    int16_t b_z, int16_t b_h,
    int16_t box0, int16_t box1, int16_t box2, int16_t box3,
    int32_t& out_x, int32_t& out_y) noexcept {
    int32_t x0 = static_cast<int32_t>(a_x) + static_cast<int32_t>(bx0);
    if (x0 < box0) x0 = box0;
    int32_t x1 = static_cast<int32_t>(a_x) + static_cast<int32_t>(bx1);
    if (x1 >= box2) x1 = box2;
    int32_t y0 = static_cast<int32_t>(a_y) + static_cast<int32_t>(by0);
    if (y0 < box1) y0 = box1;
    int32_t y1 = static_cast<int32_t>(a_y) + static_cast<int32_t>(by1);
    if (y1 >= box3) y1 = box3;
    int32_t z1 = static_cast<int32_t>(a_z) + static_cast<int32_t>(a_h);
    const int32_t bz1 = static_cast<int32_t>(b_z) + static_cast<int32_t>(b_h);
    if (z1 >= bz1) z1 = bz1;
    int32_t z0 = static_cast<int32_t>(a_z) + static_cast<int32_t>(bz0);
    if (z0 < b_z) z0 = b_z;
    const int32_t z_mid = ((z1 - z0) >> 1) + z0;
    out_x = x0 + ((x1 - x0) >> 1);
    out_y = y0 + (((y1 - y0) >> 1) - (z_mid >> 1));
}

/// @brief Compute 3D step toward target (`0x0606C004` when `step < dist`).
constexpr void p66_3_step_vec3(
    int16_t step, uint32_t dist,
    int16_t x1, int16_t y1, int16_t z1,
    int16_t x2, int16_t y2, int16_t z2,
    int16_t& out_x, int16_t& out_y, int16_t& out_z) noexcept {
    const int32_t d = static_cast<int32_t>(static_cast<int16_t>(dist));
    const int32_t dx = static_cast<int32_t>(step) * static_cast<int32_t>(x2 - x1);
    const int32_t dy = static_cast<int32_t>(step) * static_cast<int32_t>(y2 - y1);
    const int32_t dz = static_cast<int32_t>(step) * static_cast<int32_t>(z2 - z1);
    out_x = static_cast<int16_t>(x1 + static_cast<int16_t>(dx / d));
    out_y = static_cast<int16_t>(y1 + static_cast<int16_t>(dy / d));
    out_z = static_cast<int16_t>(z1 + static_cast<int16_t>(dz / d));
}

} // namespace thor::game
