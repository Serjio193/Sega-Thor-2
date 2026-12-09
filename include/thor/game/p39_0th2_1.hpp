#pragma once
/**
 * @file p39_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P39 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002DA000`, `0x002E5E8E`, `0x0601B634`, `0x06030444`, `0x0603D208`,
 * `0x0605240E`, `0x0606624C`, `0x0606DF46`, `0x0606DF5A`, `0x0606E3F0`,
 * `0x06070CF2`, `0x0607E35C`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM / ROM addresses referenced by P39 Packet-1.
inline constexpr uint32_t P39_1_ADDR_CAM_X          = 0x06096A60u;
inline constexpr uint32_t P39_1_ADDR_CAM_Y          = 0x06096A64u;
inline constexpr uint32_t P39_1_ADDR_MAP_LOCK_FLAG  = 0x060917B6u;

// Rank / grade string addresses in TH2_LOW (`f_002E5E8E`).
inline constexpr uint32_t P39_1_RANK_STR_100        = 0x002EC936u;
inline constexpr uint32_t P39_1_RANK_STR_90         = 0x002EC93Du;
inline constexpr uint32_t P39_1_RANK_STR_80         = 0x002EC945u;
inline constexpr uint32_t P39_1_RANK_STR_70         = 0x002EC94Au;
inline constexpr uint32_t P39_1_RANK_STR_50         = 0x002EC951u;
inline constexpr uint32_t P39_1_RANK_STR_LOW        = 0x002EC957u;

// Screen dimensions, struct offsets, and bitmasks used by P39 Packet-1.
inline constexpr int32_t  P39_1_SCREEN_W            = 320;
inline constexpr int32_t  P39_1_SCREEN_H            = 256;
inline constexpr uint32_t P39_1_ACTOR_SUB_OFFSET    = 0xD4u;
inline constexpr int16_t  P39_1_STATE_TRIGGER       = 0x100;
inline constexpr uint32_t P39_1_ANGLE_FLIP_MASK     = 0x480u;
inline constexpr uint32_t P39_1_ANGLE_NEG_MASK      = 0x900u;
inline constexpr uint8_t  P39_1_STREAM_DONE_MASK    = 0x18u;

/**
 * @brief Select rank/grade string address in `TH2_LOW` from 16-bit score (`f_002E5E8E`).
 *
 * @param score Unsigned 16-bit score (`extu.w r4`).
 * @return      Guest ROM/WRAM address of the corresponding rank string.
 */
[[nodiscard]] constexpr uint32_t p39_1_rank_str_addr_002E5E8E(uint16_t score) noexcept {
    if (score == 100u) return P39_1_RANK_STR_100;
    if (score >= 90u)  return P39_1_RANK_STR_90;
    if (score >= 80u)  return P39_1_RANK_STR_80;
    if (score >= 70u)  return P39_1_RANK_STR_70;
    if (score >= 50u)  return P39_1_RANK_STR_50;
    return P39_1_RANK_STR_LOW;
}

/**
 * @brief Test whether an actor's bounding box is clipped outside the camera (`f_0601B634`).
 *
 * Mirrors the four signed 16/32-bit comparisons in `f_0601B634`, returning `1` if
 * clipped/outside and `0` if visible inside the `[cam_x, cam_x+320) x [cam_y, cam_y+256)`
 * viewport.
 *
 * @param cam_x   Camera X origin (`0x06096A60`).
 * @param cam_y   Camera Y origin (`0x06096A64`).
 * @param actor_x Actor world X (`actor + 16`).
 * @param actor_y Actor world Y (`actor + 20`).
 * @param half_h  Actor height word (`actor + 24`, arithmetically halved).
 * @param off31   Signed 8-bit X right margin (`actor + 31`).
 * @param off32   Signed 8-bit X left margin (`actor + 32`).
 * @param off34   Signed 8-bit Y bottom margin (`actor + 34`).
 * @param off36   Signed 16-bit Z/Y top offset (`actor + 36`).
 * @return        `0` if inside camera bounds, `1` if clipped outside.
 */
[[nodiscard]] constexpr uint32_t p39_1_cam_bounds_clipped_0601B634(
    int16_t cam_x, int16_t cam_y,
    int16_t actor_x, int16_t actor_y, int16_t half_h,
    int8_t off31, int8_t off32, int8_t off34, int16_t off36) noexcept {
    if (static_cast<int32_t>(cam_x) >= static_cast<int32_t>(actor_x) + static_cast<int32_t>(off32)) {
        return 1u;
    }
    const int16_t cam_x_end = static_cast<int16_t>(static_cast<int32_t>(cam_x) + P39_1_SCREEN_W);
    if (static_cast<int32_t>(cam_x_end) <= static_cast<int32_t>(actor_x) + static_cast<int32_t>(off31)) {
        return 1u;
    }
    if (static_cast<int32_t>(cam_y) >= static_cast<int32_t>(actor_y) + static_cast<int32_t>(off34)) {
        return 1u;
    }
    const int16_t cam_y_end = static_cast<int16_t>(static_cast<int32_t>(cam_y) + P39_1_SCREEN_H);
    const int32_t top_thresh = static_cast<int32_t>(actor_y) - (static_cast<int32_t>(half_h) >> 1) - static_cast<int32_t>(off36);
    if (static_cast<int32_t>(cam_y_end) <= top_thresh) {
        return 1u;
    }
    return 0u;
}

/**
 * @brief Map sub-struct index `0..5` to word value `2, 4, 6, 8, 10, 12` (`f_06030444`).
 *
 * @param idx Signed 16-bit index from `*(actor + 0xD4 + 6)`.
 * @return    Mapped value in `{2, 4, 6, 8, 10, 12}`, or `0` if out of range.
 */
[[nodiscard]] constexpr int16_t p39_1_map_slot_val_06030444(int16_t idx) noexcept {
    if (idx >= 0 && idx <= 5) {
        return static_cast<int16_t>((idx + 1) * 2);
    }
    return 0;
}

/**
 * @brief Flip/wrap and negate angle according to actor flag bits (`f_0605240E`).
 *
 * If `(flags & 0x480) != 0`, transforms `angle = -180 - angle` and wraps into
 * `(-180, 180]` by adding/subtracting 360 based on `int16_t(angle)`.
 * Then if `(flags & 0x900) != 0`, negates the 32-bit result.
 *
 * @param flags 32-bit actor flags (`actor + 8`).
 * @param angle Input 32-bit angle (`r5`).
 * @return      Adjusted 32-bit angle (`r0`).
 */
[[nodiscard]] constexpr uint32_t p39_1_adjust_angle_0605240E(uint32_t flags, uint32_t angle) noexcept {
    uint32_t res = angle;
    if ((flags & P39_1_ANGLE_FLIP_MASK) != 0u) {
        res = static_cast<uint32_t>(-180) - res;
        const int32_t s16 = static_cast<int32_t>(static_cast<int16_t>(res));
        if (s16 <= -180) {
            res += 360u;
        } else if (s16 > 180) {
            res -= 360u;
        }
    }
    if ((flags & P39_1_ANGLE_NEG_MASK) != 0u) {
        res = 0u - res;
    }
    return res;
}

/**
 * @brief Check whether the next stream table entry can be read (`f_06070CF2`).
 *
 * @param busy_flag  Current stream busy flag (`stream + 64`).
 * @param cur_idx    Current entry index (`stream + 12`).
 * @param entry_cnt  Total entry count (`table + 60`).
 * @param cur_pos    Current stream position (`stream + 20`).
 * @param buf_limit  Available buffer limit (`stream + 72`).
 * @param ent_off    Entry offset (`entry + 0`).
 * @param ent_size   Entry size (`entry + 4`).
 * @param ent_flags  Entry flags (`entry + 8`).
 * @return           `true` (`1`) if the next entry is valid and fits in buffer, `false` (`0`) otherwise.
 */
[[nodiscard]] constexpr bool p39_1_can_read_next_entry_06070CF2(
    uint32_t busy_flag, uint32_t cur_idx, uint32_t entry_cnt,
    uint32_t cur_pos, uint32_t buf_limit,
    uint32_t ent_off, uint32_t ent_size, uint32_t ent_flags) noexcept {
    if (busy_flag != 0u) return false;
    const uint32_t next_idx = cur_idx + 1u;
    if (next_idx >= entry_cnt) return false;
    if (ent_flags == 0xFFFFFFFFu) return false;
    if ((ent_flags & 0x80000000u) != 0u) return false;
    const uint32_t end_pos = cur_pos + ent_off + ent_size;
    return end_pos <= buf_limit;
}

/**
 * @brief Compute remaining stream value or 0 when both done-bits `{3, 4}` are set (`f_0607E35C`).
 *
 * @param flags15 Stream byte at `obj + 15`.
 * @param val16   32-bit value at `obj + 16`.
 * @param val24   32-bit value at `obj + 24`.
 * @return        `0` if `(flags15 & 0x18) == 0x18`, else `val16 - val24`.
 */
[[nodiscard]] constexpr uint32_t p39_1_stream_remaining_0607E35C(
    uint8_t flags15, uint32_t val16, uint32_t val24) noexcept {
    if ((flags15 & P39_1_STREAM_DONE_MASK) == P39_1_STREAM_DONE_MASK) {
        return 0u;
    }
    return val16 - val24;
}

} // namespace thor::game
