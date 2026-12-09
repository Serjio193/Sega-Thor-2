#pragma once
/**
 * @file oth2_native_game_p35_2.hpp
 * @brief Direct-call native overrides for P35 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E73FC`, `0x0600C6E8`, `0x06015332`, `0x0601C902`, `0x06021DB6`,
 * `0x0602ADE8`, `0x0602B804`, `0x0602D0CC`, `0x0602DA16`, `0x0602E270`,
 * `0x0603002E`, `0x060305AA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p35_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P35 Packet-2 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and keeps `SH2_POLL(c)` inside pointer-terminated/unknown-trip loops.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p35_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E73FCu: {
            // Layout null-terminated glyph string into sprite entries; reads 16-bit arg at caller_sp+2.
            const uint32_t saved_r11 = c.r[11];
            const uint32_t saved_r12 = c.r[12];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];

            c.r[13] = c.r[5];
            c.r[11] = thor::game::P35_2_TEXT_SPACE_CHAR;
            // Match SH-2 stack frame: 5 saved regs (20 bytes) + 12-byte local = 32 bytes.
            c.r[15] -= 32u;
            st32(c.r[15] + 8u, c.r[4]);
            st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[6]));
            st8(c.r[15], static_cast<uint8_t>(c.r[7]));

            while (true) {
                uint32_t str_ptr = ld32(c.r[15] + 8u);
                st32(c.r[15] + 8u, str_ptr + 1u);
                const uint32_t ch_signed = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(str_ptr))));
                const uint32_t ch_u8 = ch_signed & 0xFFu;
                c.r[12] = ch_signed;
                c.r[4] = ch_u8;
                if (static_cast<int32_t>(ch_u8) > static_cast<int32_t>(thor::game::P35_2_TEXT_SPACE_CHAR)) {
                    native_jsr(c, 0x002E7428u, 0x002E7740u);
                    c.r[14] = c.r[0];
                    if (c.r[0] == 0u) {
                        break;
                    }
                    c.r[5] = c.r[12];
                    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 2u))));
                    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[15]))));
                    native_jsr(c, 0x002E7438u, 0x002E776Cu);
                    const uint16_t caller_arg = ld16(c.r[15] + 34u);
                    st16(c.r[14], caller_arg);
                    st16(c.r[14] + 4u, static_cast<uint16_t>(c.r[13]));
                    st16(c.r[14] + 6u, ld16(c.r[15] + 4u));
                    c.r[13] += 8u;
                } else {
                    if (ch_u8 == thor::game::P35_2_TEXT_SPACE_CHAR) {
                        c.r[13] += 8u;
                    }
                    if (ch_u8 == 0u) {
                        break;
                    }
                }
                SH2_POLL(c);
            }

            c.r[0] = 0u;
            c.t = true;
            c.r[15] += 32u;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        case 0x0600C6E8u: return false;
        case 0x06015332u: return false;
        /*
            // Populate two menu entry lists from null-terminated int16 arrays and initialize menu display.
            uint32_t idx_a = 0u;
            while (true) {
                const uint16_t val = ld16(c.r[4]);
                const uint32_t dst = thor::game::P35_2_ADDR_MENU_LIST_A + (idx_a << 2u);
                st16(dst, val);
                st8(dst + 2u, 0u);
                st8(dst + 3u, 0u);
                const int16_t next_val = static_cast<int16_t>(ld16(c.r[4]));
                c.r[4] += 2u;
                ++idx_a;
                if (next_val == 0) {
                    break;
                }
                SH2_POLL(c);
            }

            uint32_t idx_b = 0u;
            while (true) {
                const uint16_t val = ld16(c.r[5]);
                const uint32_t dst = thor::game::P35_2_ADDR_MENU_LIST_B + (idx_b << 2u);
                st16(dst, val);
                st8(dst + 2u, 0u);
                st8(dst + 3u, 0u);
                const int16_t next_val = static_cast<int16_t>(ld16(c.r[5]));
                c.r[5] += 2u;
                ++idx_b;
                if (next_val == 0) {
                    break;
                }
                SH2_POLL(c);
            }

            native_jsr(c, 0x06015380u, 0x060153C8u);
            native_jsr(c, 0x06015384u, 0x06015440u);

            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[7] = 7u;
                c.r[4] = thor::game::P35_2_ADDR_MENU_DRAW_CTX;
                c.r[6] = 100u;
                c.r[5] = 80u;
                c.r[3] = 0x0600548Cu;
                c.r[15] -= 4u;
                st32(c.r[15], 0u);
                native_jsr(c, 0x06015398u, 0x0600548Cu);
                c.r[15] += 4u;
            }

            c.pc = c.pr;
            return true;
        }
        */
        case 0x0601C902u: {
            return false;
        }
        case 0x06021DB6u: {
            // Update actor state via 0x0600E380 and transition to state 1/90 on bit-0 completion.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            st32(c.r[15], sub_ctx);

            c.r[5] = 1u;
            c.r[4] = actor;
            c.r[3] = 0x0600E380u;
            native_jsr(c, 0x06021DCCu, 0x0600E380u);

            if (static_cast<int16_t>(ld16(actor + 82u)) == 8 && (ld8(actor + 5u) & 0x04u) != 0u) {
                c.r[6] = 0x20u;
                c.r[5] = 0x33u;
                c.r[4] = actor;
                c.r[3] = 0x06013924u;
                native_jsr(c, 0x06021DE4u, 0x06013924u);
            }

            if ((ld8(actor + 5u) & 0x01u) != 0u) {
                const uint32_t ctx = ld32(c.r[15]);
                const uint8_t param = static_cast<uint8_t>(ld16(ctx + 6u) & 0xFFu);
                st8(actor + 92u, param);
                c.r[3] = 0x06018460u;
                native_jsr(c, 0x06021DF8u, 0x06018460u);
                c.r[4] = actor;
                c.r[15] += 12u;
                // Tail jump to L_06021934.
                st16(actor + 0x7Eu, 0u);
                st16(actor + 0x4Cu, 1u);
                st16(actor + 0x80u, 0x5Au);
                c.pc = c.pr;
                return true;
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602ADE8u: {
            // Run actor AI step 0x0602A1E4, apply velocity if state==8, tail-call 0x060294FC on bit 0.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0602ADF0u, 0x0602A1E4u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(ld16(actor + 82u)) == 8) {
                st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
                st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
            }

            if ((ld8(actor + 5u) & 0x01u) != 0u) {
                c.r[4] = actor;
                c.r[3] = 0x060294FCu;
                native_tail_jmp(c, 0x060294FCu);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B804u: {
            // Scan 2 candidate slots with 0x0602B866 then 0x0602B8C0; bind first match and call 0x0602B61E.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ptr_addr = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;

            uint32_t cand = thor::game::P35_2_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_2_ACTOR_SCAN_2; ++i, cand += thor::game::P35_2_ACTOR_STRIDE) {
                c.r[5] = cand;
                c.r[4] = actor;
                native_jsr(c, 0x0602B81Eu, 0x0602B866u);
                if (c.r[0] != 0u) {
                    st32(sub_ptr_addr, cand);
                    c.r[4] = actor;
                    native_jsr(c, 0x0602B828u, 0x0602B61Eu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }

            cand = thor::game::P35_2_ADDR_PLAYER_ACTOR;
            for (uint32_t i = 0u; i < thor::game::P35_2_ACTOR_SCAN_2; ++i, cand += thor::game::P35_2_ACTOR_STRIDE) {
                c.r[5] = cand;
                c.r[4] = actor;
                native_jsr(c, 0x0602B840u, 0x0602B8C0u);
                if (c.r[0] != 0u) {
                    st32(sub_ptr_addr, cand);
                    c.r[4] = actor;
                    native_jsr(c, 0x0602B84Au, 0x0602B61Eu);
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }

            c.r[0] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602D0CCu: {
            // Dispatch random/state-based actor timer setup via 0x06009F44.
            const uint32_t actor = c.r[4];
            c.r[15] -= 12u;
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            st32(c.r[15], sub_ctx);

            c.r[2] = 0x06009F44u;
            native_jsr(c, 0x0602D0E0u, 0x06009F44u);

            const uint32_t ctx = ld32(c.r[15]);
            const uint32_t rng_val = c.r[0];
            c.r[4] = rng_val;
            const int16_t flag_22 = static_cast<int16_t>(ld16(ctx + 22u));
            if (flag_22 != 0 || rng_val >= thor::game::P35_2_VRAM_THRESHOLD) {
                st16(actor + 0x7Eu, 0u);
                st16(actor + 0x4Cu, 0u);
                st16(actor + 0x80u, static_cast<uint16_t>((rng_val & 3u) + 1u));
            } else {
                st16(actor + 0x7Eu, 20u);
                st16(actor + 0x4Cu, 30u);
                st16(actor + 0x80u, 0x1C20u);
            }

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602DA16u: {
            // Query actor event type via 0x06018BD4 and configure state/animation fields.
            const uint32_t actor = c.r[4];
            c.r[3] = 0x06018BD4u;
            native_jsr(c, 0x0602DA20u, 0x06018BD4u);

            switch (c.r[0]) {
                case 2u:
                    st16(actor + 0x7Eu, 14u);
                    st16(actor + 0x4Cu, 9u);
                    c.r[0] = 1u;
                    break;
                case 3u:
                    st32(actor + 0x40u, 0u);
                    st32(actor + 0x44u, 0u);
                    st16(actor + 0x7Eu, 6u);
                    st16(actor + 0x4Cu, 28u);
                    c.r[4] = actor;
                    c.r[3] = 0x06018AE0u;
                    native_jsr(c, 0x0602DA60u, 0x06018AE0u);
                    c.r[0] = 1u;
                    break;
                case 4u:
                    st16(actor + 0x7Eu, 7u);
                    st16(actor + 0x4Cu, 23u);
                    c.r[0] = 1u;
                    break;
                default:
                    c.r[0] = 0u;
                    break;
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0602E270u: {
            // Handle actor step: run 0x0602DA16, tick timer when state==12, run 0x0600E380, tail-call 0x0602D0CC.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0602E278u, 0x0602DA16u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if (static_cast<int16_t>(ld16(actor + 82u)) == 12) {
                const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
                if (timer != 0) {
                    st16(actor + 0x80u, static_cast<uint16_t>(timer - 1));
                    st16(actor + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(actor + 80u)) + 1));
                } else {
                    st16(actor + 80u, 1u);
                }
            }

            c.r[5] = 0u;
            c.r[4] = actor;
            c.r[3] = 0x0600E380u;
            native_jsr(c, 0x0602E2ACu, 0x0600E380u);

            if ((ld8(actor + 5u) & 0x01u) != 0u) {
                c.r[4] = actor;
                c.r[3] = 0x0602D0CCu;
                native_tail_jmp(c, 0x0602D0CCu);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x0603002Eu: {
            // Trigger sound/event 0x06005CB6 and set actor state 13/10 when bit 0 of flags+5 is set.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            if ((ld8(actor + 5u) & 0x01u) != 0u) {
                const int16_t param = static_cast<int16_t>(ld16(sub_ctx + 8u));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(param));
                c.r[3] = 0x06005CB6u;
                native_jsr(c, 0x06030048u, 0x06005CB6u);
                st16(actor + 0x7Eu, 13u);
                st16(actor + 0x4Cu, 10u);
                st8(actor + 0x95u, static_cast<uint8_t>(ld16(sub_ctx + 8u) & 0xFFu));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060305AAu: {
            // Set stage-clear bit in 0x060886F2, reset timers, deactivate actor, and call 0x0600F7D6.
            const uint32_t actor = c.r[4];
            const uint32_t sub_ctx = actor + thor::game::P35_2_ACTOR_SUB_OFFSET;
            if ((ld8(actor + 5u) & 0x01u) != 0u) {
                const int16_t mode = static_cast<int16_t>(ld16(sub_ctx + 6u));
                const uint8_t mask = thor::game::p35_2_stage_clear_mask_060305AA(mode);
                if (mask != 0u) {
                    const uint8_t cur = ld8(thor::game::P35_2_ADDR_STAGE_CLEAR_FLAGS);
                    st8(thor::game::P35_2_ADDR_STAGE_CLEAR_FLAGS, static_cast<uint8_t>(cur | mask));
                }
                c.r[2] = 0x0600F7D6u;
                native_jsr(c, 0x060305FAu, 0x0600F7D6u);
                st16(thor::game::P35_2_ADDR_STAGE_TIMER_A, 0x1900u);
                st16(thor::game::P35_2_ADDR_STAGE_TIMER_B, 0x1900u);
                st16(actor, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
