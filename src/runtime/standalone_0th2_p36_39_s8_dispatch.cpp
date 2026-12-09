/// @file standalone_0th2_p36_39_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 8 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p37_0th2_2.hpp"
#include "thor/game/p37_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s8(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0603947Eu: {
            // Actor sub-flag toggle and tail dispatch to f_0600E380.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06039498u, 0x06037C6Eu);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }

            if ((static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                const uint8_t flags = static_cast<uint8_t>(m.ld8(sub + 4u));
                m.st16(sub + 26u, (flags & 0x20u) != 0u ? 3u : 2u);
                m.st8(sub + 4u, static_cast<uint8_t>(flags & 0xDFu));
                c.r[6] = 0x0608585Cu;
                c.r[5] = 31u;
                c.r[4] = actor;
                call(c, 0x060394C2u, 0x0601BF98u);
            }

            c.r[5] = 2u;
            c.r[4] = actor;
            tail(c, 0x0600E380u);
            return true;
        }

        case 0x0603A0D6u: {
            // Actor state check, flag update, and conditional tail-call to f_06038290.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 52u;
                c.r[4] = actor;
                call(c, 0x0603A0F4u, 0x0600B1E6u);
                m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) | 0x20u));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x0603A102u, 0x06037DD0u);
            if (c.r[0] == 0u) {
                c.r[5] = m.ld32(sub);
                c.r[4] = actor;
                call(c, 0x0603A110u, 0x060387B4u);
                if (c.r[0] != 0u) {
                    m.st8(actor + 7u, static_cast<uint8_t>(m.ld8(actor + 7u) & 0xDFu));
                    c.r[4] = actor;
                    tail(c, 0x06038290u);
                    return true;
                }
                if (static_cast<int16_t>(m.ld16(actor + 82u)) == 20) {
                    m.st16(actor + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(actor + 80u)) + 1));
                }
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603AD30u: {
            // Sub-actor bitfield clear/set around f_0600B1E6 / f_0603AC14.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub + 4u))) + 16);
                c.r[4] = actor;
                call(c, 0x0603AD50u, 0x0600B1E6u);
                m.st32(sub, m.ld32(sub) & 0xFFFFFEFEu);
            } else {
                c.r[4] = actor;
                call(c, 0x0603AD5Eu, 0x0603AC14u);
                if (c.r[0] == 0u && (static_cast<int8_t>(m.ld8(actor + 5u)) & 1) != 0) {
                    m.st32(sub, m.ld32(sub) | 0x00000103u);
                }
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603BD1Eu: {
            // Actor flag reset or animation frame 20 tail-call to f_0601BF98.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + 0x80u)) < 0) {
                c.r[5] = 16u;
                c.r[4] = actor;
                call(c, 0x0603BD34u, 0x0600B1E6u);
                m.st8(actor + 95u, 0u);
                m.st8(actor + 7u, static_cast<uint8_t>((m.ld8(actor + 7u) & 0xFEu) | 0x10u));
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(m.ld16(actor + 82u)) == 20) {
                c.r[6] = 0x06085938u;
                c.r[5] = 3u;
                c.r[4] = actor;
                tail(c, 0x0601BF98u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x0603C274u: {
            // Compute shifted target angle and store result of f_06004076 in sub+12.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P37_2_ACTOR_SUB_OFFSET;
            c.r[4] = thor::game::p37_2_calc_phase_target_0603C274(c.r[5], m.ld8(actor + 97u));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 8u))));
            call(c, 0x0603C29Cu, 0x06004076u);
            m.st32(sub + 12u, c.r[0]);
            c.pc = c.pr;
            return true;
        }

        case 0x06017B52u: {
            // Initialize actor motion/animation parameters after checking state flags.
            const uint32_t actor = c.r[4];
            const int16_t arg5 = static_cast<int16_t>(c.r[5]);
            c.r[4] = actor;
            call(c, 0x06017B62u, 0x0600DF24u);

            const uint32_t flags48 = m.ld32(actor + 72u);
            const uint32_t flags_bc = m.ld32(actor + thor::game::P37_3_OFF_EXT_BC);
            if ((flags48 & 0x00080000u) != 0u || flags48 != flags_bc) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x06017B84u, 0x0600E1E4u);
            const int16_t call_ret = static_cast<int16_t>(c.r[0]);
            bool abort = false;
            const uint32_t param = thor::game::p37_3_select_param_06017B52(
                arg5, call_ret, m.ld32(actor + thor::game::P37_3_OFF_EXT_BC), abort);
            if (abort) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            m.st32(actor + 24u, param);
            m.st16(actor + 42u, m.ld16(actor + 24u));

            c.r[4] = actor;
            call(c, 0x06017BB8u, 0x0600E0D0u);
            m.st32(actor + 12u, c.r[0]);

            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 20u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 16u))));
            c.r[4] = actor;
            call(c, 0x06017BC8u, 0x0600E158u);
            m.st32(actor + 44u, c.r[0]);

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026896u: {
            // Update actor timer/direction and match Y-velocity toward player (L_060265A6).
            const uint32_t actor = c.r[4];
            c.r[4] = actor;
            call(c, 0x0602689Eu, 0x060266A0u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            call(c, 0x060268A6u, 0x06026608u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t next_timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80))) - 1);
            m.st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (next_timer == 0) {
                call(c, 0x060268BEu, 0x06009F44u);
                m.st8(actor + thor::game::P37_3_OFF_TEAM_5C, static_cast<uint8_t>(c.r[0] & 3u));
                c.r[4] = actor;
                c.r[5] = 0x00010000u;
                call(c, 0x060268CEu, 0x0601980Eu);
                m.st16(actor + thor::game::P37_3_OFF_STATE_7E, 3u);
                m.st16(actor + thor::game::P37_3_OFF_STATE_4C, 1u);
                m.st16(actor + thor::game::P37_3_OFF_TIMER_80, 60u);
            }

            c.r[4] = actor;
            const int16_t actor_y = static_cast<int16_t>(m.ld16(actor + 24u));
            const int16_t player_y = static_cast<int16_t>(
                m.ld16(thor::game::P37_3_ADDR_PLAYER_ACTOR + 24u));
            uint32_t vel_y = 0u;
            bool out_t = false;
            if (thor::game::p37_3_compare_y_060265A6(actor_y, player_y, vel_y, out_t)) {
                m.st32(actor + 52u, vel_y);
            }
            c.t = out_t;
            c.pc = c.pr;
            return true;
        }
        case 0x060311ECu: {
            // Trigger VRAM tile transfer and animation action if target handle is active.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            const uint32_t target = m.ld32(ext + 12u);
            if (static_cast<int16_t>(m.ld16(target)) <= 0) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t tile_dst = thor::game::p37_3_calc_tile_offset_060311EC(
                static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_INDEX_61)));
            c.r[4] = target;
            c.r[5] = actor;
            call(c, 0x06031226u, 0x0601B488u);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = tile_dst;
            call(c, 0x0603122Eu, 0x06030B58u);

            c.r[4] = actor;
            c.r[5] = thor::game::p37_3_select_action_060311EC(static_cast<uint8_t>(m.ld8(ext)));
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_A;
            call(c, 0x06031256u, 0x0601BF98u);

            m.st16(actor + thor::game::P37_3_OFF_TIMER_80, 42u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06037904u: {
            // Handle negative-timer initialization or copy timer_74->timer_72 and tail-jump.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 42u;
                call(c, 0x0603791Au, 0x0600B1E6u);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x11u));
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            m.st16(actor + thor::game::P37_3_OFF_TIMER_72,
                 m.ld16(actor + thor::game::P37_3_OFF_TIMER_74));
            c.r[4] = actor;
            c.r[5] = 0u;
            tail(c, 0x0601A7C0u);
            return true;
        }
        case 0x06038762u: {
            // Validate opposing-team collision target and trigger reaction animation.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            const uint32_t target = m.ld32(ext);
            if ((m.ld8(ext + 4u) & 1u) != 0u) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = target;
            c.r[5] = actor;
            call(c, 0x06038780u, 0x0601B23Au);
            const int8_t hit_team = static_cast<int8_t>(c.r[0]);
            const int8_t target_team = static_cast<int8_t>(m.ld8(target + thor::game::P37_3_OFF_TEAM_5C));
            const int8_t actor_xor_team = static_cast<int8_t>(m.ld8(actor + thor::game::P37_3_OFF_TEAM_5C) ^ 2);
            if (hit_team != target_team || hit_team != actor_xor_team) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int8_t>(m.ld8(target + 0xDFu)) == 0) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = 27u;
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
            call(c, 0x060387A6u, 0x0601BF98u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06038B64u: {
            // Update actor state on negative timer or poll f_06038814 and reset timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = thor::game::p37_3_select_ext_param_06038B64(static_cast<uint8_t>(m.ld8(ext + 4u)));
                call(c, 0x06038B98u, 0x0600B1E6u);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xF7u));
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) != 0u) {
                c.r[4] = actor;
                call(c, 0x06038BAAu, 0x06038814u);
                if (c.r[0] == 0u) {
                    c.r[4] = actor;
                    c.r[5] = 2u;
                    c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
                    call(c, 0x06038BB8u, 0x0601BF98u);
                    const int16_t next_timer = thor::game::p37_3_calc_timer_06038B64(
                        static_cast<uint8_t>(m.ld8(actor + thor::game::P37_3_OFF_INDEX_61)));
                    m.st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06039D3Au: {
            // Initialize actor flags on negative timer or tail-jump to action 1/25.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = thor::game::p37_3_select_ext_param_06039D3A(static_cast<uint8_t>(m.ld8(ext + 4u)));
                call(c, 0x06039D6Eu, 0x0600B1E6u);
                m.st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x10u) & 0xD7u));
                c.pc = c.pr;
                return true;
            }

            if ((m.ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = thor::game::p37_3_select_action_06039D3A(
                static_cast<int16_t>(m.ld16(actor + thor::game::P37_3_OFF_TIMER_72)));
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
            tail(c, 0x0601BF98u);
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
