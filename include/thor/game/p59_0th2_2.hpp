#pragma once
/**
 * @file p59_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P59 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3FFC`, `0x002E48F8`, `0x0600A750`, `0x06022204`, `0x0603E37E`,
 * `0x0603E438`, `0x060411B4`, `0x060453AC`, `0x0604B130`, `0x06053434`,
 * `0x0605540C`, `0x060555CC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine offsets ---
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit field (`+12`).
inline constexpr uint32_t P59_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P59_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P59_2_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit counter (`+30`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE1F     = 0x1Fu;       ///< 8-bit bound X0 (`+31`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE20     = 0x20u;       ///< 8-bit bound X1 (`+32`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE22     = 0x22u;       ///< 8-bit bound Y1 (`+34`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit bound Y0 (`+36`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit field (`+38`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit field (`+40`).
inline constexpr uint32_t P59_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD54     = 0x54u;       ///< 16-bit state (`+84`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit flags (`+94`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P59_2_OFF_OBJ_BYTE63     = 0x63u;       ///< 8-bit field (`+99`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P59_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P59_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P59_2_OFF_SUBSTRUCT_678  = 0x0678u;     ///< Sub-struct offset (`+1656`).

// --- Target function & global addresses ---
inline constexpr uint32_t P59_2_FUNC_002E42C6      = 0x002E42C6u; ///< Low-RAM helper (`0x002E48F8`).
inline constexpr uint32_t P59_2_FUNC_002E42EA      = 0x002E42EAu; ///< Low-RAM helper (`0x002E48F8`).
inline constexpr uint32_t P59_2_FUNC_002E45E6      = 0x002E45E6u; ///< Low-RAM helper (`0x002E48F8`).
inline constexpr uint32_t P59_2_FUNC_002E4664      = 0x002E4664u; ///< Low-RAM item helper (`0x002E48F8`).
inline constexpr uint32_t P59_2_FUNC_002E482C      = 0x002E482Cu; ///< Low-RAM tail (`0x002E48F8`).
inline constexpr uint32_t P59_2_FUNC_0600406C      = 0x0600406Cu; ///< Trig/scale helper.
inline constexpr uint32_t P59_2_FUNC_06004F00      = 0x06004F00u; ///< Window/box draw helper.
inline constexpr uint32_t P59_2_FUNC_060052F6      = 0x060052F6u; ///< Grid cell draw helper.
inline constexpr uint32_t P59_2_FUNC_060053E4      = 0x060053E4u; ///< Cursor draw helper.
inline constexpr uint32_t P59_2_FUNC_0600548C      = 0x0600548Cu; ///< Text/label draw helper.
inline constexpr uint32_t P59_2_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P59_2_FUNC_0600A0F8      = 0x0600A0F8u; ///< Palette/decomp helper.
inline constexpr uint32_t P59_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P59_2_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P59_2_FUNC_0600F73E      = 0x0600F73Eu; ///< Actor refresh helper.
inline constexpr uint32_t P59_2_FUNC_06013924      = 0x06013924u; ///< Hit/effect helper.
inline constexpr uint32_t P59_2_FUNC_060147D4      = 0x060147D4u; ///< Actor palette bind.
inline constexpr uint32_t P59_2_FUNC_0601985E      = 0x0601985Eu; ///< Visibility precheck.
inline constexpr uint32_t P59_2_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim init.
inline constexpr uint32_t P59_2_FUNC_06019AB0      = 0x06019AB0u; ///< Effect spawn helper.
inline constexpr uint32_t P59_2_FUNC_06019BD6      = 0x06019BD6u; ///< Sub-sprite update.
inline constexpr uint32_t P59_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target search helper.
inline constexpr uint32_t P59_2_FUNC_0601B1BA      = 0x0601B1BAu; ///< Direction-to-angle helper.
inline constexpr uint32_t P59_2_FUNC_0601B394      = 0x0601B394u; ///< Angle-to-octant helper.
inline constexpr uint32_t P59_2_FUNC_0601B488      = 0x0601B488u; ///< Aim angle helper.
inline constexpr uint32_t P59_2_FUNC_0601BBE8      = 0x0601BBE8u; ///< Projectile hit check.
inline constexpr uint32_t P59_2_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target lookup helper.
inline constexpr uint32_t P59_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P59_2_FUNC_0601C558      = 0x0601C558u; ///< Sub-object alpha/step.
inline constexpr uint32_t P59_2_FUNC_0601C5D0      = 0x0601C5D0u; ///< Sub-object flash helper.
inline constexpr uint32_t P59_2_FUNC_0601CB3E      = 0x0601CB3Eu; ///< Collision probe helper.
inline constexpr uint32_t P59_2_FUNC_0601CE64      = 0x0601CE64u; ///< Movement step helper.
inline constexpr uint32_t P59_2_FUNC_0604A658      = 0x0604A658u; ///< Tail helper (`0x0604B130`).
inline constexpr uint32_t P59_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point div (`r1/r0`).

inline constexpr uint32_t P59_2_TBL_060821D5       = 0x060821D5u; ///< Palette desc table.
inline constexpr uint32_t P59_2_TBL_060821F8       = 0x060821F8u; ///< Palette offset table.
inline constexpr uint32_t P59_2_TBL_060851B4       = 0x060851B4u; ///< Octant velocity table.
inline constexpr uint32_t P59_2_TBL_06085A3C       = 0x06085A3Cu; ///< State table (`0x060411B4`).
inline constexpr uint32_t P59_2_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06053434`).
inline constexpr uint32_t P59_2_PTR_002ECCAE       = 0x002ECCAEu; ///< Menu label 1 ptr.
inline constexpr uint32_t P59_2_PTR_002ECCC0       = 0x002ECCC0u; ///< Menu label 2 ptr.
inline constexpr uint32_t P59_2_PTR_002ECD34       = 0x002ECD34u; ///< Menu label 3 ptr.
inline constexpr uint32_t P59_2_PTR_002F0112       = 0x002F0112u; ///< Anim desc (`0x06022204`).
inline constexpr uint32_t P59_2_PTR_002FD1B6       = 0x002FD1B6u; ///< Palette src buffer.
inline constexpr uint32_t P59_2_PTR_002FD463       = 0x002FD463u; ///< Selected slot byte.
inline constexpr uint32_t P59_2_PTR_002FDF38       = 0x002FDF38u; ///< Last slot byte.
inline constexpr uint32_t P59_2_PTR_002FDF39       = 0x002FDF39u; ///< Tail arg0 (`0x002E48F8`).
inline constexpr uint32_t P59_2_PTR_002FDF3A       = 0x002FDF3Au; ///< Tail arg1 (`0x002E48F8`).
inline constexpr uint32_t P59_2_PTR_060864B9       = 0x060864B9u; ///< Menu flag byte.
inline constexpr uint32_t P59_2_PTR_06088B0A       = 0x06088B0Au; ///< Frame tick counter.
inline constexpr uint32_t P59_2_PTR_06088D14       = 0x06088D14u; ///< Actor slot 0 base.
inline constexpr uint32_t P59_2_PTR_06088E28       = 0x06088E28u; ///< Actor slot 1 base.
inline constexpr uint32_t P59_2_PTR_06096A54       = 0x06096A54u; ///< Room width bound.
inline constexpr uint32_t P59_2_PTR_06096A58       = 0x06096A58u; ///< Room height bound.
inline constexpr uint32_t P59_2_PTR_06096A60       = 0x06096A60u; ///< Camera X (16.16 / 16-bit).
inline constexpr uint32_t P59_2_PTR_06096A64       = 0x06096A64u; ///< Camera Y (16.16 / 16-bit).
inline constexpr uint32_t P59_2_PTR_0609BA8C       = 0x0609BA8Cu; ///< Active palette base.
inline constexpr uint32_t P59_2_PTR_0609BA90       = 0x0609BA90u; ///< Active palette entry.
inline constexpr uint32_t P59_2_ADDR_VDP2_CRAM     = 0x25F00420u; ///< VDP2 CRAM target.

/// @brief Clamp signed 32-bit value to `[lo, hi]`.
constexpr int32_t p59_2_clamp_i32(int32_t v, int32_t lo, int32_t hi) noexcept {
    return (v < lo) ? lo : ((v > hi) ? hi : v);
}

/// @brief Compute timer `(rng & 63) - 20 * param + 180` for `0x060453AC`.
constexpr int16_t p59_2_timer_180_sub_20x(uint32_t rng, uint8_t param) noexcept {
    return static_cast<int16_t>(
        static_cast<int32_t>(rng & 63u) - static_cast<int32_t>(param) * 20 + 180);
}

/// @brief Compute timer `9 - (param >> 1)` for `0x060411B4`.
constexpr int16_t p59_2_timer_9_sub_halfx(uint8_t param) noexcept {
    return static_cast<int16_t>(9 - static_cast<int32_t>(param >> 1));
}

/// @brief Compute tile row Y coordinate `24 * idx + 32` (`0x002E3FFC`).
constexpr int32_t p59_2_tile_row_y(int32_t idx) noexcept {
    return idx * 24 + 32;
}

/// @brief Check if object bounding box overlaps camera frustum (`0x0603E37E`).
constexpr bool p59_2_in_camera_bounds(
    int16_t cam_x, int16_t cam_y, int16_t obj_x, int16_t obj_y, int16_t obj_z,
    int8_t b31, int8_t b32, int8_t b34, int16_t w36) noexcept {
    const int16_t x_hi = static_cast<int16_t>(obj_x + b32);
    const int16_t x_lo = static_cast<int16_t>(obj_x + b31);
    const int16_t cx_min = static_cast<int16_t>(cam_x - 80);
    const int16_t cx_max = static_cast<int16_t>(cam_x + 400);
    if (x_hi <= cx_min || x_lo >= cx_max) {
        return false;
    }
    const int16_t cx_inner_max = static_cast<int16_t>(cam_x + 320);
    const bool in_inner_x = (x_hi > cam_x) && (x_lo < cx_inner_max);
    const int16_t cy_min = in_inner_x ? static_cast<int16_t>(cam_y - 80) : cam_y;
    const int16_t cy_max = in_inner_x ? static_cast<int16_t>(cam_y + 0x0150)
                                      : static_cast<int16_t>(cam_y + 0x0100);
    const int16_t y_hi = static_cast<int16_t>(obj_y + b34);
    const int16_t y_lo = static_cast<int16_t>(obj_y - (obj_z >> 1) - w36);
    return (y_hi > cy_min) && (y_lo < cy_max);
}

} // namespace thor::game
