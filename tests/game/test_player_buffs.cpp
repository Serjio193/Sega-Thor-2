#include "thor/game/player_buffs.hpp"

#include <iostream>
#include <vector>

/// @file test_player_buffs.cpp
/// @brief Deterministic unit tests for 0TH2.BIN buff timers (f_0600B338, f_0601426E..f_06014308)
///        and TH2.LOW weapon/consumable equip helpers (f_002E3360).

int main() {
    using namespace thor::game;

    // 1. Buff items 22..27 (f_0601426E..f_06014308) and slow/haste mutual cancellation.
    {
        PlayerBuffState b{};
        if (apply_buff_item_id(b, 21u) || apply_buff_item_id(b, 28u)) return 1;
        if (!apply_buff_item_id(b, 22u) || b.slow_target_speed != 0x00C0 || b.slow_timer != 300) return 2;
        if (!apply_buff_item_id(b, 22u) || b.slow_target_speed != 0x0080 || b.slow_timer != 300) return 3;
        if (!apply_buff_item_id(b, 27u) || b.slow_timer != 0 || b.haste_timer != 300 || b.haste_target_speed != 0x0140) return 4;
        if (!apply_buff_item_id(b, 23u) || b.attack_boost_timer != 1800) return 5;
        if (!apply_buff_item_id(b, 24u) || b.invincibility_timer != 600) return 6;
        if (!apply_buff_item_id(b, 25u) || b.special_buff_timer != 1800) return 7;
        if (!apply_buff_item_id(b, 26u) || b.defense_boost_timer != 1800) return 8;
    }

    // 2. Per-frame buff stepper (f_0600B338): haste speed ramp, 1.5x attack boost + expiry, invuln, defense.
    {
        PlayerStateSlice p{};
        p.weapon_spirit_levels[1] = 2u; // base weapon_attack = 0x0180
        PlayerBuffState b{};
        b.haste_timer = 2;
        b.haste_target_speed = 0x0140;
        b.attack_boost_timer = 2;
        b.invincibility_timer = 2;
        b.special_buff_timer = 2;
        b.defense_boost_timer = 2;

        step_player_buffs(b, p);
        if (b.move_speed_q8 != 0x0101 || b.move_speed_scaled != 80) return 9;
        if (p.weapon_attack != 0x0240) return 10; // 0x180 + 0xC0 = 0x240 (1.5x)
        if (b.invuln_frames != 2 || b.special_buff_timer != 1 || b.defense_boost_value != 0x20) return 11;

        step_player_buffs(b, p);
        if (b.attack_boost_timer != 0 || p.weapon_attack != 0x0180) return 12;
        if (b.defense_boost_timer != 0 || b.defense_boost_value != 0) return 13;
    }

    // 3. Weapon unlock/equip (f_002E3360) and spirit orb consumption.
    {
        PlayerStateSlice p{};
        if (!can_equip_weapon(p, 0u) || can_equip_weapon(p, 1u) || can_equip_weapon(p, 4u)) return 14;
        if (equip_weapon(p, 1u)) return 15;
        p.weapon_spirit_levels[2] = 3u;
        if (!equip_weapon(p, 1u) || p.equipped_weapon != 1u || p.weapon_attack != 0x0200) return 16;

        p.consumable_slots[0] = 2;
        recompute_and_clamp_mp(p, false);
        p.mp_fixed = p.max_mp_fixed;
        if (!consume_spirit_orb_slot(p, 0u, false) || p.consumable_slots[0] != 1 || p.max_mp_fixed != 80 || p.mp_fixed != 80) return 17;
        if (!consume_spirit_orb_slot(p, 0u, false) || consume_spirit_orb_slot(p, 0u, false)) return 18;
    }

    // 4. High WRAM round-trip (0x0917A6..0x0917B4 + 0x088D6E/82/84/F8).
    {
        PlayerBuffState b{};
        b.attack_boost_timer = 1234;
        b.defense_boost_value = 0x20;
        b.invuln_frames = 2;
        std::vector<uint8_t> hi(0x100000u, 0u);
        write_player_buffs_to_hi_wram(b, hi);
        const PlayerBuffState rt = read_player_buffs_from_hi_wram(hi);
        if (rt.attack_boost_timer != 1234 || rt.defense_boost_value != 0x20 || rt.invuln_frames != 2) return 19;
    }

    std::cout << "[TEST] PlayerBuffState (f_0600B338 + f_0601426E..f_06014308 + f_002E3360) PASSED.\n";
    return 0;
}
