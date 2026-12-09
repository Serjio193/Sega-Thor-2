/// @file standalone_0th2_p36_39_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 11 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p37_0th2_5.hpp"
#include "thor/game/p38_0th2_1.hpp"
#include "thor/game/p38_0th2_2.hpp"
#include "thor/game/p38_0th2_3.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s11(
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
        case 0x0603C3ACu: {
            const uint32_t actor = c.r[4];
            const uint32_t ext = actor + thor::game::P37_5_kActorExtOffset_D4;
            const int16_t w80 = static_cast<int16_t>(m.ld16(actor + 0x80u));
            if (w80 < 0) {
                if (static_cast<int16_t>(m.ld16(actor + 0x4Cu)) != 0) {
                    c.r[4] = actor;
                    c.r[5] = 0u;
                    call(c, 0x0603C3D0u, 0x0600B1E6u);
                }
                m.st32(ext, m.ld32(ext) & 0xFFFBFFFEu);
                m.st8(actor + 7u, static_cast<uint32_t>(static_cast<uint8_t>(m.ld8(actor + 7u)) | 0x09u));
                m.st32(actor + 48u, 0u);
                c.r[4] = actor;
                c.r[5] = 0xDA00u;
                call(c, 0x0603C3E8u, 0x0603C228u);
                m.st16(actor + 0x80u, 0x6Cu);
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(m.ld16(actor + 0x52u)) == 0 && (static_cast<uint8_t>(m.ld8(actor + 5u)) & 4u) != 0u) {
                c.r[4] = actor;
                c.r[5] = 36u;
                c.r[6] = 32u;
                call(c, 0x0603C40Au, 0x06013924u);
            }
            m.st32(actor + 52u, m.ld32(actor + 52u) - m.ld32(ext + 16u));
            const int16_t next_w80 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(actor + 0x80u)) - 1);
            m.st16(actor + 0x80u, static_cast<uint32_t>(static_cast<int32_t>(next_w80)));
            if (next_w80 <= 0) {
                m.st32(ext, m.ld32(ext) | 3u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060149B8u: {
            // Set bit 7 in SCSP mailbox high byte (0x25A004E1) and clear bit 7 in low byte (0x25A004E0).
            const uint8_t hi = static_cast<uint8_t>(m.ld8(thor::game::P38_1_ADDR_SCSP_MBOX_HI)) | 0x80u;
            m.st8(thor::game::P38_1_ADDR_SCSP_MBOX_HI, hi);
            const uint8_t lo = static_cast<uint8_t>(m.ld8(thor::game::P38_1_ADDR_SCSP_MBOX_LO)) & 0x7Fu;
            m.st8(thor::game::P38_1_ADDR_SCSP_MBOX_LO, lo);
            c.r[0] = static_cast<uint32_t>(lo);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D538u: {
            // Look up actor by 16-bit slot index; return actor Z (actor+24) if active (>0), else -1.
            // Original saves/restores c.macl; computing via helper leaves c.macl untouched.
            const uint32_t actor = thor::game::p38_1_actor_addr_0601D538(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(m.ld16(actor));
            c.t = (active > 0);
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor + 24u))));
            } else {
                c.r[0] = 0xFFFFFFFFu;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604171Au: {
            // If only allowed flag bits {0, 2, 4} are set at actor+0x8A, tail-call f_06013924(r4, r5, 32).
            const int16_t flags = static_cast<int16_t>(m.ld16(c.r[4] + 0x8Au));
            c.t = thor::game::p38_1_flag_mask_ok_0604171A(flags);
            if (c.t) {
                c.r[6] = 0x20u;
                tail(c, 0x06013924u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060659CCu: {
            // If actor timer at +0x80 < 0, set flags +7 |= 0x11 and tail-call f_060180B8(actor, -1);
            // otherwise tail-call f_06018CC0(actor, 2).
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
            c.t = !thor::game::p38_1_timer_is_negative_060659CC(timer);
            if (!c.t) {
                m.st8(actor + 7u, m.ld8(actor + 7u) | 0x11u);
                c.r[5] = 0xFFFFFFFFu;
                tail(c, 0x060180B8u);
                return true;
            }
            c.r[5] = 2u;
            tail(c, 0x06018CC0u);
            return true;
        }
        case 0x0606DF62u: {
            // Copy 7 dwords (28 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (uint32_t off = 24u; off > 0u; off -= 4u) {
                c.r[0] = m.ld32(c.r[2] + off);
                m.st32(c.r[1] + off, c.r[0]);
            }
            c.r[0] = m.ld32(c.r[2]);
            m.st32(c.r[1], c.r[0]);
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF76u: {
            // Copy 2 dwords (8 bytes) backwards from r2 to r1, then pop r3 from stack.
            c.r[0] = m.ld32(c.r[2] + 4u);
            m.st32(c.r[1] + 4u, c.r[0]);
            c.r[0] = m.ld32(c.r[2]);
            m.st32(c.r[1], c.r[0]);
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E7BCu: {
            // If r4 == 0, tail-call f_0606F518(0x504); otherwise tail-call f_060701E6(r4, r5).
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P38_1_FALLBACK_ERR_CODE;
                tail(c, 0x0606F518u);
                return true;
            }
            tail(c, 0x060701E6u);
            return true;
        }
        case 0x0606EE18u: {
            // Arithmetic shift right of r0 by 28 bits (4x shar, shlr16, shlr8, exts.b).
            const uint32_t in_r0 = c.r[0];
            c.t = thor::game::p38_1_sar28_t_0606EE18(in_r0);
            c.r[0] = static_cast<uint32_t>(thor::game::p38_1_sar28_0606EE18(in_r0));
            c.pc = c.pr;
            return true;
        }
        case 0x06073970u: {
            // Register interrupt handler r5 in shadow table (0x06086B40[r4]) and
            // tail-call SYS_SETSINT (*0x06000300) with trampoline (0x060866C0[r4]).
            const uint32_t vec_num = c.r[4];
            const uint32_t slot_off = thor::game::p38_1_int_slot_offset_06073970(vec_num);
            m.st32(thor::game::P38_1_ADDR_INT_HANDLERS + slot_off, c.r[5]);
            const uint32_t setsint = m.ld32(thor::game::P38_1_ADDR_SYS_SETSINT);
            c.r[5] = m.ld32(thor::game::P38_1_ADDR_INT_TRAMPOLINES + slot_off);
            c.r[4] = vec_num;
            tail(c, setsint);
            return true;
        }
        case 0x0607E184u: {
            // Store (r6, r5, 4) into stream-control sub-struct at r4 + 108 (+36, +40, +56).
            const uint32_t base = thor::game::p38_1_stream_ctrl_base_0607E184(c.r[4]);
            c.r[4] = base;
            m.st32(base + 36u, c.r[6]);
            m.st32(base + 40u, c.r[5]);
            m.st32(base + 56u, 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600A428u: {
            // Conditional hook dispatch: if byte at 0x06088AF5 != 0 -> 0x002E20F8, else *0x0600026C.
            c.r[2] = thor::game::P38_2_ADDR_ALT_HOOK_FLAG;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2]))));
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.r[0] = thor::game::P38_2_ADDR_ALT_HOOK_TARGET;
                tail(c, thor::game::P38_2_ADDR_ALT_HOOK_TARGET);
                return true;
            }
            c.r[1] = thor::game::P38_2_ADDR_ALT_HOOK_PTR;
            c.r[3] = m.ld32(c.r[1]);
            tail(c, c.r[3]);
            return true;
        }

        case 0x0601936Au: {
            // Fast-path first slot allocation at 0x06089164; fall through to scan at 0x06019344.
            c.r[5] = thor::game::P38_2_ADDR_SLOT_FIRST;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[5]))));
            c.t = (c.r[3] == 0u);
            if (c.t) {
                c.r[2] = 0xFFFFFFFFu;
                c.r[0] = thor::game::P38_2_ACTOR_TIMER_OFFSET;
                m.st16(c.r[5], static_cast<uint16_t>(c.r[2]));
                m.st16(c.r[5] + c.r[0], static_cast<uint16_t>(c.r[4]));
                c.r[0] = c.r[5];
                c.pc = c.pr;
                return true;
            }
            tail(c, thor::game::P38_2_ADDR_SLOT_SCAN_TAIL);
            return true;
        }

        case 0x0601D8B0u: {
            // Store 3 byte arguments to staging WRAM and tail-jump to 0x002EA416.
            c.r[2] = thor::game::P38_2_ADDR_STAGING_BYTE_0;
            m.st8(c.r[2], static_cast<uint8_t>(c.r[4]));
            c.r[3] = thor::game::P38_2_ADDR_STAGING_BYTE_1;
            m.st8(c.r[3], static_cast<uint8_t>(c.r[5]));
            c.r[1] = thor::game::P38_2_ADDR_STAGING_BYTE_2;
            m.st8(c.r[1], static_cast<uint8_t>(c.r[6]));
            c.r[2] = thor::game::P38_2_ADDR_STAGING_TAIL;
            tail(c, thor::game::P38_2_ADDR_STAGING_TAIL);
            return true;
        }

        case 0x06041DF6u: {
            // Load actor direction byte at +0x5C into r5, set r6=-1, r7=1, tail-jump 0x0601B5C6.
            c.r[3] = thor::game::P38_2_ADDR_ACTOR_DIR_TAIL;
            c.r[7] = 1u;
            c.r[6] = 0xFFFFFFFFu;
            c.r[0] = thor::game::P38_2_ACTOR_DIR_OFFSET;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                m.ld8(c.r[4] + c.r[0]))));
            tail(c, thor::game::P38_2_ADDR_ACTOR_DIR_TAIL);
            return true;
        }

        case 0x060662B0u: {
            // Actor timer check at +0x80: negative sets expire flags |0x11 -> 0x060180B8, else -> 0x06018CC0.
            const uint32_t actor = c.r[4];
            c.r[0] = thor::game::P38_2_ACTOR_TIMER_OFFSET;
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + c.r[0]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            c.t = (timer >= 0);
            if (c.t) {
                c.r[3] = thor::game::P38_2_ADDR_TIMER_POS_TAIL;
                c.r[5] = 0u;
                tail(c, thor::game::P38_2_ADDR_TIMER_POS_TAIL);
                return true;
            }
            const uint8_t cur_flags = static_cast<uint8_t>(m.ld8(actor + thor::game::P38_2_ACTOR_FLAGS7_OFFSET));
            const uint8_t next_flags = thor::game::p38_2_next_actor_flag_060662B0(timer, cur_flags);
            c.r[0] = next_flags;
            m.st8(actor + thor::game::P38_2_ACTOR_FLAGS7_OFFSET, next_flags);
            c.r[3] = thor::game::P38_2_ADDR_TIMER_NEG_TAIL;
            c.r[5] = 0xFFFFFFFFu;
            tail(c, thor::game::P38_2_ADDR_TIMER_NEG_TAIL);
            return true;
        }

        case 0x0606DF66u: {
            // 24-byte reverse dword copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            for (int32_t off = 20; off >= 0; off -= 4) {
                const uint32_t uoff = static_cast<uint32_t>(off);
                c.r[0] = m.ld32(c.r[2] + uoff);
                m.st32(c.r[1] + uoff, c.r[0]);
            }
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E286u: {
            // Null-pointer guard wrapper -> 0x0606F518(0x504) or 0x0606FB8C(r4).
            c.t = (c.r[4] == 0u);
            const uint32_t target = thor::game::p38_2_select_null_guard_target(
                c.r[4], thor::game::P38_2_ADDR_GUARD_TARGET_E286);
            if (c.t) {
                c.r[4] = thor::game::P38_2_NULL_GUARD_ERR_CODE;
            }
            c.r[3] = target;
            tail(c, target);
            return true;
        }

        case 0x0606E7F4u: {
            // Null-pointer guard wrapper -> 0x0606F518(0x504) or 0x0607048A(r4).
            c.t = (c.r[4] == 0u);
            const uint32_t target = thor::game::p38_2_select_null_guard_target(
                c.r[4], thor::game::P38_2_ADDR_GUARD_TARGET_E7F4);
            if (c.t) {
                c.r[4] = thor::game::P38_2_NULL_GUARD_ERR_CODE;
            }
            c.r[3] = target;
            tail(c, target);
            return true;
        }

        case 0x0606EE28u: {
            // Arithmetic right shift of r0 by 29; c.t receives bit 29 of original r0.
            const uint32_t orig = c.r[0];
            c.t = ((orig >> 29u) & 1u) != 0u;
            c.r[0] = thor::game::p38_2_ashr29_0606EE28(orig);
            c.pc = c.pr;
            return true;
        }

        case 0x0607A5D8u: {
            // Split 16-bit table entry at (*0x0608853C)[uint8_t(r5)] into bytes at r4[0..1].
            c.r[6] = thor::game::P38_2_ADDR_BYTE_PAIR_TBL_PTR;
            c.r[7] = (c.r[5] & 0xFFu) << 1u;
            c.t = false;
            const uint32_t base = m.ld32(c.r[6]);
            c.r[7] += base;
            c.r[3] = base;
            const uint16_t word = static_cast<uint16_t>(m.ld16(c.r[7]));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(word)));
            m.st8(c.r[4], thor::game::p38_2_split_u16_hi(word));
            c.r[0] = thor::game::p38_2_split_u16_lo(word);
            m.st8(c.r[4] + 1u, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }

        case 0x0607E5F2u: {
            // Advance r4 to embedded sub-object at +28 and tail-jump to 0x0607EBF0.
            c.r[4] = thor::game::p38_2_sub_obj_ptr(c.r[4]);
            c.r[3] = thor::game::P38_2_ADDR_SUB_OBJ_TAIL;
            tail(c, thor::game::P38_2_ADDR_SUB_OBJ_TAIL);
            return true;
        }

        case 0x0600A43Eu: {
            // Tail-dispatch to 0x002E227C if flag byte at 0x06088AF5 != 0, else *0x0600026C.
            c.r[2] = thor::game::P38_3_ADDR_DISPATCH_FLAG;
            const int8_t flag = static_cast<int8_t>(m.ld8(c.r[2]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flag));
            c.t = (flag == 0);
            if (!c.t) {
                c.r[0] = thor::game::P38_3_ADDR_ALT_DISPATCH;
                tail(c, c.r[0]);
                return true;
            }
            c.r[1] = thor::game::P38_3_ADDR_SYS_VEC_PTR;
            c.r[3] = m.ld32(c.r[1]);
            tail(c, c.r[3]);
            return true;
        }
        case 0x0601B488u: {
            // Load (x, y) from actors r4 and r5 into r4..r7 and tail-jump to 0x0601B44C.
            const uint32_t actor_a = c.r[4];
            const uint32_t actor_b = c.r[5];
            const uint32_t ax = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor_a + thor::game::P38_3_OFF_POS_X))));
            const uint32_t ay = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor_a + thor::game::P38_3_OFF_POS_Y))));
            const uint32_t bx = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor_b + thor::game::P38_3_OFF_POS_X))));
            const uint32_t by = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(m.ld16(actor_b + thor::game::P38_3_OFF_POS_Y))));
            c.r[4] = ax;
            c.r[5] = ay;
            c.r[6] = bx;
            c.r[7] = by;
            c.r[0] = ax;
            tail(c, 0x0601B44Cu);
            return true;
        }
        case 0x0602D120u: {
            // Set actor state fields: +(0x7E) = 13, +(0x4C) = 1.
            c.r[2] = 0xDu;
            m.st16(c.r[4] + thor::game::P38_3_OFF_STATE_7E, c.r[2]);
            c.r[3] = 0x1u;
            c.r[0] = thor::game::P38_3_OFF_STATE_4C;
            m.st16(c.r[4] + thor::game::P38_3_OFF_STATE_4C, c.r[3]);
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
