#include "thor/game/player_buffs.hpp"

/// @file player_buffs.cpp
/// @brief Semantic C++20 recovery of 0TH2.BIN buff timers (f_0601426E..f_06014308, f_0600B338)
///        and TH2.LOW weapon/consumable equip helpers (f_002E3360).

namespace thor::game {

namespace {

constexpr int16_t kDefaultSpeedQ8 = 0x0100;
constexpr int16_t kSlowMinSpeedQ8 = 0x0010;
constexpr int16_t kSpeedTimerDuration = 0x012C; // 300 frames (5s @ 60 Hz)
constexpr int16_t kLongBuffDuration = 0x0708;   // 1800 frames (30s @ 60 Hz)
constexpr int16_t kInvulnBuffDuration = 0x0258; // 600 frames (10s @ 60 Hz)

void update_scaled_speed(PlayerBuffState& buffs, int16_t new_speed) noexcept {
    buffs.move_speed_q8 = new_speed;
    buffs.move_speed_scaled = mul_q8_16(80, new_speed);
}

} // namespace

bool apply_buff_item_id(PlayerBuffState& buffs, uint8_t item_id) noexcept {
    switch (item_id) {
        case 22u: // f_0601426E: Slow speed target + 300f timer, cancels haste_timer.
            buffs.haste_timer = 0;
            if (buffs.slow_timer == 0) {
                buffs.slow_target_speed = 0x00C0;
            } else {
                const int16_t next = static_cast<int16_t>(buffs.slow_target_speed - 64);
                buffs.slow_target_speed = (next >= kSlowMinSpeedQ8) ? next : kSlowMinSpeedQ8;
            }
            buffs.slow_timer = kSpeedTimerDuration;
            return true;
        case 23u: // f_060142D8: +1800f attack boost.
            buffs.attack_boost_timer = static_cast<int16_t>(buffs.attack_boost_timer + kLongBuffDuration);
            return true;
        case 24u: // f_060142E4: +600f invincibility.
            buffs.invincibility_timer = static_cast<int16_t>(buffs.invincibility_timer + kInvulnBuffDuration);
            return true;
        case 25u: // f_060142F0: +1800f special buff.
            buffs.special_buff_timer = static_cast<int16_t>(buffs.special_buff_timer + kLongBuffDuration);
            return true;
        case 26u: // f_060142FC: +1800f defense boost.
            buffs.defense_boost_timer = static_cast<int16_t>(buffs.defense_boost_timer + kLongBuffDuration);
            return true;
        case 27u: // f_06014308: Haste speed target + 300f timer, cancels slow_timer.
            buffs.slow_timer = 0;
            if (buffs.haste_timer == 0) {
                buffs.haste_target_speed = 0x0140;
            } else {
                buffs.haste_target_speed = static_cast<int16_t>(buffs.haste_target_speed + 64);
            }
            buffs.haste_timer = kSpeedTimerDuration;
            return true;
        default:
            return false;
    }
}

void step_player_buffs(PlayerBuffState& buffs, PlayerStateSlice& player) noexcept {
    // 0600B34A..0600B392: Slow timer ramps move_speed_q8 down toward slow_target_speed; else back up to 0x100.
    if (buffs.slow_timer != 0) {
        --buffs.slow_timer;
        if (buffs.move_speed_q8 > buffs.slow_target_speed) {
            update_scaled_speed(buffs, static_cast<int16_t>(buffs.move_speed_q8 - 1));
        }
    } else if (buffs.move_speed_q8 < kDefaultSpeedQ8) {
        update_scaled_speed(buffs, static_cast<int16_t>(buffs.move_speed_q8 + 1));
    }

    // 0600B394..0600B3E0: Haste timer ramps move_speed_q8 up toward haste_target_speed; else back down to 0x100.
    if (buffs.haste_timer != 0) {
        --buffs.haste_timer;
        if (buffs.move_speed_q8 < buffs.haste_target_speed) {
            update_scaled_speed(buffs, static_cast<int16_t>(buffs.move_speed_q8 + 1));
        }
    } else if (buffs.move_speed_q8 > kDefaultSpeedQ8) {
        update_scaled_speed(buffs, static_cast<int16_t>(buffs.move_speed_q8 - 1));
    }

    // 0600B3E2..0600B43C: Attack boost gives 1.5x base weapon_attack while > 0; restores on expiry.
    if (buffs.attack_boost_timer != 0) {
        --buffs.attack_boost_timer;
        recompute_weapon_attack(player);
        if (buffs.attack_boost_timer != 0) {
            player.weapon_attack = static_cast<int16_t>(player.weapon_attack + (player.weapon_attack >> 1));
        }
    }

    // 0600B43E..0600B460: Invincibility timer keeps invuln_frames >= 2 while > 0.
    if (buffs.invincibility_timer != 0) {
        --buffs.invincibility_timer;
        if (buffs.invincibility_timer != 0 && buffs.invuln_frames <= 1) {
            buffs.invuln_frames = 2;
        }
    }

    // 0600B462..0600B46E: Special buff timer decrements 1/frame.
    if (buffs.special_buff_timer != 0) {
        --buffs.special_buff_timer;
    }

    // 0600B470..0600B492: Defense boost sets defense_boost_value = 0x20 while > 0.
    if (buffs.defense_boost_timer != 0) {
        --buffs.defense_boost_timer;
        buffs.defense_boost_value = (buffs.defense_boost_timer != 0) ? 0x0020 : 0;
    }
}

bool can_equip_weapon(const PlayerStateSlice& state, uint8_t weapon_index) noexcept {
    if (weapon_index == 0u) {
        return true;
    }
    if (weapon_index >= 4u) {
        return false;
    }
    return state.weapon_spirit_levels[1u + weapon_index] != 0u;
}

bool equip_weapon(PlayerStateSlice& state, uint8_t weapon_index) noexcept {
    if (!can_equip_weapon(state, weapon_index)) {
        return false;
    }
    state.equipped_weapon = weapon_index;
    recompute_weapon_attack(state);
    return true;
}

bool consume_spirit_orb_slot(PlayerStateSlice& state, size_t slot_index, bool has_crown) noexcept {
    if (slot_index >= state.consumable_slots.size() || state.consumable_slots[slot_index] <= 0) {
        return false;
    }
    state.consumable_slots[slot_index] = static_cast<int8_t>(state.consumable_slots[slot_index] - 1);
    recompute_and_clamp_mp(state, has_crown);
    return true;
}

PlayerBuffState read_player_buffs_from_hi_wram(std::span<const uint8_t> hi_wram) noexcept {
    PlayerBuffState b{};
    if (hi_wram.size() < 0x0917B6u) {
        return b;
    }
    auto rd_i16_be = [&](size_t off) noexcept -> int16_t {
        return static_cast<int16_t>((static_cast<uint16_t>(hi_wram[off]) << 8) | hi_wram[off + 1u]);
    };
    b.slow_target_speed = rd_i16_be(0x0917A6u);
    b.haste_target_speed = rd_i16_be(0x0917A8u);
    b.slow_timer = rd_i16_be(0x0917AAu);
    b.haste_timer = rd_i16_be(0x0917ACu);
    b.attack_boost_timer = rd_i16_be(0x0917AEu);
    b.invincibility_timer = rd_i16_be(0x0917B0u);
    b.special_buff_timer = rd_i16_be(0x0917B2u);
    b.defense_boost_timer = rd_i16_be(0x0917B4u);
    b.move_speed_q8 = rd_i16_be(0x088D6Eu);
    b.defense_boost_value = rd_i16_be(0x088D82u);
    b.move_speed_scaled = rd_i16_be(0x088D84u);
    b.invuln_frames = rd_i16_be(0x088DF8u);
    return b;
}

void write_player_buffs_to_hi_wram(const PlayerBuffState& buffs, std::span<uint8_t> hi_wram) noexcept {
    if (hi_wram.size() < 0x0917B6u) {
        return;
    }
    auto wr_i16_be = [&](size_t off, int16_t v) noexcept {
        const auto u = static_cast<uint16_t>(v);
        hi_wram[off] = static_cast<uint8_t>(u >> 8);
        hi_wram[off + 1u] = static_cast<uint8_t>(u & 0xFFu);
    };
    wr_i16_be(0x0917A6u, buffs.slow_target_speed);
    wr_i16_be(0x0917A8u, buffs.haste_target_speed);
    wr_i16_be(0x0917AAu, buffs.slow_timer);
    wr_i16_be(0x0917ACu, buffs.haste_timer);
    wr_i16_be(0x0917AEu, buffs.attack_boost_timer);
    wr_i16_be(0x0917B0u, buffs.invincibility_timer);
    wr_i16_be(0x0917B2u, buffs.special_buff_timer);
    wr_i16_be(0x0917B4u, buffs.defense_boost_timer);
    wr_i16_be(0x088D6Eu, buffs.move_speed_q8);
    wr_i16_be(0x088D82u, buffs.defense_boost_value);
    wr_i16_be(0x088D84u, buffs.move_speed_scaled);
    wr_i16_be(0x088DF8u, buffs.invuln_frames);
}

} // namespace thor::game
