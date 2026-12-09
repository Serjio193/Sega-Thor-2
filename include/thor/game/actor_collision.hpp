#pragma once

/// @file actor_collision.hpp
/// @brief Portable C++20 actor spatial slice, exact integer sqrt/distance, and directional
///        3D half-space + radius collision helpers recovered from 0TH2.BIN
///        (`f_0606BE60`, `f_0606BEAC`, `f_0606BEC4`, `f_060198D2`, `f_0601998C`).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN.

#include <cstdint>

namespace thor::game {

/// Minimal actor/entity spatial and state slice observed in 0TH2.BIN / TH2.LOW.
struct ActorCollisionSlice {
    int8_t flags_05 = 0;        ///< Offset `+5` (`0x05`): bit 0 controls phase/timer branches.
    int16_t height_0C = 0;      ///< Offset `+12` (`0x0C`): vertical extent above/below `z_18`.
    int16_t x_10 = 0;           ///< Offset `+16` (`0x10`): world X position.
    int16_t y_14 = 0;           ///< Offset `+20` (`0x14`): world Y position.
    int16_t z_18 = 0;           ///< Offset `+24` (`0x18`): world Z elevation.
    uint32_t phase_34 = 0;      ///< Offset `+52` (`0x34`): stepped by `+0x6000` in `f_0601A9D0`.
    int16_t timer_4C = 0;       ///< Offset `+76` (`0x4C`): reset to `4` in `TH2.LOW f_002EB2EE`.
    int8_t facing_dir4_5C = 0;  ///< Offset `+92` (`0x5C`): 4-way facing (`0=-Y, 1=+X, 2=+Y, 3=-X`).
    int16_t tag_68 = 0;         ///< Offset `+104` (`0x68`): compared against `0x7F7F` in `f_0601C084`.
    int16_t hp_fixed_76 = 0;    ///< Offset `+118` (`0x76`): actor/player 1/16 HP/MP counter.
    int16_t timer_7E = 0;       ///< Offset `+126` (`0x7E`): reset to `4` in `TH2.LOW f_002EB2EE`.
};

/// Integer square root `floor(sqrt(n))` using Heron/Newton iteration with 16-bit quotient.
/// Mirrors 0TH2.BIN `f_0606BE60`.
[[nodiscard]] constexpr uint32_t isqrt_u32(uint32_t n) noexcept {
    if (n == 0u) {
        return 0u;
    }
    uint32_t x = (n > 0x800u) ? 0x800u : n;
    for (;;) {
        const uint32_t q = (n / x) & 0xFFFFu;
        const uint32_t next = (q + x) >> 1u;
        if (x <= next) {
            return x;
        }
        x = next;
    }
}

/// Exact integer 2D Euclidean distance `isqrt(dx^2 + dy^2)` between `(x1, y1)` and `(x2, y2)`.
/// Mirrors 0TH2.BIN `f_0606BEAC`.
[[nodiscard]] constexpr uint32_t distance_2d_exact_i32(int16_t x1, int16_t y1, int16_t x2, int16_t y2) noexcept {
    const int32_t dx = static_cast<int32_t>(x2) - static_cast<int32_t>(x1);
    const int32_t dy = static_cast<int32_t>(y2) - static_cast<int32_t>(y1);
    return isqrt_u32(static_cast<uint32_t>(dx * dx + dy * dy));
}

/// Exact integer 3D Euclidean distance `isqrt(dx^2 + dy^2 + dz^2)`.
/// Mirrors 0TH2.BIN `f_0606BEC4`.
[[nodiscard]] constexpr uint32_t distance_3d_exact_i32(
    int16_t x1, int16_t y1, int16_t z1,
    int16_t x2, int16_t y2, int16_t z2) noexcept {
    const int32_t dx = static_cast<int32_t>(x2) - static_cast<int32_t>(x1);
    const int32_t dy = static_cast<int32_t>(y2) - static_cast<int32_t>(y1);
    const int32_t dz = static_cast<int32_t>(z2) - static_cast<int32_t>(z1);
    return isqrt_u32(static_cast<uint32_t>(dx * dx + dy * dy + dz * dz));
}

/// Return true if `target` lies in the forward half-space of `actor` (`facing_dir4_5C`),
/// satisfies `actor.z_18 + z_reach >= target.z_18 - target.height_0C`, and
/// `distance_2d_exact_i32(target, actor) < radius`. Mirrors 0TH2.BIN `f_060198D2`.
[[nodiscard]] constexpr bool check_actor_front_hit(
    const ActorCollisionSlice& actor,
    const ActorCollisionSlice& target,
    int16_t radius,
    int16_t z_reach) noexcept {
    if (static_cast<int32_t>(actor.z_18) + static_cast<int32_t>(z_reach) <
        static_cast<int32_t>(target.z_18) - static_cast<int32_t>(target.height_0C)) {
        return false;
    }
    switch (actor.facing_dir4_5C) {
        case 0:
            if (actor.y_14 <= target.y_14) { return false; }
            break;
        case 1:
            if (actor.x_10 >= target.x_10) { return false; }
            break;
        case 2:
            if (actor.y_14 >= target.y_14) { return false; }
            break;
        case 3:
            if (actor.x_10 <= target.x_10) { return false; }
            break;
        default:
            break;
    }
    const uint32_t dist = distance_2d_exact_i32(target.x_10, target.y_14, actor.x_10, actor.y_14);
    return static_cast<int32_t>(radius) > static_cast<int32_t>(dist);
}

/// Return true if `target` lies in the rear/inclusive half-space of `actor` (`facing_dir4_5C`),
/// satisfies `actor.z_18 + z_reach >= target.z_18 - target.height_0C`, and
/// `distance_2d_exact_i32(target, actor) < radius`. Mirrors 0TH2.BIN `f_0601998C`.
[[nodiscard]] constexpr bool check_actor_back_hit(
    const ActorCollisionSlice& actor,
    const ActorCollisionSlice& target,
    int16_t radius,
    int16_t z_reach) noexcept {
    if (static_cast<int32_t>(actor.z_18) + static_cast<int32_t>(z_reach) <
        static_cast<int32_t>(target.z_18) - static_cast<int32_t>(target.height_0C)) {
        return false;
    }
    switch (actor.facing_dir4_5C) {
        case 0:
            if (actor.y_14 > target.y_14) { return false; }
            break;
        case 1:
            if (actor.x_10 < target.x_10) { return false; }
            break;
        case 2:
            if (actor.y_14 < target.y_14) { return false; }
            break;
        case 3:
            if (actor.x_10 > target.x_10) { return false; }
            break;
        default:
            break;
    }
    const uint32_t dist = distance_2d_exact_i32(target.x_10, target.y_14, actor.x_10, actor.y_14);
    return static_cast<int32_t>(radius) > static_cast<int32_t>(dist);
}

/// Set actor `hp_fixed_76` (`+0x76`) to `1`. Mirrors 0TH2.BIN `f_06018AE0`.
constexpr void reset_actor_hp_to_min_fixed_06018AE0(ActorCollisionSlice& actor) noexcept {
    actor.hp_fixed_76 = 1;
}

/// If `actor.hp_fixed_76 < 16`, add `16` (+1.0 HP/MP). Mirrors 0TH2.BIN `f_06018AE8`.
constexpr void boost_actor_hp_below_16_06018AE8(ActorCollisionSlice& actor) noexcept {
    if (actor.hp_fixed_76 < 16) {
        actor.hp_fixed_76 = static_cast<int16_t>(actor.hp_fixed_76 + 16);
    }
}

/// Return true if `actor.tag_68 == 0x7F7F`. Mirrors 0TH2.BIN `f_0601C084`.
[[nodiscard]] constexpr bool is_actor_tag_7F7F_0601C084(const ActorCollisionSlice& actor) noexcept {
    return actor.tag_68 == 0x7F7F;
}

/// Advance `actor.phase_34` (`+52`) by `0x6000` and return `(actor.flags_05 & 1) != 0`.
/// Mirrors 0TH2.BIN `f_0601A9D0`.
[[nodiscard]] constexpr bool advance_actor_phase_0601A9D0(ActorCollisionSlice& actor) noexcept {
    actor.phase_34 += 0x6000u;
    return (actor.flags_05 & 1) != 0;
}

/// If `(actor.flags_05 & 1) != 0`, set `timer_7E = 4` and `timer_4C = 4`.
/// Mirrors TH2.LOW `f_002EB2EE`.
constexpr void reset_actor_timers_002EB2EE(ActorCollisionSlice& actor) noexcept {
    if ((actor.flags_05 & 1) != 0) {
        actor.timer_7E = 4;
        actor.timer_4C = 4;
    }
}

} // namespace thor::game
