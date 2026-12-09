#pragma once

/// @file oth2_native_game_p33_1.hpp
/// @brief Direct-call native overrides for Batch P33-1 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p33_0th2_1.hpp"

namespace thor::probe {

/// Dispatch Batch P33-1 native game functions by guest entry address.
inline bool handle_p33_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E2374u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            st32(thor::game::P33_1_ADDR_DST_STATE_0609650C,
                 ld32(thor::game::P33_1_ADDR_SRC_STATE_0609BA70));
            const uint32_t param = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(thor::game::P33_1_ADDR_SRC_PARAM_0609BA74))));
            c.r[0] = param;
            c.r[1] = thor::game::P33_1_FN_0600444E;
            c.r[2] = thor::game::P33_1_ADDR_DST_PARAM_0609651C;
            c.r[3] = thor::game::P33_1_ADDR_SRC_PARAM_0609BA74;
            st16(thor::game::P33_1_ADDR_DST_PARAM_0609651C, param);
            native_jsr(c, 0x002E238Cu, thor::game::P33_1_FN_0600444E);

            st8(thor::game::P33_1_ADDR_HANDSHAKE_06096520, 1u);
            while (static_cast<int8_t>(ld8(thor::game::P33_1_ADDR_HANDSHAKE_06096520)) != 0) {
                SH2_POLL(c);
            }
            const uint32_t initial_tick = ld32(thor::game::P33_1_ADDR_TICK_COUNTER_06096514);
            while (ld32(thor::game::P33_1_ADDR_TICK_COUNTER_06096514) == initial_tick) {
                SH2_POLL(c);
            }

            c.r[14] = 0u;
            c.r[3] = thor::game::P33_1_FN_06004F00;
            c.r[7] = 0x50u;
            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            c.r[5] = 0u;
            c.r[6] = 0x50u;
            c.r[4] = 0u;
            native_jsr(c, 0x002E23B6u, thor::game::P33_1_FN_06004F00);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x002E892Au: {
            const int16_t target = static_cast<int16_t>(c.r[4]);
            uint32_t ptr = thor::game::P33_1_ADDR_CLEAR_TBL_0608C0D4;
            for (uint32_t i = 0; i < thor::game::P33_1_CLEAR_ENTRY_COUNT_1F4; ++i) {
                if (static_cast<int16_t>(ld16(ptr)) == target) {
                    st16(ptr, 0u);
                }
                ptr += thor::game::P33_1_CLEAR_ENTRY_STRIDE;
            }
            c.r[5] = ptr;
            c.r[6] = 0u;
            c.r[7] = 0u;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EBD12u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            const uint32_t obj = c.r[4];
            const uint32_t subrec = obj + thor::game::P33_1_SUBREC_OFFSET_D4;
            c.r[14] = subrec;
            c.r[15] -= 4u;
            st32(c.r[15], obj);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(subrec + 4u))));
            c.r[2] = thor::game::P33_1_FN_06018250;
            native_jsr(c, 0x002EBD28u, thor::game::P33_1_FN_06018250);

            const int8_t mode = static_cast<int8_t>(ld8(subrec + 6u));
            const uint32_t expected = thor::game::p33_1_normalize_flag_by_mode(c.r[0], mode);
            const uint32_t orig_obj = ld32(c.r[15]);
            c.r[15] += 4u;
            const uint32_t cur_val = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(orig_obj + 0x7Eu))));
            c.t = (cur_val == expected);
            c.r[0] = c.t ? 0u : 1u;
            c.r[4] = expected;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0600A6FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 8u;
            for (uint32_t i = 0; i < 7u; ++i) {
                st8(c.r[15] + i, ld8(thor::game::P33_1_ADDR_DESC_SRC_060821CE + i));
            }
            c.r[5] = thor::game::P33_1_ADDR_STAGE_BUF_060B3D18;
            c.r[4] = c.r[15];
            native_jsr(c, 0x0600A726u, thor::game::P33_1_FN_0600A0F8);

            c.r[5] = thor::game::P33_1_ADDR_WRAM_BASE_00200000;
            c.r[4] = thor::game::P33_1_ADDR_STAGE_BUF_060B3D18;
            c.r[3] = thor::game::P33_1_FN_06004108;
            native_jsr(c, 0x0600A730u, thor::game::P33_1_FN_06004108);

            st8(thor::game::P33_1_ADDR_ACTIVE_FLAG_06088B01, 1u);
            st32(thor::game::P33_1_ADDR_PTR_SLOT0_0609BA84, thor::game::P33_1_ADDR_WRAM_BASE_00200000);
            st32(thor::game::P33_1_ADDR_PTR_SLOT1_0609BA88, thor::game::P33_1_ADDR_WRAM_PTR1_00200828);
            st32(thor::game::P33_1_ADDR_PTR_SLOT2_0609BA8C, thor::game::P33_1_ADDR_WRAM_PTR2_00201D28);
            c.r[15] += 8u;
            c.pc = saved_pr;
            return true;
        }
        case 0x06012666u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[3] = thor::game::P33_1_FN_06010260;
            native_jsr(c, 0x06012670u, thor::game::P33_1_FN_06010260);
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P33_1_FN_06010094;
            native_jsr(c, 0x06012676u, thor::game::P33_1_FN_06010094);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.t = (c.r[0] == 0u);
            if (c.t) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x06012680u, thor::game::P33_1_FN_06013040);
                c.t = (c.r[0] == 0u);
            }
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x06014C9Eu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = thor::game::P33_1_ADDR_POLL_STRUCT_06083C84;
            c.r[13] = thor::game::P33_1_SPIN_COUNT_200;
            st8(thor::game::P33_1_ADDR_POLL_STRUCT_06083C84, 2u);
            st8(thor::game::P33_1_ADDR_POLL_STRUCT_06083C84 + 2u, 0u);

            for (;;) {
                c.r[5] = thor::game::P33_1_ADDR_POLL_STRUCT_06083C84;
                c.r[4] = 1u;
                native_jsr(c, 0x06014C92u, thor::game::P33_1_FN_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
                int32_t spin = static_cast<int32_t>(thor::game::P33_1_SPIN_COUNT_200);
                while (spin > 0) {
                    st32(thor::game::P33_1_ADDR_SPIN_REG_06096504, static_cast<uint32_t>(spin));
                    --spin;
                    st32(thor::game::P33_1_ADDR_SPIN_REG_06096504, static_cast<uint32_t>(spin));
                    --spin;
                }
            }
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601A854u: {
            const uint32_t obj = c.r[4];
            const uint32_t arg6 = c.r[6];
            st8(obj + 7u, static_cast<uint8_t>(ld8(obj + 7u) | 0x11u));
            const uint8_t b5 = static_cast<uint8_t>(ld8(obj + 5u));
            if ((b5 & 0x08u) == 0u) {
                if (c.r[5] == 2u || (c.r[5] == 1u && (b5 & 0x01u) != 0u)) {
                    st8(obj + 5u, static_cast<uint8_t>(b5 | 0x08u));
                }
            }
            st8(obj + 6u, static_cast<uint8_t>(ld8(obj + 6u) ^ 0x40u));
            const int16_t next_cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + 0x80u)) - 1);
            st16(obj + 0x80u, static_cast<uint16_t>(next_cnt));
            c.r[0] = 0x80u;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(next_cnt));
            c.t = (next_cnt > 0);
            if (c.t) {
                c.pc = c.pr;
                return true;
            }
            c.r[5] = arg6;
            native_tail_jmp(c, thor::game::P33_1_FN_0601A7C0);
            return true;
        }
        case 0x0601C4E4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[15] -= 12u;
            c.r[14] = c.r[15] + 8u;
            const uint32_t dy = ld32(c.r[5] + 20u) - ld32(c.r[4] + 20u);
            const uint32_t dx = ld32(c.r[5] + 16u) - ld32(c.r[4] + 16u);
            st32(c.r[15], dy);
            st32(c.r[15] + 4u, dx);
            st32(c.r[14], 0u);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u))));
            c.r[3] = thor::game::P33_1_FN_0606BFBC;
            native_jsr(c, 0x0601C50Eu, thor::game::P33_1_FN_0606BFBC);
            st16(c.r[14], static_cast<uint16_t>(c.r[0]));
            const int16_t raw_angle = static_cast<int16_t>(ld16(c.r[14]));
            const int16_t wrapped = thor::game::p33_1_wrap_angle_signed_180(raw_angle);
            c.t = (raw_angle > 180);
            if (c.t) {
                st16(c.r[14], static_cast<uint16_t>(wrapped));
            }
            c.r[0] = ld32(c.r[14]);
            c.r[15] += 12u;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601DF06u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                native_jsr(c, 0x0601DF56u, thor::game::P33_1_FN_0600B70C);
                c.r[2] = thor::game::P33_1_FN_0600C97E;
                native_jsr(c, 0x0601DF5Cu, thor::game::P33_1_FN_0600C97E);
                st8(thor::game::P33_1_ADDR_CLEAR_FLAG_06096A46, 0u);
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[1] = thor::game::P33_1_FN_0600C380;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P33_1_FN_0600C380);
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601E4DCu: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P33_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P33_1_FN_0600C380;
                native_jsr(c, 0x0601E4FCu, thor::game::P33_1_FN_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    const int16_t state_val = static_cast<int16_t>(
                        ld16(thor::game::P33_1_ADDR_STATE_STRUCT_06088D14 + 24u));
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state_val));
                    c.t = (state_val == 0x40);
                    if (c.t) {
                        c.r[7] = 0x3D0u;
                        c.r[6] = 0x100u;
                        c.r[5] = 0x11Fu;
                        c.r[4] = 3u;
                        c.r[2] = thor::game::P33_1_FN_0600C592;
                        native_jsr(c, 0x0601E518u, thor::game::P33_1_FN_0600C592);
                        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                        c.t = (c.r[0] == 0u);
                    }
                }
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601F132u: {
            const uint32_t saved_pr = c.pr;
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P33_1_FN_0600B70C;
                c.pr = saved_pr;
                native_tail_jmp(c, thor::game::P33_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[7] = 0x3B8u;
                c.r[6] = 0x270u;
                c.r[5] = 4u;
                c.r[4] = 3u;
                c.r[2] = thor::game::P33_1_FN_0600C592;
                native_jsr(c, 0x0601F158u, thor::game::P33_1_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x340u;
                    c.r[6] = 0x338u;
                    c.r[5] = 4u;
                    c.r[4] = 4u;
                    c.r[3] = thor::game::P33_1_FN_0600C592;
                    native_jsr(c, 0x0601F16Cu, thor::game::P33_1_FN_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x060218FEu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r13 = c.r[13];
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[13] = c.r[14] + thor::game::P33_1_SUBREC_OFFSET_D4;
            c.r[3] = thor::game::P33_1_FN_0601A250;
            native_jsr(c, 0x0602190Eu, thor::game::P33_1_FN_0601A250);
            st32(c.r[13], c.r[0]);
            st16(c.r[14] + 0x7Eu, 2u);
            st16(c.r[14] + 0x4Cu, 3u);
            st16(c.r[13] + 4u, 0u);
            st16(c.r[13] + 8u, ld16(c.r[14] + 16u));
            st16(c.r[13] + 10u, ld16(c.r[14] + 20u));
            st16(c.r[13] + 12u, 30u);
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
