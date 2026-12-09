#include "thor/game/player_state.hpp"

/// @file player_state.cpp
/// @brief Semantic C++20 recovery of 0TH2.BIN player HP clamping (f_0600F7A8),
///        gem/scroll slot increment (f_060141F6..f_0601425A), and debug-max init (f_06009CA8).

namespace thor::game {

void recompute_and_clamp_hp(PlayerStateSlice& state) noexcept {
    // 0600F7AC..0600F7B8: max_hp_fixed = 0x640 + (uint8_t(level) << 5)
    const int32_t max_hp = 0x0640 + (static_cast<int32_t>(state.level) << 5);
    state.max_hp_fixed = static_cast<int16_t>(max_hp);
    // 0600F7C6..0600F7D0: signed 16-bit clamp (if hp_fixed > max_hp_fixed -> hp_fixed = max_hp_fixed)
    if (static_cast<int32_t>(state.hp_fixed) > static_cast<int32_t>(state.max_hp_fixed)) {
        state.hp_fixed = state.max_hp_fixed;
    }
}

void recompute_and_clamp_mp(PlayerStateSlice& state, bool has_crown) noexcept {
    // 0600F7E0..0600F7EA: base = 0x640 (1600) if has_crown else 0
    int32_t max_mp = has_crown ? 0x0640 : 0;
    // 0600F7F8..0600F89A: 6 spirits: +0xF0 (240) if spirit_mask bit i set, +80 * slot[i]
    for (size_t i = 0; i < 6; ++i) {
        if ((state.spirit_mask & (1u << i)) != 0u) {
            max_mp += 0x00F0;
        }
        max_mp += static_cast<int32_t>(state.consumable_slots[i]) * 80;
    }
    state.max_mp_fixed = static_cast<int16_t>(max_mp);
    if (static_cast<int32_t>(state.mp_fixed) > static_cast<int32_t>(state.max_mp_fixed)) {
        state.mp_fixed = state.max_mp_fixed;
    }
}

bool add_gem_or_scroll_slot(PlayerStateSlice& state, size_t slot_index) noexcept {
    if (slot_index >= state.gem_scroll_slots.size()) {
        return false;
    }
    // 060141FA..06014204: signed int8_t compare against 10 (`cmp/ge r2, r3`)
    if (state.gem_scroll_slots[slot_index] >= 10) {
        return false;
    }
    state.gem_scroll_slots[slot_index] = static_cast<int8_t>(state.gem_scroll_slots[slot_index] + 1);
    return true;
}

bool add_consumable_slot(PlayerStateSlice& state, size_t slot_index, bool has_crown) noexcept {
    if (slot_index >= state.consumable_slots.size() || state.consumable_slots[slot_index] >= 7) {
        return false;
    }
    state.consumable_slots[slot_index] = static_cast<int8_t>(state.consumable_slots[slot_index] + 1);
    // Retail SH-2 tail-calls f_0600F7D6 after incrementing 0x060886FC..0x06088701.
    recompute_and_clamp_mp(state, has_crown);
    return true;
}

bool add_special_item(PlayerStateSlice& state) noexcept {
    const auto cur = static_cast<int8_t>(state.special);
    if (cur >= 99) {
        return false;
    }
    state.special = static_cast<uint8_t>(static_cast<int8_t>(cur + 1));
    return true;
}

bool add_keys_scaled_by_level(PlayerStateSlice& state) noexcept {
    int8_t cap = 0;
    switch (static_cast<int8_t>(state.weapon_spirit_levels[5])) {
        case 1: cap = 10; break;
        case 2: cap = 20; break;
        case 3: cap = 30; break;
        default: return false;
    }
    const auto next = static_cast<int8_t>(static_cast<int8_t>(state.keys) + 3);
    state.keys = static_cast<uint8_t>(next > cap ? cap : next);
    return true;
}

bool raise_key_tier_min(PlayerStateSlice& state, uint8_t min_tier) noexcept {
    const auto cur = static_cast<int8_t>(state.weapon_spirit_levels[5]);
    const auto target = static_cast<int8_t>(min_tier);
    if (cur >= target) {
        return false;
    }
    state.weapon_spirit_levels[5] = min_tier;
    return true;
}

void queue_hp_delta(PlayerStateSlice& state, int16_t delta_fixed) noexcept {
    state.pending_hp_delta = static_cast<int16_t>(state.pending_hp_delta + delta_fixed);
}

void queue_mp_delta(PlayerStateSlice& state, int16_t delta_fixed) noexcept {
    state.pending_mp_delta = static_cast<int16_t>(state.pending_mp_delta + delta_fixed);
}

void consume_player_mp_clamped(PlayerStateSlice& state, int16_t cost_fixed) noexcept {
    const auto next = static_cast<int16_t>(state.mp_fixed - cost_fixed);
    state.mp_fixed = (next < 0) ? 0 : next;
}

void apply_debug_max_init(PlayerStateSlice& state) noexcept {
    // 06009CB6..06009D20: debug flag, spirit_mask=0x3F, keys/special=99, levels, 6x10 gems, 6x7 consumables.
    state.debug_menu_enabled = 1u;
    state.spirit_mask = 0x3Fu;
    state.keys = 99u;
    state.special = 99u;
    state.weapon_spirit_levels = {1u, 3u, 3u, 3u, 3u, 3u};
    state.gem_scroll_slots.fill(10);
    state.consumable_slots.fill(7);
    // 06009D22..06009D42: level = 100 -> recompute MaxHP/MaxMP -> HP = MaxHP, MP = MaxMP.
    state.level = 100u;
    recompute_and_clamp_hp(state);
    recompute_and_clamp_mp(state, false);
    state.hp_fixed = state.max_hp_fixed;
    state.mp_fixed = state.max_mp_fixed;
}

PlayerStateSlice read_player_state_from_hi_wram(std::span<const uint8_t> hi_wram) noexcept {
    PlayerStateSlice s{};
    if (hi_wram.size() < 0x088D8Eu) {
        return s;
    }
    auto rd_i16_be = [&](size_t off) noexcept -> int16_t {
        return static_cast<int16_t>((static_cast<uint16_t>(hi_wram[off]) << 8) | hi_wram[off + 1u]);
    };
    for (size_t i = 0; i < s.room_flags.size(); ++i) {
        s.room_flags[i] = static_cast<uint16_t>(rd_i16_be(0x0886DCu + i * 2u));
    }
    for (size_t i = 0; i < s.event_flags.size(); ++i) {
        s.event_flags[i] = hi_wram[0x08868Cu + i];
    }
    for (size_t i = 0; i < s.local_flags.size(); ++i) {
        s.local_flags[i] = hi_wram[0x0886CCu + i];
    }
    s.pending_hp_delta = rd_i16_be(0x0886EEu);
    s.pending_mp_delta = rd_i16_be(0x0886F0u);
    s.spirit_mask = hi_wram[0x0886F2u];
    s.equipped_weapon = hi_wram[0x0886F3u];
    s.keys = hi_wram[0x0886F4u];
    s.special = hi_wram[0x0886F5u];
    for (size_t i = 0; i < 6; ++i) {
        s.gem_scroll_slots[i] = static_cast<int8_t>(hi_wram[0x0886F6u + i]);
        s.consumable_slots[i] = static_cast<int8_t>(hi_wram[0x0886FCu + i]);
        s.weapon_spirit_levels[i] = hi_wram[0x088702u + i];
    }
    s.debug_menu_enabled = hi_wram[0x088708u];
    s.level = hi_wram[0x088D75u];
    s.weapon_attack = rd_i16_be(0x088D80u);
    s.hp_fixed = rd_i16_be(0x088D86u);
    s.max_hp_fixed = rd_i16_be(0x088D88u);
    s.mp_fixed = rd_i16_be(0x088D8Au);
    s.max_mp_fixed = rd_i16_be(0x088D8Cu);
    return s;
}

void write_player_state_to_hi_wram(const PlayerStateSlice& state, std::span<uint8_t> hi_wram) noexcept {
    if (hi_wram.size() < 0x088D8Eu) {
        return;
    }
    auto wr_u16_be = [&](size_t off, uint16_t v) noexcept {
        hi_wram[off] = static_cast<uint8_t>(v >> 8);
        hi_wram[off + 1u] = static_cast<uint8_t>(v & 0xFFu);
    };
    for (size_t i = 0; i < state.room_flags.size(); ++i) {
        wr_u16_be(0x0886DCu + i * 2u, state.room_flags[i]);
    }
    for (size_t i = 0; i < state.event_flags.size(); ++i) {
        hi_wram[0x08868Cu + i] = state.event_flags[i];
    }
    for (size_t i = 0; i < state.local_flags.size(); ++i) {
        hi_wram[0x0886CCu + i] = state.local_flags[i];
    }
    wr_u16_be(0x0886EEu, static_cast<uint16_t>(state.pending_hp_delta));
    wr_u16_be(0x0886F0u, static_cast<uint16_t>(state.pending_mp_delta));
    hi_wram[0x0886F2u] = state.spirit_mask;
    hi_wram[0x0886F3u] = state.equipped_weapon;
    hi_wram[0x0886F4u] = state.keys;
    hi_wram[0x0886F5u] = state.special;
    for (size_t i = 0; i < 6; ++i) {
        hi_wram[0x0886F6u + i] = static_cast<uint8_t>(state.gem_scroll_slots[i]);
        hi_wram[0x0886FCu + i] = static_cast<uint8_t>(state.consumable_slots[i]);
        hi_wram[0x088702u + i] = state.weapon_spirit_levels[i];
    }
    hi_wram[0x088708u] = state.debug_menu_enabled;
    hi_wram[0x088D75u] = state.level;
    wr_u16_be(0x088D80u, static_cast<uint16_t>(state.weapon_attack));
    wr_u16_be(0x088D86u, static_cast<uint16_t>(state.hp_fixed));
    wr_u16_be(0x088D88u, static_cast<uint16_t>(state.max_hp_fixed));
    wr_u16_be(0x088D8Au, static_cast<uint16_t>(state.mp_fixed));
    wr_u16_be(0x088D8Cu, static_cast<uint16_t>(state.max_mp_fixed));
}

void step_pending_hp_mp(PlayerStateSlice& state) noexcept {
    auto step_channel = [](int16_t& cur, int16_t max_val, int16_t& delta) noexcept {
        if (delta == 0 || max_val <= 0) {
            return;
        }
        if (delta > 0) {
            delta = (delta > 16) ? static_cast<int16_t>(delta - 16) : 0;
            if (cur >= max_val) {
                return;
            }
            const int32_t nxt = static_cast<int32_t>(cur) + 16;
            if (nxt >= max_val) {
                cur = max_val;
                delta = 0;
            } else {
                cur = static_cast<int16_t>(nxt);
            }
        } else {
            delta = (delta < -16) ? static_cast<int16_t>(delta + 16) : 0;
            const int32_t nxt = static_cast<int32_t>(cur) - 16;
            if (nxt <= 0) {
                cur = 0;
                delta = 0;
            } else {
                cur = static_cast<int16_t>(nxt);
            }
        }
    };
    step_channel(state.hp_fixed, state.max_hp_fixed, state.pending_hp_delta);
    step_channel(state.mp_fixed, state.max_mp_fixed, state.pending_mp_delta);
}

bool set_room_progress_bit(PlayerStateSlice& state, size_t stage_index, uint8_t room_bit) noexcept {
    if (stage_index >= state.room_flags.size() || room_bit >= 16u) {
        return false;
    }
    state.room_flags[stage_index] |= static_cast<uint16_t>(1u << room_bit);
    return true;
}

uint8_t test_event_flag(const PlayerStateSlice& state, uint16_t flag_id) noexcept {
    // 0601813A: byte index = flag_id >> 3; bit mask = 1 << (flag_id & 7) (0x06083D40 table) or MSB-first.
    // Verified in 0TH2.BIN: static bit mask table 0x06083D40 holds {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80}.
    const size_t byte_idx = static_cast<size_t>(flag_id >> 3);
    if (byte_idx >= state.event_flags.size()) {
        return 0u;
    }
    return static_cast<uint8_t>(state.event_flags[byte_idx] & (1u << (flag_id & 7u)));
}

void set_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept {
    const size_t byte_idx = static_cast<size_t>(flag_id >> 3);
    if (byte_idx < state.event_flags.size()) {
        state.event_flags[byte_idx] |= static_cast<uint8_t>(1u << (flag_id & 7u));
    }
}

void clear_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept {
    const size_t byte_idx = static_cast<size_t>(flag_id >> 3);
    if (byte_idx < state.event_flags.size()) {
        state.event_flags[byte_idx] &= static_cast<uint8_t>(~(1u << (flag_id & 7u)));
    }
}

void toggle_event_flag(PlayerStateSlice& state, uint16_t flag_id) noexcept {
    const size_t byte_idx = static_cast<size_t>(flag_id >> 3);
    if (byte_idx < state.event_flags.size()) {
        state.event_flags[byte_idx] ^= static_cast<uint8_t>(1u << (flag_id & 7u));
    }
}

void set_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept {
    if ((encoded_flag_id & 0x4000u) != 0u) {
        set_event_flag(state, static_cast<uint16_t>(encoded_flag_id & 0x01FFu));
    } else if ((encoded_flag_id & 0x2000u) != 0u) {
        set_local_flag(state, static_cast<uint8_t>(encoded_flag_id & 0xFFu));
    }
}

void clear_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept {
    if ((encoded_flag_id & 0x4000u) != 0u) {
        clear_event_flag(state, static_cast<uint16_t>(encoded_flag_id & 0x01FFu));
    } else if ((encoded_flag_id & 0x2000u) != 0u) {
        clear_local_flag(state, static_cast<uint8_t>(encoded_flag_id & 0xFFu));
    }
}

void toggle_unified_flag(PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept {
    if ((encoded_flag_id & 0x4000u) != 0u) {
        toggle_event_flag(state, static_cast<uint16_t>(encoded_flag_id & 0x01FFu));
    } else if ((encoded_flag_id & 0x2000u) != 0u) {
        toggle_local_flag(state, static_cast<uint8_t>(encoded_flag_id & 0xFFu));
    }
}

uint8_t test_unified_flag(const PlayerStateSlice& state, uint16_t encoded_flag_id) noexcept {
    if ((encoded_flag_id & 0x4000u) != 0u) {
        return test_event_flag(state, static_cast<uint16_t>(encoded_flag_id & 0x01FFu));
    }
    if ((encoded_flag_id & 0x2000u) != 0u) {
        return test_local_flag(state, static_cast<uint8_t>(encoded_flag_id & 0xFFu));
    }
    return 0u;
}

void recompute_weapon_attack(PlayerStateSlice& state) noexcept {
    if (state.equipped_weapon >= 4u) {
        return;
    }
    const auto tier = static_cast<int8_t>(state.weapon_spirit_levels[1u + state.equipped_weapon]);
    if (tier == 2) {
        state.weapon_attack = 0x0180;
    } else if (tier == 3) {
        state.weapon_attack = 0x0200;
    } else {
        state.weapon_attack = 0x0100;
    }
}

bool raise_weapon_tier_min(PlayerStateSlice& state, size_t weapon_index, uint8_t min_tier) noexcept {
    if (weapon_index >= 4u) {
        return false;
    }
    const auto cur = static_cast<int8_t>(state.weapon_spirit_levels[1u + weapon_index]);
    const auto target = static_cast<int8_t>(min_tier);
    const bool raised = (cur < target);
    if (raised) {
        state.weapon_spirit_levels[1u + weapon_index] = min_tier;
    }
    recompute_weapon_attack(state);
    return raised;
}

void apply_armor_tier_pickup(PlayerStateSlice& state, uint8_t new_tier) noexcept {
    apply_percentage_restore(state, state.weapon_spirit_levels[0]);
    state.weapon_spirit_levels[0] = new_tier;
}

void apply_full_heal_pickup(PlayerStateSlice& state) noexcept {
    state.pending_hp_delta = static_cast<int16_t>(state.pending_hp_delta + 0x1900);
    if (state.hp_fixed > 1) {
        state.hp_fixed = static_cast<int16_t>(state.hp_fixed - 1);
    }
}

bool apply_item_pickup_id(PlayerStateSlice& state, uint8_t item_id, bool has_crown,
                          size_t stage_index, uint8_t room_bit) noexcept {
    if (item_id >= 64u) return false;
    if (item_id == 0u) return true;
    if (item_id == 1u) { apply_full_heal_pickup(state); return true; }
    if (item_id <= 3u) return raise_weapon_tier_min(state, 0u, static_cast<uint8_t>(item_id));
    if (item_id <= 6u) return raise_weapon_tier_min(state, 1u, static_cast<uint8_t>(item_id - 3u));
    if (item_id <= 9u) return raise_weapon_tier_min(state, 2u, static_cast<uint8_t>(item_id - 6u));
    if (item_id <= 12u) return raise_weapon_tier_min(state, 3u, static_cast<uint8_t>(item_id - 9u));
    if (item_id <= 15u) return raise_key_tier_min(state, static_cast<uint8_t>(item_id - 12u));
    if (item_id <= 21u) return add_gem_or_scroll_slot(state, static_cast<size_t>(item_id - 16u));
    if (item_id <= 27u) return true; // Buff timers at 0x060917A6..0x060917B4 (outside PlayerStateSlice).
    if (item_id <= 33u) return add_consumable_slot(state, static_cast<size_t>(item_id - 28u), has_crown);
    if (item_id == 34u) return add_special_item(state);
    if (item_id == 35u) return set_room_progress_bit(state, stage_index, room_bit);
    if (item_id <= 39u) { apply_armor_tier_pickup(state, static_cast<uint8_t>(item_id - 35u)); return true; }
    if (item_id <= 45u) return true; // Entity +0xDC = 1..6 (outside PlayerStateSlice).
    if (item_id == 46u) return add_keys_scaled_by_level(state);
    if (item_id <= 52u) { queue_hp_delta(state, static_cast<int16_t>((item_id - 46) * 400)); return true; }
    if (item_id == 53u) { queue_hp_delta(state, -800); return true; }
    if (item_id <= 59u) { queue_mp_delta(state, static_cast<int16_t>((item_id - 53) * 400)); return true; }
    if (item_id == 60u) { queue_mp_delta(state, -800); return true; }
    set_event_flag(state, static_cast<uint16_t>(64u - item_id)); // 61->3, 62->2, 63->1.
    return true;
}

void apply_percentage_restore(PlayerStateSlice& state, uint8_t mode) noexcept {
    switch (mode) {
        case 1:
            state.pending_hp_delta = static_cast<int16_t>(state.pending_hp_delta + state.max_hp_fixed);
            state.pending_mp_delta = static_cast<int16_t>(state.pending_mp_delta + state.max_mp_fixed);
            break;
        case 2:
            state.pending_hp_delta = static_cast<int16_t>(state.pending_hp_delta + (state.max_hp_fixed >> 1));
            state.pending_mp_delta = static_cast<int16_t>(state.pending_mp_delta + (state.max_mp_fixed >> 1));
            break;
        case 3:
            state.pending_hp_delta = static_cast<int16_t>(state.pending_hp_delta + state.max_hp_fixed);
            break;
        case 4:
            state.pending_mp_delta = static_cast<int16_t>(state.pending_mp_delta + state.max_mp_fixed);
            break;
        default:
            break;
    }
}

void set_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept {
    const size_t idx = static_cast<size_t>(flag_id >> 3);
    if (idx < state.local_flags.size()) {
        state.local_flags[idx] |= static_cast<uint8_t>(1u << (flag_id & 7u));
    }
}

void clear_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept {
    const size_t idx = static_cast<size_t>(flag_id >> 3);
    if (idx < state.local_flags.size()) {
        state.local_flags[idx] &= static_cast<uint8_t>(~(1u << (flag_id & 7u)));
    }
}

void toggle_local_flag(PlayerStateSlice& state, uint8_t flag_id) noexcept {
    const size_t idx = static_cast<size_t>(flag_id >> 3);
    if (idx < state.local_flags.size()) {
        state.local_flags[idx] ^= static_cast<uint8_t>(1u << (flag_id & 7u));
    }
}

uint8_t test_local_flag(const PlayerStateSlice& state, uint8_t flag_id) noexcept {
    const size_t idx = static_cast<size_t>(flag_id >> 3);
    if (idx >= state.local_flags.size()) {
        return 0u;
    }
    return static_cast<uint8_t>(state.local_flags[idx] & (1u << (flag_id & 7u)));
}

int16_t mul_q8_16(int16_t a, int16_t b) noexcept {
    return static_cast<int16_t>((static_cast<int32_t>(a) * static_cast<int32_t>(b)) >> 8);
}

int32_t mul_q8_32(int32_t a, int32_t b) noexcept {
    return static_cast<int32_t>((static_cast<int64_t>(a) * static_cast<int64_t>(b)) >> 8);
}

} // namespace thor::game
