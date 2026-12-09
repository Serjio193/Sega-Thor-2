#pragma once
/**
 * @file oth2_native_game_p36_2.hpp
 * @brief Direct-call native overrides for P36 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EA39C`, `0x06012792`, `0x0601B718`, `0x06025888`, `0x0602FF58`,
 * `0x06032730`, `0x0603396A`, `0x060342D2`, `0x06034CE0`, `0x0603528A`,
 * `0x06036178`, `0x06036F6A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p36_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P36 Packet-2 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and translates bounded register-counted loops cleanly.
 * Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p36_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EA39Cu: {
            // Verify save-block checksums after optional system-table preflight calls.
            const uint32_t vtable_a = ld32(thor::game::P36_2_ADDR_SYS_VTABLE_PTR);
            c.r[4] = 0u;
            c.r[5] = thor::game::P36_2_ADDR_SAVE_LABEL_BUF;
            c.r[6] = thor::game::P36_2_ADDR_SAVE_WORK_PTR;
            native_jsr(c, 0x002EA3ACu, ld32(vtable_a + 20u));
            c.r[4] = c.r[0];

            if (c.r[0] != 0u) {
                const int8_t dirty = static_cast<int8_t>(ld8(thor::game::P36_2_ADDR_SAVE_DIRTY_FLAG));
                if (dirty != 0) {
                    const uint32_t vtable_b = ld32(thor::game::P36_2_ADDR_SYS_VTABLE_PTR);
                    c.r[4] = 1u;
                    c.r[5] = thor::game::P36_2_ADDR_SAVE_LABEL_BUF;
                    c.r[6] = thor::game::P36_2_ADDR_SAVE_WORK_PTR;
                    native_jsr(c, 0x002EA3C8u, ld32(vtable_b + 20u));
                    c.r[4] = c.r[0];
                }
            }

            if (c.r[4] != 0u) {
                c.r[0] = 1u;
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            uint32_t sum = 0u;
            uint32_t xor_acc = thor::game::P36_2_SAVE_XOR_SEED;
            uint32_t ptr = thor::game::P36_2_ADDR_SAVE_PAYLOAD;
            for (uint32_t i = 0; i < thor::game::P36_2_SAVE_WORD_COUNT; ++i) {
                const uint32_t w = ld32(ptr);
                ptr += 4u;
                sum += w;
                xor_acc ^= w;
            }

            const uint32_t exp_sum = ld32(thor::game::P36_2_ADDR_SAVE_WORK_PTR);
            const uint32_t exp_xor = ld32(thor::game::P36_2_ADDR_SAVE_XOR_CHECKSUM);
            if (sum == exp_sum && xor_acc == exp_xor) {
                c.r[0] = 0u;
                c.t = true;
            } else {
                c.r[0] = 1u;
                c.t = false;
            }
            c.pc = c.pr;
            return true;
        }

        case 0x06012792u: {
            // Actor collision probe: test flags@(5,r4) bit 0, probe tile masks, dispatch action.
            const uint32_t flags = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[4] + 5u))));
            if ((flags & 1u) == 0u) {
                c.r[0] = flags;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 0x24u))));

            st16(c.r[14] + 0x24u, 0x0050u);
            c.r[4] = c.r[14];
            native_jsr(c, 0x06012DA6u, 0x0600DCBCu);
            const uint32_t mask_a = c.r[0] & ld32(c.r[14] + 0x48u);
            if ((mask_a & thor::game::P36_2_TILE_MASK) == 0u) {
                st16(c.r[14] + 0x24u, static_cast<uint16_t>(c.r[13]));
                c.r[4] = c.r[14];
                c.r[5] = 0u;
                c.r[6] = 0u;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, 0x060240BCu);
                return true;
            }

            st16(c.r[14] + 0x24u, 0x0020u);
            c.r[4] = c.r[14];
            native_jsr(c, 0x06012DC0u, 0x0600DCBCu);
            const uint32_t mask_b = c.r[0] & ld32(c.r[14] + 0x48u);
            if ((mask_b & thor::game::P36_2_TILE_MASK) != 0u) {
                st16(c.r[14] + 0x24u, static_cast<uint16_t>(c.r[13]));
                c.r[4] = c.r[14];
                c.r[5] = 0u;
                c.r[6] = 0u;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, 0x060240BCu);
                return true;
            }

            c.r[4] = c.r[14];
            c.r[5] = 7u;
            c.r[6] = 7u;
            native_jsr(c, 0x06012DD8u, 0x0600B204u);
            st16(c.r[14] + 0x24u, static_cast<uint16_t>(c.r[13]));
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x0601B718u: {
            // Compute 2D directional vector from angle (r5) and Q8 magnitude (r6) into *r4.
            const uint32_t saved_r8 = c.r[8];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_macl = c.macl;

            c.r[13] = c.r[6] >> 8u;
            c.r[15] -= 8u;
            c.r[14] = c.r[15] + 4u;
            st32(c.r[15], c.r[4]);
            st32(c.r[14], 0u);
            st16(c.r[14], static_cast<uint16_t>(c.r[5]));
            c.r[8] = ld32(c.r[15]);

            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B73Cu, 0x06077988u);
            const int32_t scaled_x = thor::game::p36_2_scale_fixed8_0601B718(
                static_cast<int32_t>(c.r[0]), static_cast<uint16_t>(c.r[13]));
            st32(c.r[8], static_cast<uint32_t>(scaled_x));

            c.r[8] = ld32(c.r[15]) + 4u;
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, 0x0601B760u, 0x06077948u);
            const int32_t scaled_y = thor::game::p36_2_scale_fixed8_0601B718(
                static_cast<int32_t>(c.r[0]), static_cast<uint16_t>(c.r[13]));
            c.r[0] = 0xC8u;
            c.r[1] = static_cast<uint32_t>(scaled_y);
            native_jsr(c, 0x0601B77Cu, 0x0606DD04u);
            c.r[0] = c.r[0] * 0xADu;
            st32(c.r[8], c.r[0]);

            c.r[15] += 8u;
            c.macl = saved_macl;
            c.r[8] = saved_r8;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x06025888u: {
            // Update actor sub-timer@(42, sub) and dispatch phase animation or finish.
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = c.r[14] + thor::game::P36_2_ACTOR_SUB_OFFSET;

            const int16_t frame_cnt = static_cast<int16_t>(ld16(thor::game::P36_2_ADDR_FRAME_COUNTER));
            if ((frame_cnt & 0xFu) == 0) {
                c.r[4] = c.r[14];
                c.r[5] = 0x64u;
                c.r[6] = 0x20u;
                native_jsr(c, 0x060258A6u, 0x06013924u);
            }

            const int16_t next_timer = static_cast<int16_t>(ld16(c.r[13] + 42u) - 1u);
            st16(c.r[13] + 42u, static_cast<uint16_t>(next_timer));
            const uint16_t anim_id = thor::game::p36_2_select_anim_phase_06025888(next_timer);
            if (anim_id != 0u) {
                c.r[4] = c.r[14];
                c.r[5] = anim_id;
                c.t = true;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, 0x060240BCu);
                return true;
            }

            st16(c.r[14] + 126u, 17u);
            st16(c.r[13] + 20u, 1u);
            c.t = false;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x0602FF58u: {
            // Cooldown-gated 2-actor proximity check against player/partner pool.
            const uint32_t saved_r8 = c.r[8];
            const uint32_t saved_r9 = c.r[9];
            const uint32_t saved_r10 = c.r[10];
            const uint32_t saved_r11 = c.r[11];
            const uint32_t saved_r12 = c.r[12];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];

            c.r[14] = c.r[4];
            c.r[12] = c.r[14] + thor::game::P36_2_ACTOR_SUB_OFFSET;
            c.r[13] = thor::game::P36_2_ADDR_PLAYER_ACTOR;

            const int16_t cooldown = static_cast<int16_t>(ld16(c.r[12] + 10u));
            if (cooldown != 0) {
                st16(c.r[12] + 10u, static_cast<uint16_t>(cooldown - 1));
                c.r[0] = 0u;
                c.t = false;
            } else {
                bool triggered = false;
                for (uint32_t i = 0; i < 2u; ++i) {
                    const int16_t z_self = static_cast<int16_t>(ld16(c.r[14] + 24u));
                    const int16_t z_other = static_cast<int16_t>(ld16(c.r[13] + 24u));
                    if (z_self == z_other) {
                        c.r[4] = c.r[14];
                        c.r[5] = c.r[13];
                        c.r[6] = 20u;
                        c.r[7] = 40u;
                        native_jsr(c, 0x0602FF9Cu, 0x06018DB4u);
                        if (c.r[0] != 0u) {
                            st16(c.r[14] + 126u, 9u);
                            st16(c.r[14] + 76u, 1u);
                            st16(c.r[12] + 10u, 0x0168u);
                            c.r[0] = 1u;
                            c.t = false;
                            triggered = true;
                            break;
                        }
                    }
                    c.r[13] += thor::game::P36_2_ACTOR_STRIDE;
                }
                if (!triggered) {
                    c.r[0] = 0u;
                    c.t = false;
                }
            }

            c.r[8] = saved_r8;
            c.r[9] = saved_r9;
            c.r[10] = saved_r10;
            c.r[11] = saved_r11;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x06032730u: {
            // Actor state update: handle negative state@(128,r4) init or cycle step@(92,r4).
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const int16_t state = static_cast<int16_t>(ld16(c.r[14] + 0x80u));
            if (state < 0) {
                c.r[4] = c.r[14];
                c.r[5] = 3u;
                native_jsr(c, 0x06032746u, 0x0600B1E6u);
                const uint8_t f7 = static_cast<uint8_t>(ld8(c.r[14] + 7u)) | 0x11u;
                st8(c.r[14] + 7u, f7);
                st8(c.r[14] + 0x5Cu, 0u);
            } else {
                c.r[4] = c.r[14];
                c.r[5] = 0u;
                native_jsr(c, 0x0603275Cu, 0x06018CC0u);
                const int16_t frame_cnt = static_cast<int16_t>(ld16(thor::game::P36_2_ADDR_FRAME_COUNTER));
                if ((frame_cnt & 3) == 0) {
                    const uint8_t step = (ld8(c.r[14] + 0x5Cu) + 1u) & 3u;
                    st8(c.r[14] + 0x5Cu, step);
                }
            }
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x0603396Au: {
            // Actor movement/MP drain step: tail-call 0x0600B1E6 if state < 0, else integrate velocity.
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const uint32_t sub_ptr = c.r[14] + thor::game::P36_2_ACTOR_SUB_OFFSET;
            const int16_t state = static_cast<int16_t>(ld16(c.r[14] + 0x80u));
            if (state < 0) {
                c.r[4] = c.r[14];
                c.r[5] = 0u;
                c.r[14] = saved_r14;
                native_tail_jmp(c, 0x0600B1E6u);
                return true;
            }

            c.r[4] = c.r[14];
            native_jsr(c, 0x06033992u, 0x060332C8u);
            if (c.r[0] == 0u) {
                if ((ld8(c.r[14] + 5u) & 1u) != 0u) {
                    c.r[4] = c.r[14];
                    c.r[5] = 1u;
                    c.r[6] = thor::game::P36_2_ADDR_ACTOR_SPR_A;
                    native_jsr(c, 0x060339A6u, 0x0601BF98u);
                }
                const int32_t vx = static_cast<int32_t>(ld32(c.r[14] + 64u)) >> 2;
                const int32_t vy = static_cast<int32_t>(ld32(c.r[14] + 68u)) >> 2;
                st32(c.r[14] + 56u, ld32(c.r[14] + 56u) + static_cast<uint32_t>(vx));
                st32(c.r[14] + 60u, ld32(c.r[14] + 60u) + static_cast<uint32_t>(vy));

                const int16_t rate = static_cast<int16_t>(ld16(sub_ptr + 4u));
                c.r[4] = 0xA800u;
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(rate));
                native_jsr(c, 0x060339CEu, 0x06004076u);
                st32(c.r[14] + 52u, ld32(c.r[14] + 52u) - c.r[0]);
            }

            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x060342D2u: {
            // Check actor tile passability against target Z+offset; returns 1 in r0 if clear.
            const uint32_t saved_r12 = c.r[12];
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];

            const uint32_t orig_r4 = c.r[4];
            c.r[14] = c.r[5];
            c.r[13] = 0u;
            native_jsr(c, 0x060342E6u, 0x0601B1E8u);
            if (c.r[0] != 0u) {
                c.r[4] = orig_r4;
                c.r[5] = c.r[14];
                native_jsr(c, 0x060342F2u, 0x0601B112u);
                c.r[12] = c.r[0] & thor::game::P36_2_TILE_MASK;
                if (c.r[12] < thor::game::P36_2_TILE_SOLID_THRESHOLD) {
                    const int32_t off = static_cast<int16_t>(ld16(c.r[14] + 0x24u));
                    const int32_t z = static_cast<int16_t>(ld16(c.r[14] + 24u));
                    c.r[14] = static_cast<uint32_t>(z + off);
                    c.r[4] = c.r[14];
                    c.r[5] = c.r[14];
                    native_jsr(c, 0x06034310u, 0x0600DCFEu);
                    if ((c.r[12] & c.r[0]) == 0u) {
                        c.r[13] = 1u;
                    }
                }
            }

            c.r[0] = c.r[13];
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x06034CE0u: {
            // Actor behavior step: init on negative state@(128,r4) or run 0x060341EC & sprite setup.
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const int16_t state = static_cast<int16_t>(ld16(c.r[14] + 0x80u));
            if (state < 0) {
                c.r[4] = c.r[14];
                c.r[5] = 12u;
                native_jsr(c, 0x06034CF6u, 0x0600B1E6u);
                const uint8_t f7 = static_cast<uint8_t>(ld8(c.r[14] + 7u)) | 5u;
                st8(c.r[14] + 7u, f7);
            } else {
                c.r[4] = c.r[14];
                native_jsr(c, 0x06034D20u, 0x060341ECu);
                if (c.r[0] == 0u && (ld8(c.r[14] + 5u) & 1u) != 0u) {
                    c.r[4] = c.r[14];
                    c.r[5] = 0u;
                    c.r[6] = thor::game::P36_2_ADDR_ACTOR_SPR_B;
                    native_jsr(c, 0x06034D34u, 0x0601BF98u);
                    const uint32_t val = static_cast<uint32_t>(30 - static_cast<int32_t>(ld8(c.r[14] + 97u)));
                    st16(c.r[14] + 0x80u, static_cast<uint16_t>(val));
                }
            }
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x0603528Au: {
            // Conditional actor state trigger: if 0x0601C084 returns non-zero, set state & play anim 38.
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const uint16_t arg_r5 = static_cast<uint16_t>(c.r[5]);
            c.r[4] = c.r[14];
            native_jsr(c, 0x0603529Au, 0x0601C084u);
            if (c.r[0] != 0u) {
                c.r[4] = c.r[14];
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(arg_r5)));
                native_jsr(c, 0x060352A6u, 0x0600B1E6u);
                c.r[4] = c.r[14];
                c.r[5] = 38u;
                c.r[6] = thor::game::P36_2_ADDR_ACTOR_SPR_C;
                native_jsr(c, 0x060352B0u, 0x0601BF98u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
                c.t = true;
            }
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x06036178u: {
            // Query actor state via 0x06018BD4 and play sprite anim 17 (state 3) or 36 (state 4).
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            native_jsr(c, 0x06036182u, 0x06018BD4u);
            const uint32_t anim = thor::game::p36_2_map_state_to_anim_06036178(c.r[0]);
            if (anim != 0u) {
                const uint32_t ret_pc = (c.r[0] == 3u) ? 0x060361BEu : 0x060361ACu;
                c.r[4] = c.r[14];
                c.r[5] = anim;
                c.r[6] = thor::game::P36_2_ADDR_ACTOR_SPR_C;
                native_jsr(c, ret_pc, 0x0601BF98u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }

        case 0x06036F6Au: {
            // Actor sub-state step: init on negative state@(128,r4) or advance via 0x06036A44 -> 0x06035DAA.
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = c.r[14] + thor::game::P36_2_ACTOR_SUB_OFFSET;

            const int16_t state = static_cast<int16_t>(ld16(c.r[14] + 0x80u));
            if (state < 0) {
                c.r[4] = c.r[14];
                c.r[5] = 24u;
                native_jsr(c, 0x06036F86u, 0x06035D5Cu);
                native_jsr(c, 0x06036F8Cu, 0x06009F44u);
                const uint8_t next_mode = ((c.r[0] & 1u) != 0u) ? 25u : 33u;
                st8(c.r[13] + 14u, next_mode);
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return true;
            }

            const uint32_t mode = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[13] + 14u))));
            c.r[4] = c.r[14];
            c.r[6] = mode;
            native_jsr(c, 0x06036FA4u, 0x06036A44u);
            c.r[4] = c.r[14];
            c.r[5] = c.r[0];
            c.r[6] = mode;
            c.r[7] = 22u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, 0x06035DAAu);
            return true;
        }

        default:
            return false;
    }
}

} // namespace thor::probe
