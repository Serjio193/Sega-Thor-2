/// @file standalone_0th2_p36_39_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 14 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p39_0th2_2.hpp"
#include "thor/game/p39_0th2_3.hpp"
#include "thor/game/p39_0th2_4.hpp"

namespace thor::runtime::detail {
namespace {

/// Copy `word_count` 32-bit words in reverse order from `r2` to `r1`, pop `r3`, and return via `pr`.
inline void p39_4_rev_copy_pop_r3(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, uint32_t word_count) {
    uint32_t last = 0u;
    for (uint32_t i = word_count; i > 0u; --i) {
        const uint32_t off = (i - 1u) * 4u;
        last = m.ld32(c.r[2] + off);
        m.st32(c.r[1] + off, last);
    }
    c.r[0] = last;
    c.r[3] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p36_39_s14(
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
        case 0x0606E49Cu: {
            // Preserve pr across tail-jump to 0x0607039C (sts.l pr,@-r15; lds.l @r15+,pr in delay slot).
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[3] = thor::game::P39_2_ADDR_TARGET_0607039C;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, thor::game::P39_2_ADDR_TARGET_0607039C);
            return true;
        }

        case 0x060711F0u: {
            // Read SH-2 FRT FRCH/FRCL, track 16-bit wrap in 0x060B1CFC, return monotonic tick in r0.
            const uint8_t frch = static_cast<uint8_t>(m.ld8(thor::game::P39_2_ADDR_FRT_FRCH));
            const uint8_t frcl = static_cast<uint8_t>(m.ld8(thor::game::P39_2_ADDR_FRT_FRCL));
            const uint16_t prev = static_cast<uint16_t>(m.ld16(thor::game::P39_2_ADDR_FRT_LAST_SAMPLE));
            uint32_t hi_accum = m.ld32(thor::game::P39_2_ADDR_FRT_HI_ACCUM);
            uint16_t sample = 0u;
            const uint32_t tick = thor::game::p39_2_frt_tick_060711F0(
                frch, frcl, prev, hi_accum, sample);
            c.t = (sample >= prev);
            if (!c.t) {
                m.st32(thor::game::P39_2_ADDR_FRT_HI_ACCUM, hi_accum);
            }
            m.st16(thor::game::P39_2_ADDR_FRT_LAST_SAMPLE, sample);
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
            const uint32_t sub_obj = m.ld32(c.r[4] + 28u);
            const uint32_t state_ptr = m.ld32(thor::game::P39_2_ADDR_LOCK_STATE_PTR);
            const uint32_t active = m.ld32(state_ptr + 48u);
            const uint32_t owner = m.ld32(state_ptr + 56u);
            const uint32_t status = thor::game::p39_2_release_lock_status_0607EF02(
                active, owner, sub_obj);
            c.r[5] = thor::game::P39_2_ADDR_LOCK_STATE_PTR;
            c.r[3] = state_ptr;
            c.r[4] = (status == 0u) ? 0u : sub_obj;
            if (status == 0u) {
                c.t = true;
                m.st32(state_ptr + 48u, 0u);
            } else {
                c.t = (active == 0u);
            }
            c.r[0] = status;
            c.pc = c.pr;
            return true;
        }

        case 0x0601D558u: {
            // Check active table entry r4 against AABB [r5, r7] x [r6, @(2,r15)] (macl preserved).
            const uint32_t entry = thor::game::p39_3_entry_addr_0601D558(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(m.ld16(entry));
            const int16_t x = static_cast<int16_t>(m.ld16(entry + 16u));
            const int16_t y = static_cast<int16_t>(m.ld16(entry + 20u));
            const int16_t min_x = static_cast<int16_t>(c.r[5]);
            const int16_t min_y = static_cast<int16_t>(c.r[6]);
            const int16_t max_x = static_cast<int16_t>(c.r[7]);
            const int16_t max_y = static_cast<int16_t>(m.ld16(c.r[15] + 2u));
            c.r[4] = entry;
            c.r[0] = static_cast<uint32_t>(
                thor::game::p39_3_in_bounds_0601D558(active, x, y, min_x, min_y, max_x, max_y));
            c.pc = c.pr;
            return true;
        }
        case 0x06034422u: {
            // Select r5 = (m.ld8(r4 + 0x61) >= 7) ? 3 : 2, set r6 = 0x06085788, tail-jump 0x0601BF98.
            const uint8_t param = static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P39_3_OFF_PARAM_61));
            c.r[6] = thor::game::P39_3_GLOBAL_06034422;
            c.t = (param >= 7u);
            c.r[5] = thor::game::p39_3_select_param_06034422(param);
            c.r[3] = thor::game::P39_3_TAIL_06034422;
            tail(c, c.r[3]);
            return true;
        }
        case 0x0604D236u: {
            // Step actor animation countdown at r4 + 0xDE; tail-jump 0x0600B1E6 on expiry (r14 preserved).
            const uint32_t sub = c.r[4] + thor::game::P39_3_OFF_SUBSTRUCT_D4;
            int8_t timer = static_cast<int8_t>(m.ld8(sub + 10u));
            int8_t phase = static_cast<int8_t>(m.ld8(sub));
            const int8_t delta = static_cast<int8_t>(m.ld8(sub + 11u));
            const int16_t base_4c = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P39_3_OFF_STATE_4C));
            const int8_t rate_61 = static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P39_3_OFF_PARAM_61));
            uint32_t out_r5 = 0u;
            const bool expired = thor::game::p39_3_step_anim_0604D236(
                timer, phase, delta, base_4c, rate_61, out_r5);
            m.st8(sub + 10u, static_cast<uint8_t>(timer));
            if (!expired) {
                c.t = true;
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(timer));
                c.pc = c.pr;
                return true;
            }
            m.st8(sub, static_cast<uint8_t>(phase));
            c.r[5] = out_r5;
            c.r[3] = thor::game::P39_3_TAIL_0604D236;
            tail(c, c.r[3]);
            return true;
        }
        case 0x06063772u: {
            // Initialize actor state fields, bitmasks (+5/+6/+7), and handler pointer at +0xB0.
            const uint32_t sub = c.r[4] + thor::game::P39_3_OFF_SUBSTRUCT_D4;
            m.st16(c.r[4] + thor::game::P39_3_OFF_STATE_54, thor::game::P39_3_INIT_STATE_06063772);
            m.st16(sub + 14u, thor::game::P39_3_INIT_STATE_06063772);
            m.st16(c.r[4] + thor::game::P39_3_OFF_STATE_56, 0xFFFFu);
            uint8_t f5 = static_cast<uint8_t>(m.ld8(c.r[4] + 5u));
            uint8_t f6 = static_cast<uint8_t>(m.ld8(c.r[4] + 6u));
            uint8_t f7 = static_cast<uint8_t>(m.ld8(c.r[4] + 7u));
            thor::game::p39_3_apply_flag_masks_06063772(f5, f6, f7);
            m.st8(c.r[4] + 5u, f5);
            m.st8(c.r[4] + 6u, f6);
            m.st8(c.r[4] + 7u, f7);
            m.st32(c.r[4] + 8u, 0u);
            m.st16(sub + 12u, 0x000Du);
            m.st32(c.r[4] + thor::game::P39_3_OFF_HANDLER_B0, thor::game::P39_3_HANDLER_06063772);
            c.r[1] = c.r[4] + thor::game::P39_3_OFF_STATE_54;
            c.r[5] = sub;
            c.r[3] = thor::game::P39_3_HANDLER_06063772;
            c.r[0] = thor::game::P39_3_OFF_HANDLER_B0;
            c.pc = c.pr;
            return true;
        }
        case 0x0606C12Eu: {
            // Scale 16-bit RGB555 color r4 by 16-bit factor r5 (macl preserved).
            const uint32_t scaled = thor::game::p39_3_scale_rgb555_0606C12E(
                static_cast<uint16_t>(c.r[4] & 0xFFFFu),
                static_cast<uint16_t>(c.r[5] & 0xFFFFu));
            c.r[0] = scaled;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF4Eu: {
            // Reverse copy 48 bytes (12 longwords) from @r2 to @r1 and pop r3 from stack.
            for (uint32_t off = (thor::game::P39_3_COPY_LONGS_0606DF4E - 1u) * 4u; ; off -= 4u) {
                c.r[0] = m.ld32(c.r[2] + off);
                m.st32(c.r[1] + off, c.r[0]);
                if (off == 0u) {
                    break;
                }
            }
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF7Au: {
            // Copy 4 bytes (1 longword) from @r2 to @r1 and pop r3 from stack.
            c.r[0] = m.ld32(c.r[2]);
            m.st32(c.r[1], c.r[0]);
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E65Cu: {
            // Thunk tail-jump to 0x0606F540 preserving pr and stack.
            c.r[3] = thor::game::P39_3_THUNK_0606E65C;
            tail(c, c.r[3]);
            return true;
        }
        case 0x06073AFCu: {
            // Pack 8 global 16-bit snapshot values into @r4..@(14,r4).
            m.st16(c.r[4] + 0u,  static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[0])));
            m.st16(c.r[4] + 2u,  static_cast<uint16_t>(m.ld32(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[1]) & 0xFFFFu));
            m.st16(c.r[4] + 4u,  static_cast<uint16_t>(m.ld32(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[2]) & 0xFFFFu));
            m.st16(c.r[4] + 6u,  static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[3])));
            m.st16(c.r[4] + 8u,  static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[4])));
            m.st16(c.r[4] + 10u, static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[5])));
            m.st16(c.r[4] + 12u, static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[6])));
            const uint16_t last = static_cast<uint16_t>(m.ld16(thor::game::P39_3_SNAPSHOT_ADDRS_06073AFC[7]));
            m.st16(c.r[4] + 14u, last);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(last)));
            c.pc = c.pr;
            return true;
        }
        case 0x0607F1A8u: {
            // Release slot r4 in table *0x06088648 + 24; return 0, -6 (bad slot), or -7 (inactive).
            const int32_t slot = static_cast<int32_t>(c.r[4]);
            if (slot < 0 || slot >= thor::game::P39_3_SLOT_COUNT_0607F1A8) {
                c.r[0] = static_cast<uint32_t>(thor::game::P39_3_ERR_BAD_SLOT_0607F1A8);
                c.pc = c.pr;
                return true;
            }
            const uint32_t base = m.ld32(thor::game::P39_3_SLOT_TABLE_PTR_0607F1A8);
            const uint32_t addr_slot = base + 24u + static_cast<uint32_t>(slot);
            int8_t state = static_cast<int8_t>(m.ld8(addr_slot));
            const int32_t ret = thor::game::p39_3_release_slot_0607F1A8(slot, state);
            if (ret == 0) {
                m.st8(addr_slot, static_cast<uint8_t>(state));
                c.r[4] = addr_slot;
                c.r[2] = 0u;
            }
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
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
            m.st8(c.r[4], m.ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 0u));
            m.st8(c.r[5], m.ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 1u));
            m.st8(c.r[6], m.ld8(thor::game::P39_4_ADDR_INPUT_BYTES + 2u));
            const int8_t flag = static_cast<int8_t>(m.ld8(thor::game::P39_4_ADDR_INPUT_FLAG));
            c.r[4] = thor::game::P39_4_ADDR_INPUT_FLAG;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(flag));
            c.t = (flag == 0);
            if (c.t) {
                c.r[3] = 1u;
                c.r[2] = 0x002EA416u;
                m.st8(thor::game::P39_4_ADDR_INPUT_FLAG, 1u);
                tail(c, 0x002EA416u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06037BECu: {
            // Match actor r4 against slot 0/1 target ptr and nudge slot's @(56)/@(60) position.
            uint32_t slot = 0u;
            if (m.ld32(thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_SLOT0_PTR_OFF) == c.r[4]) {
                slot = thor::game::P39_4_ADDR_ACTOR_BASE;
            } else if (m.ld32(thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_SLOT1_PTR_OFF) == c.r[4]) {
                slot = thor::game::P39_4_ADDR_ACTOR_BASE + thor::game::P39_4_ACTOR_STRIDE;
            }
            c.r[5] = slot;
            c.t = (slot == 0u);
            if (!c.t) {
                int32_t dx = static_cast<int32_t>(m.ld32(slot + 16u) - m.ld32(c.r[4] + 16u)) >> 2;
                int32_t dy = static_cast<int32_t>(m.ld32(slot + 20u) - m.ld32(c.r[4] + 20u)) >> 2;
                if ((dx | dy) == 0) {
                    dx = -static_cast<int32_t>(m.ld32(c.r[4] + 64u) << 1);
                    dy = -static_cast<int32_t>(m.ld32(c.r[4] + 68u) << 1);
                }
                m.st32(slot + 56u, m.ld32(slot + 56u) + static_cast<uint32_t>(dx));
                m.st32(slot + 60u, m.ld32(slot + 60u) + static_cast<uint32_t>(dy));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604D47Au: {
            // Compute @(ext+2) and @(r4+0x6C) from @(r4+0x58) and @(r4+0x61).
            int16_t ext2 = 0;
            int16_t out6c = 0;
            thor::game::p39_4_compute_offset_0604D47A(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x58u)),
                m.ld8(c.r[4] + 0x61u),
                ext2,
                out6c);
            m.st16(c.r[4] + thor::game::P39_4_ACTOR_EXT_OFFSET + 2u, static_cast<uint16_t>(ext2));
            m.st16(c.r[4] + 0x6Cu, static_cast<uint16_t>(out6c));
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
            p39_4_rev_copy_pop_r3(c, m, 16u);
            return true;
        }
        case 0x0606DF52u: {
            // Reverse-copy 11 x 32-bit words (44 bytes) from r2 to r1, pop r3, and return.
            p39_4_rev_copy_pop_r3(c, m, 11u);
            return true;
        }
        case 0x0606E0D0u: {
            // Tail-call 0x0606F5B4 (pr preserved).
            c.r[3] = 0x0606F5B4u;
            tail(c, 0x0606F5B4u);
            return true;
        }
        case 0x0606E664u: {
            // Tail-call 0x0606F554 (pr preserved).
            c.r[3] = 0x0606F554u;
            tail(c, 0x0606F554u);
            return true;
        }
        case 0x060795C2u: {
            // Unpack up to 7 fields from struct r4 into non-null r5..r7 and stack[0..12] pointers.
            if (c.r[5] != 0u) {
                m.st32(c.r[5], m.ld32(c.r[4]));
            }
            if (c.r[6] != 0u) {
                m.st32(c.r[6], m.ld32(c.r[4] + 4u));
            }
            if (c.r[7] != 0u) {
                m.st32(c.r[7], m.ld32(c.r[4] + 16u));
            }
            if (const uint32_t p3 = m.ld32(c.r[15] + 0u); p3 != 0u) {
                m.st32(p3, m.ld32(c.r[4] + 20u));
            }
            if (const uint32_t p4 = m.ld32(c.r[15] + 4u); p4 != 0u) {
                m.st32(p4, m.ld32(c.r[4] + 16u) - m.ld32(c.r[4] + 24u));
            }
            if (const uint32_t p5 = m.ld32(c.r[15] + 8u); p5 != 0u) {
                m.st32(p5, static_cast<uint32_t>(m.ld8(c.r[4] + 14u)));
            }
            if (const uint32_t p6 = m.ld32(c.r[15] + 12u); p6 != 0u) {
                m.st32(p6, static_cast<uint32_t>(m.ld8(c.r[4] + 15u)));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607F2B2u: {
            // Acquire state lock at *0x06088648 + 48 and increment non-negative counter at +56.
            const uint32_t ptr = m.ld32(thor::game::P39_4_ADDR_LOCK_PTR);
            uint32_t next_state = 0u;
            int32_t next_cnt = 0;
            const int32_t ret = thor::game::p39_4_acquire_lock_0607F2B2(
                m.ld32(ptr + 48u),
                static_cast<int32_t>(m.ld32(ptr + 56u)),
                next_state,
                next_cnt);
            if (ret != -5) {
                m.st32(ptr + 48u, next_state);
                m.st32(ptr + 56u, static_cast<uint32_t>(next_cnt));
            }
            c.r[4] = thor::game::P39_4_ADDR_LOCK_PTR;
            c.r[0] = static_cast<uint32_t>(ret);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
