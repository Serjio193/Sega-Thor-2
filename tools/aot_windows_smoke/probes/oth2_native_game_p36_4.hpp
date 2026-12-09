#pragma once
/**
 * @file oth2_native_game_p36_4.hpp
 * @brief Direct-call native overrides for P36 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C76E`, `0x060174E0`, `0x060244C2`, `0x06028540`, `0x0603218A`,
 * `0x06032BCA`, `0x06033EEC`, `0x060344B8`, `0x060350B0`, `0x0603559A`,
 * `0x060369DC`, `0x06037008`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p36_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P36 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p36_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600C76Eu: {
            // Scan 64 actors and nudge matching active actors by (r6, r7).
            const int8_t arg4_byte = static_cast<int8_t>(c.r[4]);
            const int32_t arg5_byte = static_cast<int32_t>(static_cast<int8_t>(c.r[5]));
            const uint32_t dx = c.r[6];
            const uint32_t dy = c.r[7];

            for (uint32_t i = 0u; i < thor::game::P36_4_ACTOR_SCAN_COUNT; ++i) {
                const uint32_t actor =
                    thor::game::P36_4_ADDR_PLAYER_ACTOR + i * thor::game::P36_4_ACTOR_STRIDE;
                if (static_cast<int16_t>(ld16(actor)) <= 0) {
                    continue;
                }
                if ((static_cast<int8_t>(ld8(actor + 7u)) & 4) != 0) {
                    continue;
                }
                if (static_cast<int32_t>(ld8(actor + 0xB8u) & 0x1Fu) != arg5_byte) {
                    continue;
                }
                const uint32_t word_or_ptr = (arg4_byte == 0)
                    ? ld32(actor + 12u)
                    : static_cast<uint32_t>(static_cast<int32_t>(
                          static_cast<int16_t>(ld16(actor + 12u))));
                const uint32_t reps =
                    thor::game::p36_4_nudge_repeat_0600C76E(arg4_byte, word_or_ptr);
                for (uint32_t r = 0u; r < reps; ++r) {
                    st32(actor + 56u, ld32(actor + 56u) + dx);
                    st32(actor + 60u, ld32(actor + 60u) + dy);
                }
            }

            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060174E0u: {
            // Prepare bounding boxes: invoke f_06016D18 then normalize up to 8 2D box pairs.
            c.r[15] -= 4u;
            st32(c.r[15], c.r[4]);
            native_jsr(c, 0x060174ECu, 0x06016D18u);

            uint32_t src = ld32(c.r[15]);
            uint32_t dst = thor::game::P36_4_ADDR_BBOX_OUT;
            for (uint32_t i = 0u; i < thor::game::P36_4_BBOX_PAIR_COUNT; ++i) {
                const uint16_t x0 = static_cast<uint16_t>(ld16(src));
                if (x0 == 0xFFFFu) {
                    c.r[0] = 0u;
                    c.r[15] += 4u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
                const uint16_t x1 = static_cast<uint16_t>(ld16(src + 4u));
                const auto xs = thor::game::p36_4_order_u16_pair_060174E0(x0, x1);
                st16(dst, xs.min_val);
                st16(dst + 4u, xs.max_val);

                const uint16_t y0 = static_cast<uint16_t>(ld16(src + 2u));
                const uint16_t y1 = static_cast<uint16_t>(ld16(src + 6u));
                const auto ys = thor::game::p36_4_order_u16_pair_060174E0(y0, y1);
                st16(dst + 2u, ys.min_val);
                st16(dst + 6u, ys.max_val);

                src += 8u;
                dst += 8u;
            }

            c.r[0] = 1u;
            c.r[15] += 4u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060244C2u: {
            // Dispatch action via f_06019AB0 based on r7 relative to stack-passed threshold.
            const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[7]));
            const int32_t limit = static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 2u)));
            const auto call = thor::game::p36_4_select_action_060244C2(val, limit);

            c.r[15] -= 4u;
            st32(c.r[15], c.r[6]);
            c.r[7] = c.r[5];
            c.r[6] = 0x2000u;
            c.r[5] = call.action_id;
            native_jsr(c, call.ret_pc, 0x06019AB0u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x06028540u: {
            // Update actor state timers, random facing/action, and Y-depth relative to player.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x06028548u, 0x06028282u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }
            c.r[4] = actor;
            native_jsr(c, 0x06028550u, 0x0602848Eu);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u) - 1u);
            st16(actor + 0x80u, static_cast<uint16_t>(timer));
            if (timer == 0) {
                st16(actor + 0x7Eu, 2u);
                st16(actor + 0x4Cu, 0u);
                st16(actor + 0x80u, 60u);
                native_jsr(c, 0x06028578u, 0x06009F44u);
                st8(actor + 0x5Cu, static_cast<uint8_t>(c.r[0] & 3u));
                c.r[5] = 0x8000u;
                c.r[4] = actor;
                native_jsr(c, 0x06028588u, 0x0601980Eu);
            }

            const int32_t actor_y = static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 24u)));
            const int32_t player_y_16 =
                static_cast<int32_t>(static_cast<int16_t>(
                    ld16(thor::game::P36_4_ADDR_PLAYER_ACTOR + 24u))) +
                16;
            if (actor_y > player_y_16) {
                st32(actor + 52u, 0xFFFF0000u);
            } else if (actor_y < player_y_16) {
                st32(actor + 52u, 0x00010000u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603218Au: {
            // Set flags on negative timer, otherwise run combat/action checks.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                st8(actor + 6u, static_cast<uint8_t>(ld8(actor + 6u) | 0x40u));
                st8(actor + 5u, static_cast<uint8_t>(ld8(actor + 5u) | 0x08u));
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x19u));
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x060321B2u, 0x0601BCE4u);
            c.r[5] = c.r[0];
            c.r[4] = actor;
            c.r[6] = 0x36u;
            native_jsr(c, 0x060321BCu, 0x0601B1E8u);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_A;
                c.r[5] = 0x19u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0601BF98u);
                return true;
            }

            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06032BCAu: {
            // Handle negative timer tail-call or active state transition via f_0601BF98.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 6u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0600B1E6u);
                return true;
            }

            if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[4] = actor;
                native_jsr(c, 0x06032BFCu, 0x0603111Eu);
                if (c.r[0] != 0u) {
                    st16(ext + 2u, 0x01E0u);
                } else {
                    st16(ext + 2u, 0u);
                    c.r[15] -= 4u;
                    st16(c.r[15], 18u);
                    c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_A;
                    c.r[5] = 0u;
                    c.r[4] = actor;
                    native_jsr(c, 0x06032C18u, 0x0601BF98u);
                    st16(actor + 0x80u, ld16(c.r[15]));
                    c.r[15] += 4u;
                }
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06033EECu: {
            // Update actor HP and state on timer >= 0, or trigger state 8 on negative timer.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 8u;
                c.r[4] = actor;
                native_jsr(c, 0x06033F08u, 0x0600B1E6u);
                st8(actor + 0x5Fu, 6u);
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06033F14u, 0x060332C8u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            const int16_t delta =
                thor::game::p36_4_calc_hp_step_06033EEC(static_cast<uint8_t>(ld8(actor + 0x61u)));
            const int16_t hp = static_cast<int16_t>(
                static_cast<int16_t>(ld16(ext + 16u)) - delta);
            st16(ext + 16u, static_cast<uint16_t>(hp));
            if (hp > 0) {
                c.r[5] = 1u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0600E380u);
                return true;
            }

            st8(actor + 0x5Fu, 1u);
            c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_B;
            c.r[5] = 10u;
            c.r[4] = actor;
            native_tail_jmp(c, 0x0601BF98u);
            return true;
        }
        case 0x060344B8u: {
            // Initialize actor ext+14 and ext+4 from RNG/table helpers and level byte.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            native_jsr(c, 0x060344CAu, 0x06009F44u);
            c.r[4] = c.r[0] & 3u;
            native_jsr(c, 0x060344D2u, 0x0601B1BAu);
            c.r[4] = c.r[0];
            c.r[5] = 12u;
            native_jsr(c, 0x060344DAu, 0x0601B274u);
            st16(ext + 14u, static_cast<uint16_t>(c.r[0]));

            const uint8_t lvl = static_cast<uint8_t>(ld8(actor + 0x61u));
            st32(ext + 4u, thor::game::p36_4_calc_param_060344B8(lvl));

            c.pc = c.pr;
            return true;
        }
        case 0x060350B0u: {
            // Dispatch on actor timer sign: <0 set flags, >0 tail-call f_0601A854, ==0 reset if state==4.
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
            if (timer < 0) {
                c.r[5] = 11u;
                c.r[4] = actor;
                native_jsr(c, 0x060350C6u, 0x0600B1E6u);
                st8(actor + 7u, static_cast<uint8_t>(ld8(actor + 7u) | 0x15u));
                c.pc = c.pr;
                return true;
            }
            if (timer > 0) {
                c.r[6] = 1u;
                c.r[5] = 2u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0601A854u);
                return true;
            }
            if (static_cast<int16_t>(ld16(actor + 0x52u)) == 4) {
                st16(actor + 0x80u, 60u);
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0603559Au: {
            // Compute angle/distance check; on hit call f_06019492, else step ext+10 counter.
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P36_4_ACTOR_EXT_OFFSET;
            const int32_t arg6 = static_cast<int32_t>(static_cast<int16_t>(c.r[6]));

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 0x58u))));
            native_jsr(c, 0x060355B8u, 0x0600406Cu);

            c.r[5] = c.r[0];
            c.r[4] = actor;
            c.r[6] = static_cast<uint32_t>(arg6);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 8u))));
            native_jsr(c, 0x060355C8u, 0x0601BBE8u);

            if (c.r[0] != 0u) {
                st32(ext + 4u, c.r[0]);
                c.r[5] = c.r[0];
                c.r[6] = 66u;
                c.r[4] = actor;
                native_jsr(c, 0x060355D8u, 0x06019492u);
                c.r[0] = (c.r[0] != 0u) ? 3u : 2u;
                c.pc = c.pr;
                return true;
            }

            const int8_t cur = static_cast<int8_t>(ld8(ext + 10u));
            native_jsr(c, 0x060355ECu, 0x06009F44u);
            uint32_t ret = 0u;
            const int8_t next = thor::game::p36_4_step_counter_0603559A(cur, c.r[0], ret);
            st8(ext + 10u, static_cast<uint8_t>(next));
            c.r[0] = ret;
            c.pc = c.pr;
            return true;
        }
        case 0x060369DCu: {
            // Handle negative timer tail-call or run sub-checks and reload timer.
            const uint32_t actor = c.r[4];
            if (static_cast<int16_t>(ld16(actor + 0x80u)) < 0) {
                c.r[5] = 21u;
                c.r[4] = actor;
                native_tail_jmp(c, 0x0600B1E6u);
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x060369FAu, 0x06036066u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = actor;
            native_jsr(c, 0x06036A02u, 0x06036178u);
            if (c.r[0] != 0u) {
                c.t = false;
                c.pc = c.pr;
                return true;
            }

            if ((ld8(actor + 5u) & 1u) != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_C;
                c.r[5] = 9u;
                c.r[4] = actor;
                native_jsr(c, 0x06036A16u, 0x0601BF98u);
                const int16_t timer = thor::game::p36_4_calc_timer_060369DC(
                    static_cast<uint8_t>(ld8(actor + 0x61u)));
                st16(actor + 0x80u, static_cast<uint16_t>(timer));
            }

            c.pc = c.pr;
            return true;
        }
        case 0x06037008u: {
            // Query actor state via f_06018BD4 and dispatch f_0601BF98 for states 3 or 4.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x06037012u, 0x06018BD4u);
            const uint32_t state = c.r[0];
            const uint32_t action = thor::game::p36_4_select_state_action_06037008(state);
            if (action != 0u) {
                c.r[6] = thor::game::P36_4_ADDR_OBJ_DESC_C;
                c.r[5] = action;
                c.r[4] = actor;
                native_jsr(c, (state == 4u) ? 0x0603703Cu : 0x0603704Eu, 0x0601BF98u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }

            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
