#pragma once

/// @file player_buffs.hpp
/// @brief Recovered C++20 buff timers (0x060917A6..0x060917B4), per-frame buff stepper (f_0600B338),
///        and weapon/consumable equip helpers (f_002E3360, f_0601426E..f_06014308).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN@0x06004000 & TH2.LOW@0x002DA000.

#include "thor/game/player_state.hpp"

#include <cstddef>
#include <cstdint>
#include <span>

namespace thor::game {

/// Native representation of the 6 item-triggered buff timers (`0x060917A6..0x060917B4`)
/// and the player speed/defense/invulnerability fields updated by `f_0600B338`.
struct PlayerBuffState {
    int16_t slow_target_speed = 0x0100;   ///< Guest 0x060917A6 (Q8.8 speed target when slow_timer > 0).
    int16_t haste_target_speed = 0x0100;  ///< Guest 0x060917A8 (Q8.8 speed target when haste_timer > 0).
    int16_t slow_timer = 0;               ///< Guest 0x060917AA (frames remaining for slow).
    int16_t haste_timer = 0;              ///< Guest 0x060917AC (frames remaining for haste).
    int16_t attack_boost_timer = 0;       ///< Guest 0x060917AE (frames remaining for 1.5x attack).
    int16_t invincibility_timer = 0;      ///< Guest 0x060917B0 (frames remaining for invulnerability).
    int16_t special_buff_timer = 0;       ///< Guest 0x060917B2 (frames remaining for special buff).
    int16_t defense_boost_timer = 0;      ///< Guest 0x060917B4 (frames remaining for defense = 0x20).
    int16_t move_speed_q8 = 0x0100;       ///< Guest 0x06088D14 + 0x5A (current Q8.8 speed).
    int16_t move_speed_scaled = 80;       ///< Guest 0x06088D14 + 0x70 (`mul_q8_16(80, move_speed_q8)`).
    int16_t defense_boost_value = 0;      ///< Guest 0x06088D14 + 0x6E (`0x20` while defense_boost_timer > 0).
    int16_t invuln_frames = 0;            ///< Guest 0x06088D14 + 0xE4 (clamped >= 2 while invincibility_timer > 0).
};

/// Apply item-table buff entries `22..27` (`0x06083280..0x06083294`, `f_0601426E..f_06014308`).
/// Returns true if `item_id` is in `[22, 27]`, false otherwise.
[[nodiscard]] bool apply_buff_item_id(PlayerBuffState& buffs, uint8_t item_id) noexcept;

/// Step one frame of buff timers and apply speed/attack/invulnerability/defense effects.
/// Mirrors 0TH2.BIN `f_0600B338` (`0x0600B338..0x0600B492`).
void step_player_buffs(PlayerBuffState& buffs, PlayerStateSlice& player) noexcept;

/// Return true if weapon `weapon_index` (0..3) can be equipped (0 always allowed; 1..3 require tier != 0).
/// Mirrors TH2.LOW `f_002E3360`.
[[nodiscard]] bool can_equip_weapon(const PlayerStateSlice& state, uint8_t weapon_index) noexcept;

/// Equip weapon `weapon_index` (0..3) into `state.equipped_weapon` (`0x060886F3`) and recompute
/// `state.weapon_attack` (`0x06088D80`). Returns false if `weapon_index` is not unlocked/valid.
[[nodiscard]] bool equip_weapon(PlayerStateSlice& state, uint8_t weapon_index) noexcept;

/// Consume 1 charge from `consumable_slots[slot_index]` (0..5) if `> 0` and recompute MaxMP/MP.
[[nodiscard]] bool consume_spirit_orb_slot(PlayerStateSlice& state, size_t slot_index, bool has_crown) noexcept;

/// Decode `PlayerBuffState` from a 1 MiB big-endian High WRAM image (`0x06000000..0x060FFFFF`).
[[nodiscard]] PlayerBuffState read_player_buffs_from_hi_wram(std::span<const uint8_t> hi_wram) noexcept;

/// Encode `PlayerBuffState` into a 1 MiB big-endian High WRAM image (`0x06000000..0x060FFFFF`).
void write_player_buffs_to_hi_wram(const PlayerBuffState& buffs, std::span<uint8_t> hi_wram) noexcept;

} // namespace thor::game
