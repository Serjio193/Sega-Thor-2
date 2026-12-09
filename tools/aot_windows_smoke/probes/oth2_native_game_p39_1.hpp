#pragma once
/**
 * @file oth2_native_game_p39_1.hpp
 * @brief Direct-call native overrides for P39 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002DA000`, `0x002E5E8E`, `0x0601B634`, `0x06030444`, `0x0603D208`,
 * `0x0605240E`, `0x0606624C`, `0x0606DF46`, `0x0606DF5A`, `0x0606E3F0`,
 * `0x06070CF2`, `0x0607E35C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p39_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P39 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance and callee-saved registers, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p39_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002DA000u: {
            // Execute MAC.L @r13+,@r1+ and MUL.L r1,r3, then fall through to 0x002DA004.
            sh2_mac_l(c, 1, 13);
            c.macl = c.r[3] * c.r[1];
            native_tail_jmp(c, 0x002DA004u);
            return true;
        }
        case 0x002E5E8Eu: {
            // Select rank/grade string pointer from uint16(r4) and tail-call 0x002E7464.
            const uint16_t score = static_cast<uint16_t>(c.r[4]);
            c.r[4] = thor::game::p39_1_rank_str_addr_002E5E8E(score);
            native_tail_jmp(c, 0x002E7464u);
            return true;
        }
        case 0x0601B634u: {
            // Camera viewport bounds check for actor r4: returns r0=0 if visible, 1 if clipped.
            const uint32_t actor = c.r[4];
            const int16_t cam_x = static_cast<int16_t>(ld16(thor::game::P39_1_ADDR_CAM_X));
            const int16_t cam_y = static_cast<int16_t>(ld16(thor::game::P39_1_ADDR_CAM_Y));
            const int16_t actor_x = static_cast<int16_t>(ld16(actor + 16u));
            const int16_t actor_y = static_cast<int16_t>(ld16(actor + 20u));
            const int16_t half_h = static_cast<int16_t>(ld16(actor + 24u));
            const int8_t off31 = static_cast<int8_t>(ld8(actor + 31u));
            const int8_t off32 = static_cast<int8_t>(ld8(actor + 32u));
            const int8_t off34 = static_cast<int8_t>(ld8(actor + 34u));
            const int16_t off36 = static_cast<int16_t>(ld16(actor + 36u));
            c.r[0] = thor::game::p39_1_cam_bounds_clipped_0601B634(
                cam_x, cam_y, actor_x, actor_y, half_h, off31, off32, off34, off36);
            c.pc = c.pr;
            return true;
        }
        case 0x06030444u: {
            // Advance actor+88/90 counters or, at 0x100, trigger sub-actor transition to 0x06005CB6.
            const uint32_t actor = c.r[4];
            const int16_t state = static_cast<int16_t>(ld16(actor + 88u));
            const uint32_t sub_ptr = actor + thor::game::P39_1_ACTOR_SUB_OFFSET;
            c.t = (state == thor::game::P39_1_STATE_TRIGGER);
            if (c.t) {
                if (static_cast<int8_t>(ld8(thor::game::P39_1_ADDR_MAP_LOCK_FLAG)) != 0) {
                    c.t = false;
                    c.pc = c.pr;
                    return true;
                }
                st16(actor + 126u, 3u);
                if ((static_cast<int8_t>(ld8(actor + 6u)) & 1) == 0) {
                    const uint32_t target = ld32(sub_ptr);
                    c.r[4] = target;
                    st16(target + 126u, 5u);
                    const int16_t idx = static_cast<int16_t>(ld16(sub_ptr + 6u));
                    const int16_t mapped = thor::game::p39_1_map_slot_val_06030444(idx);
                    if (mapped != 0) {
                        st16(target + 76u, static_cast<uint16_t>(mapped));
                    }
                }
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub_ptr + 4u))));
                native_tail_jmp(c, 0x06005CB6u);
                return true;
            }
            st16(actor + 88u, static_cast<uint16_t>(state + 1));
            const int16_t v90 = static_cast<int16_t>(ld16(actor + 90u));
            st16(actor + 90u, static_cast<uint16_t>(v90 + 1));
            c.pc = c.pr;
            return true;
        }
        case 0x0603D208u: {
            // If actor+0x80 >= 0, tail-call f_06018CC0(actor, 0); else set flags +7|=0x19 and clear bit0 of *(actor+0xD4).
            const uint32_t actor = c.r[4];
            const uint32_t sub_ptr = actor + thor::game::P39_1_ACTOR_SUB_OFFSET;
            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
            c.t = (timer >= 0);
            if (c.t) {
                c.r[5] = 0u;
                native_tail_jmp(c, 0x06018CC0u);
                return true;
            }
            st8(actor + 7u, ld8(actor + 7u) | 0x19u);
            st32(sub_ptr, ld32(sub_ptr) & 0xFFFFFFFEu);
            c.pc = c.pr;
            return true;
        }
        case 0x0605240Eu: {
            // Adjust signed angle r5 by actor+8 flip (0x480) and negate (0x900) flags.
            const uint32_t flags = ld32(c.r[4] + 8u);
            c.r[5] = thor::game::p39_1_adjust_angle_0605240E(flags, c.r[5]);
            c.r[0] = c.r[5];
            c.pc = c.pr;
            return true;
        }
        case 0x0606624Cu: {
            // Load animation entry r5 from table *(r4+0xA8) and initialize actor+76..86 fields.
            const uint32_t actor = c.r[4];
            const uint32_t table = ld32(actor + 0xA8u);
            const int32_t idx_off = static_cast<int32_t>(static_cast<int16_t>(c.r[5])) << 1;
            const uint32_t entry_off = ld16(table + static_cast<uint32_t>(idx_off)) & 0xFFFFu;
            const uint32_t entry = table + entry_off;
            st16(actor + 76u, static_cast<uint16_t>(c.r[5]));
            st8(actor + 5u, ld8(actor + 5u) & 0xE8u);
            st16(actor + 84u, ld16(entry));
            st16(actor + 86u, 0xFFFFu);
            st16(actor + 80u, ld16(entry + 2u) & 0x7FFFu);
            st16(actor + 82u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF46u: {
            // Copy 14 dwords (56 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (int32_t off = 52; off >= 0; off -= 4) {
                c.r[0] = ld32(c.r[2] + static_cast<uint32_t>(off));
                st32(c.r[1] + static_cast<uint32_t>(off), c.r[0]);
            }
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF5Au: {
            // Copy 9 dwords (36 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (int32_t off = 32; off >= 0; off -= 4) {
                c.r[0] = ld32(c.r[2] + static_cast<uint32_t>(off));
                st32(c.r[1] + static_cast<uint32_t>(off), c.r[0]);
            }
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E3F0u: {
            // Direct tail-jump trampoline to 0x0607037A (preserves pr and r15).
            native_tail_jmp(c, 0x0607037Au);
            return true;
        }
        case 0x06070CF2u: {
            // Check whether next stream table entry can be read (returns r0 = 1 or 0).
            const uint32_t obj = ld32(c.r[4]);
            const uint32_t table = ld32(obj + 0x13Cu);
            const uint32_t stream = obj + 52u;
            const uint32_t busy = ld32(stream + 64u);
            const uint32_t cur_idx = ld32(stream + 12u);
            const uint32_t cnt = ld32(table + 60u);
            const uint32_t next_entry = table + 64u + ((cur_idx + 1u) << 4);
            const bool ok = thor::game::p39_1_can_read_next_entry_06070CF2(
                busy, cur_idx, cnt,
                ld32(stream + 20u), ld32(stream + 72u),
                ld32(next_entry), ld32(next_entry + 4u), ld32(next_entry + 8u));
            c.r[0] = ok ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E35Cu: {
            // Unpack stream struct fields from r4 into optional output pointers (r5..r7, stack+0..+12).
            const uint32_t obj = c.r[4];
            const uint32_t out_rem = ld32(c.r[15] + 4u);
            const uint32_t out_b14 = ld32(c.r[15] + 8u);
            const uint32_t out_p3  = ld32(c.r[15]);
            const uint32_t out_b15 = ld32(c.r[15] + 12u);
            if (c.r[5] != 0u) st32(c.r[5], ld32(obj));
            if (c.r[6] != 0u) st32(c.r[6], ld32(obj + 4u));
            if (out_b14 != 0u) st32(out_b14, ld8(obj + 14u) & 0xFFu);
            if (c.r[7] != 0u) st32(c.r[7], ld32(obj + 16u));
            if (out_p3 != 0u) st32(out_p3, ld32(obj + 20u));
            if (out_b15 != 0u) st32(out_b15, ld8(obj + 15u) & 0xFFu);
            if (out_rem != 0u) {
                st32(out_rem, thor::game::p39_1_stream_remaining_0607E35C(
                    ld8(obj + 15u), ld32(obj + 16u), ld32(obj + 24u)));
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
