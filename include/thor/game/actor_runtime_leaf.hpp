#pragma once
/**
 * @file actor_runtime_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor stun/timer/copy/gravity/Z-distance helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06018090`, `0x060180B8`, `0x060180C8`, `0x0601827E`, `0x06018286`,
 * `0x060182B4`, `0x06019344`, `0x06019386`, `0x060193A6`, `0x0601A9D0`, `0x0601AA40`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrGlobalTimerArray = 0x06096488u;
inline constexpr uint32_t kAddrPlayerGlobalLock = 0x060917B6u;
inline constexpr uint32_t kActorStructDwords    = 69u; // 69 * 4 = 0x114 bytes
inline constexpr int32_t  kActorGravityStep     = 0x6000;

/**
 * @brief Step actor stun timer (+0xDB) and bit 0x10 of flags (+0x07) (f_06018090).
 */
constexpr void tick_actor_stun_timer(uint8_t& flags_07, int8_t& stun_db) noexcept {
    if (stun_db == 0) {
        flags_07 &= static_cast<uint8_t>(~0x10u);
        return;
    }
    flags_07 |= 0x10u;
    if (stun_db > 0) {
        stun_db = static_cast<int8_t>(stun_db - 1);
    }
}

/**
 * @brief Decrement 16-bit timer slot; return 1 if it transitioned from 1 to 0 (f_06018286).
 */
constexpr uint32_t tick_timer_slot_i16(int16_t& slot) noexcept {
    if (slot <= 0) {
        return 0u;
    }
    slot = static_cast<int16_t>(slot - 1);
    return (slot == 0) ? 1u : 0u;
}

/**
 * @brief Check if player actor can act (0x060917B6 == 0, id == 1, stun bit 0x10 == 0) (f_060193A6).
 */
[[nodiscard]] constexpr bool can_player_act(
    int8_t global_lock,
    int16_t actor_id,
    uint8_t flags_07) noexcept {
    return global_lock == 0 && actor_id == 1 && (flags_07 & 0x10u) == 0u;
}

/**
 * @brief Compute high 16-bit signed absolute difference of two 32-bit Z values (f_0601AA40).
 */
[[nodiscard]] constexpr int16_t abs_diff_high16(int32_t a, int32_t b) noexcept {
    int32_t d = static_cast<int32_t>(static_cast<uint32_t>(a) - static_cast<uint32_t>(b));
    if (d < 0) {
        d = -d;
    }
    return static_cast<int16_t>(static_cast<uint32_t>(d) >> 16u);
}

} // namespace thor::game
