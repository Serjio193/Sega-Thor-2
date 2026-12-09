#pragma once
/**
 * @file oth2_native_game_p57_3.hpp
 * @brief Direct-call native overrides for P57 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012B24`, `0x0600D7FC`, `0x0600DA5C`, `0x0600D65C`, `0x0602B13A`,
 * `0x0603E4D4`, `0x06061CBA`, `0x0600D45A`, `0x060672F6`, `0x06075498`,
 * `0x06004F56`, `0x06021AE0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p57_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06004F56` (screen fade-out step).
inline void p57_3_f_06004F56(SH2Context& c) {
    const int32_t active = static_cast<int32_t>(static_cast<int8_t>(ld8(thor::game::P57_3_ADDR_06096524)));
    if (active != 1) {
        c.r[0] = static_cast<uint32_t>(active);
        c.r[2] = thor::game::P57_3_ADDR_06096524;
        native_tail_jmp(c, thor::game::P57_3_CONT_06004FE2);
        return;
    }
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const int16_t cur = static_cast<int16_t>(ld16(thor::game::P57_3_ADDR_06093200));
    const int16_t step = static_cast<int16_t>(ld16(thor::game::P57_3_ADDR_06093202));
    const int16_t next = thor::game::p57_3_step_fade(cur, step);
    st16(thor::game::P57_3_ADDR_06093200, static_cast<uint16_t>(next));
    const uint32_t fade_arg = static_cast<uint32_t>(static_cast<int32_t>(next));
    c.r[15] -= 4u;
    st32(c.r[15], fade_arg);
    c.r[4] = 0u;
    c.r[5] = 0x0008013Du;
    c.r[6] = fade_arg;
    c.r[7] = fade_arg;
    native_jsr(c, 0x06004F92u, thor::game::P57_3_FUNC_0607772C);
    c.r[15] += 4u;
    if (static_cast<int16_t>(ld16(thor::game::P57_3_ADDR_06093200)) == thor::game::P57_3_FADE_MIN) {
        native_jsr(c, 0x06004FA0u, thor::game::P57_3_FUNC_06004AF0);
        st8(thor::game::P57_3_ADDR_06096524, 0u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x0600D45A` (collision bbox setup A).
inline void p57_3_f_0600D45A(SH2Context& c) {
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 20u;
    const uint32_t obj = c.r[4];
    const int32_t flag = static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE7)));
    if ((flag & 1) != 0) {
        c.r[0] = c.r[5];
        native_tail_jmp(c, thor::game::P57_3_CONT_0600D64A);
        return;
    }
    c.r[11] = thor::game::P57_3_ADDR_06091714;
    c.r[8] = 64u;
    c.r[12] = 0x000B0000u;
    c.r[13] = thor::game::P57_3_ADDR_06094F34;
    c.r[9] = 0u;
    const uint32_t dz = c.r[6];
    const int32_t wz = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD24));
    c.r[10] = static_cast<uint32_t>(wz) + dz;
    const uint32_t px = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_X))));
    st16(c.r[15] + 8u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE1F))) + static_cast<int32_t>(px)));
    st16(c.r[15] + 4u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE20))) + static_cast<int32_t>(px)));
    const uint32_t py = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_Y))));
    c.r[6] = py;
    st16(c.r[15] + 12u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE21))) + static_cast<int32_t>(py)));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE22))) + static_cast<int32_t>(py));
    st16(c.r[15] + 16u, static_cast<uint16_t>(c.r[0]));
    c.r[14] = 0xFFFFFFFFu;
    native_tail_jmp(c, thor::game::P57_3_CONT_0600D61A);
}

/// @brief Native override for `0x0600D65C` (collision bbox setup B).
inline void p57_3_f_0600D65C(SH2Context& c) {
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 20u;
    const uint32_t obj = c.r[4];
    const int32_t flag = static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE7)));
    if ((flag & 1) != 0) {
        c.r[0] = c.r[5];
        native_tail_jmp(c, thor::game::P57_3_CONT_0600D7D8);
        return;
    }
    c.r[11] = c.r[6];
    c.r[7] = 0u;
    c.r[10] = thor::game::P57_3_ADDR_06091714;
    c.r[8] = 18u;
    c.r[14] = thor::game::P57_3_ADDR_06094F34;
    c.r[9] = 0u;
    const int32_t px = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_X));
    st16(c.r[15] + 16u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE1F))) + px));
    st16(c.r[15] + 12u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE20))) + px));
    const int32_t py = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_Y));
    c.r[6] = static_cast<uint32_t>(py);
    st16(c.r[15] + 8u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE21))) + py));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE22))) + py);
    st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[0]));
    c.r[13] = 64u;
    native_tail_jmp(c, thor::game::P57_3_CONT_0600D7CA);
}

/// @brief Native override for `0x0600D7FC` (collision bbox setup C).
inline void p57_3_f_0600D7FC(SH2Context& c) {
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 24u;
    const uint32_t obj = c.r[4];
    const int32_t flag = static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE7)));
    if ((flag & 1) != 0) {
        c.r[0] = c.r[5];
        native_tail_jmp(c, thor::game::P57_3_CONT_0600D90C);
        return;
    }
    c.r[13] = thor::game::P57_3_ADDR_06091714;
    c.r[8] = 0u;
    c.r[10] = thor::game::P57_3_ADDR_06094F34;
    st16(c.r[15] + 16u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE20))) + static_cast<int32_t>(c.r[6])));
    const int32_t py = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_Y));
    c.r[7] = static_cast<uint32_t>(py);
    st16(c.r[15] + 20u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE21))) + py));
    st16(c.r[15] + 12u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE22))) + py));
    const int32_t z18 = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD18));
    st16(c.r[15] + 4u, static_cast<uint16_t>(z18));
    const int32_t z24 = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD24));
    c.r[3] = static_cast<uint32_t>(z24);
    c.r[0] = static_cast<uint32_t>(z18 + z24);
    st16(c.r[15] + 8u, static_cast<uint16_t>(c.r[0]));
    c.r[9] = 0u;
    native_tail_jmp(c, thor::game::P57_3_CONT_0600D902);
}

/// @brief Native override for `0x0600DA5C` (collision bbox setup D).
inline void p57_3_f_0600DA5C(SH2Context& c) {
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 24u;
    const uint32_t obj = c.r[4];
    const int32_t flag = static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE7)));
    if ((flag & 1) != 0) {
        c.r[0] = c.r[5];
        native_tail_jmp(c, thor::game::P57_3_CONT_0600DB6C);
        return;
    }
    c.r[13] = thor::game::P57_3_ADDR_06091714;
    c.r[8] = 0u;
    c.r[10] = thor::game::P57_3_ADDR_06094F34;
    st16(c.r[15] + 16u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE22))) + static_cast<int32_t>(c.r[6])));
    const int32_t px = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_POS_X));
    c.r[7] = static_cast<uint32_t>(px);
    st16(c.r[15] + 20u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE1F))) + px));
    st16(c.r[15] + 12u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE20))) + px));
    const int32_t z18 = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD18));
    st16(c.r[15] + 4u, static_cast<uint16_t>(z18));
    const int32_t z24 = static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD24));
    c.r[3] = static_cast<uint32_t>(z24);
    c.r[0] = static_cast<uint32_t>(z18 + z24);
    st16(c.r[15] + 8u, static_cast<uint16_t>(c.r[0]));
    c.r[9] = 0u;
    native_tail_jmp(c, thor::game::P57_3_CONT_0600DB62);
}

/// @brief Native override for `0x06012B24` (prolog + setup for `0x06012BE6`).
inline void p57_3_f_06012B24(SH2Context& c) {
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 4u;
    st32(c.r[15], ld32(thor::game::P57_3_ADDR_06094F44));
    const int32_t arg0 = static_cast<int32_t>(static_cast<int8_t>(c.r[4] & 0xFFu));
    c.r[0] = static_cast<uint32_t>(arg0);
    c.r[14] = 0u;
    c.r[7] = 0u;
    c.r[1] = thor::game::P57_3_ADDR_06094F40;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P57_3_ADDR_06094F40))));
    int32_t w6 = static_cast<int16_t>(ld16(thor::game::P57_3_ADDR_06094F42));
    if ((arg0 & 1) == 0) {
        c.r[13] = 4u;
        c.r[11] = 8u;
    } else {
        c.r[13] = 1u;
        c.r[11] = 2u;
    }
    c.r[2] = 60u;
    c.r[6] = (w6 > 60) ? 60u : static_cast<uint32_t>(w6);
    c.r[3] = thor::game::P57_3_TBL_06082414;
    c.r[8] = (static_cast<uint32_t>(arg0) << 3) + thor::game::P57_3_TBL_06082414;
    c.r[9] = thor::game::P57_3_ADDR_06094F38;
    native_tail_jmp(c, thor::game::P57_3_CONT_06012BE6);
}

/// @brief Native override for `0x06021AE0`.
inline void p57_3_f_06021AE0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x06021AE8u, thor::game::P57_3_FUNC_06021962);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06021AF0u, thor::game::P57_3_FUNC_0602188E);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P57_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        native_jsr(c, 0x06021B08u, thor::game::P57_3_FUNC_06009F44);
        st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 3u));
        c.r[4] = obj;
        c.r[5] = 0x00018000u;
        native_jsr(c, 0x06021B18u, thor::game::P57_3_FUNC_0601980E);
        st16(obj + thor::game::P57_3_OFF_OBJ_WORD7E, 1u);
        st16(obj + thor::game::P57_3_OFF_OBJ_WORD4C, 2u);
        st16(obj + thor::game::P57_3_OFF_OBJ_WORD80, 60u);
    }
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P57_3_FUNC_06021856);
}

/// @brief Native override for `0x0602B13A`.
inline void p57_3_f_0602B13A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = obj;
    const uint32_t sub = obj + thor::game::P57_3_OFF_SUBSTRUCT_D4;
    c.r[9] = sub;
    native_jsr(c, 0x0602B152u, thor::game::P57_3_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        native_tail_jmp(c, thor::game::P57_3_CONT_0602B2DC);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602B160u, thor::game::P57_3_FUNC_06029D18);
    if (c.r[0] != 0u) {
        native_tail_jmp(c, thor::game::P57_3_CONT_0602B2DC);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0602B16Eu, thor::game::P57_3_FUNC_06029800);
    if (c.r[0] == 0u || static_cast<int16_t>(ld16(sub + 8u)) == 0) {
        native_tail_jmp(c, thor::game::P57_3_CONT_0602B2DC);
        return;
    }
    c.r[14] = thor::game::P57_3_ADDR_06089278;
    c.r[8] = 4u;
    c.r[10] = 43u;
    c.r[11] = 18u;
    c.r[12] = 6u;
    native_tail_jmp(c, thor::game::P57_3_CONT_0602B290);
}

/// @brief Native override for `0x0603E4D4`.
inline void p57_3_f_0603E4D4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P57_3_OFF_SUBSTRUCT_D4;
    if ((ld32(sub) & 8u) != 0u) {
        c.r[4] = obj;
        c.r[5] = 10u;
        c.r[6] = thor::game::P57_3_TBL_060859A0;
        native_jsr(c, 0x0603E4F0u, thor::game::P57_3_FUNC_0601BF98);
        st32(sub, ld32(sub) & ~8u);
    } else {
        c.r[4] = 1u;
        native_jsr(c, 0x0603E500u, thor::game::P57_3_FUNC_060181B2);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            c.r[5] = 10u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P57_3_FUNC_0603C204);
            return;
        }
    }
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + thor::game::P57_3_OFF_OBJ_WORD7E)));
    const uint32_t target = ld32(thor::game::P57_3_TBL_060859A0 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06061CBA` (shared tail; `r0` = offset, `r13` = obj, `r14,r13,r12` on stack).
inline void p57_3_f_06061CBA(SH2Context& c) {
    const uint32_t obj = c.r[13];
    const uint32_t sub = obj + thor::game::P57_3_OFF_SUBSTRUCT_D4;
    const int32_t val = static_cast<int32_t>(static_cast<int16_t>(ld16(obj + c.r[0])));
    uint32_t state = 2u;
    if (val == 2) {
        native_jsr(c, 0x06061CCAu, thor::game::P57_3_FUNC_06009F44);
        state = thor::game::p57_3_state_from_rng(c.r[0]);
        if (state == 6u) {
            st16(sub + 18u, 0u);
        }
    }
    st16(sub + 20u, 0u);
    c.r[4] = obj;
    c.r[5] = state;
    c.r[6] = thor::game::P57_3_TBL_06086130;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, thor::game::P57_3_FUNC_0601BF98);
}

/// @brief Native override for `0x060672F6` (shared tail; `r0` = offset, `r14` = obj, `r14` on stack).
inline void p57_3_f_060672F6(SH2Context& c) {
    const uint32_t obj = c.r[14];
    const int16_t val = static_cast<int16_t>(ld16(obj + c.r[0]));
    if (val < 0) {
        c.r[4] = obj;
        c.r[5] = 0u;
        native_jsr(c, 0x06067306u, thor::game::P57_3_FUNC_0600B1E6);
        st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5F, 3u);
        st8(obj + thor::game::P57_3_OFF_OBJ_BYTE7, 2u);
        st8(obj + thor::game::P57_3_OFF_OBJ_BYTE5E, static_cast<uint8_t>(ld8(obj + thor::game::P57_3_OFF_OBJ_BYTE5E) | 1u));
        c.r[4] = obj;
        c.r[5] = 29u;
        native_jsr(c, 0x06067322u, thor::game::P57_3_FUNC_06017010);
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P57_3_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06067332u, thor::game::P57_3_FUNC_0601A94A);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        c.r[5] = 3u;
        c.r[6] = thor::game::P57_3_TBL_060862E0;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P57_3_FUNC_0601BF98);
        return;
    }
    c.r[4] = obj;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, thor::game::P57_3_FUNC_060671B0);
}

/// @brief Native override for `0x06075498` (queued VDP/DMA flush + continuation).
inline void p57_3_f_06075498(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = thor::game::P57_3_ADDR_06087E20;
    if ((ld16(thor::game::P57_3_ADDR_06087E20) & 0xFFFFu) != 0u) {
        const uint32_t dst_a = ld32(thor::game::P57_3_ADDR_06087E24);
        if (dst_a != 0u) {
            c.r[4] = dst_a;
            c.r[5] = thor::game::P57_3_ADDR_06087148;
            c.r[6] = ld32(thor::game::P57_3_ADDR_06087E18) << 1;
            native_jsr(c, 0x060754BEu, thor::game::P57_3_FUNC_06075618);
            st16(thor::game::P57_3_ADDR_06087E20, 0u);
        }
    }
    if ((ld16(thor::game::P57_3_ADDR_06087E20 + 2u) & 0xFFFFu) != 0u) {
        const uint32_t dst_b = ld32(thor::game::P57_3_ADDR_06087E28);
        if (dst_b != 0u) {
            c.r[4] = dst_b;
            c.r[5] = thor::game::P57_3_ADDR_060877B0;
            c.r[6] = ld32(thor::game::P57_3_ADDR_06087E1C) << 1;
            native_jsr(c, 0x060754E0u, thor::game::P57_3_FUNC_06075618);
            st16(thor::game::P57_3_ADDR_06087E20 + 2u, 0u);
        }
    }
    c.r[0] = ld16(thor::game::P57_3_ADDR_06086B06) & 0xFFFFu;
    native_tail_jmp(c, thor::game::P57_3_CONT_06075538);
}

/// @brief Dispatch P57 Packet-3 native overrides (`12` functions).
inline bool handle_p57_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06021AE0u: p57_3_f_06021AE0(c); return true;
        case 0x0603E4D4u: p57_3_f_0603E4D4(c); return true;
        case 0x06061CBAu: p57_3_f_06061CBA(c); return true;
        case 0x060672F6u: p57_3_f_060672F6(c); return true;
        // Remaining 8 funcs use internal mid-function CONT_ continuations; left on AOT fallback.
        default: return false;
    }
}

} // namespace thor::probe
