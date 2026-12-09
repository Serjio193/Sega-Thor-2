#pragma once
/**
 * @file p30_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P30 Packet-1 leaf helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060051B8`, `0x0600FD92`, `0x06014640`, `0x0601985E`, `0x0602FE8A`,
 * `0x0604AEAE`, `0x060607AC`, `0x0606DDB8`, `0x0606F55E`, `0x06073A64`,
 * `0x06077F5C`, `0x0607DC94`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and hardware MMIO addresses referenced by P30 Packet-1 functions.
inline constexpr uint32_t kAddrP30Vdp2CramBase    = 0x25F00000u;
inline constexpr uint32_t kAddrP30Vdp2Tvmd        = 0x25D00000u;
inline constexpr uint32_t kAddrP30CdHirq          = 0x25890008u;

inline constexpr uint32_t kAddrP30PlayerActor     = 0x06088D14u;
inline constexpr uint32_t kAddrP30Flag8B0D        = 0x06088B0Du;
inline constexpr uint32_t kAddrP30Flag8B0E        = 0x06088B0Eu;
inline constexpr uint32_t kAddrP30State8F3C       = 0x06088F3Cu;
inline constexpr uint32_t kAddrP30HudCtxPtr       = 0x06094F48u;
inline constexpr uint32_t kAddrP30EventFlag17B6   = 0x060917B6u;
inline constexpr uint32_t kAddrP30EventFlag17BE   = 0x060917BEu;
inline constexpr uint32_t kAddrP30EventFlag17C3   = 0x060917C3u;
inline constexpr uint32_t kAddrP30EventX17C6      = 0x060917C6u;
inline constexpr uint32_t kAddrP30EventY17C8      = 0x060917C8u;
inline constexpr uint32_t kAddrP30EventZ17CA      = 0x060917CAu;

inline constexpr uint32_t kAddrP30WarpTblPtr      = 0x06082E54u;
inline constexpr uint32_t kAddrP30WarpFlag6A44    = 0x06096A44u;
inline constexpr uint32_t kAddrP30WarpCode6A48    = 0x06096A48u;
inline constexpr uint32_t kAddrP30WarpRoom6A4A    = 0x06096A4Au;
inline constexpr uint32_t kAddrP30WarpDoor6A4C    = 0x06096A4Cu;
inline constexpr uint32_t kAddrP30WarpPosX6A4E    = 0x06096A4Eu;
inline constexpr uint32_t kAddrP30WarpPosY6A50    = 0x06096A50u;

inline constexpr uint32_t kAddrP30Bitfield868C    = 0x0608868Cu;
inline constexpr uint32_t kAddrP30BitMaskTbl83D40 = 0x06083D40u;

inline constexpr uint32_t kAddrP30CamX            = 0x06096A60u;
inline constexpr uint32_t kAddrP30CamY            = 0x06096A64u;

inline constexpr uint32_t kAddrP30DivZeroErr      = 0x060B1C68u;
inline constexpr uint32_t kP30DivZeroErrCode      = 0x0000044Eu;

inline constexpr uint32_t kAddrP30DispFlag86AD2   = 0x06086AD2u;
inline constexpr uint32_t kAddrP30DispResTable    = 0x06086AD4u;
inline constexpr uint32_t kAddrP30DispWidth86F40  = 0x06086F40u;
inline constexpr uint32_t kAddrP30DispHeight86F44 = 0x06086F44u;
inline constexpr uint32_t kAddrP30DispTvmd86F48   = 0x06086F48u;
inline constexpr uint32_t kAddrP30DispInter86F4C  = 0x06086F4Cu;
inline constexpr uint32_t kAddrP30DispPad86F4E    = 0x06086F4Eu;

/**
 * @brief Advance cyclic palette-animation step index (`f_060051B8`).
 *
 * Wraps `cur_idx` back to `0` when `cur_idx >= max_idx`, otherwise increments
 * by `1`, matching SH-2 `cmp/ge` + `exts.b` semantics.
 *
 * @param cur_idx Current signed 8-bit frame index (`@(0, r4)`).
 * @param max_idx Maximum signed 8-bit frame index (`@(1, r4)`).
 * @return        Next signed 8-bit index.
 */
[[nodiscard]] constexpr int8_t advance_cycle_index_060051B8(
    int8_t cur_idx,
    int8_t max_idx) noexcept {
    return (cur_idx >= max_idx) ? int8_t{0} : static_cast<int8_t>(cur_idx + 1);
}

/**
 * @brief Check whether an actor bounding box is outside the active camera viewport (`f_0601985E`).
 *
 * Mirrors the exact 16-bit wraparound arithmetic and signed comparisons of
 * `f_0601985E` (including the `0x130` delay-slot addition to `cam_y` and
 * `addc 0, r0; shar r0` truncation toward zero for `half_h`).
 *
 * @param cam_x      Camera X (`0x06096A60`).
 * @param cam_y      Camera Y (`0x06096A64`).
 * @param obj_x      Actor X (`@(16, r4)`).
 * @param obj_y      Actor Y (`@(20, r4)`).
 * @param obj_z_h    Actor height/Z term (`@(24, r4)`).
 * @param margin_r   Right/east margin (`@(31, r4)`).
 * @param margin_l   Left/west margin (`@(32, r4)`).
 * @param margin_top Top/north margin (`@(34, r4)`).
 * @param margin_bot Bottom/south margin (`@(36, r4)`).
 * @return           `1u` if offscreen, `0u` if onscreen.
 */
[[nodiscard]] constexpr uint32_t is_actor_offscreen_0601985E(
    int16_t cam_x,
    int16_t cam_y,
    int16_t obj_x,
    int16_t obj_y,
    int16_t obj_z_h,
    int8_t margin_r,
    int8_t margin_l,
    int8_t margin_top,
    int8_t margin_bot) noexcept {
    const int32_t left_bound = static_cast<int32_t>(static_cast<int16_t>(cam_x - 48));
    const int32_t obj_x_i32 = static_cast<int32_t>(obj_x);
    if (left_bound >= obj_x_i32 + static_cast<int32_t>(margin_l)) {
        return 1u;
    }

    const int32_t right_bound = static_cast<int32_t>(static_cast<int16_t>(cam_x + 0x170));
    if (right_bound <= obj_x_i32 + static_cast<int32_t>(margin_r)) {
        return 1u;
    }

    const int32_t top_bound = static_cast<int32_t>(static_cast<int16_t>(cam_y - 48));
    const int32_t obj_y_i32 = static_cast<int32_t>(obj_y);
    if (top_bound >= obj_y_i32 + static_cast<int32_t>(margin_top)) {
        return 1u;
    }

    const int32_t bot_bound = static_cast<int32_t>(static_cast<int16_t>(cam_y + 0x130));
    const int32_t z_h = static_cast<int32_t>(obj_z_h);
    const int32_t half_z_h = (z_h < 0) ? ((z_h + 1) >> 1) : (z_h >> 1);
    const int32_t min_y = obj_y_i32 - half_z_h - static_cast<int32_t>(margin_bot);
    return (bot_bound > min_y) ? 0u : 1u;
}

/**
 * @brief Exact 32-bit unsigned division using SH-2 `div0u` + 32x(`rotcl`/`div1`) (`f_0606DDB8`).
 *
 * Precondition: `divisor != 0u`. Preserves exact SH-2 `div1` hardware state,
 * including `t_out` from the final `rotcl r1`.
 *
 * @param dividend Unsigned 32-bit numerator (`r1`).
 * @param divisor  Unsigned 32-bit denominator (`r0`, must be non-zero).
 * @param t_out    Receives the final SH-2 `T` flag after the last `rotcl r1`.
 * @return         Unsigned 32-bit quotient (`dividend / divisor`).
 */
[[nodiscard]] constexpr uint32_t sh2_udiv32_0606DDB8(
    uint32_t dividend,
    uint32_t divisor,
    uint32_t& t_out) noexcept {
    uint32_t r1 = dividend;
    uint32_t r2 = 0u;
    uint32_t m = 0u;
    uint32_t q = 0u;
    uint32_t t = 0u;

    for (int i = 0; i < 32; ++i) {
        const uint32_t next_t = r1 >> 31u;
        r1 = (r1 << 1u) | t;
        t = next_t;

        const uint32_t old_q = q;
        q = (r2 >> 31u) & 1u;
        r2 = (r2 << 1u) | t;
        const uint32_t tmp0 = r2;
        if (old_q == m) {
            r2 -= divisor;
            const uint32_t borrow = (r2 > tmp0) ? 1u : 0u;
            q ^= borrow;
        } else {
            r2 += divisor;
            const uint32_t carry = (r2 < tmp0) ? 1u : 0u;
            q ^= carry;
        }
        t = (q == m) ? 1u : 0u;
    }

    t_out = r1 >> 31u;
    r1 = (r1 << 1u) | t;
    return r1;
}

}  // namespace thor::game
