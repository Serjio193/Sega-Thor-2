#pragma once
/**
 * @file oth2_native_game_p35_1.hpp
 * @brief Direct-call native overrides for P35 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E32F4`, `0x0600C684`, `0x06014CA2`, `0x0601BF08`, `0x0601F0AA`,
 * `0x0602A884`, `0x0602B6FE`, `0x0602C6DA`, `0x0602D7DA`, `0x0602E240`,
 * `0x0602FFE8`, `0x060301C0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p35_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P35 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p35_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E32F4u: {
            // Read menu selection slot and invoke UI/HUD draw routines.
            const int8_t sel = static_cast<int8_t>(ld8(thor::game::P35_1_ADDR_MENU_SEL));
            uint32_t slot_val = c.r[14];
            if (const uint32_t slot_addr = thor::game::p35_1_menu_slot_addr_002E32F4(sel)) {
                slot_val = thor::game::p35_1_menu_slot_value_002E32F4(
                    sel, static_cast<int8_t>(ld8(slot_addr)));
            }

            c.r[4] = 148u;
            c.r[5] = 103u;
            c.r[6] = 8u;
            c.r[7] = 26u;
            native_jsr(c, 0x002E333Au, 0x06004ECAu);

            c.r[4] = 152u;
            c.r[5] = 104u;
            c.r[6] = slot_val;
            native_jsr(c, 0x002E3346u, 0x060052F6u);

            c.r[15] -= 4u;
            st32(c.r[15], 3u);
            c.r[4] = 151u;
            c.r[5] = 103u;
            c.r[6] = 26u;
            c.r[7] = 26u;
            native_jsr(c, 0x002E3358u, 0x060053E4u);
            c.r[15] += 4u;

            c.pc = c.pr;
            return true;
        }
        case 0x0600C684u: {
            // Scan 64 actors and nudge matching active actors by (r6, r7).
            const int8_t arg4_byte = static_cast<int8_t>(c.r[4]);
            const int32_t arg5_byte = static_cast<int32_t>(static_cast<int8_t>(c.r[5]));
            const uint32_t dx = c.r[6];
            const uint32_t dy = c.r[7];

            for (uint32_t i = 0u; i < thor::game::P35_1_ACTOR_SCAN_COUNT; ++i) {
                const uint32_t actor =
                    thor::game::P35_1_ADDR_PLAYER_ACTOR + i * thor::game::P35_1_ACTOR_STRIDE;
                if (static_cast<int16_t>(ld16(actor)) <= 0) {
                    continue;
                }
                if ((static_cast<int8_t>(ld8(actor + 7u)) & 4) != 0) {
                    continue;
                }
                if (static_cast<int32_t>(static_cast<int8_t>(ld8(actor + 0x93u))) != arg5_byte) {
                    continue;
                }
                const uint32_t word_or_ptr = (arg4_byte == 0)
                    ? ld32(actor + 12u)
                    : static_cast<uint32_t>(static_cast<int32_t>(
                          static_cast<int16_t>(ld16(actor + 12u))));
                const uint32_t reps = thor::game::p35_1_nudge_repeat_0600C684(arg4_byte, word_or_ptr);
                for (uint32_t r = 0u; r < reps; ++r) {
                    st32(actor + 56u, ld32(actor + 56u) + dx);
                    st32(actor + 60u, ld32(actor + 60u) + dy);
                }
            }

            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06014CA2u: {
            // Enqueue an FX slot entry into the 32-slot FX queue if within limits.
            const uint16_t fx_id = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
            const int16_t count = static_cast<int16_t>(ld16(thor::game::P35_1_ADDR_FX_QUEUE_COUNT));
            if (!thor::game::p35_1_can_enqueue_fx_06014CA2(fx_id, count)) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            for (uint32_t off = 0u; off < thor::game::P35_1_FX_QUEUE_BYTES;
                 off += thor::game::P35_1_FX_QUEUE_STRIDE) {
                const uint32_t entry = thor::game::P35_1_ADDR_FX_QUEUE + off;
                if (static_cast<int8_t>(ld8(entry)) == 0) {
                    st8(entry, 6u);
                    st8(entry + 1u, static_cast<uint8_t>(c.r[5]));
                    st8(entry + 2u, static_cast<uint8_t>(c.r[6]));
                    st8(entry + 3u, static_cast<uint8_t>(c.r[7]));
                    st16(entry + 4u, fx_id);
                    st16(thor::game::P35_1_ADDR_FX_QUEUE_COUNT, static_cast<uint16_t>(count + 1));
                    break;
                }
            }

            c.pc = c.pr;
            return true;
        }
        case 0x0601BF08u: {
            // Compute actor Z/height from f_0600E1E4 and camera Y, then update actor.
            const uint32_t actor = c.r[4];
            const uint16_t thresh = static_cast<uint16_t>(c.r[5]);
            c.r[15] -= 12u;
            const uint32_t sp = c.r[15];
            st16(sp, thresh);

            c.r[4] = actor;
            native_jsr(c, 0x0601BF1Eu, 0x0600E1E4u);

            const uint32_t shifted =
                static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
            st32(sp + 4u, shifted);
            st16(actor + 42u, ld16(sp + 4u));

            const int32_t half_val = static_cast<int32_t>(ld32(sp + 4u)) >> 1;
            const uint32_t diff =
                ld32(actor + 20u) - static_cast<uint32_t>(half_val) - ld32(thor::game::P35_1_ADDR_CAM_Y);
            st32(sp + 8u, diff);

            const int16_t bias = static_cast<int16_t>(static_cast<int8_t>(ld8(actor + 34u)));
            st16(sp + 8u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sp + 8u)) + bias));

            uint32_t out_z = thor::game::P35_1_FALLBACK_Z;
            if (static_cast<int16_t>(ld16(sp + 8u)) > static_cast<int16_t>(ld16(sp))) {
                const uint32_t doubled = ld32(sp + 8u) << 1;
                st32(sp + 8u, doubled);
                out_z = doubled + ld32(sp + 4u);
            }
            st32(actor + 24u, out_z);

            c.r[4] = actor;
            native_jsr(c, 0x0601BF6Au, 0x0600DEDCu);
            st32(actor + 48u, 0u);

            c.r[15] += 12u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601F0AAu: {
            // Mode-dispatched helper: 0 -> tail-call, 1 -> check, 2 -> scan pool for type 76.
            switch (c.r[4]) {
                case 0u:
                    native_tail_jmp(c, 0x0600B70Cu);
                    return true;
                case 1u:
                    c.r[4] = 3u;
                    c.r[5] = 0x21Cu;
                    c.r[6] = 0xC0u;
                    c.r[7] = 0x228u;
                    native_jsr(c, 0x0601F0D4u, 0x0600C592u);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                    c.pc = c.pr;
                    return true;
                case 2u:
                    for (uint32_t i = 0u; i < thor::game::P35_1_ACTOR_POOL_COUNT; ++i) {
                        const uint32_t actor =
                            thor::game::P35_1_ADDR_ACTOR_POOL + i * thor::game::P35_1_ACTOR_STRIDE;
                        if (static_cast<int16_t>(ld16(actor)) == 76 &&
                            static_cast<int8_t>(ld8(actor + 30u)) == 0 &&
                            static_cast<int16_t>(ld16(actor + 114u)) != 0) {
                            st32(thor::game::P35_1_ADDR_TARGET_SLOT_PTR, actor);
                            st16(thor::game::P35_1_ADDR_TARGET_TIMER, 120u);
                            break;
                        }
                    }
                    c.pc = c.pr;
                    return true;
                default:
                    c.pc = c.pr;
                    return true;
            }
        }
        case 0x0602A884u: {
            // Pick one of 4 action IDs (20..23) from f_06009F44 and apply via f_06013924.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0602A892u, 0x06009F44u);
            c.r[4] = actor;
            c.r[5] = thor::game::p35_1_select_action_0602A884(c.r[0]);
            c.r[6] = 32u;
            native_jsr(c, 0x0602A8C2u, 0x06013924u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602B6FEu: {
            // Check sub-object state/flags at actor+0xC8 and trigger state 6 transition.
            const uint32_t actor = c.r[4];
            const uint32_t sub = ld32(actor + 0xC8u);
            if (sub == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            bool trigger = false;
            if (static_cast<int16_t>(ld16(sub)) == 1) {
                c.r[4] = sub;
                native_jsr(c, 0x0602B722u, 0x060193A6u);
                if (c.r[0] != 0u) {
                    trigger = true;
                }
            }
            if (!trigger) {
                const uint32_t sub2 = ld32(actor + 0xC8u);
                if ((static_cast<int16_t>(ld16(sub2 + 2u)) & 4) == 0) {
                    c.r[0] = 0u;
                    c.t = true;
                    c.pc = c.pr;
                    return true;
                }
            }

            c.r[4] = actor;
            c.r[5] = thor::game::P35_1_COLLISION_MASK;
            native_jsr(c, 0x0602B738u, 0x0601980Eu);
            st16(actor + 126u, 6u);
            st16(actor + 76u, 6u);
            c.r[4] = actor;
            native_jsr(c, 0x0602B748u, 0x06018AE0u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602C6DAu: {
            // Update actor movement/timers after f_0602B678 returns 0.
            const uint32_t actor = c.r[4];
            native_jsr(c, 0x0602C6E4u, 0x0602B678u);
            if (c.r[0] == 0u) {
                if (static_cast<int16_t>(ld16(actor + 82u)) == 8) {
                    st32(actor + 56u, ld32(actor + 56u) + ld32(actor + 64u));
                    st32(actor + 60u, ld32(actor + 60u) + ld32(actor + 68u));
                }
                if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                    st16(actor + 126u, 16u);
                    st16(actor + 76u, 0u);
                    st16(actor + 128u, 120u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602D7DAu: {
            // Validate actor via f_060193A6 and f_0601998C, then tail-call f_0602D840.
            const uint32_t arg4 = c.r[4];
            const uint32_t actor = c.r[5];
            c.r[4] = actor;
            native_jsr(c, 0x0602D7EAu, 0x060193A6u);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = arg4;
            c.r[5] = actor;
            c.r[6] = 48u;
            c.r[7] = 64u;
            native_jsr(c, 0x0602D804u, 0x0601998Cu);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = arg4;
            c.r[5] = actor;
            native_tail_jmp(c, 0x0602D840u);
            return true;
        }
        case 0x0602E240u: {
            // If actor+5 bit 0 is set, spawn effect via f_06016BAE and tail-call f_0601A7C0.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 24u))));
            c.r[7] = 52u;
            native_jsr(c, 0x0602E25Eu, 0x06016BAEu);

            c.r[4] = actor;
            c.r[5] = 0u;
            native_tail_jmp(c, 0x0601A7C0u);
            return true;
        }
        case 0x0602FFE8u: {
            // If actor+5 bit 0 is set, reset state fields and set randomized timer at actor+0x80.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                st16(actor + 126u, 0u);
                st16(actor + 76u, 0u);
                c.r[4] = 0u;
                native_jsr(c, 0x06030002u, 0x06009F44u);
                const uint16_t timer = thor::game::p35_1_calc_timer_0602FFE8(c.r[0]);
                st16(actor + 0x80u, timer);
                c.r[0] = timer;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060301C0u: {
            // If actor+5 bit 0 is set, invoke f_06005CB6 with @(8, actor+0xD4) and set state 6.
            const uint32_t actor = c.r[4];
            if ((static_cast<int8_t>(ld8(actor + 5u)) & 1) != 0) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(ld16(actor + 0xD4u + 8u))));
                native_jsr(c, 0x060301DEu, 0x06005CB6u);
                st16(actor + 126u, 6u);
                st16(actor + 76u, 6u);
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
