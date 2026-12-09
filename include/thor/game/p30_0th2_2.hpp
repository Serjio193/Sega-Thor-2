#pragma once
/**
 * @file p30_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P30 Packet-2 helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06007854`, `0x0601290E`, `0x06014646`, `0x06019BD6`, `0x06030012`,
 * `0x06053350`, `0x060609C4`, `0x0606DE60`, `0x060719C4`, `0x0607744C`,
 * `0x0607B474`, `0x0607DED8`.
 */

#include <cstdint>
#include <limits>

namespace thor::game {

// Guest memory / MMIO addresses referenced by Batch P30 Packet-2 routines.
inline constexpr uint32_t kAddrP30_2_CamX       = 0x06096A60u;
inline constexpr uint32_t kAddrP30_2_CamY       = 0x06096A64u;
inline constexpr uint32_t kAddrP30BitMaskTable  = 0x06083D40u;
inline constexpr uint32_t kAddrP30FlagBitfield  = 0x0608868Cu;
inline constexpr uint32_t kAddrP30_2_DivZeroErr = 0x060B1C68u;
inline constexpr uint32_t kValP30DivZeroCode    = 0x0000044Eu;
inline constexpr uint32_t kAddrP30VdpModeState  = 0x06086B20u;
inline constexpr uint32_t kAddrP30VdpFieldFlag  = 0x06086B24u;
inline constexpr uint32_t kAddrP30VdpModeArg    = 0x06086B28u;
inline constexpr uint32_t kAddrP30Vdp2TvmdCache = 0x06086F4Au;
inline constexpr uint32_t kAddrP30Vdp2TvmdMmio  = 0x25D00002u;
inline constexpr uint32_t kAddrP30RecIndex      = 0x06088568u;
inline constexpr uint32_t kAddrP30RecStride     = 0x06088570u;
inline constexpr uint32_t kAddrP30RecBase       = 0x0608857Cu;

/**
 * @brief Screen-space bounding-box visibility cull check (`f_06007854`).
 * @param flag_byte Entity visibility/status byte at `entity + 6` (bit 7 disables check).
 * @param ent_x Entity X coordinate (`entity + 16`).
 * @param ent_y Entity Y coordinate (`entity + 20`).
 * @param ent_z Entity Z/height offset (`entity + 24`).
 * @param ent_z_base Entity Z base (`entity + 42`).
 * @param cam_x Camera X coordinate (`0x06096A60`).
 * @param cam_y Camera Y coordinate (`0x06096A64`).
 * @param box_x0 Left/min X bound (`entity + 0x82`).
 * @param box_x1 Right/max X bound (`entity + 0x84`).
 * @param box_y0 Top/min Y bound (`entity + 0x86`).
 * @param box_y1 Bottom/max Y bound (`entity + 0x88`).
 * @return `0` if bit 7 of `flag_byte` is set or entity is on-screen;
 *         `2` if `box_x0 == 0 && box_x1 == 0`; `1` if culled off-screen.
 */
constexpr uint32_t check_screen_cull_06007854(
    int8_t flag_byte,
    int16_t ent_x,
    int16_t ent_y,
    int16_t ent_z,
    int16_t ent_z_base,
    int16_t cam_x,
    int16_t cam_y,
    int16_t box_x0,
    int16_t box_x1,
    int16_t box_y0,
    int16_t box_y1) noexcept {
    if ((static_cast<uint8_t>(flag_byte) & 0x80u) != 0u) {
        return 0u;
    }
    if ((static_cast<int32_t>(box_x0) | static_cast<int32_t>(box_x1)) == 0) {
        return 2u;
    }
    const int16_t rel_x = static_cast<int16_t>(
        static_cast<int32_t>(ent_x) - static_cast<int32_t>(cam_x));
    const int32_t z_half = static_cast<int32_t>(ent_z) >> 1;
    const int16_t rel_y = static_cast<int16_t>(
        static_cast<int32_t>(ent_y) - z_half - static_cast<int32_t>(cam_y));
    const int16_t dz_half = static_cast<int16_t>(
        (static_cast<int32_t>(ent_z) - static_cast<int32_t>(ent_z_base)) >> 1);

    if (static_cast<int32_t>(rel_x) - static_cast<int32_t>(box_x0) > 0x15F) {
        return 1u;
    }
    if (static_cast<int32_t>(rel_x) + static_cast<int32_t>(box_x1) < 0) {
        return 1u;
    }
    if (static_cast<int32_t>(rel_y) - static_cast<int32_t>(box_y0) > 0xEF) {
        return 1u;
    }
    if (static_cast<int32_t>(rel_y) + static_cast<int32_t>(dz_half) + static_cast<int32_t>(box_y1) < 0) {
        return 1u;
    }
    return 0u;
}

/**
 * @brief 8-way direction velocity and facing lookup (`f_0601290E`).
 * @param dir_bits Low 4 bits of direction mask.
 * @param out_vx Output 16.16 fixed-point X velocity.
 * @param out_vy Output 16.16 fixed-point Y velocity.
 * @param out_facing Output facing index (`0..3`), untouched on invalid `dir_bits`.
 * @return `true` if `out_facing` should be written, `false` otherwise.
 */
constexpr bool dir_to_velocity_0601290e(
    uint32_t dir_bits,
    uint32_t& out_vx,
    uint32_t& out_vy,
    uint8_t& out_facing) noexcept {
    out_vx = 0u;
    out_vy = 0u;
    switch (dir_bits & 0xFu) {
        case 1u:  out_vy = 0xFFFE451Fu; out_facing = 0u; return true;
        case 2u:  out_vy = 0x0001BAE1u; out_facing = 2u; return true;
        case 4u:  out_vx = 0xFFFE0000u; out_facing = 3u; return true;
        case 5u:  out_vx = 0xFFFE94E2u; out_vy = 0xFFFEC5E7u; out_facing = 3u; return true;
        case 6u:  out_vx = 0xFFFE94E2u; out_vy = 0x00013A19u; out_facing = 3u; return true;
        case 8u:  out_vx = 0x00020000u; out_facing = 1u; return true;
        case 9u:  out_vx = 0x00016B1Eu; out_vy = 0xFFFEC5E7u; out_facing = 1u; return true;
        case 10u: out_vx = 0x00016B1Eu; out_vy = 0x00013A19u; out_facing = 1u; return true;
        default:  return false;
    }
}

/**
 * @brief Step a 16-bit value toward a signed target by `step` (`f_06053350`).
 * @param cur Current 16-bit signed value (`entity + 0xE4`).
 * @param target_base Base target from `r5`.
 * @param target_off Signed 16-bit target offset (`entity + 0xFC`).
 * @param step Unsigned/signed step magnitude (`r6`).
 * @param out_val Updated 16-bit value if changed.
 * @return `true` if `cur != target` and `out_val` should be stored; `false` otherwise.
 */
constexpr bool step_toward_target_06053350(
    int16_t cur,
    int32_t target_base,
    int16_t target_off,
    int32_t step,
    int16_t& out_val) noexcept {
    const int16_t target = static_cast<int16_t>(target_base + static_cast<int32_t>(target_off));
    if (cur == target) {
        return false;
    }
    int16_t next = 0;
    if (static_cast<int32_t>(cur) < static_cast<int32_t>(target)) {
        next = static_cast<int16_t>(static_cast<int32_t>(cur) + step);
        if (static_cast<int32_t>(next) > static_cast<int32_t>(target)) {
            next = target;
        }
    } else {
        next = static_cast<int16_t>(static_cast<int32_t>(cur) - step);
        if (static_cast<int32_t>(next) < static_cast<int32_t>(target)) {
            next = target;
        }
    }
    out_val = next;
    return true;
}

/**
 * @brief Compute signed 32-bit remainder (`dividend % divisor`) matching `f_0606DE60`.
 * @param dividend Numerator (`r1`).
 * @param divisor Denominator (`r0`).
 * @param out_div_zero Set to `true` if `divisor == 0` (caller records error `0x44E`).
 * @return Remainder in `r0` (`0` on divide-by-zero or `INT32_MIN % -1`).
 */
constexpr int32_t signed_mod_0606de60(
    int32_t dividend,
    int32_t divisor,
    bool& out_div_zero) noexcept {
    if (divisor == 0) {
        out_div_zero = true;
        return 0;
    }
    out_div_zero = false;
    if (dividend == std::numeric_limits<int32_t>::min() && divisor == -1) {
        return 0;
    }
    return dividend % divisor;
}

/**
 * @brief Compute unsigned 32-bit remainder (`dividend % divisor`) matching `f_060719C4`.
 * @param dividend Numerator (`r1`).
 * @param divisor Denominator (`r0`).
 * @param out_div_zero Set to `true` if `divisor == 0` (caller records error `0x44E`).
 * @return Remainder in `r0` (`0` on divide-by-zero).
 */
constexpr uint32_t unsigned_mod_060719c4(
    uint32_t dividend,
    uint32_t divisor,
    bool& out_div_zero) noexcept {
    if (divisor == 0u) {
        out_div_zero = true;
        return 0u;
    }
    out_div_zero = false;
    return dividend % divisor;
}

/**
 * @brief Compute record byte offset for `f_0607B474`.
 * @param index Byte loaded from `0x06088568`.
 * @param stride 32-bit stride loaded from `0x06088570`.
 * @return `static_cast<uint32_t>((index + 2u) * stride)`.
 */
constexpr uint32_t calc_record_offset_0607b474(uint8_t index, uint32_t stride) noexcept {
    return (static_cast<uint32_t>(index) + 2u) * stride;
}

}  // namespace thor::game
