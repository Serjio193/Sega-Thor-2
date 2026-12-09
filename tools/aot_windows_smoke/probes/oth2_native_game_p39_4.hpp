#pragma once
/**
 * @file oth2_native_game_p39_4.hpp
 * @brief Direct-call native overrides for P39 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002E5D82`, `0x0601B4C8`, `0x0601D848`, `0x06037BEC`, `0x0604D47A`,
 * `0x06066030`, `0x0606DF3E`, `0x0606DF52`, `0x0606E0D0`, `0x0606E664`,
 * `0x060795C2`, `0x0607F2B2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p39_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Copy `word_count` 32-bit words in reverse order from `r2` to `r1` and pop `r3`.
 *
 * Shared epilogue helper for `f_0606DF3E` (16 words) and `f_0606DF52` (11 words).
 *
 * @param c          Active Master SH-2 context.
 * @param word_count Number of 32-bit words to copy from highest offset down to 0.
 */
inline void p39_4_rev_copy_pop_r3(SH2Context& c, uint32_t word_count) {
    uint32_t last = 0u;
    for (uint32_t i = word_count; i > 0u; --i) {
        const uint32_t off = (i - 1u) * 4u;
        last = ld32(c.r[2] + off);
        st32(c.r[1] + off, last);
    }
    c.r[0] = last;
    c.r[3] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P39 Packet-4 native overrides by guest PC.
 *
 * Uses `native_tail_jmp` for tail calls, preserves `c.r[15]` stack balance
 * (except `0x0606DF3E`/`0x0606DF52`, which explicitly pop `r3` as shared epilogues),
 * preserves callee-saved registers (`r8..r14`, `pr`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p39_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E5D82u: {
            // Select tier pointer from unsigned 16-bit r4 and tail-call 0x002E7464 (r14 preserved).
            c.r[4] = thor::game::p39_4_select_tier_ptr_002E5D82(static_cast<uint16_t>(c.r[4]));
            c.r[3] = 0x002E7464u;
            native_tail_jmp(c, 0x002E7464u);
            return true;
        }
        case 0x0601B4C8u: {
            // Step angle r4 toward r5 by at most r6 degrees around 360 (r12/r13 preserved).
            const uint32_t res = thor::game::p39_4_step_angle_0601B4C8(
                c.r[4], c.r[5], static_cast<int16_t>(c.r[6]));
            c.r[4] = res;
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D848u: {
            // Copy 3 input bytes to @r4/@r5/@r6; if flag at 0x060889C5 == 0, set to 1 and tail-call 0x002EA416.
            st8(c.r[4], ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 0u));
            st8(c.r[5], ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 1u));
            st8(c.r[6], ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 2u));
            const int8_t flag = static_cast<int8_t>(ld8(thor::game::P39_4_ADDR_INPUT_FLAG));
            c.r[4] = thor::game::P39_4_ADDR_INPUT_FLAG;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(flag));
            c.t = (flag == 0);
            if (c.t) {
                c.r[3] = 1u;
                c.r[2] = 0x002EA416u;
                st8(thor::game::P39_4_ADDR_INPUT_FLAG, 1u);
                native_tail_jmp(c, 0x002EA416u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06037BECu: {
            // Match actor r4 against slot 0/1 target ptr and nudge slot's @(56)/@(60) position.
            uint32_t slot = 0u;
            if (ld32(thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_SLOT0_PTR_OFF) == c.r[4]) {
                slot = thor::game::P39_4_ADDR_ACTOR_BASE;
            } else if (ld32(thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_SLOT1_PTR_OFF) == c.r[4]) {
                slot = thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_STRIDE;
            }
            c.r[5] = slot;
            c.t = (slot == 0u);
            if (!c.t) {
                int32_t dx = static_cast<int32_t>(ld32(slot + 16u) - ld32(c.r[4] + 16u)) >> 2;
                int32_t dy = static_cast<int32_t>(ld32(slot + 20u) - ld32(c.r[4] + 20u)) >> 2;
                if ((dx | dy) == 0) {
                    dx = -static_cast<int32_t>(ld32(c.r[4] + 64u) << 1);
                    dy = -static_cast<int32_t>(ld32(c.r[4] + 68u) << 1);
                }
                st32(slot + 56u, ld32(slot + 56u) + static_cast<uint32_t>(dx));
                st32(slot + 60u, ld32(slot + 60u) + static_cast<uint32_t>(dy));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604D47Au: {
            // Compute @(ext+2) and @(r4+0x6C) from @(r4+0x58) and @(r4+0x61).
            int16_t ext2 = 0;
            int16_t out6c = 0;
            thor::game::p39_4_compute_offset_0604D47A(
                static_cast<int16_t>(ld16(c.r[4] + 0x58u)),
                ld8(c.r[4] + 0x61u),
                ext2,
                out6c);
            st16(c.r[4] + thor::game::P39_4_ACTOR_EXT_OFFSET + 2u, static_cast<uint16_t>(ext2));
            st16(c.r[4] + 0x6Cu, static_cast<uint16_t>(out6c));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(out6c));
            c.pc = c.pr;
            return true;
        }
        case 0x06066030u: {
            // Apply 1/8 exponential damping with zero-crossing clamp to r4 using bias r5.
            const uint32_t res = static_cast<uint32_t>(thor::game::p39_4_damp_vel_06066030(
                static_cast<int32_t>(c.r[4]), static_cast<int32_t>(c.r[5])));
            c.r[4] = res;
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF3Eu: {
            // Reverse-copy 16 x 32-bit words (64 bytes) from r2 to r1, pop r3, and return.
            p39_4_rev_copy_pop_r3(c, 16u);
            return true;
        }
        case 0x0606DF52u: {
            // Reverse-copy 11 x 32-bit words (44 bytes) from r2 to r1, pop r3, and return.
            p39_4_rev_copy_pop_r3(c, 11u);
            return true;
        }
        case 0x0606E0D0u: {
            // Tail-call 0x0606F5B4 (pr preserved).
            c.r[3] = 0x0606F5B4u;
            native_tail_jmp(c, 0x0606F5B4u);
            return true;
        }
        case 0x0606E664u: {
            // Tail-call 0x0606F554 (pr preserved).
            c.r[3] = 0x0606F554u;
            native_tail_jmp(c, 0x0606F554u);
            return true;
        }
        case 0x060795C2u: {
            // Unpack up to 7 fields from struct r4 into non-null r5..r7 and stack[0..12] pointers.
            if (c.r[5] != 0u) {
                st32(c.r[5], ld32(c.r[4]));
            }
            if (c.r[6] != 0u) {
                st32(c.r[6], ld32(c.r[4] + 4u));
            }
            if (c.r[7] != 0u) {
                st32(c.r[7], ld32(c.r[4] + 16u));
            }
            if (const uint32_t p3 = ld32(c.r[15] + 0u); p3 != 0u) {
                st32(p3, ld32(c.r[4] + 20u));
            }
            if (const uint32_t p4 = ld32(c.r[15] + 4u); p4 != 0u) {
                st32(p4, ld32(c.r[4] + 16u) - ld32(c.r[4] + 24u));
            }
            if (const uint32_t p5 = ld32(c.r[15] + 8u); p5 != 0u) {
                st32(p5, static_cast<uint32_t>(ld8(c.r[4] + 14u)));
            }
            if (const uint32_t p6 = ld32(c.r[15] + 12u); p6 != 0u) {
                st32(p6, static_cast<uint32_t>(ld8(c.r[4] + 15u)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607F2B2u: {
            // Acquire state lock at *0x06088648 + 48 and increment non-negative counter at +56.
            const uint32_t ptr = ld32(thor::game::P39_4_ADDR_LOCK_PTR);
            uint32_t next_state = 0u;
            int32_t next_cnt = 0;
            const int32_t ret = thor::game::p39_4_acquire_lock_0607F2B2(
                ld32(ptr + 48u),
                static_cast<int32_t>(ld32(ptr + 56u)),
                next_state,
                next_cnt);
            if (ret != -5) {
                st32(ptr + 48u, next_state);
                st32(ptr + 56u, static_cast<uint32_t>(next_cnt));
            }
            c.r[4] = thor::game::P39_4_ADDR_LOCK_PTR;
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
