#include "thor/game/player_state.hpp"
#include <iostream>
#include <vector>

/// @file test_player_state.cpp
/// @brief Deterministic unit tests for recovered 0TH2.BIN player HP/MP and inventory helpers.

int main() {
    using thor::game::PlayerStateSlice;
    using thor::game::add_gem_or_scroll_slot;
    using thor::game::apply_debug_max_init;
    using thor::game::recompute_and_clamp_hp;
    using thor::game::recompute_and_clamp_mp;

    // 1. Level 0 baseline: MaxHP*16 = 1600 (100 HP), HP*16 clamped from 2000 -> 1600.
    {
        PlayerStateSlice s{};
        s.level = 0;
        s.hp_fixed = 2000;
        recompute_and_clamp_hp(s);
        if (s.max_hp_fixed != 1600 || s.hp_fixed != 1600) return 1;
    }

    // 2. Level 3: MaxHP*16 = 1600 + 3*32 = 1696; lower HP (1280 = 80 HP) is preserved.
    {
        PlayerStateSlice s{};
        s.level = 3;
        s.hp_fixed = 1280;
        recompute_and_clamp_hp(s);
        if (s.max_hp_fixed != 1696 || s.hp_fixed != 1280) return 2;
    }

    // 3. Gem/scroll slot 1 (0x060886F7, Scroll of the Fire Blade): 0 -> 1, caps at 10.
    {
        PlayerStateSlice s{};
        for (int i = 0; i < 10; ++i) {
            if (!add_gem_or_scroll_slot(s, 1u)) return 3;
        }
        if (s.gem_scroll_slots[1] != 10) return 4;
        if (add_gem_or_scroll_slot(s, 1u)) return 5;
        if (add_gem_or_scroll_slot(s, 6u)) return 6;
    }

    // 4. Debug-max init (f_06009CA8): level=100 -> MaxHP*16 = 4800; spirit_mask=0x3F + 6x7 -> MaxMP*16 = 6*(240+560) = 4800.
    {
        PlayerStateSlice s{};
        apply_debug_max_init(s);
        if (s.debug_menu_enabled != 1u || s.spirit_mask != 0x3Fu || s.keys != 99u || s.special != 99u) return 7;
        if (s.max_hp_fixed != 4800 || s.hp_fixed != 4800 || s.max_mp_fixed != 4800 || s.mp_fixed != 4800) return 8;
        if (s.gem_scroll_slots[0] != 10 || s.consumable_slots[5] != 7) return 9;
        if (s.weapon_spirit_levels[0] != 1u || s.weapon_spirit_levels[1] != 3u) return 10;
    }

    // 5. MP calculation (f_0600F7D6): crown + 2 spirits (0x05) + 1 item in slot 0 -> 1600 + 2*240 + 80 = 2160.
    {
        PlayerStateSlice s{};
        s.spirit_mask = 0x05u;
        s.consumable_slots[0] = 1;
        s.mp_fixed = 3000;
        recompute_and_clamp_mp(s, true);
        if (s.max_mp_fixed != 2160 || s.mp_fixed != 2160) return 11;
    }

    // 6. Shadow-bridge decode from big-endian High WRAM matching route11 Mednafen/Windows values.
    {
        std::vector<uint8_t> hi(0x100000u, 0u);
        auto wr_i16_be = [&](size_t off, int16_t v) {
            const uint16_t u = static_cast<uint16_t>(v);
            hi[off] = static_cast<uint8_t>(u >> 8);
            hi[off + 1u] = static_cast<uint8_t>(u & 0xFFu);
        };
        hi[0x0886F2u] = 0x3Fu;
        hi[0x0886F4u] = 99u;
        hi[0x0886F5u] = 99u;
        for (size_t i = 0; i < 6; ++i) {
            hi[0x0886F6u + i] = 10u;
            hi[0x0886FCu + i] = 7u;
            hi[0x088702u + i] = (i == 0) ? 1u : 3u;
        }
        hi[0x088708u] = 1u;
        hi[0x088D75u] = 100u;
        wr_i16_be(0x088D86u, 4800);
        wr_i16_be(0x088D88u, 4800);
        wr_i16_be(0x088D8Au, 4800);
        wr_i16_be(0x088D8Cu, 4800);

        const PlayerStateSlice decoded = thor::game::read_player_state_from_hi_wram(hi);
        PlayerStateSlice native{};
        apply_debug_max_init(native);
        if (decoded.hp_fixed != native.hp_fixed || decoded.max_hp_fixed != native.max_hp_fixed ||
            decoded.mp_fixed != native.mp_fixed || decoded.max_mp_fixed != native.max_mp_fixed ||
            decoded.spirit_mask != native.spirit_mask || decoded.keys != native.keys ||
            decoded.consumable_slots != native.consumable_slots ||
            decoded.gem_scroll_slots != native.gem_scroll_slots) {
            return 12;
        }
    }

    // 7. Consumable slot increment + MP recompute (f_0601432A..f_060143A2) and special/key handlers.
    {
        PlayerStateSlice s{};
        if (!add_consumable_slot(s, 0, false) || s.consumable_slots[0] != 1 || s.max_mp_fixed != 80) {
            return 13;
        }
        s.consumable_slots[5] = 7;
        if (add_consumable_slot(s, 5, false) || add_consumable_slot(s, 6, false)) {
            return 14;
        }
        s.special = 98;
        if (!add_special_item(s) || s.special != 99 || add_special_item(s)) {
            return 15;
        }
        s.weapon_spirit_levels[5] = 0u;
        if (add_keys_scaled_by_level(s)) {
            return 16;
        }
        s.weapon_spirit_levels[5] = 2u;
        s.keys = 19u;
        if (!add_keys_scaled_by_level(s) || s.keys != 20u) {
            return 17;
        }
        // 8. Pending HP/MP delta queues (f_06014592..f_0601462E).
        queue_hp_delta(s, 0x320);
        queue_hp_delta(s, -0x190);
        queue_mp_delta(s, 0x640);
        queue_mp_delta(s, -0x320);
        if (s.pending_hp_delta != 0x190 || s.pending_mp_delta != 0x320) {
            return 18;
        }

        // 9. Per-frame pending HP/MP drain (0x0600EF78..0x0600F1A8) & room progress flags (f_06014414).
        s.max_hp_fixed = 1600;
        s.hp_fixed = 1580;
        s.pending_hp_delta = 32;
        s.max_mp_fixed = 1600;
        s.mp_fixed = 20;
        s.pending_mp_delta = -32;
        step_pending_hp_mp(s);
        if (s.hp_fixed != 1596 || s.pending_hp_delta != 16 || s.mp_fixed != 4 || s.pending_mp_delta != -16) {
            return 19;
        }
        step_pending_hp_mp(s);
        if (s.hp_fixed != 1600 || s.pending_hp_delta != 0 || s.mp_fixed != 0 || s.pending_mp_delta != 0) {
            return 20;
        }
        if (!set_room_progress_bit(s, 2u, 5u) || s.room_flags[2] != (1u << 5u) || set_room_progress_bit(s, 8u, 0u)) {
            return 21;
        }

        // 10. Round-trip write_player_state_to_hi_wram -> read_player_state_from_hi_wram.
        std::vector<uint8_t> rt_hi(0x100000u, 0u);
        write_player_state_to_hi_wram(s, rt_hi);
        const PlayerStateSlice rt = thor::game::read_player_state_from_hi_wram(rt_hi);
        if (rt.hp_fixed != s.hp_fixed || rt.mp_fixed != s.mp_fixed || rt.room_flags != s.room_flags || rt.keys != s.keys) {
            return 22;
        }

        // 11. apply_percentage_restore (f_0601443A) + test_event_flag (f_0601813A).
        PlayerStateSlice p{};
        p.max_hp_fixed = 1600;
        p.max_mp_fixed = 1200;
        apply_percentage_restore(p, 2u);
        if (p.pending_hp_delta != 800 || p.pending_mp_delta != 600) {
            return 23;
        }
        apply_percentage_restore(p, 3u);
        if (p.pending_hp_delta != 2400 || p.pending_mp_delta != 600) {
            return 24;
        }
        p.event_flags[1] = 0x04u;
        if (test_event_flag(p, 10u) == 0u || test_event_flag(p, 11u) != 0u) {
            return 25;
        }

        // 12. local_flags (f_06018158..f_060181B2) and Q8.8 multiply (f_0600406C, f_06004076).
        set_local_flag(p, 19u);
        if (test_local_flag(p, 19u) == 0u) return 26;
        toggle_local_flag(p, 19u);
        if (test_local_flag(p, 19u) != 0u) return 27;
        set_local_flag(p, 19u);
        clear_local_flag(p, 19u);
        if (test_local_flag(p, 19u) != 0u) return 28;
        if (thor::game::mul_q8_16(256, 384) != 384 || thor::game::mul_q8_32(512, 256) != 512) return 29;

        // 13. raise_key_tier_min (f_060141C6, f_060141D6, f_060141E6 -> 0x06088707).
        if (!thor::game::raise_key_tier_min(p, 1u) || p.weapon_spirit_levels[5] != 1u) return 30;
        if (thor::game::raise_key_tier_min(p, 1u)) return 31;
        if (!thor::game::raise_key_tier_min(p, 3u) || p.weapon_spirit_levels[5] != 3u) return 32;
        if (thor::game::raise_key_tier_min(p, 2u) || p.weapon_spirit_levels[5] != 3u) return 33;

        // 14. consume_player_mp_clamped (f_060186F0 -> 0x06088D8A).
        p.mp_fixed = 300;
        thor::game::consume_player_mp_clamped(p, 120);
        if (p.mp_fixed != 180) return 34;
        thor::game::consume_player_mp_clamped(p, 500);
        if (p.mp_fixed != 0) return 35;

        // 15. set_event_flag / clear_event_flag / toggle_event_flag (f_060180E0..f_0601811C).
        thor::game::set_event_flag(p, 19u);
        if (test_event_flag(p, 19u) == 0u || test_event_flag(p, 18u) != 0u) return 36;
        thor::game::toggle_event_flag(p, 19u);
        if (test_event_flag(p, 19u) != 0u) return 37;
        thor::game::set_event_flag(p, 19u);
        thor::game::clear_event_flag(p, 19u);
        if (test_event_flag(p, 19u) != 0u) return 38;

        // 16. Unified flag dispatcher (0x4000 event / 0x2000 local, f_060181E4..f_06018250).
        thor::game::set_unified_flag(p, 0x4042u);
        if (thor::game::test_unified_flag(p, 0x4042u) == 0u || test_event_flag(p, 0x42u) == 0u) return 39;
        thor::game::toggle_unified_flag(p, 0x4042u);
        if (thor::game::test_unified_flag(p, 0x4042u) != 0u) return 40;
        thor::game::set_unified_flag(p, 0x2015u);
        if (thor::game::test_unified_flag(p, 0x2015u) == 0u || test_local_flag(p, 0x15u) == 0u) return 41;
        thor::game::clear_unified_flag(p, 0x2015u);
        if (thor::game::test_unified_flag(p, 0x2015u) != 0u || thor::game::test_unified_flag(p, 0x0015u) != 0u) return 42;

        // 17. Weapon attack & tier upgrades (f_0600F73E, f_0601404A..f_060141A8) + High WRAM round-trip.
        p.equipped_weapon = 1u;
        if (!thor::game::raise_weapon_tier_min(p, 1u, 2u) || p.weapon_spirit_levels[2] != 2u || p.weapon_attack != 0x0180) return 43;
        if (thor::game::raise_weapon_tier_min(p, 1u, 1u) || p.weapon_attack != 0x0180) return 44;
        if (!thor::game::raise_weapon_tier_min(p, 1u, 3u) || p.weapon_attack != 0x0200) return 45;
        std::vector<uint8_t> w_hi(0x100000u, 0u);
        write_player_state_to_hi_wram(p, w_hi);
        const PlayerStateSlice w_rt = thor::game::read_player_state_from_hi_wram(w_hi);
        if (w_rt.equipped_weapon != 1u || w_rt.weapon_attack != 0x0200) return 46;

        // 18. 64-entry item pickup dispatcher (0x06083228[0..63], f_06013E7C).
        PlayerStateSlice item_s{};
        item_s.hp_fixed = 500;
        item_s.max_hp_fixed = 1600;
        item_s.max_mp_fixed = 800;
        if (!thor::game::apply_item_pickup_id(item_s, 0u, false)) return 47;
        if (!thor::game::apply_item_pickup_id(item_s, 1u, false) || item_s.pending_hp_delta != 0x1900 || item_s.hp_fixed != 499) return 48;
        if (!thor::game::apply_item_pickup_id(item_s, 17u, false) || item_s.gem_scroll_slots[1] != 1) return 49;
        if (!thor::game::apply_item_pickup_id(item_s, 37u, false) || item_s.weapon_spirit_levels[0] != 2u) return 50;
        if (!thor::game::apply_item_pickup_id(item_s, 53u, false) || item_s.pending_hp_delta != 0x1900 - 800) return 51;
        if (!thor::game::apply_item_pickup_id(item_s, 61u, false) || test_event_flag(item_s, 3u) == 0u) return 52;
        if (!thor::game::apply_item_pickup_id(item_s, 63u, false) || test_event_flag(item_s, 1u) == 0u) return 53;
        if (thor::game::apply_item_pickup_id(item_s, 64u, false)) return 54;
    }

    std::cout << "[TEST] PlayerStateSlice (f_0600406C + f_06009CA8 + f_0600EF78 + f_0600F73E + f_0600F7A8 + f_0600F7D6 + f_06013E7C + f_06014046..f_0601466C + f_060180E0..f_06018250 + f_060186F0) PASSED.\n";
    return 0;
}
