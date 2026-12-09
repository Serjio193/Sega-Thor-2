#pragma once
/**
 * @file oth2_native_game_p40_4.hpp
 * @brief Direct-call native overrides for P40 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06004F3C`, `0x06014068`, `0x060140FE`, `0x060152CA`, `0x060426BC`,
 * `0x06053DF4`, `0x06058094`, `0x0606137A`, `0x06070404`, `0x06078E04`,
 * `0x0607D420`, `0x06081898`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p40_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Clamp a signed 8-bit flag at `flag_addr` to `min_val`, then invoke `0x0600F73E`
 * on actor slot 0 (`0x06088D14`) and tail-call `0x0600F73E` on actor slot 1 (`0x06088E28`).
 *
 * Shared helper for `f_06014068` (`0x06088703`, min 3) and `f_060140FE` (`0x06088705`, min 2).
 *
 * @param c         Active Master SH-2 context.
 * @param flag_addr Guest WRAM address of the signed 8-bit flag.
 * @param min_val   Minimum signed 8-bit value to enforce.
 * @param ret_pc    Return PC for the first `jsr 0x0600F73E`.
 */
inline void p40_4_clamp_and_update_slots(
    SH2Context& c,
    uint32_t flag_addr,
    int8_t min_val,
    uint32_t ret_pc) {
    const int8_t cur = static_cast<int8_t>(ld8(flag_addr));
    const int8_t clamped = thor::game::p40_4_clamp_min_i8(cur, min_val);
    if (cur < min_val) {
        st8(flag_addr, static_cast<uint8_t>(clamped));
    }
    c.r[4] = thor::game::P40_4_ADDR_ACTOR_SLOT0;
    c.r[3] = 0x0600F73Eu;
    native_jsr(c, ret_pc, 0x0600F73Eu);
    c.r[4] = thor::game::P40_4_ADDR_ACTOR_SLOT1;
    c.r[2] = 0x0600F73Eu;
    native_tail_jmp(c, 0x0600F73Eu);
}

/**
 * @brief Dispatch P40 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr` / `native_tail_jmp` for guest calls, calls `SH2_POLL(c)` on
 * backward loop edges, preserves `c.r[15]` stack balance and callee-saved registers
 * (`r8..r14`, `pr`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p40_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x06081898 (0x0606DF28 copy stub) stays on SaturnKit fallback (diverged on route10..route11).
    switch (addr) {
        case 0x06004F3Cu: {
            // Spin-wait until byte @0x06096524 == 0, write 16-bit r4/0 to 0x06093202/0x06093200, set flag = 1.
            while (static_cast<int8_t>(ld8(thor::game::P40_4_ADDR_BUSY_FLAG_06096524)) != 0) {
                SH2_POLL(c);
            }
            st16(thor::game::P40_4_ADDR_PARAM_HI_06093202, static_cast<uint16_t>(c.r[4]));
            st16(thor::game::P40_4_ADDR_PARAM_LO_06093200, 0u);
            st8(thor::game::P40_4_ADDR_BUSY_FLAG_06096524, 1u);
            c.r[0] = 1u;
            c.r[1] = thor::game::P40_4_ADDR_PARAM_LO_06093200;
            c.r[2] = thor::game::P40_4_ADDR_PARAM_HI_06093202;
            c.r[3] = thor::game::P40_4_ADDR_BUSY_FLAG_06096524;
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06014068u: {
            // Clamp @0x06088703 >= 3, call 0x0600F73E(slot0), tail-call 0x0600F73E(slot1).
            p40_4_clamp_and_update_slots(
                c,
                thor::game::P40_4_ADDR_CLAMP_FLAG_06088703,
                thor::game::P40_4_CLAMP_MIN_06014068,
                0x0601407Eu);
            return true;
        }
        case 0x060140FEu: {
            // Clamp @0x06088705 >= 2, call 0x0600F73E(slot0), tail-call 0x0600F73E(slot1).
            p40_4_clamp_and_update_slots(
                c,
                thor::game::P40_4_ADDR_CLAMP_FLAG_06088705,
                thor::game::P40_4_CLAMP_MIN_060140FE,
                0x06014114u);
            return true;
        }
        case 0x060152CAu: {
            // Descending pair-write loop from 0x200 down to 1 into @0x06096504.
            int32_t cur = static_cast<int32_t>(thor::game::P40_4_COUNTDOWN_START);
            int32_t first = 0;
            int32_t second = 0;
            while (thor::game::p40_4_countdown_step_060152CA(cur, first, second)) {
                st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(first));
                st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(second));
                SH2_POLL(c);
            }
            st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(first));
            st32(thor::game::P40_4_ADDR_COUNTER_06096504, static_cast<uint32_t>(second));
            c.r[2] = thor::game::P40_4_ADDR_COUNTER_06096504;
            c.r[3] = thor::game::P40_4_ADDR_COUNTER_06096504;
            c.r[4] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x060426BCu: {
            // Step actor extension angle @(ext+6) toward @(ext+16) by @(ext+18) via 0x0601B4C8 (r14 preserved).
            const uint32_t ext = thor::game::p40_4_actor_ext_addr(c.r[4], 0u);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 18u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 16u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 6u))));
            c.r[3] = 0x0601B4C8u;
            native_jsr(c, 0x060426D4u, 0x0601B4C8u);
            st16(ext + 6u, static_cast<uint16_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x06053DF4u: {
            // Propagate actor+0x62 signed byte across linked list starting at *(actor+0xE8), next at *(node+0xDC).
            const int8_t val62 = static_cast<int8_t>(ld8(c.r[4] + thor::game::P40_4_ACTOR_PROP62_OFFSET));
            uint32_t node = ld32(c.r[4] + thor::game::P40_4_ACTOR_LINK_HEAD_OFFSET);
            uint32_t last_ext = 0u;
            for (;;) {
                st8(node + thor::game::P40_4_ACTOR_PROP62_OFFSET, static_cast<uint8_t>(val62));
                last_ext = thor::game::p40_4_actor_ext_addr(node, 0u);
                node = ld32(node + thor::game::P40_4_ACTOR_LINK_NEXT_OFFSET);
                if (node == 0u) {
                    break;
                }
                SH2_POLL(c);
            }
            c.r[0] = thor::game::P40_4_ACTOR_PROP62_OFFSET;
            c.r[4] = last_ext;
            c.r[5] = 0u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(val62));
            c.t = true;
            c.pc = c.pr;
            return true;
        }
        case 0x06058094u: {
            // Call 0x0601CA9E with r5=*(ext+8), r6=10, r7=s16@(ext+12), and stack arg 0x220F (r14 preserved).
            const uint32_t ext = thor::game::p40_4_actor_ext_addr(c.r[4], 0u);
            c.r[6] = thor::game::P40_4_ARG_CONST_10;
            c.r[2] = 0x0601CA9Eu;
            c.r[15] -= 4u;
            st32(c.r[15], thor::game::P40_4_ARG_TAG_0X220F);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 12u))));
            c.r[5] = ld32(ext + 8u);
            native_jsr(c, 0x060580ACu, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606137Au: {
            // Dispatch actor r4 to 0x060613B8 if (s16@(r4+2) & 0x20) != 0, else 0x0606145C (r14 preserved).
            const int16_t flags = static_cast<int16_t>(ld16(c.r[4] + 2u));
            if (thor::game::p40_4_has_flag_0606137A(flags)) {
                c.t = false;
                native_jsr(c, 0x0606138Au, 0x060613B8u);
            } else {
                c.t = true;
                native_jsr(c, 0x06061394u, 0x0606145Cu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06070404u: {
            // If r4 != 0, call 0x0606FB8C; then call 0x0606FA18(*0x060B1CF0) and clear *0x060B1CF0 = 0.
            c.t = (c.r[4] == 0u);
            if (!c.t) {
                native_jsr(c, 0x0607040Eu, 0x0606FB8Cu);
            }
            c.r[4] = ld32(thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0);
            native_jsr(c, 0x06070414u, 0x0606FA18u);
            c.r[2] = 0u;
            c.r[3] = thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0;
            st32(thor::game::P40_4_ADDR_CLEAR_PTR_060B1CF0, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06078E04u: {
            // Copy 12 words from (*0x06088504 + 0xB8) to r4 via 0x0606DF28.
            c.r[1] = c.r[4];
            c.r[2] = ld32(thor::game::P40_4_ADDR_PTR_06088504) + thor::game::P40_4_OBJ_COPY_OFFSET;
            c.r[3] = 0x0606DF28u;
            c.r[0] = thor::game::P40_4_COPY_WORDS_12;
            native_jsr(c, 0x06078E16u, 0x0606DF28u);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D420u: {
            // Call 0x0607D288(r4, sp, 4) with [sp+4]=r5, store r0 to *r5, return *sp in r0 (r8 preserved).
            const uint32_t out_ptr = c.r[5];
            c.r[6] = 4u;
            c.r[15] -= 8u;
            st32(c.r[15] + 4u, out_ptr);
            c.r[5] = c.r[15];
            native_jsr(c, 0x0607D430u, 0x0607D288u);
            st32(out_ptr, c.r[0]);
            c.r[0] = ld32(c.r[15]);
            c.r[15] += 8u;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
