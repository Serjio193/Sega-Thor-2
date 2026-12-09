#pragma once

/// @file oth2_native_game_p32_1.hpp
/// @brief Direct-call native overrides for Batch P32-1 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p32_0th2_1.hpp"

namespace thor::probe {

/// Dispatch Batch P32-1 native game functions by guest entry address.
inline bool handle_p32_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E42C6u: {
            // Copy 0x2B8 bytes (174 32-bit words) from 0x06088680 to 0x060EBD18.
            uint32_t src = thor::game::P32_1_ADDR_COPY_SRC_06088680;
            uint32_t dst = thor::game::P32_1_ADDR_COPY_DST_060EBD18;
            uint32_t count = thor::game::P32_1_COPY_WORDS_AE;
            uint32_t last_word = 0u;
            while (count > 0u) {
                --count;
                last_word = ld32(src);
                src += 4u;
                st32(dst, last_word);
                dst += 4u;
            }
            c.r[2] = last_word;
            c.r[4] = 0u;
            c.r[5] = dst;
            c.r[6] = src;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x002EA0FCu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P32_1_FN_0606E242;
            native_jsr(c, 0x002EA104u, thor::game::P32_1_FN_0606E242);
            const int16_t status = static_cast<int16_t>(ld16(thor::game::P32_1_ADDR_STATUS_WORD_06096A30));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(status));
            c.t = !thor::game::p32_1_should_set_sync_flag(status);
            if (!c.t) {
                st8(thor::game::P32_1_ADDR_SYNC_FLAG_002FDF50, 1u);
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0600A0ACu: {
            const uint32_t saved_pr = c.pr;
            c.r[3] = thor::game::P32_1_FN_06077F42;
            native_jsr(c, 0x0600A0B4u, thor::game::P32_1_FN_06077F42);
            c.r[0] &= 0xFFFFu;
            c.t = !thor::game::p32_1_should_tail_call_0600A0AC(c.r[0]);
            if (!c.t) {
                const uint32_t target = ld32(thor::game::P32_1_ADDR_IND_TARGET_0600026C);
                c.r[3] = target;
                c.pr = saved_pr;
                native_tail_jmp(c, target);
                return true;
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x0600AE92u: {
            const uint32_t saved_pr = c.pr;
            const int8_t flag = static_cast<int8_t>(ld8(thor::game::P32_1_ADDR_MSG_FLAG_06096520));
            if (flag < 0) {
                st8(thor::game::P32_1_ADDR_MSG_FLAG_06096520, 0u);
                const int16_t msg_id = static_cast<int16_t>(ld16(thor::game::P32_1_ADDR_MSG_ID_0609651E));
                if (msg_id != 0) {
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(msg_id));
                    c.r[4] = thor::game::P32_1_ADDR_MSG_BUF_06096A70;
                    c.r[15] -= 4u;
                    st32(c.r[15], thor::game::P32_1_ADDR_MSG_BUF_06096A70);
                    c.r[2] = thor::game::P32_1_FN_060040BA;
                    native_jsr(c, 0x0600AEB8u, thor::game::P32_1_FN_060040BA);
                    const uint32_t msg_ptr = ld32(c.r[15]);
                    c.r[15] += 4u;
                    st32(thor::game::P32_1_ADDR_MSG_PTR_06096510, msg_ptr);
                    st16(thor::game::P32_1_ADDR_MSG_ID_0609651E, 0u);
                }
            }
            c.pc = saved_pr;
            return true;
        }
        case 0x060126FCu: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            const uint8_t flags5 = static_cast<uint8_t>(ld8(c.r[14] + 5u));
            if ((flags5 & 1u) != 0u) {
                const int8_t idx = static_cast<int8_t>(ld8(thor::game::P32_1_ADDR_STAGE_IDX_060886F3));
                const uint32_t tbl_off = static_cast<uint32_t>(static_cast<int32_t>(idx)) << 1;
                const int16_t val = static_cast<int16_t>(ld16(thor::game::P32_1_ADDR_STAGE_TBL_06083020 + tbl_off));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(val));
                c.r[5] = 0xBu;
                c.r[4] = c.r[14];
                c.r[2] = thor::game::P32_1_FN_0600B204;
                native_jsr(c, 0x0601271Au, thor::game::P32_1_FN_0600B204);
                st16(c.r[14] + 128u, 60u);
                const uint32_t hud_ptr = ld32(thor::game::P32_1_ADDR_HUD_PTR_06094F48);
                st16(hud_ptr + 16u, 120u);
            }
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x060144BEu: {
            const uint32_t saved_pr = c.pr;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(thor::game::P32_1_ADDR_STATE_06088702))));
            native_jsr(c, 0x060144C6u, thor::game::P32_1_FN_0601443A);
            st8(thor::game::P32_1_ADDR_STATE_06088702, 2u);
            c.pc = saved_pr;
            return true;
        }
        case 0x06016BAEu: {
            const uint32_t saved_pr = c.pr;
            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            native_jsr(c, 0x06016BB6u, thor::game::P32_1_FN_06016BBE);
            c.r[15] += 4u;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601A8B8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            const uint32_t saved_r5 = c.r[5];
            const int16_t saved_r6 = static_cast<int16_t>(c.r[6]);
            c.r[14] = c.r[4];
            st16(c.r[14] + 0x7Au, 0x4880u);
            c.r[5] = thor::game::P32_1_ADDR_PARAM_002C2ED0;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P32_1_FN_060147D4;
            native_jsr(c, 0x0601A8D2u, thor::game::P32_1_FN_060147D4);
            c.r[4] = c.r[14];
            const uint8_t fl = static_cast<uint8_t>(ld8(c.r[14] + 6u)) & 0xDEu;
            st8(c.r[14] + 6u, fl);
            st16(c.r[14] + 0x7Cu, 0x200u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(saved_r6));
            c.r[6] = saved_r5;
            st32(c.r[4] + 0xA8u, saved_r5);
            c.r[3] = thor::game::P32_1_FN_0600B1E6;
            native_jsr(c, 0x0601A8ECu, thor::game::P32_1_FN_0600B1E6);
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601C0B4u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t saved_r14 = c.r[14];
            c.r[14] = c.r[4];
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 0x74u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 0x72u))));
            native_jsr(c, 0x0601C0C4u, thor::game::P32_1_FN_0601C090);
            const int8_t base_val = static_cast<int8_t>(ld8(thor::game::P32_1_ADDR_BASE_VAL_060889BF));
            const int8_t sum8 = static_cast<int8_t>(static_cast<int32_t>(base_val) + static_cast<int32_t>(c.r[0]));
            const int8_t clamped = thor::game::p32_1_clamp_0_7(sum8);
            st8(c.r[14] + 0x61u, static_cast<uint8_t>(clamped));
            const int16_t scaled = thor::game::p32_1_compute_scaled_level(clamped);
            st16(c.r[14] + 0x6Cu, static_cast<uint16_t>(scaled));
            c.r[14] = saved_r14;
            c.pc = saved_pr;
            return true;
        }
        case 0x0601D5D8u: {
            const uint32_t saved_pr = c.pr;
            const uint32_t arg4 = c.r[4];
            native_jsr(c, 0x0601D5E2u, thor::game::P32_1_FN_0601D5B6);
            c.r[0] -= 1u;
            if (c.r[0] == arg4) {
                st8(thor::game::P32_1_ADDR_DONE_FLAG_060917BF, 1u);
            }
            c.r[4] = thor::game::P32_1_ADDR_BITMASK_060886F2;
            c.r[1] = arg4;
            c.r[0] = 1u;
            c.r[2] = thor::game::P32_1_FN_0606E008;
            native_jsr(c, 0x0601D5FAu, thor::game::P32_1_FN_0606E008);
            const uint8_t mask = static_cast<uint8_t>(~c.r[0]);
            const uint8_t cur = static_cast<uint8_t>(ld8(thor::game::P32_1_ADDR_BITMASK_060886F2));
            st8(thor::game::P32_1_ADDR_BITMASK_060886F2, cur & mask);
            c.pc = saved_pr;
            return true;
        }
        case 0x0601EE78u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P32_1_FN_0600B70C;
                native_tail_jmp(c, thor::game::P32_1_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                const uint32_t saved_pr = c.pr;
                c.r[5] = 0x47u;
                c.r[7] = 0x300u;
                c.r[6] = 0x300u;
                c.r[4] = 3u;
                c.r[2] = thor::game::P32_1_FN_0600C592;
                native_jsr(c, 0x0601EE9Eu, thor::game::P32_1_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pc = saved_pr;
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe
