#pragma once
/**
 * @file p65_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P65 Packet-3 helpers and constants (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0605D080`, `0x06063F66`, `0x0606BF20`, `0x0604B2CE`, `0x060137E8`,
 * `0x0602E3B8`, `0x06052A3A`, `0x06012F70`, `0x06024760`, `0x0601045C`, `0x060115AC`.
 * Excluded: `0x0606DF84` (unbalanced prologue/epilogue and literal-pool `r15` clobber).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P65_3_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P65_3_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P65_3_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P65_3_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P65_3_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P65_3_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P65_3_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P65_3_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit timer (`+82`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale (`+90`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE62     = 0x62u; ///< 8-bit counter (`+98`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE63     = 0x63u; ///< 8-bit field (`+99`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE64     = 0x64u; ///< 8-bit state (`+100`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE65     = 0x65u; ///< 8-bit dir copy (`+101`).
inline constexpr uint32_t P65_3_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit flags (`+102`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD68     = 0x68u; ///< 16-bit param (`+104`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD6C     = 0x6Cu; ///< 16-bit scale (`+108`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit field (`+118`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state (`+126`).
inline constexpr uint32_t P65_3_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P65_3_OFF_OBJ_COL_BC     = 0xBCu; ///< 32-bit col flags (`+188`).
inline constexpr uint32_t P65_3_OFF_OBJ_LONG_C0    = 0xC0u; ///< 32-bit field (`+192`).
inline constexpr uint32_t P65_3_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P65_3_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale.
inline constexpr uint32_t P65_3_FUNC_0600B204      = 0x0600B204u; ///< Effect/state helper.
inline constexpr uint32_t P65_3_FUNC_0600DF24      = 0x0600DF24u; ///< Position sync helper.
inline constexpr uint32_t P65_3_FUNC_0600E380      = 0x0600E380u; ///< Actor sub-update.
inline constexpr uint32_t P65_3_FUNC_06010BC2      = 0x06010BC2u; ///< Sub-action (`0x060115AC`).
inline constexpr uint32_t P65_3_FUNC_060138C0      = 0x060138C0u; ///< Effect slot alloc.
inline constexpr uint32_t P65_3_FUNC_06013924      = 0x06013924u; ///< Actor spawn/init.
inline constexpr uint32_t P65_3_FUNC_06013B60      = 0x06013B60u; ///< Particle init A.
inline constexpr uint32_t P65_3_FUNC_06013C64      = 0x06013C64u; ///< Particle init B.
inline constexpr uint32_t P65_3_FUNC_060182B4      = 0x060182B4u; ///< Inactive actor tick.
inline constexpr uint32_t P65_3_FUNC_060183D4      = 0x060183D4u; ///< Target link helper.
inline constexpr uint32_t P65_3_FUNC_0601890A      = 0x0601890Au; ///< Hit/damage helper.
inline constexpr uint32_t P65_3_FUNC_06019D30      = 0x06019D30u; ///< Jump/arc helper.
inline constexpr uint32_t P65_3_FUNC_06019DDC      = 0x06019DDCu; ///< Target search A.
inline constexpr uint32_t P65_3_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lookup.
inline constexpr uint32_t P65_3_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle to dir.
inline constexpr uint32_t P65_3_FUNC_0601B23A      = 0x0601B23Au; ///< Direction to target.
inline constexpr uint32_t P65_3_FUNC_0601B488      = 0x0601B488u; ///< Angle between objs.
inline constexpr uint32_t P65_3_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity from angle.
inline constexpr uint32_t P65_3_FUNC_0601B792      = 0x0601B792u; ///< 3D velocity vector.
inline constexpr uint32_t P65_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P65_3_FUNC_060249E6      = 0x060249E6u; ///< Target search B.
inline constexpr uint32_t P65_3_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail (`0x0605D080`).
inline constexpr uint32_t P65_3_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check.
inline constexpr uint32_t P65_3_FUNC_0606BFBC      = 0x0606BFBCu; ///< Atan2 degrees.
inline constexpr uint32_t P65_3_FUNC_06077948      = 0x06077948u; ///< Fixed-point cos/sin A.
inline constexpr uint32_t P65_3_FUNC_06077988      = 0x06077988u; ///< Fixed-point cos/sin B.

inline constexpr uint32_t P65_3_TBL_060824F6       = 0x060824F6u; ///< Dir offset X table.
inline constexpr uint32_t P65_3_TBL_060824F8       = 0x060824F8u; ///< Dir offset Y table.
inline constexpr uint32_t P65_3_TBL_06082506       = 0x06082506u; ///< Dir vel X table.
inline constexpr uint32_t P65_3_TBL_06082507       = 0x06082507u; ///< Dir vel Y table.
inline constexpr uint32_t P65_3_TBL_06082576       = 0x06082576u; ///< Facing AABB table.
inline constexpr uint32_t P65_3_TBL_06082B64       = 0x06082B64u; ///< Q16 tangent table.
inline constexpr uint32_t P65_3_TBL_0608306C       = 0x0608306Cu; ///< Actor tick jump table.
inline constexpr uint32_t P65_3_TBL_06086130       = 0x06086130u; ///< State table (`0x06063F66`).
inline constexpr uint32_t P65_3_ADDR_060886EC      = 0x060886ECu; ///< Global stage/mode word.
inline constexpr uint32_t P65_3_ADDR_06088705      = 0x06088705u; ///< Global scale mode byte.
inline constexpr uint32_t P65_3_ADDR_06088B05      = 0x06088B05u; ///< Global sub-mode byte.
inline constexpr uint32_t P65_3_ARR_06088D14       = 0x06088D14u; ///< Actor array base (`48 x 0x114`).
inline constexpr uint32_t P65_3_ARR_06088E28       = 0x06088E28u; ///< Actor array+1 (`63 x 0x114`).
inline constexpr uint32_t P65_3_ADDR_06089050      = 0x06089050u; ///< Primary effect slot.
inline constexpr uint32_t P65_3_ADDR_06089164      = 0x06089164u; ///< Target list base.
inline constexpr uint32_t P65_3_ADDR_06094F48      = 0x06094F48u; ///< Global state ptr.

/// @brief Exact SH-2 `div0u` + 16x `div1` + `rotcl` + `shll16` (`0x0606BF20`).
constexpr uint32_t p65_3_sh2_div16_q16(uint32_t num, uint32_t den) noexcept {
    uint32_t rn = num;
    uint32_t q = 0u;
    uint32_t t = 0u;
    for (int i = 0; i < 16; ++i) {
        const uint32_t old_q = q;
        q = (rn >> 31) & 1u;
        rn = (rn << 1) | t;
        const uint32_t tmp0 = rn;
        if (old_q == 0u) {
            rn -= den;
            q ^= (rn > tmp0) ? 1u : 0u;
        } else {
            rn += den;
            q ^= (rn < tmp0) ? 1u : 0u;
        }
        t = 1u - q;
    }
    rn = (rn << 1) | t;
    return rn << 16;
}

/// @brief Scale mode lookup for `0x0601045C`.
constexpr uint16_t p65_3_scale_for_mode(uint8_t mode, int16_t obj_word4c) noexcept {
    uint16_t scale = 0x0100u;
    if (mode == 2u) {
        scale = 0x0180u;
    } else if (mode == 3u) {
        scale = 0x0200u;
    }
    if (obj_word4c == 80) {
        scale = 0x0100u;
    }
    return scale;
}

/// @brief 3D axis-aligned bounding-box overlap test (`0x06012F70`).
constexpr bool p65_3_aabb_overlap(
    int16_t min_x, int16_t max_x, int16_t min_y, int16_t max_y, int16_t min_z, int16_t max_z,
    int32_t ax_lo, int32_t ax_hi, int32_t ay_lo, int32_t ay_hi, int32_t az_lo, int32_t az_hi) noexcept {
    return (min_x < ax_hi) && (max_x > ax_lo) &&
           (min_y < ay_hi) && (max_y > ay_lo) &&
           (min_z < az_hi) && (max_z > az_lo);
}

} // namespace thor::game
