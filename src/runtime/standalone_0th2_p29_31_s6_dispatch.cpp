/// @file standalone_0th2_p29_31_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 6 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p30_0th2_5.hpp"
#include "thor/game/p31_0th2_1.hpp"
#include "thor/game/p31_0th2_2.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s6(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x0605FEFEu: {
            const uint8_t flags_05 = static_cast<uint8_t>(m.ld8(c.r[4] + 5u));
            const uint8_t val_61 = static_cast<uint8_t>(m.ld8(c.r[4] + 0x61u));
            int16_t val_58 = static_cast<int16_t>(m.ld16(c.r[4] + 0x58u));
            int16_t val_5a = static_cast<int16_t>(m.ld16(c.r[4] + 0x5Au));
            int16_t anim_4c = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            int16_t state_7e = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            uint8_t val_5d = static_cast<uint8_t>(m.ld8(c.r[4] + 0x5Du));
            const uint32_t sub_base = c.r[4] + 0xD4u;
            int16_t sub_f0 = static_cast<int16_t>(m.ld16(sub_base + 28u));
            int16_t sub_f4 = static_cast<int16_t>(m.ld16(sub_base + 32u));

            const int16_t orig_58 = val_58;
            thor::game::step_bounds_and_phase(
                flags_05, val_61, val_58, val_5a, anim_4c, state_7e, val_5d, sub_f0, sub_f4);

            if (val_58 != orig_58) {
                m.st16(c.r[4] + 0x58u, static_cast<uint16_t>(val_58));
                m.st16(c.r[4] + 0x5Au, static_cast<uint16_t>(val_5a));
            }
            if ((flags_05 & 0x01u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim_4c));
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(state_7e));
                m.st8(c.r[4] + 0x5Du, val_5d);
                m.st16(sub_base + 32u, static_cast<uint16_t>(sub_f4));
                m.st16(sub_base + 28u, static_cast<uint16_t>(sub_f0));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606DD04u: {
            if (c.r[0] == 0u) {
                m.st32(thor::game::kAddrDivZeroErr_060B1C68, thor::game::kDivZeroErrCode_044E);
                c.r[1] = thor::game::kAddrDivZeroErr_060B1C68;
                c.r[0] = 0u;
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            const thor::game::Sh2Div32Result res = thor::game::sh2_signed_div32(c.r[1], c.r[0]);
            c.r[1] = res.quotient;
            c.r[0] = res.quotient;
            c.q = res.q;
            c.m = res.m;
            c.t = (res.t != 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0606EDF2u: {
            c.r[0] = thor::game::sign_extend_hi16(c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060738FAu: {
            c.t = (c.r[0] >> 6) & 1u;
            c.r[0] >>= 7;
            c.r[2] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06077F42u: {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::kAddrVdp2TvStat_25890008))));
            c.pc = c.pr;
            return true;
        }
        case 0x0607D93Eu: {
            c.r[3] = 1u;
            m.st32(c.r[4] + 48u, 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607EEF6u: {
            const uint32_t target = m.ld32(c.r[4] + 28u);
            c.r[4] = target;
            c.r[5] = thor::game::kAddrTargetMgrPtr_06088648;
            const uint32_t mgr = m.ld32(c.r[5]);
            if (m.ld32(mgr + 48u) == 0u) {
                c.r[0] = 0u;
                c.t = 1u;
            } else {
                const uint32_t cur_target = m.ld32(mgr + 56u);
                c.t = (cur_target == target) ? 1u : 0u;
                c.r[0] = c.t;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600C380u: {
            const uint32_t base = thor::game::P31_1_ADDR_PLAYER_BASE_06088D14;
            const int16_t action_id = static_cast<int16_t>(m.ld16(base + 0x7Eu));
            if (static_cast<int8_t>(m.ld8(thor::game::P31_1_ADDR_TRANSITION_LOCK_06088B0C)) != 0) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const int16_t cur_floor = static_cast<int16_t>(m.ld16(thor::game::P31_1_ADDR_CUR_FLOOR_06096A4A));
            if (cur_floor > 4) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const int16_t cur_cell = static_cast<int16_t>(m.ld16(thor::game::P31_1_ADDR_CUR_CELL_06096A4C));
            const uint32_t pad_bits = m.ld32(base + 8u);
            const uint32_t move_timer = m.ld32(base + 12u);
            const int16_t px = static_cast<int16_t>(m.ld16(base + 16u));
            const int16_t py = static_cast<int16_t>(m.ld16(base + 20u));
            const int8_t pdir = static_cast<int8_t>(m.ld8(base + 92u));
            const int8_t stair_cmd = static_cast<int8_t>(m.ld8(base + 0x93u));
            const int16_t exit_mask = static_cast<int16_t>(m.ld16(thor::game::P31_1_ADDR_EXIT_MASK_06096A2E));
            const int8_t stair_state = static_cast<int8_t>(m.ld8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50));

            const auto res = thor::game::p31_1_eval_room_transition(
                action_id, pad_bits, move_timer, px, py, pdir, stair_cmd, exit_mask, cur_floor, cur_cell, stair_state);

            if (res.clear_stair) {
                m.st8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50, 0u);
            }
            if (!res.triggered) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            m.st16(thor::game::P31_1_ADDR_SPAWN_X_06096A4E, res.spawn_x);
            m.st16(thor::game::P31_1_ADDR_SPAWN_Y_06096A50, res.spawn_y);
            m.st8(thor::game::P31_1_ADDR_SPAWN_DIR_06096A44, res.spawn_dir);
            if (res.set_stair) {
                m.st8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50, 1u);
            }

            const uint32_t floor_tbl = m.ld32(
                thor::game::P31_1_ADDR_ROOM_TABLE_06082E54 +
                (static_cast<uint32_t>(static_cast<int32_t>(res.next_floor)) << 2));
            const uint32_t room_ptr = m.ld32(
                floor_tbl + (static_cast<uint32_t>(static_cast<int32_t>(res.next_cell)) << 2));
            if (room_ptr == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            const uint32_t packed =
                (static_cast<uint32_t>(static_cast<int32_t>(res.next_floor)) << 4) +
                static_cast<uint32_t>(static_cast<int32_t>(res.next_cell));
            m.st16(thor::game::P31_1_ADDR_TARGET_ROOM_06096A48, packed & 0xFFFFu);
            m.st8(thor::game::P31_1_ADDR_TRANSITION_TRIG_06088B0D, 1u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DFB8u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                tail(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P31_1_FN_ROOM_TRANSITION_0600C380;
                tail(c, thor::game::P31_1_FN_ROOM_TRANSITION_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EC2Au: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                tail(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[4] = 3u;
                c.r[5] = 0x2Bu;
                c.r[6] = 0x2D0u;
                c.r[7] = 0x1F0u;
                c.r[2] = thor::game::P31_1_FN_SPAWN_EFFECT_0600C592;
                tail(c, thor::game::P31_1_FN_SPAWN_EFFECT_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601F028u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                tail(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[4] = 3u;
                c.r[5] = 0xAu;
                c.r[6] = 0x358u;
                c.r[7] = 0x1E0u;
                c.r[2] = thor::game::P31_1_FN_SPAWN_EFFECT_0600C592;
                tail(c, thor::game::P31_1_FN_SPAWN_EFFECT_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602A864u:
        case 0x0602DF98u: {
            int16_t timer16 = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            uint8_t flags6 = static_cast<uint8_t>(m.ld8(c.r[4] + 6u));
            const bool expired = thor::game::p31_1_step_blink_timer(timer16, flags6);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer16));
            if (expired) {
                c.r[5] = 1u;
                c.r[2] = thor::game::P31_1_FN_ACTOR_STATE_0601A7C0;
                tail(c, thor::game::P31_1_FN_ACTOR_STATE_0601A7C0);
                return true;
            }
            m.st8(c.r[4] + 6u, flags6);
            c.pc = c.pr;
            return true;
        }
        case 0x0603795Cu: {
            int16_t timer16 = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            uint8_t flags7 = static_cast<uint8_t>(m.ld8(c.r[4] + 7u));
            int16_t counter50 = static_cast<int16_t>(m.ld16(c.r[4] + 0x50u));
            if (thor::game::p31_1_step_neg_timer(timer16, flags7, counter50)) {
                c.r[5] = 2u;
                c.r[6] = 1u;
                c.r[2] = thor::game::P31_1_FN_ACTOR_EXPIRE_0601A854;
                tail(c, thor::game::P31_1_FN_ACTOR_EXPIRE_0601A854);
                return true;
            }
            m.st8(c.r[4] + 7u, flags7);
            m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(counter50));
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer16));
            c.pc = c.pr;
            return true;
        }
        case 0x0606599Eu: {
            const uint32_t sub = c.r[4] + 0xD4u;
            const uint32_t flags = m.ld8(sub + 6u) & 0xFFu;
            if ((flags & 0x40u) == 0u) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 4u))));
                c.r[3] = thor::game::P31_1_FN_CHILD_ACTION_060181E4;
                tail(c, thor::game::P31_1_FN_CHILD_ACTION_060181E4);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600EAECu: {
            const uint32_t out_ptr = m.ld32(c.r[15]);
            const uint32_t ent_ptr = c.r[5];
            uint8_t dmg_flags = static_cast<uint8_t>(m.ld8(ent_ptr + thor::game::P31_2_OFF_DMG_FLAGS));
            uint16_t hit_type = 0u;
            bool write_hit = false;
            c.r[0] = thor::game::p31_2_resolve_elemental_damage(
                static_cast<int8_t>(m.ld8(ent_ptr + thor::game::P31_2_OFF_ATTR_MASK)),
                static_cast<int8_t>(c.r[7]),
                c.r[6],
                static_cast<int16_t>(m.ld16(ent_ptr + thor::game::P31_2_OFF_DEFENSE)),
                dmg_flags,
                hit_type,
                write_hit);
            m.st8(ent_ptr + thor::game::P31_2_OFF_DMG_FLAGS, dmg_flags);
            if (write_hit) {
                m.st16(out_ptr, hit_type);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600A962u: {
            const int8_t flag = static_cast<int8_t>(m.ld8(thor::game::P31_2_ADDR_GATE_FLAG_A962));
            if (flag != 0) {
                tail(c, thor::game::P31_2_FN_A962_TARGET);
                return true;
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E550u:
            if (c.r[4] == 0u) {
                tail(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                tail(c, thor::game::P31_2_FN_1E550_MODE1);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0601EC52u:
            if (c.r[4] == 0u) {
                tail(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x243u;
                c.r[4] = 3u;
                tail(c, thor::game::P31_2_FN_MODE1_SPAWN);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0601F050u:
            if (c.r[4] == 0u) {
                tail(c, thor::game::P31_2_FN_COMMON_MODE0);
                return true;
            }
            if (c.r[4] == 1u) {
                c.r[7] = 0x310u;
                c.r[5] = 0xAu;
                c.r[6] = 0x2D0u;
                c.r[4] = 3u;
                tail(c, thor::game::P31_2_FN_MODE1_SPAWN);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0602B2EEu:
            if ((m.ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                tail(c, thor::game::P31_2_FN_2B2EE_TARGET);
                return true;
            }
            c.pc = c.pr;
            return true;
        case 0x0602E7DCu:
            if ((m.ld8(c.r[4] + thor::game::P31_2_OFF_FLAGS_5) & 1u) != 0u) {
                m.st16(c.r[4] + thor::game::P31_2_OFF_STATE_76, 27u);
                m.st32(c.r[4] + thor::game::P31_2_OFF_STATE_48, 0x000C0000u);
                m.st16(c.r[4] + thor::game::P31_2_OFF_TIMER_7E, 25u);
                tail(c, thor::game::P31_2_FN_2E7DC_TARGET);
                return true;
            }
            c.pc = c.pr;
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
