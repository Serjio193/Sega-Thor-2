#pragma once
/**
 * @file oth2_native_game_p34_1.hpp
 * @brief Direct-call native overrides for P34 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EA15C`, `0x060094D8`, `0x060114C0`, `0x060182CA`, `0x0601DFDA`,
 * `0x0601ED2A`, `0x060238E0`, `0x06024DF8`, `0x060262B8`, `0x06026ADA`,
 * `0x060284E8`, `0x06029800`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p34_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P34 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and keeps `SH2_POLL(c)` inside external MMIO/unknown-trip loops.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p34_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EA15Cu: {
            // SMPC peripheral handshake sequence with 12-byte stack buffer.
            c.r[15] -= 12u;

            while ((ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) == 1u) {
                SH2_POLL(c);
            }
            st8(thor::game::P34_1_ADDR_SMPC_SF, 1u);
            st8(thor::game::P34_1_ADDR_SMPC_COMREG, 0x1Au);
            while ((ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) != 0u) {
                SH2_POLL(c);
            }

            c.r[6] = c.r[15];
            c.r[5] = thor::game::P34_1_ADDR_SMPC_BUF_B;
            c.r[4] = thor::game::P34_1_ADDR_SMPC_BUF_A;
            c.r[2] = thor::game::P34_1_ADDR_SMPC_CB_PTR;
            c.r[3] = ld32(thor::game::P34_1_ADDR_SMPC_CB_PTR);
            native_jsr(c, 0x002EA190u, c.r[3]);

            while ((ld8(thor::game::P34_1_ADDR_SMPC_SF) & 1u) == 1u) {
                SH2_POLL(c);
            }
            st8(thor::game::P34_1_ADDR_SMPC_SF, 1u);
            st8(thor::game::P34_1_ADDR_SMPC_COMREG, 0x19u);
            while (true) {
                const uint32_t sf = ld8(thor::game::P34_1_ADDR_SMPC_SF) & 0xFFu;
                c.r[0] = sf;
                c.t = (sf & 1u) == 0u;
                if (c.t) {
                    break;
                }
                SH2_POLL(c);
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x060094D8u: {
            // Prepare screen-space sprite coordinates and draw actor sprite.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;

            const uint32_t flag_7e = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(actor + 0x7Eu))));
            if (flag_7e != 0u) {
                c.r[0] = flag_7e;
                c.t = false;
                c.r[15] += 12u;
                c.pc = c.pr;
                return true;
            }

            const uint32_t ptr_0c = ld32(actor + 12u);
            if (ptr_0c != 0u) {
                c.r[1] = ptr_0c;
                c.t = false;
                c.r[15] += 12u;
                c.pc = c.pr;
                return true;
            }

            const int16_t obj_x = static_cast<int16_t>(ld16(actor + 16u));
            const int16_t cam_x = static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_CAM_X));
            st16(c.r[15] + 4u, thor::game::p34_1_calc_screen_x_060094D8(obj_x, cam_x));

            const int16_t obj_y = static_cast<int16_t>(ld16(actor + 20u));
            const int16_t obj_z_h = static_cast<int16_t>(ld16(actor + 24u));
            const int16_t cam_y = static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_CAM_Y));
            st16(c.r[15] + 8u, thor::game::p34_1_calc_screen_y_060094D8(obj_y, obj_z_h, cam_y));

            const int32_t spr_slot = static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 0x54u)));
            const int32_t spr_idx = static_cast<int32_t>(static_cast<int8_t>(
                ld8(thor::game::P34_1_ADDR_SPR_IDX_TBL + static_cast<uint32_t>(spr_slot))));
            c.r[4] = ld32(thor::game::P34_1_ADDR_SPR_PTR_TBL + (static_cast<uint32_t>(spr_idx) << 2u));
            c.r[5] = actor + 0xD4u + 16u;
            c.r[6] = c.r[15];
            native_jsr(c, 0x06009522u, 0x06008DF6u);

            c.r[7] = 0x100u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 8u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
            native_jsr(c, 0x06009532u, 0x0600953Au);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x060114C0u: {
            // Actor update step with conditional tail-call or HUD state write.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x060114CAu, 0x06010094u);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }

            const int8_t flags = static_cast<int8_t>(ld8(actor + 5u));
            c.t = (flags & 1) == 0;
            if (!c.t) {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0600B204u);
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x060114E8u, 0x06011524u);
            c.r[5] = 0x5u;
            c.r[4] = actor;
            native_jsr(c, 0x060114F0u, 0x0600E380u);

            const uint32_t hud_ctx = ld32(thor::game::P34_1_ADDR_HUD_CTX_PTR);
            st8(hud_ctx + 11u, 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x060182CAu: {
            // Classify actor height against bitmask-selected threshold.
            const uint32_t actor = c.r[4];
            const uint32_t flags_48 = ld32(actor + 0x48u);
            if ((flags_48 & thor::game::P34_1_HEIGHT_FLAG_MASK) == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            uint32_t probe = thor::game::P34_1_HEIGHT_SCAN_INIT;
            while ((probe & flags_48) == 0u) {
                probe = static_cast<uint32_t>(static_cast<int32_t>(probe) >> 1);
                SH2_POLL(c);
            }

            const int16_t height_18 = static_cast<int16_t>(ld16(actor + 24u));
            const uint32_t flags_bc = ld32(actor + 0xBCu);
            c.r[0] = thor::game::p34_1_classify_height_state_060182CA(flags_48, height_18, flags_bc);
            c.pc = c.pr;
            return true;
        }
        case 0x0601DFDAu: {
            // Mode-dispatched sequence (`0` tail-jumps, `1` runs 3-step setup).
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                native_tail_jmp(c, 0x0600B70Cu);
                return true;
            }
            if (mode == 1u) {
                native_jsr(c, 0x0601DFFAu, 0x0600C380u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }

                c.r[7] = 0x228u;
                c.r[6] = 0xD0u;
                c.r[5] = 0x110u;
                c.r[4] = 0x3u;
                native_jsr(c, 0x0601E00Eu, 0x0600C592u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }

                c.r[7] = 0x140u;
                c.r[6] = 0xD0u;
                c.r[5] = 0x120u;
                c.r[4] = 0x4u;
                native_jsr(c, 0x0601E022u, 0x0600C592u);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601ED2Au: {
            // Mode-dispatched sequence (`0`/`1` tail-jump, `2` scans 43 actor slots).
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                native_tail_jmp(c, 0x0600B70Cu);
                return true;
            }
            if (mode == 1u) {
                c.r[7] = 0x178u;
                c.r[5] = 0x20u;
                c.r[4] = 0x3u;
                c.r[6] = 0x200u;
                native_tail_jmp(c, 0x0600C592u);
                return true;
            }
            if (mode == 2u) {
                uint32_t slot = thor::game::P34_1_ADDR_ACTOR_POOL;
                for (uint32_t i = 0u; i < thor::game::P34_1_ACTOR_POOL_COUNT; ++i) {
                    if (static_cast<int16_t>(ld16(slot)) == 0x35 &&
                        static_cast<int8_t>(ld8(slot + 30u)) == 0 &&
                        static_cast<int16_t>(ld16(slot + 114u)) != 0) {
                        st32(thor::game::P34_1_ADDR_TARGET_SLOT_PTR, slot);
                        st16(thor::game::P34_1_ADDR_TARGET_TIMER, 0x64u);
                        c.pc = c.pr;
                        return true;
                    }
                    slot += thor::game::P34_1_ACTOR_STRIDE;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060238E0u: {
            // Copy player 16-bit position to actor 16.16 fixed-point position and trigger state.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            st16(actor + 0x7Eu, 0xDu);
            st16(actor + 0x4Cu, 0x4u);
            st32(actor + 16u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 16u))));
            st32(actor + 20u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 20u))));
            st32(actor + 24u, thor::game::p34_1_to_fixed16_060238E0(
                static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_PLAYER_ACTOR + 24u))));

            c.r[4] = actor;
            native_jsr(c, 0x06023912u, 0x0600DEDCu);

            c.r[6] = 0x20u;
            c.r[5] = 0x73u;
            c.r[4] = actor;
            native_tail_jmp(c, 0x06013924u);
            return true;
        }
        case 0x06024DF8u: {
            // Check actor timer/state and tail-jump to `f_06024546` when active.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x06024E00u, 0x06024D22u);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            native_tail_jmp(c, 0x06024546u);
            return true;
        }
        case 0x060262B8u: {
            // Clear `state_8F3C + 0xFC` when `f_0601A338` succeeds and state == 8.
            c.r[5] = 0x4u;
            native_jsr(c, 0x060262C4u, 0x0601A338u);
            c.t = (c.r[0] == 0u);
            if (!c.t && static_cast<int16_t>(ld16(thor::game::P34_1_ADDR_STATE_8F3C)) == 8) {
                st16(thor::game::P34_1_ADDR_STATE_8F3C + 0xD4u + 0x28u, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06026ADAu: {
            // Initialize actor AI timer from RNG and tail-jump to `f_060265CA`.
            const uint32_t actor = c.r[4];
            const uint32_t ai_blk = actor + 0xD4u;
            c.r[5] = 0x0u;
            native_jsr(c, 0x06026AECu, 0x0600E380u);

            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint8_t dir = static_cast<uint8_t>(static_cast<int16_t>(ld16(ai_blk + 12u)));
            st8(actor + 0x5Cu, dir);
            native_jsr(c, 0x06026AFEu, 0x06009F44u);

            const uint16_t delay = thor::game::p34_1_calc_delay_06026ADA(c.r[0]);
            c.r[0] = delay;
            st16(ai_blk + 14u, delay);
            c.r[4] = actor;
            native_tail_jmp(c, 0x060265CAu);
            return true;
        }
        case 0x060284E8u: {
            // Reset actor state fields when bit 0 of `@(5, r4)` is set.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            native_jsr(c, 0x060284FAu, 0x06018460u);
            c.r[4] = actor;
            st16(actor + 0x7Eu, 1u);
            st16(actor + 0x4Cu, 0u);
            st16(actor + 0x80u, 0x1Eu);
            st8(actor + 0x5Cu, 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06029800u: {
            // Two-pass target acquisition across 2 player/ally slots.
            const uint32_t actor = c.r[4];
            const uint32_t target_out = actor + 0xD4u;

            uint32_t cand = thor::game::P34_1_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P34_1_PLAYER_SCAN_COUNT; ++i) {
                c.r[5] = cand;
                c.r[4] = actor;
                native_jsr(c, 0x0602981Au, 0x06029954u);
                if (c.r[0] != 0u) {
                    st32(target_out, cand);
                    c.r[4] = actor;
                    native_jsr(c, 0x06029824u, 0x0602992Cu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
                cand += thor::game::P34_1_ACTOR_STRIDE;
            }

            cand = thor::game::P34_1_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P34_1_PLAYER_SCAN_COUNT; ++i) {
                c.r[5] = cand;
                c.r[4] = actor;
                native_jsr(c, 0x0602983Cu, 0x060299C0u);
                if (c.r[0] != 0u) {
                    st32(target_out, cand);
                    c.r[4] = actor;
                    native_jsr(c, 0x06029846u, 0x0602992Cu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
                cand += thor::game::P34_1_ACTOR_STRIDE;
            }

            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
