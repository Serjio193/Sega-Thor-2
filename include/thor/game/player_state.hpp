#pragma once

/// @file player_state.hpp
/// @brief Recovered native C++20 player HP/MP and inventory helpers from 0TH2.BIN
///        (f_06009CA8, f_0600F7A8, f_060141F6..f_0601425A).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN@0x06004000.
/// Guest RAM contracts (big-endian on Saturn):
/// - 0x060886F2: uint8_t spirit_mask; 0x060886F3: uint8_t equipped_weapon (0..3)
/// - 0x060886F4: uint8_t keys; 0x060886F5: uint8_t special
/// - 0x060886F6..0x060886FB: 6 int8_t gem/scroll slots (capped at 10)
/// - 0x060886FC..0x06088701: 6 int8_t consumable slots (debug init: 7)
/// - 0x06088702..0x06088707: 6 uint8_t armor/weapon/key tiers ([0]=armor, [1..4]=weapons, [5]=key tier)
/// - 0x06088708: uint8_t debug_menu_enabled (0 or 1)
/// - 0x06088D14 + 0x61 (0x06088D75): uint8_t player level (0-based)
/// - 0x06088D14 + 0x6C (0x06088D80): int16_t weapon_attack (0x100, 0x180, or 0x200)
/// - 0x06088D14 + 0x72 (0x06088D86): int16_t HP * 16 (fixed-point 1/16 HP)
/// - 0x06088D14 + 0x74 (0x06088D88): int16_t MaxHP * 16 (0x640 + level * 32)
/// - 0x06088D14 + 0x76 (0x06088D8A): int16_t MP * 16; +0x78 (0x06088D8C): int16_t MaxMP * 16

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

namespace thor::game {

/// Native representation of the recovered player HP/MP and inventory slice.
struct PlayerStateSlice {
    uint8_t level = 0;                          ///< Guest 0x06088D75 (player_base + 0x61).
    int16_t weapon_attack = 0x0100;             ///< Guest 0x06088D80 (player_base + 0x6C; 0x100/0x180/0x200).
    int16_t hp_fixed = 1600;                    ///< Guest 0x06088D86 (HP * 16).
    int16_t max_hp_fixed = 1600;                ///< Guest 0x06088D88 (MaxHP * 16).
    int16_t mp_fixed = 0;                       ///< Guest 0x06088D8A (MP * 16).
    int16_t max_mp_fixed = 0;                   ///< Guest 0x06088D8C (MaxMP * 16).
    uint8_t keys = 0;                           ///< Guest 0x060886F4.
    uint8_t special = 0;                        ///< Guest 0x060886F5.
    int16_t pending_hp_delta = 0;               ///< Guest 0x060886EE (queued HP * 16 delta).
    int16_t pending_mp_delta = 0;               ///< Guest 0x060886F0 (queued MP * 16 delta).
    uint8_t spirit_mask = 0;                    ///< Guest 0x060886F2 (bits 0..5 = unlocked spirits).
    uint8_t equipped_weapon = 0;                ///< Guest 0x060886F3 (0..3 -> weapon_spirit_levels[1..4]).
    uint8_t debug_menu_enabled = 0;             ///< Guest 0x06088708.
    std::array<int8_t, 6> gem_scroll_slots{};   ///< Guest 0x060886F6..0x060886FB (max 10 each).
    std::array<int8_t, 6> consumable_slots{};   ///< Guest 0x060886FC..0x06088701.
    std::array<uint8_t, 6> weapon_spirit_levels{}; ///< Guest 0x06088702..0x06088707.
    std::array<uint16_t, 8> room_flags{};       ///< Guest 0x060886DC..0x060886EB (per-stage visited/cleared bitmasks).
    std::array<uint8_t, 64> event_flags{};      ///< Guest 0x0608868C..0x060886CB (512 global story/event bits).
    std::array<uint8_t, 16> local_flags{};      ///< Guest 0x060886CC..0x060886DB (128 stage/room bit flags).
};

/// Recompute MaxHP * 16 from level (`0x640 + (level << 5)`) and clamp HP * 16 to MaxHP * 16.
/// Mirrors 0TH2.BIN `f_0600F7A8` (`0x0600F7A8..0x0600F7D2`).
void recompute_and_clamp_hp(PlayerStateSlice& state) noexcept;

/// Recompute MaxMP * 16 from `has_crown`, `spirit_mask` (0x060886F2, +240 per bit),
/// and `consumable_slots` (0x060886FC..0x06088701, +80 per item), then clamp MP * 16.
/// Mirrors 0TH2.BIN `f_0600F7D6` (`0x0600F7D6..0x0600F8B4`).
void recompute_and_clamp_mp(PlayerStateSlice& state, bool has_crown) noexcept;

/// Increment gem/scroll inventory slot `slot_index` (0..5) if current signed count < 10.
/// Mirrors 0TH2.BIN `f_060141F6..f_0601425A` (`0x060886F6..0x060886FB`).
/// Returns true if incremented, false if out-of-range or already >= 10.
[[nodiscard]] bool add_gem_or_scroll_slot(PlayerStateSlice& state, size_t slot_index) noexcept;

/// Increment consumable slot `slot_index` (0..5) if current signed count < 7,
/// then recompute and clamp MaxMP/MP via `recompute_and_clamp_mp`.
/// Mirrors 0TH2.BIN `f_0601432A..f_060143A2` (`0x060886FC..0x06088701` -> `f_0600F7D6`).
[[nodiscard]] bool add_consumable_slot(PlayerStateSlice& state, size_t slot_index, bool has_crown) noexcept;

/// Increment special counter (`0x060886F5`) by 1 if current signed count < 99.
/// Mirrors 0TH2.BIN `f_060143BA`.
[[nodiscard]] bool add_special_item(PlayerStateSlice& state) noexcept;

/// Add +3 to `keys` (`0x060886F4`), clamped to 10/20/30 when `weapon_spirit_levels[5]`
/// (`0x06088707`) is 1/2/3 respectively (no-op returning false otherwise).
/// Mirrors 0TH2.BIN `f_06014544`.
[[nodiscard]] bool add_keys_scaled_by_level(PlayerStateSlice& state) noexcept;

/// Raise `weapon_spirit_levels[5]` (`0x06088707`, key capacity tier 1..3) to at least `min_tier`.
/// Mirrors 0TH2.BIN `f_060141C6` (`min_tier=1`), `f_060141D6` (`2`), `f_060141E6` (`3`).
/// Returns true if raised, false if already `>= min_tier` (signed comparison).
[[nodiscard]] bool raise_key_tier_min(PlayerStateSlice& state, uint8_t min_tier) noexcept;

/// Queue a signed 1/16-HP delta into `pending_hp_delta` (`0x060886EE`).
/// Mirrors 0TH2.BIN `f_06014592..f_060145DA` (+400..+2400, -800).
void queue_hp_delta(PlayerStateSlice& state, int16_t delta_fixed) noexcept;

/// Queue a signed 1/16-MP delta into `pending_mp_delta` (`0x060886F0`).
/// Mirrors 0TH2.BIN `f_060145E6..f_0601462E` (+400..+2400, -800).
void queue_mp_delta(PlayerStateSlice& state, int16_t delta_fixed) noexcept;

/// Immediately subtract `cost_fixed` (1/16-MP units) from `mp_fixed` (`0x06088D14 + 0x76` = `0x06088D8A`),
/// clamping to `>= 0`. Mirrors 0TH2.BIN `f_060186F0`.
void consume_player_mp_clamped(PlayerStateSlice& state, int16_t cost_fixed) noexcept;

/// Apply the retail debug-max initialization when New Game pad == 0x0188 (Right+Start+Z).
/// Mirrors 0TH2.BIN `f_06009CA8` (`0x06009CB6..0x06009D46`).
void apply_debug_max_init(PlayerStateSlice& state) noexcept;

/// Decode a `PlayerStateSlice` from a 1 MiB big-endian High WRAM image (`0x06000000..0x060FFFFF`).
[[nodiscard]] PlayerStateSlice read_player_state_from_hi_wram(std::span<const uint8_t> hi_wram) noexcept;

/// Encode `PlayerStateSlice` back into a 1 MiB big-endian High WRAM image (`0x06000000..0x060FFFFF`).
void write_player_state_to_hi_wram(const PlayerStateSlice& state, std::span<uint8_t> hi_wram) noexcept;

/// Advance one-frame drain of `pending_hp_delta` (`0x060886EE`) and `pending_mp_delta` (`0x060886F0`)
/// by 16 fixed-point units (1 HP/MP) per call, clamping to `[0, max_hp_fixed]` / `[0, max_mp_fixed]`.
/// Mirrors 0TH2.BIN `0x0600EF78..0x0600F1A8`.
void step_pending_hp_mp(PlayerStateSlice& state) noexcept;

/// Set bit `room_bit` in `room_flags[stage_index]` (`0x060886DC + stage_index * 2`).
/// Mirrors 0TH2.BIN `f_06014414`.
[[nodiscard]] bool set_room_progress_bit(PlayerStateSlice& state, size_t stage_index, uint8_t room_bit) noexcept;

/// Test bit `flag_id` (0..511) in `event_flags` (`0x0608868C..0x060886CB`, LSB-first per byte via `0x06083D40`).
/// Mirrors 0TH2.BIN `f_0601813A` (returns non-zero mask if set, 0 otherwise).
[[nodiscard]] uint8_t test_event_flag(const PlayerStateSlice& state, uint16_t flag_id) noexcept;

/// Set, clear, or toggle bit `flag_id` (0..511) in `event_flags` (`0x0608868C..0x060886CB`).
/// Mirrors 0TH2.BIN `f_060180E0`, `f_060180FE`, and `f_0601811C`.
void set_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept;
void clear_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept;
void toggle_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept;

/// Unified flag dispatcher (`0x4000` -> `event_flags[id & 0x1FF]`, `0x2000` -> `local_flags[uint8_t(id)]`).
/// Mirrors 0TH2.BIN `f_060181E4` (set), `f_06018208` (clear), `f_0601822C` (toggle), `f_06018250` (test).
void set_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept;
void clear_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept;
void toggle_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept;
[[nodiscard]] uint8_t test_unified_flag(const PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept;

/// Recompute `weapon_attack` (`0x06088D80`) from `equipped_weapon` (`0x060886F3`, 0..3) and
/// `weapon_spirit_levels[1..4]` (`0x06088703..0x06088706`): tier 2 -> 0x180, tier 3 -> 0x200, else 0x100.
/// Mirrors 0TH2.BIN `f_0600F73E`.
void recompute_weapon_attack(PlayerStateSlice& state) noexcept;

/// Raise weapon tier `weapon_index` (0..3 -> `weapon_spirit_levels[1 + weapon_index]`) to at least `min_tier`
/// and recompute `weapon_attack`. Mirrors 0TH2.BIN `f_0601404A..f_060141A8`.
[[nodiscard]] bool raise_weapon_tier_min(PlayerStateSlice& state, size_t weapon_index, uint8_t min_tier) noexcept;

/// Restore HP/MP based on previous armor tier (`weapon_spirit_levels[0]`) via `apply_percentage_restore`,
/// then set `weapon_spirit_levels[0] = new_tier` (`0x06088702`). Mirrors 0TH2.BIN `f_060144AC..f_060144E2`.
void apply_armor_tier_pickup(PlayerStateSlice& state, uint8_t new_tier) noexcept;

/// Queue `+0x1900` HP into `pending_hp_delta` and decrement `hp_fixed` by 1 if `hp_fixed > 1`.
/// Mirrors 0TH2.BIN `f_0601466C`.
void apply_full_heal_pickup(PlayerStateSlice& state) noexcept;

/// Dispatch a 64-entry item pickup/effect ID (`0..63`) from the `0x06083228` table (`f_06013E7C`).
/// Returns true if `item_id < 64` (and slot/tier mutations succeeded when applicable).
[[nodiscard]] bool apply_item_pickup_id(PlayerStateSlice& state, uint8_t item_id, bool has_crown,
                                        size_t stage_index = 0, uint8_t room_bit = 0) noexcept;

/// Queue percentage HP/MP restore into `pending_hp_delta` / `pending_mp_delta`:
/// `mode` 1 = +100% HP & MP, 2 = +50% HP & MP, 3 = +100% HP, 4 = +100% MP.
/// Mirrors 0TH2.BIN `f_0601443A`.
void apply_percentage_restore(PlayerStateSlice& state, uint8_t mode) noexcept;

/// Set/clear/toggle/test bit `flag_id` (0..127) in `local_flags` (`0x060886CC..0x060886DB`).
/// Mirrors 0TH2.BIN `f_06018158`, `f_06018176`, `f_06018194`, `f_060181B2`.
void set_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept;
void clear_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept;
void toggle_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept;
[[nodiscard]] uint8_t test_local_flag(const PlayerStateSlice& state, uint8_t flag_id) noexcept;

/// Q8.8 signed fixed-point multiply `(a * b) >> 8` (16-bit and 32-bit).
/// Mirrors 0TH2.BIN `f_0600406C` and `f_06004076`.
[[nodiscard]] int16_t mul_q8_16(int16_t a, int16_t b) noexcept;
[[nodiscard]] int32_t mul_q8_32(int32_t a, int32_t b) noexcept;

} // namespace thor::game
