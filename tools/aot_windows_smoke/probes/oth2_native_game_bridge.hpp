#pragma once

/// @file oth2_native_game_bridge.hpp
/// @brief Shadow-verification and native-override bridge connecting SaturnKit AOT
///        indirect item-table dispatches (0x06083228[0..63]) to `thor::game` C++20.

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "sh2.h"
#include "oth2_native_game_ext.hpp"
#include "oth2_native_game_p31_1.hpp"
#include "oth2_native_game_p31_2.hpp"
#include "oth2_native_game_p31_3.hpp"
#include "oth2_native_game_p31_4.hpp"
#include "oth2_native_game_p31_5.hpp"
#include "oth2_native_game_p32_1.hpp"
#include "oth2_native_game_p32_2.hpp"
#include "oth2_native_game_p32_3.hpp"
#include "oth2_native_game_p32_4.hpp"
#include "oth2_native_game_p32_5.hpp"
#include "oth2_native_game_p33_1.hpp"
#include "oth2_native_game_p33_2.hpp"
#include "oth2_native_game_p33_3.hpp"
#include "oth2_native_game_p33_4.hpp"
#include "oth2_native_game_p33_5.hpp"
#include "oth2_native_game_p34_dispatch.hpp"
#include "oth2_native_game_p158_dispatch.hpp"
#include "oth2_native_math_bridge.hpp"
#include "thor/game/actor_collision.hpp"
#include "thor/game/player_buffs.hpp"
#include "thor/game/player_state.hpp"

extern bool (*g_sh2_native_override)(SH2Context&, uint32_t);
extern void (*g_sh2_post_invoke_observer)(const SH2Context&, uint32_t);
extern uint32_t sh2_active_module_crc(uint32_t addr);

namespace thor::probe {

struct NativeGameBridgeState {
    bool shadow_enabled = false;
    bool native_override_enabled = false;
    uint32_t shadow_checks = 0;
    uint32_t shadow_mismatches = 0;
    uint32_t native_overrides = 0;

    bool pending_shadow = false;
    uint32_t pending_addr = 0;
    uint8_t pending_item_id = 0;
    bool pending_r0_shadow = false;
    uint32_t pending_r0_expected = 0;
    thor::game::PlayerStateSlice pre_player{};
    thor::game::PlayerBuffState pre_buffs{};
};

inline NativeGameBridgeState& native_game_bridge() {
    static NativeGameBridgeState s;
    return s;
}

inline int item_id_from_handler_addr(uint32_t addr) noexcept {
    switch (addr) {
        case 0x06014046u: return 0;
        case 0x0601466Cu: return 1;
        case 0x0601404Au: return 2;
        case 0x06014068u: return 3;
        case 0x06014086u: return 4;
        case 0x060140A4u: return 5;
        case 0x060140C2u: return 6;
        case 0x060140E0u: return 7;
        case 0x060140FEu: return 8;
        case 0x0601411Cu: return 9;
        case 0x0601413Au: return 10;
        case 0x06014158u: return 11;
        case 0x060141A8u: return 12;
        case 0x060141C6u: return 13;
        case 0x060141D6u: return 14;
        case 0x060141E6u: return 15;
        case 0x060141F6u: return 16;
        case 0x0601420Au: return 17;
        case 0x0601421Eu: return 18;
        case 0x06014232u: return 19;
        case 0x06014246u: return 20;
        case 0x0601425Au: return 21;
        case 0x0601426Eu: return 22;
        case 0x060142D8u: return 23;
        case 0x060142E4u: return 24;
        case 0x060142F0u: return 25;
        case 0x060142FCu: return 26;
        case 0x06014308u: return 27;
        case 0x0601432Au: return 28;
        case 0x06014342u: return 29;
        case 0x0601435Au: return 30;
        case 0x06014372u: return 31;
        case 0x0601438Au: return 32;
        case 0x060143A2u: return 33;
        case 0x060143BAu: return 34;
        case 0x060144ACu: return 36;
        case 0x060144BEu: return 37;
        case 0x060144D0u: return 38;
        case 0x060144E2u: return 39;
        case 0x06014544u: return 46;
        case 0x06014592u: return 47;
        case 0x0601459Eu: return 48;
        case 0x060145AAu: return 49;
        case 0x060145B6u: return 50;
        case 0x060145C2u: return 51;
        case 0x060145CEu: return 52;
        case 0x060145DAu: return 53;
        case 0x060145E6u: return 54;
        case 0x060145F2u: return 55;
        case 0x060145FEu: return 56;
        case 0x0601460Au: return 57;
        case 0x06014616u: return 58;
        case 0x06014622u: return 59;
        case 0x0601462Eu: return 60;
        case 0x0601463Au: return 61;
        case 0x06014640u: return 62;
        case 0x06014646u: return 63;
        default: return -1;
    }
}

/// @brief Read current PlayerStateSlice and PlayerBuffState from Saturn Hi-WRAM.
inline void read_guest_slices(thor::game::PlayerStateSlice& player,
                              thor::game::PlayerBuffState& buffs) {
    static std::vector<uint8_t> hi(0x100000u, 0u);
    sh2_mem_read(0x0608868Cu, hi.data() + 0x08868Cu, 0x80u);
    sh2_mem_read(0x06088D6Eu, hi.data() + 0x088D6Eu, 0x90u);
    sh2_mem_read(0x060917A6u, hi.data() + 0x0917A6u, 0x10u);
    player = thor::game::read_player_state_from_hi_wram(hi);
    buffs = thor::game::read_player_buffs_from_hi_wram(hi);
}

/// @brief Write updated PlayerStateSlice and PlayerBuffState back to Saturn Hi-WRAM.
inline void write_guest_slices(const thor::game::PlayerStateSlice& player,
                               const thor::game::PlayerBuffState& buffs) {
    static std::vector<uint8_t> hi(0x100000u, 0u);
    thor::game::write_player_state_to_hi_wram(player, hi);
    thor::game::write_player_buffs_to_hi_wram(buffs, hi);
    sh2_mem_write(0x0608868Cu, hi.data() + 0x08868Cu, 0x7Eu);
    sh2_mem_write(0x06088D75u, hi.data() + 0x088D75u, 0x19u);
    sh2_mem_write(0x060917A6u, hi.data() + 0x0917A6u, 0x10u);
}

/// @brief Apply an item pickup or buff item effect to `player` and `buffs`.
inline void apply_item_slices(thor::game::PlayerStateSlice& player,
                              thor::game::PlayerBuffState& buffs,
                              uint8_t item_id) noexcept {
    const bool has_crown = (thor::game::test_event_flag(player, 0u) != 0u);
    if (item_id >= 22u && item_id <= 27u) {
        (void)thor::game::apply_buff_item_id(buffs, item_id);
    } else {
        (void)thor::game::apply_item_pickup_id(player, item_id, has_crown);
    }
}

/// @brief Compare two PlayerStateSlice / PlayerBuffState pairs for shadow-mode parity.
inline bool slices_equal(const thor::game::PlayerStateSlice& a,
                         const thor::game::PlayerStateSlice& b,
                         const thor::game::PlayerBuffState& ba,
                         const thor::game::PlayerBuffState& bb) noexcept {
    return a.hp_fixed == b.hp_fixed && a.max_hp_fixed == b.max_hp_fixed &&
           a.mp_fixed == b.mp_fixed && a.max_mp_fixed == b.max_mp_fixed &&
           a.keys == b.keys && a.special == b.special &&
           a.pending_hp_delta == b.pending_hp_delta && a.pending_mp_delta == b.pending_mp_delta &&
           a.spirit_mask == b.spirit_mask && a.equipped_weapon == b.equipped_weapon &&
           a.weapon_attack == b.weapon_attack &&
           a.gem_scroll_slots == b.gem_scroll_slots && a.consumable_slots == b.consumable_slots &&
           a.weapon_spirit_levels == b.weapon_spirit_levels && a.event_flags == b.event_flags &&
           ba.slow_target_speed == bb.slow_target_speed && ba.haste_target_speed == bb.haste_target_speed &&
           ba.slow_timer == bb.slow_timer && ba.haste_timer == bb.haste_timer &&
           ba.attack_boost_timer == bb.attack_boost_timer && ba.invincibility_timer == bb.invincibility_timer &&
           ba.special_buff_timer == bb.special_buff_timer && ba.defense_boost_timer == bb.defense_boost_timer;
}

/// @brief Dispatch direct native overrides for early recovered game functions at `addr`.
inline bool handle_direct_game_func(SH2Context& c, uint32_t addr) {
    auto rd_u8 = [](uint32_t a) { uint8_t v = 0; sh2_mem_read(a, &v, 1); return v; };
    auto wr_u8 = [](uint32_t a, uint8_t v) { sh2_mem_write(a, &v, 1); };
    auto wr_i16 = [](uint32_t a, int16_t v) {
        const uint16_t u = static_cast<uint16_t>(v);
        const uint8_t b[2] = {static_cast<uint8_t>(u >> 8), static_cast<uint8_t>(u & 0xFFu)};
        sh2_mem_write(a, b, 2);
    };
    auto flag_op = [&](uint32_t base, uint16_t bit, int op) -> bool {
        const uint32_t a = base + (bit >> 3);
        const uint8_t m = static_cast<uint8_t>(1u << (bit & 7u));
        const uint8_t cur = rd_u8(a);
        if (op == 0) wr_u8(a, static_cast<uint8_t>(cur | m));
        else if (op == 1) wr_u8(a, static_cast<uint8_t>(cur & ~m));
        else if (op == 2) wr_u8(a, static_cast<uint8_t>(cur ^ m));
        else c.r[0] = static_cast<uint32_t>(cur & m);
        c.pc = c.pr;
        return true;
    };
    switch (addr) {
        case 0x060180E0u: return flag_op(0x0608868Cu, static_cast<uint16_t>(c.r[4]), 0);
        case 0x060180FEu: return flag_op(0x0608868Cu, static_cast<uint16_t>(c.r[4]), 1);
        case 0x0601811Cu: return flag_op(0x0608868Cu, static_cast<uint16_t>(c.r[4]), 2);
        case 0x0601813Au: return flag_op(0x0608868Cu, static_cast<uint16_t>(c.r[4]), 3);
        case 0x06018158u: return flag_op(0x060886CCu, static_cast<uint8_t>(c.r[4]), 0);
        case 0x06018176u: return flag_op(0x060886CCu, static_cast<uint8_t>(c.r[4]), 1);
        case 0x06018194u: return flag_op(0x060886CCu, static_cast<uint8_t>(c.r[4]), 2);
        case 0x060181B2u: return flag_op(0x060886CCu, static_cast<uint8_t>(c.r[4]), 3);
        case 0x060181E4u: case 0x06018208u: case 0x0601822Cu: case 0x06018250u: {
            const uint16_t id = static_cast<uint16_t>(c.r[4]);
            const int op = (addr == 0x060181E4u) ? 0 : (addr == 0x06018208u) ? 1 : (addr == 0x0601822Cu) ? 2 : 3;
            if ((id & 0x4000u) != 0u) return flag_op(0x0608868Cu, static_cast<uint16_t>(id & 0x01FFu), op);
            if ((id & 0x2000u) != 0u) return flag_op(0x060886CCu, static_cast<uint8_t>(id), op);
            if (op == 3) c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600F73Eu: {
            const uint8_t w = rd_u8(0x060886F3u);
            if (w >= 4u) { c.pc = c.pr; return true; }
            const int8_t tier = static_cast<int8_t>(rd_u8(0x06088703u + w));
            wr_i16(c.r[4] + 0x6Cu, (tier == 2) ? 0x0180 : (tier == 3) ? 0x0200 : 0x0100);
            c.pc = c.pr;
            return true;
        }
        case 0x0600F7A8u: case 0x0600F7D6u: {
            if (addr == 0x0600F7A8u && c.r[4] != 0x06088D14u) return false;
            thor::game::PlayerStateSlice p{};
            thor::game::PlayerBuffState b{};
            read_guest_slices(p, b);
            if (addr == 0x0600F7A8u) thor::game::recompute_and_clamp_hp(p);
            else thor::game::recompute_and_clamp_mp(p, thor::game::test_event_flag(p, 0u) != 0u);
            write_guest_slices(p, b);
            c.pc = c.pr;
            return true;
        }
        case 0x0600B338u: {
            thor::game::PlayerStateSlice p{};
            thor::game::PlayerBuffState b{};
            read_guest_slices(p, b);
            const auto prev_b = b;
            const auto prev_atk = p.weapon_attack;
            thor::game::step_player_buffs(b, p);
            if (b.move_speed_q8 != prev_b.move_speed_q8) {
                wr_i16(0x06088D6Cu, b.move_speed_q8);
                wr_i16(0x06088D6Eu, b.move_speed_q8);
                wr_i16(0x06088D84u, b.move_speed_scaled);
            }
            if (p.weapon_attack != prev_atk) wr_i16(0x06088D80u, p.weapon_attack);
            if (b.invuln_frames != prev_b.invuln_frames) wr_i16(0x06088DF8u, b.invuln_frames);
            if (b.defense_boost_value != prev_b.defense_boost_value) wr_i16(0x06088D82u, b.defense_boost_value);
            if (b.slow_timer != prev_b.slow_timer) wr_i16(0x060917AAu, b.slow_timer);
            if (b.haste_timer != prev_b.haste_timer) wr_i16(0x060917ACu, b.haste_timer);
            if (b.attack_boost_timer != prev_b.attack_boost_timer) wr_i16(0x060917AEu, b.attack_boost_timer);
            if (b.invincibility_timer != prev_b.invincibility_timer) wr_i16(0x060917B0u, b.invincibility_timer);
            if (b.special_buff_timer != prev_b.special_buff_timer) wr_i16(0x060917B2u, b.special_buff_timer);
            if (b.defense_boost_timer != prev_b.defense_boost_timer) wr_i16(0x060917B4u, b.defense_boost_timer);
            c.pc = c.pr;
            return true;
        }
        case 0x0606BE60u:
            c.r[0] = thor::game::isqrt_u32(c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x0606BEACu:
            c.r[0] = thor::game::distance_2d_exact_i32(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]),
                static_cast<int16_t>(c.r[6]), static_cast<int16_t>(c.r[7]));
            c.pc = c.pr;
            return true;
        case 0x0606BEC4u: {
            uint8_t sb[8]{};
            sh2_mem_read(c.r[15], sb, 8);
            auto be_i16 = [&](int o) { return static_cast<int16_t>((uint16_t(sb[o]) << 8) | sb[o + 1]); };
            c.r[0] = thor::game::distance_3d_exact_i32(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]), static_cast<int16_t>(c.r[6]),
                static_cast<int16_t>(c.r[7]), be_i16(2), be_i16(6));
            c.pc = c.pr;
            return true;
        }
        case 0x060198D2u: case 0x0601998Cu: {
            auto rd_actor = [&](uint32_t base) {
                uint8_t b[0x60]{};
                sh2_mem_read(base, b, sizeof(b));
                auto i16 = [&](int o) { return static_cast<int16_t>((uint16_t(b[o]) << 8) | b[o + 1]); };
                thor::game::ActorCollisionSlice s{};
                s.height_0C = i16(12);
                s.x_10 = i16(16);
                s.y_14 = i16(20);
                s.z_18 = i16(24);
                s.facing_dir4_5C = static_cast<int8_t>(b[92]);
                return s;
            };
            const auto a = rd_actor(c.r[4]), t = rd_actor(c.r[5]);
            const auto rad = static_cast<int16_t>(c.r[6]), zr = static_cast<int16_t>(c.r[7]);
            const bool hit = (addr == 0x060198D2u)
                ? thor::game::check_actor_front_hit(a, t, rad, zr)
                : thor::game::check_actor_back_hit(a, t, rad, zr);
            c.r[0] = hit ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        default: return handle_ext_game_func(c, addr);
    }
}

/// @brief Pre-invocation hook for shadow verification and native override dispatch.
inline bool native_game_pre_hook(SH2Context& c, uint32_t addr) {
    auto& st = native_game_bridge();
    if (st.native_override_enabled && thor::game::is_set_overlay_addr(addr)) {
        if (handle_p158_set00_06_func(c, sh2_active_module_crc(addr), addr)) {
            ++st.native_overrides;
            return true;
        }
        return false;
    }
    if (st.native_override_enabled &&
        (handle_native_math_func(c, addr) || handle_direct_game_func(c, addr) ||
         handle_p31_1_game_func(c, addr) || handle_p31_2_game_func(c, addr) ||
         handle_p31_3_game_func(c, addr) || handle_p31_4_game_func(c, addr) ||
         handle_p31_5_game_func(c, addr) ||
         handle_p32_1_game_func(c, addr) || handle_p32_2_game_func(c, addr) ||
         handle_p32_3_game_func(c, addr) || handle_p32_4_game_func(c, addr) ||
         handle_p32_5_game_func(c, addr) ||
         handle_p33_1_game_func(c, addr) || handle_p33_2_game_func(c, addr) ||
         handle_p33_3_game_func(c, addr) || handle_p33_4_game_func(c, addr) ||
         handle_p33_5_game_func(c, addr) || handle_p34_game_func(c, addr))) {
        ++st.native_overrides;
        return true;
    }
    if (st.shadow_enabled && !st.pending_r0_shadow &&
        (is_native_math_func(addr) || addr == 0x0606BE60u ||
         addr == 0x0606BEACu || addr == 0x0606BEC4u ||
         addr == 0x060198D2u || addr == 0x0601998Cu)) {
        SH2Context tmp = c;
        if (handle_native_math_func(tmp, addr) || handle_direct_game_func(tmp, addr)) {
            st.pending_r0_shadow = true;
            st.pending_addr = addr;
            st.pending_r0_expected = tmp.r[0];
        }
        return false;
    }
    const int item_id = item_id_from_handler_addr(addr);
    if (item_id < 0) return false;

    if (st.native_override_enabled) {
        thor::game::PlayerStateSlice player{};
        thor::game::PlayerBuffState buffs{};
        read_guest_slices(player, buffs);
        apply_item_slices(player, buffs, static_cast<uint8_t>(item_id));
        write_guest_slices(player, buffs);
        if (item_id == 1) {
            const uint8_t one = 1u;
            sh2_mem_write(0x06088D14u + 0xDAu, &one, 1);
        }
        ++st.native_overrides;
        c.pc = c.pr;
        return true;
    }

    if (st.shadow_enabled) {
        st.pending_shadow = true;
        st.pending_addr = addr;
        st.pending_item_id = static_cast<uint8_t>(item_id);
        read_guest_slices(st.pre_player, st.pre_buffs);
    }
    return false;
}

/// @brief Post-invocation hook checking shadow-mode r[0] and Hi-WRAM slice parity.
inline void native_game_post_hook(const SH2Context& c, uint32_t addr) {
    auto& st = native_game_bridge();
    if (st.pending_r0_shadow && addr == st.pending_addr) {
        st.pending_r0_shadow = false;
        ++st.shadow_checks;
        if (c.r[0] != st.pending_r0_expected) {
            ++st.shadow_mismatches;
            if (st.shadow_mismatches <= 5u) {
                std::printf("VSLICE_R0_MISMATCH addr=0x%08X got=0x%08X expected=0x%08X\n",
                            addr, c.r[0], st.pending_r0_expected);
            }
        }
        return;
    }
    if (!st.pending_shadow || addr != st.pending_addr) return;
    st.pending_shadow = false;

    thor::game::PlayerStateSlice expected_p = st.pre_player;
    thor::game::PlayerBuffState expected_b = st.pre_buffs;
    apply_item_slices(expected_p, expected_b, st.pending_item_id);

    thor::game::PlayerStateSlice actual_p{};
    thor::game::PlayerBuffState actual_b{};
    read_guest_slices(actual_p, actual_b);

    ++st.shadow_checks;
    if (!slices_equal(expected_p, actual_p, expected_b, actual_b)) {
        ++st.shadow_mismatches;
        std::printf("VSLICE_GAME_BRIDGE_MISMATCH addr=0x%08X item=%u\n",
                    addr, static_cast<unsigned>(st.pending_item_id));
    }
}

/// @brief Install pre/post native-game hooks when shadow or native mode is enabled.
inline void install_native_game_bridge() {
    auto& st = native_game_bridge();
    if (st.shadow_enabled || st.native_override_enabled) {
        g_sh2_native_override = &native_game_pre_hook;
        g_sh2_post_invoke_observer = &native_game_post_hook;
    }
}

/// @brief Parse `--shadow-game` or `--native-game` CLI flags for the probe.
inline bool parse_native_game_bridge_arg(const std::string& arg) {
    if (arg == "--shadow-game") {
        native_game_bridge().shadow_enabled = true;
        return true;
    }
    if (arg == "--native-game") {
        native_game_bridge().native_override_enabled = true;
        return true;
    }
    return false;
}

/// @brief Print shadow check, mismatch, and native override counters at probe exit.
inline void print_native_game_bridge_summary() {
    const auto& st = native_game_bridge();
    if (st.shadow_enabled || st.native_override_enabled) {
        std::printf("VSLICE_GAME_BRIDGE shadow_checks=%u shadow_mismatches=%u native_overrides=%u\n",
                    st.shadow_checks, st.shadow_mismatches, st.native_overrides);
    }
}

} // namespace thor::probe
