#pragma once

/// @file oth2_native_game_p35_3.hpp
/// @brief Direct-call native overrides for Batch P35-3 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p35_0th2_3.hpp"

namespace thor::probe {

/// Dispatch Batch P35-3 native game functions by guest entry address.
inline bool handle_p35_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06005620u: {
            const uint8_t byte_val = static_cast<uint8_t>(c.r[4] & 0xFFu);
            st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 0u,
                thor::game::p35_3_hex_nibble(static_cast<uint8_t>(byte_val >> 4)));
            st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 1u,
                thor::game::p35_3_hex_nibble(byte_val));
            st8(thor::game::P35_3_ADDR_HEX_BUF_06082DB6 + 2u, 0u);

            const uint32_t arg_stack = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int8_t>(
                    ld8(thor::game::P35_3_ADDR_STACK_ARG_06082DC3))));
            c.r[15] -= 4u;
            st32(c.r[15], arg_stack);
            c.r[4] = thor::game::P35_3_ADDR_HEX_BUF_06082DB6;
            c.r[5] = 0xFFFFu;
            c.r[6] = 0xFFFFu;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int8_t>(
                    ld8(thor::game::P35_3_ADDR_ARG_BYTE_06082DC2))));
            native_jsr(c, 0x0600567Eu, thor::game::P35_3_FN_0600548C);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600E0D0u: {
            const uint32_t obj = c.r[4];
            const int16_t val16 = static_cast<int16_t>(ld16(obj + 24u));
            if (val16 > 0x1E0) {
                c.r[4] = ld32(obj + 72u);
                native_jsr(c, 0x0600E0E6u, thor::game::P35_3_FN_0600E1F8);
                const uint32_t shifted = static_cast<uint32_t>(
                    static_cast<int32_t>(static_cast<int16_t>(c.r[0]))) << 16;
                c.r[0] = ld32(obj + 24u) - shifted;
            } else {
                const uint32_t r5 = thor::game::p35_3_sign_extend_20(ld32(obj + 72u));
                const int32_t idx = static_cast<int32_t>(val16) >> 4;
                const uint32_t mask = ld32(thor::game::P35_3_ADDR_MASK_TABLE_06082388 +
                                           (static_cast<uint32_t>(idx) << 2));
                const uint32_t acc = thor::game::p35_3_scan_mask_offset(r5, mask);
                c.r[0] = acc + (ld32(obj + 24u) & 0x000FFFFFu);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060171D4u: {
            const int16_t target = static_cast<int16_t>(c.r[4]);
            uint32_t ptr = thor::game::P35_3_ADDR_OBJ_TABLE_06089278;
            uint32_t count = 0u;
            for (uint32_t i = 0u; i < thor::game::P35_3_OBJ_TABLE_COUNT_3B; ++i) {
                if (static_cast<int16_t>(ld16(ptr)) == target) {
                    ++count;
                }
                ptr += thor::game::P35_3_OBJ_TABLE_STRIDE_114;
            }
            c.r[0] = count;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0601CA3Au: {
            const uint32_t arg_r4 = c.r[4];
            uint32_t entry_ptr = c.r[5];
            const uint32_t arg_r6 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[6])));
            const uint32_t arg_r7 = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[7])));
            const uint32_t stack_arg = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 2u))));

            while (static_cast<int16_t>(ld16(entry_ptr)) >= 0) {
                SH2_POLL(c);
                const int16_t a2 = static_cast<int16_t>(ld16(entry_ptr + 2u));
                const int16_t a4 = static_cast<int16_t>(ld16(entry_ptr + 4u));
                if (thor::game::p35_3_angle_in_sector(a2, a4)) {
                    c.r[15] -= 4u;
                    st32(c.r[15], stack_arg);
                    c.r[4] = arg_r4;
                    c.r[5] = entry_ptr;
                    c.r[6] = arg_r6;
                    c.r[7] = arg_r7;
                    native_jsr(c, 0x0601CA88u, thor::game::P35_3_FN_0601C98C);
                    c.r[15] += 4u;
                }
                entry_ptr += 6u;
            }
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x0602A1E4u: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            native_jsr(c, 0x0602A1F8u, thor::game::P35_3_FN_06018BD4);
            switch (c.r[0]) {
                case 2u:
                    st16(obj + thor::game::P35_3_OBJ_MODE_7E, 6u);
                    st16(obj + thor::game::P35_3_OBJ_STATE_4C, 16u);
                    st16(subrec + 12u, 0u);
                    c.r[0] = 1u;
                    break;
                case 3u:
                    st32(obj + 0x40u, 0u);
                    st32(obj + 0x44u, 0u);
                    st16(obj + thor::game::P35_3_OBJ_MODE_7E, 7u);
                    st16(obj + thor::game::P35_3_OBJ_STATE_4C, 10u);
                    st16(subrec + 12u, 0u);
                    c.r[4] = obj;
                    native_jsr(c, 0x0602A23Au, thor::game::P35_3_FN_06018AE0);
                    c.r[0] = 1u;
                    break;
                case 4u:
                    st16(obj + thor::game::P35_3_OBJ_MODE_7E, 22u);
                    c.r[0] = 1u;
                    break;
                default:
                    c.r[0] = 0u;
                    break;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602B61Eu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            native_jsr(c, 0x0602B62Eu, thor::game::P35_3_FN_0601A250);
            st32(subrec + 4u, c.r[0]);
            st16(obj + thor::game::P35_3_OBJ_STATE_4C, 1u);
            st16(obj + thor::game::P35_3_OBJ_MODE_7E, 2u);
            st16(subrec + 8u, 0u);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602B866u: {
            const uint32_t obj = c.r[4];
            const uint32_t other = c.r[5];
            c.r[4] = other;
            native_jsr(c, 0x0602B876u, thor::game::P35_3_FN_060193A6);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            const uint8_t idx = static_cast<uint8_t>(ld8(obj + 0x61u));
            c.r[7] = 0x50u;
            c.r[6] = thor::game::p35_3_compute_offset_b866(idx);
            c.r[5] = other;
            c.r[4] = obj;
            native_jsr(c, 0x0602B894u, thor::game::P35_3_FN_060198D2);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = other;
            c.r[4] = obj;
            native_jsr(c, 0x0602B8A2u, thor::game::P35_3_FN_0602B934);
            if (c.r[0] == 0u) {
                c.r[0] = 0u;
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            c.r[5] = other;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P35_3_FN_06029A18);
            return true;
        }
        case 0x0602D12Eu: {
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            native_jsr(c, 0x0602D13Eu, thor::game::P35_3_FN_0601A250);
            st32(subrec + 4u, c.r[0]);
            const int32_t b97 = static_cast<int32_t>(static_cast<uint8_t>(ld8(obj + 0x61u)));
            if (b97 > 3 &&
                static_cast<int16_t>(ld16(subrec + 22u)) == 0 &&
                ld32(obj + 0xC8u) == 0u &&
                (ld32(obj + 0xB8u) & 0x20000000u) == 0u) {
                native_jsr(c, 0x0602D16Au, thor::game::P35_3_FN_06009F44);
                if ((c.r[0] & 0x3u) == 0u) {
                    c.r[5] = 0x1Au;
                    c.r[4] = obj;
                    native_tail_jmp(c, thor::game::P35_3_FN_0602D192);
                    return true;
                }
            }
            st16(obj + thor::game::P35_3_OBJ_STATE_4C, 2u);
            st16(obj + thor::game::P35_3_OBJ_MODE_7E, 15u);
            st16(subrec + 2u, 0u);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0602DDD0u: {
            const uint32_t obj = c.r[4];
            native_jsr(c, 0x0602DDD8u, thor::game::P35_3_FN_0602DA16);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            c.r[4] = obj;
            native_jsr(c, 0x0602DDE0u, thor::game::P35_3_FN_0602D426);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            if (static_cast<int16_t>(ld16(obj + 0x52u)) == 16) {
                const uint16_t v50 = static_cast<uint16_t>(ld16(obj + 0x50u) + 1u);
                st16(obj + 0x50u, v50);
                const int16_t v80 = static_cast<int16_t>(ld16(obj + thor::game::P35_3_OBJ_TIMER_80) - 1);
                st16(obj + thor::game::P35_3_OBJ_TIMER_80, static_cast<uint16_t>(v80));
                if (v80 == 0) {
                    st16(obj + 0x50u, 1u);
                }
            }
            c.r[5] = 0u;
            c.r[4] = obj;
            native_jsr(c, 0x0602DE10u, thor::game::P35_3_FN_0600E380);
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                c.r[4] = obj;
                native_tail_jmp(c, thor::game::P35_3_FN_0602D0CC);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602E652u: {
            const uint32_t obj = c.r[4];
            native_jsr(c, 0x0602E65Au, thor::game::P35_3_FN_0602DA16);
            if (c.r[0] != 0u) {
                c.pc = c.pr;
                return true;
            }
            if ((static_cast<int8_t>(ld8(obj + 5u)) & 1) != 0) {
                if (static_cast<int16_t>(ld16(obj + thor::game::P35_3_OBJ_STATE_4C)) == 30) {
                    st16(obj + thor::game::P35_3_OBJ_STATE_4C, 29u);
                }
                if (static_cast<int16_t>(ld16(obj + thor::game::P35_3_OBJ_STATE_4C)) == 31) {
                    c.r[4] = obj;
                    native_jsr(c, 0x0602E67Eu, thor::game::P35_3_FN_0602D990);
                }
            }
            int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P35_3_OBJ_TIMER_80));
            if (timer != 0) {
                timer = static_cast<int16_t>(timer - 1);
                st16(obj + thor::game::P35_3_OBJ_TIMER_80, static_cast<uint16_t>(timer));
                if (timer == 0) {
                    st16(obj + thor::game::P35_3_OBJ_STATE_4C, 31u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06030068u: {
            const uint32_t obj = c.r[4];
            native_jsr(c, 0x06030070u, thor::game::P35_3_FN_06030160);
            if (c.r[0] == 0u) {
                c.r[4] = obj;
                native_tail_jmp(c, thor::game::P35_3_FN_0602FC64);
                return true;
            }
            const uint32_t subrec = obj + thor::game::P35_3_SUBREC_OFFSET_D4;
            c.r[4] = obj;
            native_jsr(c, 0x06030196u, thor::game::P35_3_FN_0601A250);
            st32(subrec + 4u, c.r[0]);
            st16(obj + thor::game::P35_3_OBJ_MODE_7E, 11u);
            st16(obj + thor::game::P35_3_OBJ_STATE_4C, 8u);
            st16(obj + thor::game::P35_3_OBJ_TIMER_80, 0x168u);
            const uint8_t b95 = static_cast<uint8_t>(ld8(obj + 0x95u));
            st16(subrec + 8u, b95);
            st8(obj + 0x95u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0603062Cu: {
            const uint32_t obj = c.r[4];
            const int16_t v58 = static_cast<int16_t>(ld16(obj + 0x58u));
            if (v58 < 32) {
                const uint8_t val = static_cast<uint8_t>(
                    ld8(thor::game::P35_3_ADDR_STATUS_BYTE_060886F2)) | 0x10u;
                st8(thor::game::P35_3_ADDR_STATUS_BYTE_060886F2, val);
                c.r[4] = thor::game::P35_3_ADDR_STATUS_BYTE_060886F2;
                native_jsr(c, 0x06030648u, thor::game::P35_3_FN_0600F7D6);
                st16(thor::game::P35_3_ADDR_RESET_WORD0_060886EE, 0x1900u);
                st16(thor::game::P35_3_ADDR_RESET_WORD1_060886F0, 0x1900u);
                st16(obj, 0u);
            } else {
                st16(obj + 0x58u, static_cast<uint16_t>(v58 - 2));
                const int16_t v5a = static_cast<int16_t>(ld16(obj + 0x5Au));
                st16(obj + 0x5Au, static_cast<uint16_t>(v5a - 2));
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
