#pragma once
/**
 * @file oth2_native_game_p38_2.hpp
 * @brief Direct-call native overrides for P38 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E357C`, `0x0600A428`, `0x0601936A`, `0x0601D8B0`, `0x06041DF6`,
 * `0x060662B0`, `0x0606DF66`, `0x0606E286`, `0x0606E7F4`, `0x0606EE28`,
 * `0x0607A5D8`, `0x0607E5F2`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p38_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P38 Packet-2 native overrides by guest PC.
 *
 * Uses `native_tail_jmp` for tail-call targets, preserves `c.r[15]` stack
 * balance (including the caller-pushed `r3` pop in `0x0606DF66`), and
 * maintains exact `c.t` and register side effects. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p38_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E357Cu: {
            // Sign-extend 16-bit args in r5/r6 and tail-jump to 0x060051F6.
            c.r[5] = thor::game::p38_2_sign_extend_i16(c.r[5]);
            c.r[0] = thor::game::p38_2_sign_extend_i16(c.r[6]);
            c.r[6] = c.r[0];
            c.r[3] = thor::game::P38_2_ADDR_TARGET_060051F6;
            native_tail_jmp(c, thor::game::P38_2_ADDR_TARGET_060051F6);
            return true;
        }

        case 0x0600A428u: {
            // Conditional hook dispatch: if byte at 0x06088AF5 != 0 -> 0x002E20F8, else *0x0600026C.
            c.r[2] = thor::game::P38_2_ADDR_ALT_HOOK_FLAG;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[2]))));
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                c.r[0] = thor::game::P38_2_ADDR_ALT_HOOK_TARGET;
                native_tail_jmp(c, thor::game::P38_2_ADDR_ALT_HOOK_TARGET);
                return true;
            }
            c.r[1] = thor::game::P38_2_ADDR_ALT_HOOK_PTR;
            c.r[3] = ld32(c.r[1]);
            native_tail_jmp(c, c.r[3]);
            return true;
        }

        case 0x0601936Au: {
            // Fast-path first slot allocation at 0x06089164; fall through to scan at 0x06019344.
            c.r[5] = thor::game::P38_2_ADDR_SLOT_FIRST;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5]))));
            c.t = (c.r[3] == 0u);
            if (c.t) {
                c.r[2] = 0xFFFFFFFFu;
                c.r[0] = thor::game::P38_2_ACTOR_TIMER_OFFSET;
                st16(c.r[5], static_cast<uint16_t>(c.r[2]));
                st16(c.r[5] + c.r[0], static_cast<uint16_t>(c.r[4]));
                c.r[0] = c.r[5];
                c.pc = c.pr;
                return true;
            }
            native_tail_jmp(c, thor::game::P38_2_ADDR_SLOT_SCAN_TAIL);
            return true;
        }

        case 0x0601D8B0u: {
            // Store 3 byte arguments to staging WRAM and tail-jump to 0x002EA416.
            c.r[2] = thor::game::P38_2_ADDR_STAGING_BYTE_0;
            st8(c.r[2], static_cast<uint8_t>(c.r[4]));
            c.r[3] = thor::game::P38_2_ADDR_STAGING_BYTE_1;
            st8(c.r[3], static_cast<uint8_t>(c.r[5]));
            c.r[1] = thor::game::P38_2_ADDR_STAGING_BYTE_2;
            st8(c.r[1], static_cast<uint8_t>(c.r[6]));
            c.r[2] = thor::game::P38_2_ADDR_STAGING_TAIL;
            native_tail_jmp(c, thor::game::P38_2_ADDR_STAGING_TAIL);
            return true;
        }

        case 0x06041DF6u: {
            // Load actor direction byte at +0x5C into r5, set r6=-1, r7=1, tail-jump 0x0601B5C6.
            c.r[3] = thor::game::P38_2_ADDR_ACTOR_DIR_TAIL;
            c.r[7] = 1u;
            c.r[6] = 0xFFFFFFFFu;
            c.r[0] = thor::game::P38_2_ACTOR_DIR_OFFSET;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
                ld8(c.r[4] + c.r[0]))));
            native_tail_jmp(c, thor::game::P38_2_ADDR_ACTOR_DIR_TAIL);
            return true;
        }

        case 0x060662B0u: {
            // Actor timer check at +0x80: negative sets expire flags |0x11 -> 0x060180B8, else -> 0x06018CC0.
            const uint32_t actor = c.r[4];
            c.r[0] = thor::game::P38_2_ACTOR_TIMER_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + c.r[0]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            c.t = (timer >= 0);
            if (c.t) {
                c.r[3] = thor::game::P38_2_ADDR_TIMER_POS_TAIL;
                c.r[5] = 0u;
                native_tail_jmp(c, thor::game::P38_2_ADDR_TIMER_POS_TAIL);
                return true;
            }
            const uint8_t cur_flags = ld8(actor + thor::game::P38_2_ACTOR_FLAGS7_OFFSET);
            const uint8_t next_flags = thor::game::p38_2_next_actor_flag_060662B0(timer, cur_flags);
            c.r[0] = next_flags;
            st8(actor + thor::game::P38_2_ACTOR_FLAGS7_OFFSET, next_flags);
            c.r[3] = thor::game::P38_2_ADDR_TIMER_NEG_TAIL;
            c.r[5] = 0xFFFFFFFFu;
            native_tail_jmp(c, thor::game::P38_2_ADDR_TIMER_NEG_TAIL);
            return true;
        }

        case 0x0606DF66u: {
            // 24-byte reverse dword copy from r2 to r1, plus caller-pushed r3 pop from @r15+.
            for (int32_t off = 20; off >= 0; off -= 4) {
                const uint32_t uoff = static_cast<uint32_t>(off);
                c.r[0] = ld32(c.r[2] + uoff);
                st32(c.r[1] + uoff, c.r[0]);
            }
            c.r[3] = ld32(c.r[15]);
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
            native_tail_jmp(c, target);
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
            native_tail_jmp(c, target);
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
            const uint32_t base = ld32(c.r[6]);
            c.r[7] += base;
            c.r[3] = base;
            const uint16_t word = ld16(c.r[7]);
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(word)));
            st8(c.r[4], thor::game::p38_2_split_u16_hi(word));
            c.r[0] = thor::game::p38_2_split_u16_lo(word);
            st8(c.r[4] + 1u, static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }

        case 0x0607E5F2u: {
            // Advance r4 to embedded sub-object at +28 and tail-jump to 0x0607EBF0.
            c.r[4] = thor::game::p38_2_sub_obj_ptr(c.r[4]);
            c.r[3] = thor::game::P38_2_ADDR_SUB_OBJ_TAIL;
            native_tail_jmp(c, thor::game::P38_2_ADDR_SUB_OBJ_TAIL);
            return true;
        }

        default:
            return false;
    }
}

} // namespace thor::probe
