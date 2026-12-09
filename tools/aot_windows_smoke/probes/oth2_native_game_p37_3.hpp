#pragma once
/**
 * @file oth2_native_game_p37_3.hpp
 * @brief Direct-call native overrides for P37 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EB268`, `0x06017B52`, `0x06026896`, `0x060311EC`, `0x06037904`,
 * `0x06038762`, `0x06038B64`, `0x06039D3A`, `0x0603A1E8`, `0x0603AD78`,
 * `0x0603BDFC`, `0x0603C2A6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p37_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P37 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p37_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EB268u: {
            // Update HUD/dialog display state from actor extension data if HUD is idle.
            const uint32_t actor = c.r[4];
            const int8_t hud_state = static_cast<int8_t>(ld8(thor::game::P37_3_ADDR_HUD_STATE));
            uint32_t ext_data = ld32(actor + thor::game::P37_3_OFF_EXT_PTR);
            if (hud_state != 0) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t player_state = static_cast<int16_t>(
                ld16(thor::game::P37_3_ADDR_PLAYER_ACTOR + thor::game::P37_3_OFF_STATE_7E));
            c.t = thor::game::p37_3_player_state_matches_002EB268(player_state);

            c.r[4] = actor;
            native_jsr(c, 0x002EB29Eu, 0x002EB1C2u);
            if (c.r[0] == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const int16_t val_main = static_cast<int16_t>(ld16(ext_data));
            ext_data += 2u;
            st16(thor::game::P37_3_ADDR_HUD_VAL_MAIN, static_cast<uint16_t>(val_main));
            const int16_t val_b = static_cast<int16_t>(ld16(ext_data));
            ext_data += 2u;
            st16(thor::game::P37_3_ADDR_HUD_VAL_B, static_cast<uint16_t>(val_b));
            const int16_t val_c = static_cast<int16_t>(ld16(ext_data));
            st16(thor::game::P37_3_ADDR_HUD_VAL_C, static_cast<uint16_t>(val_c));

            const int32_t reloaded = static_cast<int16_t>(ld16(thor::game::P37_3_ADDR_HUD_VAL_MAIN));
            c.t = ((reloaded >> 3) & 1) != 0;
            st16(thor::game::P37_3_ADDR_HUD_VAL_HI, static_cast<uint16_t>(reloaded >> 4));
            const uint32_t lo_nib = static_cast<uint32_t>(
                static_cast<int16_t>(ld16(thor::game::P37_3_ADDR_HUD_VAL_MAIN))) & 0xFu;
            st16(thor::game::P37_3_ADDR_HUD_VAL_LO, static_cast<uint16_t>(lo_nib));
            st8(thor::game::P37_3_ADDR_HUD_SLOT_0, 2u);
            st8(thor::game::P37_3_ADDR_HUD_DIRTY, 1u);

            c.r[0] = lo_nib;
            c.r[4] = actor;
            c.r[5] = 0x6Bu;
            c.r[6] = 0x22u;
            native_tail_jmp(c, 0x06013924u);
            return true;
        }
        case 0x06017B52u: {
            // Initialize actor motion/animation parameters after checking state flags.
            const uint32_t actor = c.r[4];
            const int16_t arg5 = static_cast<int16_t>(c.r[5]);
            c.r[4] = actor;
            native_jsr(c, 0x06017B62u, 0x0600DF24u);

            const uint32_t flags48 = ld32(actor + 72u);
            const uint32_t flags_bc = ld32(actor + thor::game::P37_3_OFF_EXT_BC);
            if ((flags48 & 0x00080000u) != 0u || flags48 != flags_bc) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06017B84u, 0x0600E1E4u);
            const int16_t call_ret = static_cast<int16_t>(c.r[0]);
            bool abort = false;
            const uint32_t param = thor::game::p37_3_select_param_06017B52(
                arg5, call_ret, ld32(actor + thor::game::P37_3_OFF_EXT_BC), abort);
            if (abort) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            st32(actor + 24u, param);
            st16(actor + 42u, ld16(actor + 24u));

            c.r[4] = actor;
            native_jsr(c, 0x06017BB8u, 0x0600E0D0u);
            st32(actor + 12u, c.r[0]);

            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            c.r[4] = actor;
            native_jsr(c, 0x06017BC8u, 0x0600E158u);
            st32(actor + 44u, c.r[0]);

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06026896u: {
            // Update actor timer/direction and match Y-velocity toward player (L_060265A6).
            const uint32_t actor = c.r[4];
            c.r[4] = actor;
            native_jsr(c, 0x0602689Eu, 0x060266A0u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x060268A6u, 0x06026608u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t next_timer = static_cast<int16_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80))) - 1);
            st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (next_timer == 0) {
                native_jsr(c, 0x060268BEu, 0x06009F44u);
                st8(actor + thor::game::P37_3_OFF_TEAM_5C, static_cast<uint8_t>(c.r[0] & 3u));
                c.r[4] = actor;
                c.r[5] = 0x00010000u;
                native_jsr(c, 0x060268CEu, 0x0601980Eu);
                st16(actor + thor::game::P37_3_OFF_STATE_7E, 3u);
                st16(actor + thor::game::P37_3_OFF_STATE_4C, 1u);
                st16(actor + thor::game::P37_3_OFF_TIMER_80, 60u);
            }

            c.r[4] = actor;
            const int16_t actor_y = static_cast<int16_t>(ld16(actor + 24u));
            const int16_t player_y = static_cast<int16_t>(
                ld16(thor::game::P37_3_ADDR_PLAYER_ACTOR + 24u));
            uint32_t vel_y = 0u;
            bool out_t = false;
            if (thor::game::p37_3_compare_y_060265A6(actor_y, player_y, vel_y, out_t)) {
                st32(actor + 52u, vel_y);
            }
            c.t = out_t;
            c.pc = c.pr;
            return true;
        }
        case 0x060311ECu: {
            // Trigger VRAM tile transfer and animation action if target handle is active.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            const uint32_t target = ld32(ext + 12u);
            if (static_cast<int16_t>(ld16(target)) <= 0) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const uint32_t tile_dst = thor::game::p37_3_calc_tile_offset_060311EC(
                static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_INDEX_61)));
            c.r[4] = target;
            c.r[5] = actor;
            native_jsr(c, 0x06031226u, 0x0601B488u);

            c.r[4] = actor;
            c.r[5] = c.r[0];
            c.r[6] = tile_dst;
            native_jsr(c, 0x0603122Eu, 0x06030B58u);

            c.r[4] = actor;
            c.r[5] = thor::game::p37_3_select_action_060311EC(static_cast<uint8_t>(ld8(ext)));
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_A;
            native_jsr(c, 0x06031256u, 0x0601BF98u);

            st16(actor + thor::game::P37_3_OFF_TIMER_80, 42u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06037904u: {
            // Handle negative-timer initialization or copy timer_74->timer_72 and tail-jump.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 42u;
                native_jsr(c, 0x0603791Au, 0x0600B1E6u);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x11u));
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st16(actor + thor::game::P37_3_OFF_TIMER_72,
                 ld16(actor + thor::game::P37_3_OFF_TIMER_74));
            c.r[4] = actor;
            c.r[5] = 0u;
            native_tail_jmp(c, 0x0601A7C0u);
            return true;
        }
        case 0x06038762u: {
            // Validate opposing-team collision target and trigger reaction animation.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            const uint32_t target = ld32(ext);
            if ((ld8(ext + 4u) & 1u) != 0u) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = target;
            c.r[5] = actor;
            native_jsr(c, 0x06038780u, 0x0601B23Au);
            const int8_t hit_team = static_cast<int8_t>(c.r[0]);
            const int8_t target_team = static_cast<int8_t>(ld8(target + thor::game::P37_3_OFF_TEAM_5C));
            const int8_t actor_xor_team = static_cast<int8_t>(ld8(actor + thor::game::P37_3_OFF_TEAM_5C) ^ 2);
            if (hit_team != target_team || hit_team != actor_xor_team) {
                c.r[0] = 0u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int8_t>(ld8(target + 0xDFu)) == 0) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = 27u;
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
            native_jsr(c, 0x060387A6u, 0x0601BF98u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06038B64u: {
            // Update actor state on negative timer or poll f_06038814 and reset timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = thor::game::p37_3_select_ext_param_06038B64(static_cast<uint8_t>(ld8(ext + 4u)));
                native_jsr(c, 0x06038B98u, 0x0600B1E6u);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xF7u));
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) != 0u) {
                c.r[4] = actor;
                native_jsr(c, 0x06038BAAu, 0x06038814u);
                if (c.r[0] == 0u) {
                    c.r[4] = actor;
                    c.r[5] = 2u;
                    c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
                    native_jsr(c, 0x06038BB8u, 0x0601BF98u);
                    const int16_t next_timer = thor::game::p37_3_calc_timer_06038B64(
                        static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_INDEX_61)));
                    st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06039D3Au: {
            // Initialize actor flags on negative timer or tail-jump to action 1/25.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = thor::game::p37_3_select_ext_param_06039D3A(static_cast<uint8_t>(ld8(ext + 4u)));
                native_jsr(c, 0x06039D6Eu, 0x0600B1E6u);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x10u) & 0xD7u));
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            c.r[5] = thor::game::p37_3_select_action_06039D3A(
                static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_72)));
            c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_B;
            native_tail_jmp(c, 0x0601BF98u);
            return true;
        }
        case 0x0603A1E8u: {
            // Initialize flags on negative timer or clear bit 4 / set ext bit 0 and tail-jump.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 54u;
                native_jsr(c, 0x0603A202u, 0x0600B1E6u);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 0x10u) & 0xDFu));
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) == 0u) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xEFu));
            st8(ext + 4u, static_cast<uint8_t>(ld8(ext + 4u) | 1u));
            c.r[4] = actor;
            native_tail_jmp(c, 0x06038290u);
            return true;
        }
        case 0x0603AD78u: {
            // Manage ext flags on negative timer or dispatch f_0603AC14 / f_0603AED8.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(ext + 4u))) + 32);
                native_jsr(c, 0x0603AD98u, 0x0600B1E6u);
                st32(ext, ld32(ext) & 0xFFFFFDFEu);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x0603ADA6u, 0x0603AC14u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((ld32(ext) & 0x2000u) == 0u &&
                static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_STATE_52)) == 20) {
                c.r[4] = actor;
                c.r[5] = ld32(ext + 8u);
                native_jsr(c, 0x0603ADC0u, 0x0603AED8u);
                st32(ext + 8u, 0u);
                st32(ext, ld32(ext) | 0x2000u);
            } else if ((ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 1u) != 0u) {
                st32(ext, (ld32(ext) & 0xFFFFDFFFu) | 0x203u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603BDFCu: {
            // Handle negative timer init, bit-31 ext_bc action 6, or countdown to action 5.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                c.r[4] = actor;
                c.r[5] = 17u;
                native_jsr(c, 0x0603BE12u, 0x0600B1E6u);
                st8(actor + thor::game::P37_3_OFF_BYTE_5F, 0u);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>((ld8(actor + thor::game::P37_3_OFF_FLAGS_7) & 0xFEu) | 0x10u));
                st16(actor + thor::game::P37_3_OFF_TIMER_80, 100u);
                c.pc = c.pr;
                return true;
            }

            if (ld32(actor + 12u) == 0u &&
                static_cast<int32_t>(ld32(actor + thor::game::P37_3_OFF_EXT_BC)) < 0) {
                c.r[4] = actor;
                c.r[5] = 6u;
                c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_C;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }

            int16_t next_timer = 0;
            const bool expired = thor::game::p37_3_step_timer_0603BDFC(
                static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)), next_timer);
            st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (expired) {
                c.r[4] = actor;
                c.r[5] = 5u;
                c.r[6] = thor::game::P37_3_ADDR_OBJ_DESC_C;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0603C2A6u: {
            // Reset actor ext state on negative timer or step countdown and set ext bits.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_3_OFF_EXT_PTR;
            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)) < 0) {
                if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_STATE_4C)) != 0) {
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    native_jsr(c, 0x0603C2CAu, 0x0600B1E6u);
                }
                st32(ext, ld32(ext) & 0xFFFBFFFEu);
                st8(actor + thor::game::P37_3_OFF_FLAGS_7,
                    static_cast<uint8_t>(ld8(actor + thor::game::P37_3_OFF_FLAGS_7) | 9u));
                st32(actor + 48u, 0u);
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_STATE_52)) == 0 &&
                (ld8(actor + thor::game::P37_3_OFF_FLAGS_5) & 4u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 36u;
                c.r[6] = 32u;
                native_jsr(c, 0x0603C2F6u, 0x06013924u);
            }

            int16_t next_timer = 0;
            const bool expired = thor::game::p37_3_step_timer_0603BDFC(
                static_cast<int16_t>(ld16(actor + thor::game::P37_3_OFF_TIMER_80)), next_timer);
            st16(actor + thor::game::P37_3_OFF_TIMER_80, static_cast<uint16_t>(next_timer));
            if (expired) {
                st32(ext, ld32(ext) | 3u);
            }

            c.t = !expired;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
