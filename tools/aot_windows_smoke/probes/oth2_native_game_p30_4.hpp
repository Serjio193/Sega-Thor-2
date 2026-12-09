#pragma once

/// @file oth2_native_game_p30_4.hpp
/// @brief Direct-call native overrides for P30 Packet-4 leaf functions (12 funcs).
///
/// Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
/// Addresses: `0x06008DF6`, `0x0601443A`, `0x06018DB4`, `0x0601C74E`, `0x06030598`,
///            `0x06058ACA`, `0x06064848`, `0x0606E032`, `0x060738DC`, `0x060779D2`,
///            `0x0607D938`, `0x0607E11C`.

#include <cstdint>

#include "sh2.h"
#include "thor/game/p30_0th2_4.hpp"

namespace thor::probe {

/// Dispatch P30 Packet-4 native game function overrides; returns `false` if `addr` is unhandled.
inline bool handle_p30_4_game_func(SH2Context& c, uint32_t addr) noexcept {
    using namespace thor::game;
    switch (addr) {
        case 0x06008DF6u: {
            // Packed byte at *r5: high nibble = index (0..15), low nibble = timer (0..15).
            const uint8_t packed = static_cast<uint8_t>(ld8(c.r[5]));
            uint8_t idx = static_cast<uint8_t>(packed >> 4);
            uint8_t timer = static_cast<uint8_t>(packed & 0x0Fu);
            uint32_t wrapped = 0u;

            bool advance = (timer == 0u);
            if (!advance) {
                timer = static_cast<uint8_t>(timer - 1u);
                advance = (timer == 0u);
            }
            if (advance) {
                idx = static_cast<uint8_t>((idx + 1u) & 0x0Fu);
                const uint32_t entry_addr = c.r[4] + (static_cast<uint32_t>(idx) << 1);
                if (static_cast<uint8_t>(ld8(entry_addr)) == 0xFFu) {
                    idx = 0u;
                    timer = static_cast<uint8_t>(ld8(c.r[4] + 1u));
                    wrapped = 1u;
                } else {
                    timer = static_cast<uint8_t>(ld8(entry_addr + 1u));
                }
            }

            st8(c.r[5], static_cast<uint8_t>((idx << 4) + (timer & 0x0Fu)));
            const uint8_t out_val = static_cast<uint8_t>(
                ld8(c.r[4] + (static_cast<uint32_t>(idx) << 1)));
            st16(c.r[6], static_cast<uint16_t>(out_val));
            c.r[0] = wrapped;
            c.pc = c.pr;
            return true;
        }
        case 0x0601443Au: {
            const int8_t mode = static_cast<int8_t>(c.r[4]);
            if (mode >= 1 && mode <= 4) {
                const int16_t dx = static_cast<int16_t>(ld16(kAddrP30_4PlayerBase + 0x74u));
                const int16_t dy = static_cast<int16_t>(ld16(kAddrP30_4PlayerBase + 0x78u));
                if (mode == 1) {
                    st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetA)) + dx));
                    st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetB)) + dy));
                } else if (mode == 2) {
                    const int32_t hdx = halve_i32_toward_zero(dx);
                    const int32_t hdy = halve_i32_toward_zero(dy);
                    st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetA)) + hdx));
                    st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetB)) + hdy));
                } else if (mode == 3) {
                    st16(kAddrP30_4ModeTargetA,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetA)) + dx));
                } else {
                    st16(kAddrP30_4ModeTargetB,
                         static_cast<uint16_t>(static_cast<int16_t>(ld16(kAddrP30_4ModeTargetB)) + dy));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06018DB4u: {
            const int8_t dir = static_cast<int8_t>(ld8(c.r[4] + 92u));
            int32_t min_x = static_cast<int32_t>(c.r[14]);
            int32_t max_x = static_cast<int32_t>(c.r[12]);
            int32_t min_y = static_cast<int32_t>(c.r[1]);
            int32_t max_y = static_cast<int32_t>(c.r[4]);
            if (dir >= 0 && dir <= 3) {
                const int32_t ax = static_cast<int16_t>(ld16(c.r[4] + 16u));
                const int32_t ay = static_cast<int16_t>(ld16(c.r[4] + 20u));
                const int32_t r6 = static_cast<int32_t>(c.r[6]);
                const int32_t r7 = static_cast<int32_t>(c.r[7]);
                if (dir == 0) {
                    min_x = ax - r6; max_x = ax + r6; min_y = ay - r7; max_y = ay;
                } else if (dir == 1) {
                    min_x = ax; max_x = ax + r7; min_y = ay - r6; max_y = ay + r6;
                } else if (dir == 2) {
                    min_x = ax - r6; max_x = ax + r6; min_y = ay; max_y = ay + r7;
                } else {
                    min_x = ax - r7; max_x = ax; min_y = ay - r6; max_y = ay + r6;
                }
            }
            const int16_t bx = static_cast<int16_t>(ld16(c.r[5] + 16u));
            const int16_t by = static_cast<int16_t>(ld16(c.r[5] + 20u));
            const int16_t b_min_x = static_cast<int16_t>(bx + static_cast<int8_t>(ld8(c.r[5] + 31u)));
            const int16_t b_max_x = static_cast<int16_t>(bx + static_cast<int8_t>(ld8(c.r[5] + 32u)));
            const int16_t b_min_y = static_cast<int16_t>(by + static_cast<int8_t>(ld8(c.r[5] + 33u)));
            const int16_t b_max_y = static_cast<int16_t>(by + static_cast<int8_t>(ld8(c.r[5] + 34u)));

            c.r[0] = boxes_overlap_i16(
                static_cast<int16_t>(min_x), static_cast<int16_t>(max_x),
                static_cast<int16_t>(min_y), static_cast<int16_t>(max_y),
                b_min_x, b_max_x, b_min_y, b_max_y) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601C74Eu: {
            for (uint32_t off = 0u; off <= 4u; off += 2u) {
                const uint16_t a = static_cast<uint16_t>(ld16(c.r[4] + off));
                const uint16_t b = static_cast<uint16_t>(ld16(c.r[5] + off));
                st16(c.r[4] + off, b);
                st16(c.r[5] + off, a);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06030598u: {
            c.pc = c.pr;
            return true;
        }
        case 0x06058ACAu: {
            const uint32_t sub = c.r[4] + 0xD4u;
            int32_t val = static_cast<int32_t>(ld32(sub + 12u));
            uint8_t flags = static_cast<uint8_t>(ld8(sub + 16u));
            const uint8_t orig_flags = flags;
            step_oscillating_offset(val, flags);
            if (flags != orig_flags) {
                st8(sub + 16u, flags);
            }
            st32(sub + 12u, static_cast<uint32_t>(val));
            const uint32_t acc = ld32(c.r[4] + 52u) + static_cast<uint32_t>(val);
            st32(c.r[4] + 52u, acc);
            c.pc = c.pr;
            return true;
        }
        case 0x06064848u: {
            if (static_cast<int8_t>(ld8(c.r[4] + 98u)) == 1) {
                const int8_t mask = static_cast<int8_t>(ld8(c.r[4] + 102u));
                if (mask != 0) {
                    int16_t field = static_cast<int16_t>(ld16(c.r[4] + 104u));
                    step_decay_field_i16(field, mask);
                    st16(c.r[4] + 104u, static_cast<uint16_t>(field));
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606E032u: {
            // Tail epilogue entry: 7x `shll r0` followed by `rts ; mov.l @r15+,r2`.
            c.t = (c.r[0] >> 25) & 1u;
            c.r[0] <<= 7;
            c.r[2] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060738DCu: {
            const int32_t disp = static_cast<int32_t>(static_cast<int8_t>(
                ld8(kAddrP30_4ShiftLut + c.r[1])));
            const uint32_t target = kAddrP30_4ShiftBase + static_cast<uint32_t>(disp);
            uint32_t val = c.r[0];
            uint32_t t_flag = c.t;
            if (!eval_shift_table_op(val, target, t_flag)) {
                return false;
            }
            c.r[0] = val;
            c.t = t_flag;
            // All 32 return paths pop r2 from the stack in the `rts` delay slot.
            c.r[2] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060779D2u: {
            const uint32_t idx = (c.r[4] >> 16) & 0xFFFFu;
            const uint32_t entry = kAddrP30_4InterpTable + (idx << 2);
            const uint16_t coeff = static_cast<uint16_t>(ld16(entry));
            const uint16_t base = static_cast<uint16_t>(ld16(entry + 2u));
            const uint16_t frac = static_cast<uint16_t>(c.r[4] & 0xFFFFu);
            c.r[0] = eval_mulu_table_entry(coeff, base, frac);
            c.pc = c.pr;
            return true;
        }
        case 0x0607D938u: {
            const uint32_t old_val = ld32(c.r[4] + 20u);
            st32(c.r[4] + 20u, c.r[5]);
            c.r[0] = old_val;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E11Cu: {
            c.r[0] = eval_mul_sub_u32(
                ld32(c.r[4] + 4u), ld32(c.r[4] + 44u), ld32(c.r[4] + 8u));
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

}  // namespace thor::probe
