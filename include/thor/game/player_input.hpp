#pragma once
/**
 * @file player_input.hpp
 * @brief Portable C++20 recovery of Thor 2 player action-lock & input-history helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `f_06010BC2`: `tick_player_action_lock` (`0x06088B05`, `0x06088B06`, `actor+0x8A`, `0x06088AED`)
 * - `f_06010BF0`: `force_release_player_action_lock`
 * - `f_06012D52`: `has_recent_action_input_in_ring` (128-entry ring at `*0x06094F44`, head `0x06094F40`, count `0x06094F42`)
 */

#include <cstdint>

namespace thor::game {

/// Action-lock WRAM addresses in 0TH2.BIN (verified in f_06010BC2 / f_06010BF0).
inline constexpr uint32_t kAddrActionLockActive = 0x06088B05u;
inline constexpr uint32_t kAddrActionLockTimer  = 0x06088B06u;
inline constexpr uint32_t kAddrActionReleaseState = 0x06088AEDu;
inline constexpr uint32_t kActorActionFlagsOffset = 0x8Au;
inline constexpr uint16_t kActorActionUnlockMask  = 0x4000u;
inline constexpr uint8_t  kActionReleaseValue     = 8u;

/// Input-history ring buffer addresses in 0TH2.BIN (verified in f_06012D52).
inline constexpr uint32_t kAddrInputRingHead  = 0x06094F40u;
inline constexpr uint32_t kAddrInputRingCount = 0x06094F42u;
inline constexpr uint32_t kAddrInputRingPtr   = 0x06094F44u;
inline constexpr uint32_t kInputRingMask      = 0x7Fu;
inline constexpr uint32_t kInputActionBitUpper = 0x10u;

/**
 * @brief Release player action lock and mark actor ready (f_06010BF0).
 */
inline void force_release_player_action_lock(
    int8_t& lock_active,
    uint16_t& actor_flags_8a,
    uint8_t& action_state_aed) noexcept {
    lock_active = 0;
    actor_flags_8a = static_cast<uint16_t>(actor_flags_8a | kActorActionUnlockMask);
    action_state_aed = kActionReleaseValue;
}

/**
 * @brief Decrement player action lock timer and release when expired (f_06010BC2).
 * @return true if lock was released on this tick, false otherwise.
 */
inline bool tick_player_action_lock(
    int8_t& lock_active,
    int8_t& lock_timer,
    uint16_t& actor_flags_8a,
    uint8_t& action_state_aed) noexcept {
    if (lock_active == 0) {
        return false;
    }
    lock_timer = static_cast<int8_t>(lock_timer - 1);
    if (lock_timer > 0) {
        return false;
    }
    force_release_player_action_lock(lock_active, actor_flags_8a, action_state_aed);
    return true;
}

/**
 * @brief Scan up to `max_frames` recent entries in the 128-entry input ring for action bit 0x10 (f_06012D52).
 */
inline bool has_recent_action_input_in_ring(
    const uint32_t* ring_entries,
    int16_t head_index,
    int16_t entry_count,
    int8_t max_frames) noexcept {
    int16_t remaining = (entry_count > static_cast<int32_t>(max_frames))
        ? static_cast<int16_t>(max_frames)
        : entry_count;
    int16_t idx = head_index;
    while (remaining != 0) {
        const uint32_t entry = ring_entries[idx];
        if (((entry >> 16u) & kInputActionBitUpper) != 0u) {
            return true;
        }
        idx = static_cast<int16_t>((idx - 1) & static_cast<int16_t>(kInputRingMask));
        remaining = static_cast<int16_t>(remaining - 1);
    }
    return false;
}

} // namespace thor::game
