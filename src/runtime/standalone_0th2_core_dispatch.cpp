/// @file standalone_0th2_core_dispatch.cpp
/// @brief SaturnKit-free CRC32-qualified dispatch for 102 semantic `0TH2.BIN` (`CRC 0xD7C226CA`) routines.
///
/// Ports recovered `math_utils.hpp` / `core_utils.hpp` (25 ops), `player_state.hpp` / `player_buffs.hpp` /
/// `actor_collision.hpp` direct routines (19 ops), and item/buff pickup handlers (58 ops) onto
/// `StandaloneSh2GuestContext` and `StandaloneGuestMemory`.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_collision.hpp"
#include "thor/game/core_utils.hpp"
#include "thor/game/math_utils.hpp"
#include "thor/game/overlay_generation.hpp"
#include "thor/game/player_buffs.hpp"
#include "thor/game/player_state.hpp"

namespace thor::runtime {

namespace {

int item_id_from_handler_addr(uint32_t addr) noexcept {
    switch (addr) {
        case 0x06014046u: return 0;  case 0x0601466Cu: return 1;  case 0x0601404Au: return 2;
        case 0x06014068u: return 3;  case 0x06014086u: return 4;  case 0x060140A4u: return 5;
        case 0x060140C2u: return 6;  case 0x060140E0u: return 7;  case 0x060140FEu: return 8;
        case 0x0601411Cu: return 9;  case 0x0601413Au: return 10; case 0x06014158u: return 11;
        case 0x060141A8u: return 12; case 0x060141C6u: return 13; case 0x060141D6u: return 14;
        case 0x060141E6u: return 15; case 0x060141F6u: return 16; case 0x0601420Au: return 17;
        case 0x0601421Eu: return 18; case 0x06014232u: return 19; case 0x06014246u: return 20;
        case 0x0601425Au: return 21; case 0x0601426Eu: return 22; case 0x060142D8u: return 23;
        case 0x060142E4u: return 24; case 0x060142F0u: return 25; case 0x060142FCu: return 26;
        case 0x06014308u: return 27; case 0x0601432Au: return 28; case 0x06014342u: return 29;
        case 0x0601435Au: return 30; case 0x06014372u: return 31; case 0x0601438Au: return 32;
        case 0x060143A2u: return 33; case 0x060143BAu: return 34; case 0x060144ACu: return 36;
        case 0x060144BEu: return 37; case 0x060144D0u: return 38; case 0x060144E2u: return 39;
        case 0x06014544u: return 46; case 0x06014592u: return 47; case 0x0601459Eu: return 48;
        case 0x060145AAu: return 49; case 0x060145B6u: return 50; case 0x060145CEu: return 52;
        case 0x060145C2u: return 51; case 0x060145DAu: return 53; case 0x060145E6u: return 54;
        case 0x060145F2u: return 55; case 0x060145FEu: return 56; case 0x0601460Au: return 57;
        case 0x06014616u: return 58; case 0x06014622u: return 59; case 0x0601462Eu: return 60;
        case 0x0601463Au: return 61; case 0x06014640u: return 62; case 0x06014646u: return 63;
        default: return -1;
    }
}

bool try_math_util(uint32_t addr, StandaloneSh2GuestContext& c) noexcept {
    namespace g = thor::game;
    switch (addr) {
        case 0x0600406Cu: c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(g::mul_q8_16(static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5])))); break;
        case 0x06004076u: c.r[0] = static_cast<uint32_t>(g::mul_q8_32(static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5]))); break;
        case 0x060040AEu: c.r[0] = g::swap_words_u32(c.r[4]); break;
        case 0x060040B4u: c.r[0] = g::swap_low_bytes_u32(c.r[4]); break;
        case 0x060057E6u: c.r[0] = static_cast<uint32_t>(g::nibble_to_hex_ascii(static_cast<uint8_t>(c.r[4]))); break;
        case 0x0600C7DCu: c.r[0] = g::vdp2_tilemap_cell_addr_0600C7DC(static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5])); break;
        case 0x06012E20u: c.r[0] = static_cast<uint32_t>(g::map_dir4_to_bitmask(static_cast<int8_t>(c.r[4]))); break;
        case 0x060192C0u: c.r[0] = static_cast<uint32_t>(g::highest_bit_index_u20_x4(c.r[4])); break;
        case 0x060193CCu: c.r[0] = static_cast<uint32_t>(g::classify_cardinal_sector_q16(static_cast<int32_t>(c.r[4]))); break;
        case 0x06019420u: c.r[0] = static_cast<uint32_t>(g::classify_octant8_q16(static_cast<int32_t>(c.r[4]))); break;
        case 0x0601B348u: c.r[0] = static_cast<uint32_t>(g::octant8_to_angle_deg(static_cast<int8_t>(c.r[4]))); break;
        case 0x0601B394u: c.r[0] = static_cast<uint32_t>(g::angle_deg_to_octant8(static_cast<int16_t>(c.r[4]))); break;
        case 0x0601B526u: c.r[0] = static_cast<uint32_t>(g::shortest_angle_diff_deg_i16(static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]))); break;
        case 0x0601B544u: c.r[0] = static_cast<uint32_t>(g::wrap_signed_angle_deg_i16(static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]))); break;
        case 0x0601C090u: c.r[0] = static_cast<uint32_t>(g::quantize_gauge_7_steps_0601C090(static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]))); break;
        case 0x06027ED8u: c.r[0] = static_cast<uint32_t>(g::advance_angle_8deg_q16(static_cast<int32_t>(c.r[4]))); break;
        case 0x06012F3Au:
        case 0x0603A356u: c.r[0] = static_cast<uint32_t>(g::approach_zero_i32(static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5]))); break;
        case 0x0606BEE8u: c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(g::approx_distance_2d_i32(static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5]), static_cast<int32_t>(c.r[6]), static_cast<int32_t>(c.r[7])))); break;
        case 0x0607A6D4u: c.r[0] = static_cast<uint32_t>(g::map_signed_byte_index(static_cast<int8_t>(c.r[4]))); break;
        case 0x0607CB78u: c.r[0] = static_cast<uint32_t>(g::mul_q16_16(static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5]))); break;
        case 0x0607CBA8u: c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(g::q16_to_int16(static_cast<int32_t>(c.r[4])))); break;
        case 0x0607D074u: c.r[0] = g::mul12_add_u32(c.r[4], c.r[5]); break;
        case 0x0607D088u: c.r[0] = g::mul24_add_u32(c.r[4], c.r[5]); break;
        case 0x0607E7D0u: c.r[0] = g::map_vdp_flag_word_0607E7D0(c.r[4]); break;
        default: return false;
    }
    c.pc = c.pr;
    return true;
}

} // namespace

bool try_dispatch_standalone_0th2_core(
    uint32_t th2_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m) {
    if (th2_crc32 != thor::game::k0Th2Crc32 || !thor::game::is_0th2_addr(addr)) {
        return false;
    }
    if (try_math_util(addr, c)) {
        return true;
    }

    auto flag_op = [&](uint32_t base, uint16_t bit, int op) -> bool {
        const uint32_t a = base + (bit >> 3);
        const uint8_t mask = static_cast<uint8_t>(1u << (bit & 7u));
        const uint8_t cur = static_cast<uint8_t>(m.ld8(a));
        if (op == 0) m.st8(a, static_cast<uint8_t>(cur | mask));
        else if (op == 1) m.st8(a, static_cast<uint8_t>(cur & ~mask));
        else if (op == 2) m.st8(a, static_cast<uint8_t>(cur ^ mask));
        else c.r[0] = static_cast<uint32_t>(cur & mask);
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
            const uint8_t w = static_cast<uint8_t>(m.ld8(0x060886F3u));
            if (w >= 4u) { c.pc = c.pr; return true; }
            const int8_t tier = static_cast<int8_t>(m.ld8(0x06088703u + w));
            m.st16(c.r[4] + 0x6Cu, static_cast<uint16_t>((tier == 2) ? 0x0180 : (tier == 3) ? 0x0200 : 0x0100));
            c.pc = c.pr;
            return true;
        }
        case 0x0600F7A8u: case 0x0600F7D6u: {
            if (addr == 0x0600F7A8u && c.r[4] != 0x06088D14u) return false;
            if (m.hi_wram.size() < 0x100000u) return false;
            auto p = thor::game::read_player_state_from_hi_wram(m.hi_wram);
            if (addr == 0x0600F7A8u) thor::game::recompute_and_clamp_hp(p);
            else thor::game::recompute_and_clamp_mp(p, thor::game::test_event_flag(p, 0u) != 0u);
            thor::game::write_player_state_to_hi_wram(p, m.hi_wram);
            c.pc = c.pr;
            return true;
        }
        case 0x0600B338u: {
            if (m.hi_wram.size() < 0x100000u) return false;
            auto p = thor::game::read_player_state_from_hi_wram(m.hi_wram);
            auto b = thor::game::read_player_buffs_from_hi_wram(m.hi_wram);
            const auto prev_b = b;
            const auto prev_atk = p.weapon_attack;
            thor::game::step_player_buffs(b, p);
            if (b.move_speed_q8 != prev_b.move_speed_q8) {
                m.st16(0x06088D6Cu, static_cast<uint16_t>(b.move_speed_q8));
                m.st16(0x06088D6Eu, static_cast<uint16_t>(b.move_speed_q8));
                m.st16(0x06088D84u, static_cast<uint16_t>(b.move_speed_scaled));
            }
            if (p.weapon_attack != prev_atk) m.st16(0x06088D80u, static_cast<uint16_t>(p.weapon_attack));
            if (b.invuln_frames != prev_b.invuln_frames) m.st16(0x06088DF8u, static_cast<uint16_t>(b.invuln_frames));
            if (b.defense_boost_value != prev_b.defense_boost_value) m.st16(0x06088D82u, static_cast<uint16_t>(b.defense_boost_value));
            if (b.slow_timer != prev_b.slow_timer) m.st16(0x060917AAu, static_cast<uint16_t>(b.slow_timer));
            if (b.haste_timer != prev_b.haste_timer) m.st16(0x060917ACu, static_cast<uint16_t>(b.haste_timer));
            if (b.attack_boost_timer != prev_b.attack_boost_timer) m.st16(0x060917AEu, static_cast<uint16_t>(b.attack_boost_timer));
            if (b.invincibility_timer != prev_b.invincibility_timer) m.st16(0x060917B0u, static_cast<uint16_t>(b.invincibility_timer));
            if (b.special_buff_timer != prev_b.special_buff_timer) m.st16(0x060917B2u, static_cast<uint16_t>(b.special_buff_timer));
            if (b.defense_boost_timer != prev_b.defense_boost_timer) m.st16(0x060917B4u, static_cast<uint16_t>(b.defense_boost_timer));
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
            const int16_t z1 = static_cast<int16_t>(m.ld16(c.r[15] + 2u));
            const int16_t z2 = static_cast<int16_t>(m.ld16(c.r[15] + 6u));
            c.r[0] = thor::game::distance_3d_exact_i32(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]), static_cast<int16_t>(c.r[6]),
                static_cast<int16_t>(c.r[7]), z1, z2);
            c.pc = c.pr;
            return true;
        }
        case 0x060198D2u: case 0x0601998Cu: {
            auto rd_actor = [&](uint32_t base) {
                thor::game::ActorCollisionSlice s{};
                s.height_0C = static_cast<int16_t>(m.ld16(base + 12u));
                s.x_10 = static_cast<int16_t>(m.ld16(base + 16u));
                s.y_14 = static_cast<int16_t>(m.ld16(base + 20u));
                s.z_18 = static_cast<int16_t>(m.ld16(base + 24u));
                s.facing_dir4_5C = static_cast<int8_t>(m.ld8(base + 92u));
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
        default: break;
    }

    const int item_id = item_id_from_handler_addr(addr);
    if (item_id < 0 || m.hi_wram.size() < 0x100000u) {
        return false;
    }
    auto p = thor::game::read_player_state_from_hi_wram(m.hi_wram);
    auto b = thor::game::read_player_buffs_from_hi_wram(m.hi_wram);
    const bool has_crown = (thor::game::test_event_flag(p, 0u) != 0u);
    if (item_id >= 22 && item_id <= 27) {
        (void)thor::game::apply_buff_item_id(b, static_cast<uint8_t>(item_id));
        thor::game::write_player_buffs_to_hi_wram(b, m.hi_wram);
    } else {
        (void)thor::game::apply_item_pickup_id(p, static_cast<uint8_t>(item_id), has_crown);
        thor::game::write_player_state_to_hi_wram(p, m.hi_wram);
        if (item_id == 1) {
            m.st8(0x06088D14u + 0xDAu, 1u);
        }
    }
    c.pc = c.pr;
    return true;
}

} // namespace thor::runtime
