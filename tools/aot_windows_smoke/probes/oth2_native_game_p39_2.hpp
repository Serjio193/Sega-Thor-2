#pragma once
/**
 * @file oth2_native_game_p39_2.hpp
 * @brief Direct-call native overrides for P39 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E4996`, `0x002E9CD6`, `0x0601D1CC`, `0x06031ADC`, `0x060470C4`,
 * `0x0605320A`, `0x0606B278`, `0x0606DF4A`, `0x0606DF5E`, `0x0606E49C`,
 * `0x060711F0`, `0x0607EF02`.
 */

#include <array>
#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p39_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P39 Packet-2 native overrides by guest PC.
 *
 * Uses `native_tail_jmp` for tail-call targets, preserves `c.r[15]` stack
 * balance (including the caller-pushed `r3` pop in `0x0606DF4A` / `0x0606DF5E`),
 * and maintains exact `c.t` and register side effects. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p39_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E4996u:
        case 0x002E9CD6u: {
            // Setup fixed args (r5=0x20, r6=0x7F, r7=0x40) and tail-jump to 0x06014CA2.
            c.r[7] = thor::game::P39_2_WRAPPER_ARG_R7;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_06014CA2;
            c.r[6] = thor::game::P39_2_WRAPPER_ARG_R6;
            c.r[5] = thor::game::P39_2_WRAPPER_ARG_R5;
            native_tail_jmp(c, thor::game::P39_2_ADDR_TARGET_06014CA2);
            return true;
        }

        case 0x0601D1CCu: {
            // Update 4-byte-entry trail ring buffer at r5 if non-null and magic == -2.
            c.r[15] -= 4u;
            c.t = (c.r[5] == 0u);
            if (c.t) {
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5]))));
            c.t = (c.r[0] == static_cast<uint32_t>(static_cast<int32_t>(thor::game::P39_2_RING_MAGIC)));
            if (!c.t) {
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = c.r[5] + 2u;
            c.r[7] = c.r[6] + 2u;
            const int16_t cur_idx = static_cast<int16_t>(ld16(c.r[7]));
            const int16_t cap = static_cast<int16_t>(ld16(c.r[6]));
            const int16_t next_idx = thor::game::p39_2_ring_prev_index_0601D1CC(cur_idx, cap);
            if ((static_cast<int32_t>(cur_idx) - 1) < 0) {
                c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cap));
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(next_idx));
            c.r[3] = c.r[5] << 1u;
            c.t = (c.r[3] >> 31u) != 0u;
            c.r[3] <<= 1u;
            c.r[3] += c.r[6];
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4] + 16u))));
            st16(c.r[3] + 4u, static_cast<uint16_t>(c.r[0]));
            c.r[3] = ld32(c.r[15]) + 6u;
            const int16_t h = static_cast<int16_t>(ld16(c.r[4] + 24u));
            const int16_t y = static_cast<int16_t>(ld16(c.r[4] + 20u));
            c.t = (h & 1) != 0;
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(h) >> 1);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::p39_2_ring_entry_y_0601D1CC(y, h)));
            st16(c.r[3], static_cast<uint16_t>(c.r[0]));
            st16(c.r[7], static_cast<uint16_t>(c.r[5]));
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x06031ADCu: {
            // Flip actor+0x5C bit 1, rotate angle at +0xD8 by 180 deg, tail-jump to 0x0601B6EC.
            const uint32_t saved_r14 = c.r[14];
            const uint32_t sub = c.r[4] + thor::game::P39_2_ACTOR_SUB_OFFSET;
            const uint8_t dir = ld8(c.r[4] + thor::game::P39_2_ACTOR_DIR_OFFSET);
            st8(c.r[4] + thor::game::P39_2_ACTOR_DIR_OFFSET, thor::game::p39_2_flip_dir_bit1_06031ADC(dir));
            const int16_t angle = static_cast<int16_t>(ld16(sub + 4u));
            const int16_t rotated = thor::game::p39_2_rotate_180_06031ADC(angle);
            c.t = (angle > 0);
            c.r[1] = c.t ? 0xB4u : 0xFFFFFF4Cu;
            st16(sub + 4u, static_cast<uint16_t>(rotated));
            c.r[6] = ld32(sub + 8u);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(rotated));
            c.r[0] = c.r[5];
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                thor::game::p39_2_flip_dir_bit1_06031ADC(dir))));
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0601B6EC;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P39_2_ADDR_TARGET_0601B6EC);
            return true;
        }

        case 0x060470C4u: {
            // Reset actor sub-state when bit 0 of actor+5 is set and tail-jump to 0x0600E380.
            const uint32_t actor = c.r[4];
            const uint32_t sub = actor + thor::game::P39_2_ACTOR_SUB_OFFSET;
            c.r[5] = sub;
            const uint8_t f5 = ld8(actor + 5u);
            c.t = (f5 & 0x1u) == 0u;
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(f5)));
                c.pc = c.pr;
                return true;
            }
            st16(actor + 0x4Cu, 3u);
            st16(actor + 0x7Eu, 3u);
            const uint8_t f7 = static_cast<uint8_t>(ld8(actor + thor::game::P39_2_ACTOR_FLAGS7_OFFSET) &
                                                    thor::game::P39_2_ACTOR_FLAGS7_CLEAR_10);
            st8(actor + thor::game::P39_2_ACTOR_FLAGS7_OFFSET, f7);
            st16(sub + 14u, 0u);
            st8(sub + 0x10u, 0u);
            st16(actor + 0x8Au, 0u);
            const int16_t s10 = static_cast<int16_t>(ld16(sub + 10u));
            if (s10 == 0) {
                c.r[1] = 2u;
                c.r[3] = 0x005A0000u;
                st8(actor + thor::game::P39_2_ACTOR_DIR_OFFSET, 2u);
            } else {
                c.r[3] = 0xFFA60000u;
                st8(actor + thor::game::P39_2_ACTOR_DIR_OFFSET, 0u);
            }
            st32(sub, c.r[3]);
            const int8_t s12 = static_cast<int8_t>(ld8(sub + 0x12u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(s12));
            c.t = (s12 == 0);
            c.r[5] = c.t ? 0u : 3u;
            c.r[6] = 0u;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0600E380;
            native_tail_jmp(c, thor::game::P39_2_ADDR_TARGET_0600E380);
            return true;
        }

        case 0x0605320Au: {
            // Conditionally reflect/negate actor+0xD4 fields +12 and +14; return changed flag in r0.
            const uint32_t sub = c.r[4] + thor::game::P39_2_ACTOR_SUB_OFFSET;
            const uint32_t flags = ld32(c.r[4] + 8u);
            const int16_t val12 = static_cast<int16_t>(ld16(sub + 12u));
            const int16_t val14 = static_cast<int16_t>(ld16(sub + 14u));
            const int16_t field24 = static_cast<int16_t>(ld16(c.r[4] + 24u));
            const int16_t arg_r5 = static_cast<int16_t>(c.r[5]);
            const auto res = thor::game::p39_2_transform_sub_vec_0605320A(
                flags, val12, val14, field24, arg_r5);
            st16(sub + 12u, static_cast<uint16_t>(res.val12));
            st16(sub + 14u, static_cast<uint16_t>(res.val14));
            c.r[7] = sub;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(res.val14));
            c.r[1] = res.changed;
            c.r[0] = res.changed;
            c.pc = c.pr;
            return true;
        }

        case 0x0606B278u: {
            // Dispatch actor action (24/25 or 86/87) based on +0xBC/+0xB8 bits and +0x70 threshold.
            const uint32_t actor = c.r[4];
            c.r[0] = ld32(actor + 12u);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.pc = c.pr;
                return true;
            }
            c.r[6] = 0xFFFFFFF1u;
            c.r[5] = 0x78u;
            const uint32_t f_bc = ld32(actor + 0xBCu);
            const bool bit29 = (f_bc & 0x20000000u) != 0u;
            uint32_t action = 0u;
            if (bit29) {
                st8(actor + 0x8Fu, static_cast<uint8_t>(c.r[6]));
                const int16_t v70 = static_cast<int16_t>(ld16(actor + thor::game::P39_2_ACTOR_TIMER_OFFSET));
                action = thor::game::p39_2_select_action_0606B278(v70, true);
            } else {
                const uint32_t f_b8 = ld32(actor + 0xB8u);
                c.t = (f_b8 & 0x80000000u) == 0u;
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                st8(actor + 0x90u, static_cast<uint8_t>(c.r[6]));
                const int16_t v70 = static_cast<int16_t>(ld16(actor + thor::game::P39_2_ACTOR_TIMER_OFFSET));
                action = thor::game::p39_2_select_action_0606B278(v70, false);
            }
            c.r[6] = 0x1Eu;
            c.r[3] = thor::game::P39_2_ADDR_TARGET_06013924;
            c.r[5] = action;
            native_tail_jmp(c, thor::game::P39_2_ADDR_TARGET_06013924);
            return true;
        }

        case 0x0606DF4Au: {
            // 52-byte (13-dword) reverse copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            std::array<uint32_t, 13> tmp{};
            for (std::size_t i = 0; i < tmp.size(); ++i) {
                tmp[i] = ld32(c.r[2] + static_cast<uint32_t>(i * 4u));
            }
            for (int32_t i = 12; i >= 0; --i) {
                st32(c.r[1] + static_cast<uint32_t>(i * 4), tmp[static_cast<std::size_t>(i)]);
            }
            c.r[0] = tmp[0];
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606DF5Eu: {
            // 32-byte (8-dword) reverse copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            std::array<uint32_t, 8> tmp{};
            for (std::size_t i = 0; i < tmp.size(); ++i) {
                tmp[i] = ld32(c.r[2] + static_cast<uint32_t>(i * 4u));
            }
            for (int32_t i = 7; i >= 0; --i) {
                st32(c.r[1] + static_cast<uint32_t>(i * 4), tmp[static_cast<std::size_t>(i)]);
            }
            c.r[0] = tmp[0];
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E49Cu: {
            // Preserve pr across tail-jump to 0x0607039C (sts.l pr,@-r15; lds.l @r15+,pr in delay slot).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0607039C;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, thor::game::P39_2_ADDR_TARGET_0607039C);
            return true;
        }

        case 0x060711F0u: {
            // Read SH-2 FRT FRCH/FRCL, track 16-bit wrap in 0x060B1CFC, return monotonic tick in r0.
            const uint8_t frch = ld8(thor::game::P39_2_ADDR_FRT_FRCH);
            const uint8_t frcl = ld8(thor::game::P39_2_ADDR_FRT_FRCL);
            const uint16_t prev = ld16(thor::game::P39_2_ADDR_FRT_LAST_SAMPLE);
            uint32_t hi_accum = ld32(thor::game::P39_2_ADDR_FRT_HI_ACCUM);
            uint16_t sample = 0u;
            const uint32_t tick = thor::game::p39_2_frt_tick_060711F0(
                frch, frcl, prev, hi_accum, sample);
            c.t = (sample >= prev);
            if (!c.t) {
                st32(thor::game::P39_2_ADDR_FRT_HI_ACCUM, hi_accum);
            }
            st16(thor::game::P39_2_ADDR_FRT_LAST_SAMPLE, sample);
            c.r[5] = thor::game::P39_2_ADDR_FRT_HI_ACCUM;
            c.r[4] = sample;
            c.r[3] = hi_accum;
            c.r[2] = sample;
            c.r[0] = tick;
            c.pc = c.pr;
            return true;
        }

        case 0x0607EF02u: {
            // Release lock/resource for sub-object *(r4+28) against global state *0x06088648.
            const uint32_t sub_obj = ld32(c.r[4] + 28u);
            const uint32_t state_ptr = ld32(thor::game::P39_2_ADDR_LOCK_STATE_PTR);
            const uint32_t active = ld32(state_ptr + 48u);
            const uint32_t owner = ld32(state_ptr + 56u);
            const uint32_t status = thor::game::p39_2_release_lock_status_0607EF02(
                active, owner, sub_obj);
            c.r[5] = thor::game::P39_2_ADDR_LOCK_STATE_PTR;
            c.r[3] = state_ptr;
            c.r[4] = (status == 0u) ? 0u : sub_obj;
            if (status == 0u) {
                c.t = true;
                st32(state_ptr + 48u, 0u);
            } else {
                c.t = (active == 0u);
            }
            c.r[0] = status;
            c.pc = c.pr;
            return true;
        }

        default:
            return false;
    }
}

} // namespace thor::probe
