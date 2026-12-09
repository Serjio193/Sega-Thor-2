#pragma once
/**
 * @file p29_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P29-5 `0TH2.BIN` game helpers (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06008508`, `0x06014748`, `0x0601BFD4`, `0x06026F36`, `0x060339DC`,
 * `0x06045150`, `0x0604C1E4`, `0x06064D7C`, `0x0606F89C`, `0x0607331C`.
 */

#include <cstdint>

namespace thor::game {

/// Pointer table for byte-pair sequence scripts (`f_06008508`, 0x06082DC4).
inline constexpr uint32_t kAddrSeqPtrTable_06082DC4 = 0x06082DC4u;

/// End-of-sequence sentinel in byte-pair sequence scripts (`f_06008508`).
inline constexpr uint16_t kSeqEndSentinel_00FF = 0x00FFu;

/// Base address of 24-byte item/entry attribute table (`f_06014748`, 0x06083328).
inline constexpr uint32_t kAddrEntryAttrTable_06083328 = 0x06083328u;

/// Expansion radius limit for ring/area actors (`f_06026F36`).
inline constexpr int16_t kRingExpandLimit_512 = 0x0200;

/// Upward velocity/acceleration clamp (`f_06045150`, -0x6800).
inline constexpr int32_t kBounceVelClamp_Neg6800 = -0x6800;

/// Gravity step added during bounce state 5 (`f_06064D7C`).
inline constexpr uint32_t kBounceGravityStep_C000 = 0x0000C000u;

/// Bounce velocity threshold triggering half-damping (`f_06064D7C`).
inline constexpr int32_t kBounceDampThreshold_20000 = 0x00020000;

/// Signed 16-bit byte offset into the 24-byte table at `0x06083328` (`f_06014748`).
constexpr int16_t entry_attr_offset_24(int16_t id) noexcept {
    return static_cast<int16_t>((static_cast<int32_t>(id) - 1) * 24);
}

/// Signed 32-bit half-width/height AABB bounds for `f_0601BFD4`.
struct ActorAabb3D {
    int16_t x;
    int16_t y;
    int16_t z;
    int8_t min_x;
    int8_t max_x;
    int8_t min_y;
    int8_t max_y;
    int8_t min_z;
    int16_t max_z;
};

/**
 * @brief Test 3D AABB overlap between two actors (`f_0601BFD4`).
 * @param a First actor bounds.
 * @param b Second actor bounds.
 * @return true if all three axes overlap inclusively.
 */
constexpr bool aabb3d_overlap(const ActorAabb3D& a, const ActorAabb3D& b) noexcept {
    const int32_t ax0 = static_cast<int32_t>(a.x) + a.min_x;
    const int32_t bx1 = static_cast<int32_t>(b.x) + b.max_x;
    if (ax0 > bx1) return false;
    const int32_t ax1 = static_cast<int32_t>(a.x) + a.max_x;
    const int32_t bx0 = static_cast<int32_t>(b.x) + b.min_x;
    if (ax1 < bx0) return false;

    const int32_t ay0 = static_cast<int32_t>(a.y) + a.min_y;
    const int32_t by1 = static_cast<int32_t>(b.y) + b.max_y;
    if (ay0 > by1) return false;
    const int32_t ay1 = static_cast<int32_t>(a.y) + a.max_y;
    const int32_t by0 = static_cast<int32_t>(b.y) + b.min_y;
    if (ay1 < by0) return false;

    const int32_t az0 = static_cast<int32_t>(a.z) + a.min_z;
    const int32_t bz1 = static_cast<int32_t>(b.z) + b.max_z;
    if (az0 > bz1) return false;
    const int32_t az1 = static_cast<int32_t>(a.z) + a.max_z;
    const int32_t bz0 = static_cast<int32_t>(b.z) + b.min_z;
    if (az1 < bz0) return false;

    return true;
}

/**
 * @brief Step expanding ring bounds (+0x58/+0x5A) by +0x80 or deactivate at 512 (`f_06026F36`).
 */
constexpr void step_expanding_ring_or_expire(
    int16_t& id_00,
    int16_t& val_58,
    int16_t& val_5a,
    int16_t& step_80) noexcept {
    if (val_58 >= kRingExpandLimit_512) {
        id_00 = 0;
        return;
    }
    val_58 = static_cast<int16_t>(val_58 + step_80);
    val_5a = static_cast<int16_t>(val_5a + step_80);
    step_80 = static_cast<int16_t>(step_80 + 1);
}

/**
 * @brief Check if self Z is below/near target mid-Z or timer (+12) <= 24 (`f_060339DC`).
 * @return 1 if condition holds, 0 otherwise.
 */
constexpr uint32_t check_z_below_target_mid(
    bool has_active_target,
    int16_t self_z,
    int16_t self_timer_12,
    int16_t target_z,
    int16_t target_h_36) noexcept {
    if (has_active_target) {
        // SH-2 `cmp/gt r3,r2; addc r2,r3; shar r3` rounds signed /2 toward zero.
        const int32_t half_h = target_h_36 / 2;
        if (static_cast<int32_t>(self_z) > static_cast<int32_t>(target_z) + half_h &&
            self_timer_12 > 24) {
            return 0u;
        }
        return 1u;
    }
    return (self_timer_12 > 24) ? 0u : 1u;
}

/**
 * @brief Update upward lift velocity (+48) and integrate Z (+52), transitioning state on +12 == 0 (`f_06045150`).
 */
constexpr void step_actor_lift_45150(
    uint8_t& flags_07,
    int16_t timer_12,
    uint32_t flags_bc,
    int16_t& anim_4c,
    int16_t& val_6a,
    int16_t& state_7e,
    int16_t& val_80,
    int32_t& vel_30,
    int32_t& pos_34) noexcept {
    flags_07 = static_cast<uint8_t>(flags_07 | 0x01u);
    vel_30 -= 0x2C0;
    if (vel_30 > kBounceVelClamp_Neg6800) {
        vel_30 = kBounceVelClamp_Neg6800;
    }
    if (timer_12 == 0) {
        if ((flags_bc & 0x80000000u) != 0u) {
            val_6a = 0;
            state_7e = 10;
            anim_4c = 5;
        } else {
            state_7e = 5;
            anim_4c = 6;
            flags_07 = static_cast<uint8_t>(flags_07 & 0xF7u);
            val_80 = 120;
        }
    }
    pos_34 += vel_30;
}

/**
 * @brief Advance stream/audio byte cursor and wrap modulo window size (`f_0607331C`).
 */
constexpr void advance_stream_cursor_7331c(
    bool full_rate,
    uint32_t delta,
    uint32_t window_70,
    uint32_t limit_74,
    uint32_t& accum_88,
    uint32_t& cursor_78) noexcept {
    const uint32_t step_88 = full_rate ? delta : (delta >> 1);
    const uint32_t step_78 = delta & ~1u;
    accum_88 += step_88;
    cursor_78 += step_78;
    if (cursor_78 >= limit_74) {
        cursor_78 -= (window_70 & ~1u);
    }
}

} // namespace thor::game
