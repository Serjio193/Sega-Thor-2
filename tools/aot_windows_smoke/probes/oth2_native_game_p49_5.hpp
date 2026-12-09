#pragma once
/**
 * @file oth2_native_game_p49_5.hpp
 * @brief Direct-call native overrides for P49 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603E06E`, `0x06042620`, `0x060547B4`, `0x0605FF98`, `0x0606E264`,
 * `0x0606E524`, `0x06079738`, `0x0607A85A`, `0x0607D830`, `0x0607F3D8`,
 * `0x06080D30`, `0x06081BAC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p49_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0607A85A` (guarded init via `0x0607A70A` + `0x06088544` status word).
 */
inline void p49_5_f_0607A85A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_5_ADDR_06088520;
    c.r[0]  = ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        st32(c.r[13], c.r[3]);
        native_jsr(c, thor::game::P49_5_RET_0607A880, thor::game::P49_5_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = ld32(thor::game::P49_5_ADDR_06088544);
            c.r[2] = thor::game::P49_5_VAL_STATUS_1300;
            st16(c.r[3], c.r[2]);
            st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080D30` (stack-buffered `'S'` command via `0x06081898`/`0x06080D7C` + 24-bit mask).
 */
inline void p49_5_f_06080D30(SH2Context& c) {
    c.r[15] -= thor::game::P49_5_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12u;
    c.r[3] = thor::game::P49_5_FUNC_06081898;
    native_jsr(c, thor::game::P49_5_RET_06080D3E, c.r[3]);
    c.r[2] = c.r[15] + 12u;
    c.r[3] = thor::game::P49_5_VAL_CMD_S_53;
    c.r[5] = c.r[15] + 4u;
    c.r[4] = c.r[15] + 12u;
    st8(c.r[2], c.r[3]);
    native_jsr(c, thor::game::P49_5_RET_06080D50, thor::game::P49_5_FUNC_06080D7C);
    c.r[4] = c.r[0];
    c.r[3] = c.r[15] + 4u;
    c.r[2] = ld32(c.r[15]);
    c.r[1] = ld32(c.r[3]);
    st32(c.r[2], c.r[1]);
    c.r[3] = ld32(c.r[15]);
    c.r[2] = thor::game::P49_5_MASK_24BIT;
    c.r[1] = thor::game::p49_5_mask_24bit(ld32(c.r[3]));
    st32(c.r[3], c.r[1]);
    c.r[15] += thor::game::P49_5_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603E06E` (sub-struct `+0xD4/+6` setup via `0x0601B1BA`, `0x0603C274`, `0x0601BF98`).
 */
inline void p49_5_f_0603E06E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r8  = c.r[8];
    c.r[0] = thor::game::P49_5_OFF_OBJ_BYTE5C;
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P49_5_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[15] -= 4u;
    c.r[8] = c.r[3];
    st32(c.r[15], c.r[3]);
    c.r[8] += thor::game::P49_5_OFF_D4_WORD6;
    c.r[3] = thor::game::P49_5_FUNC_0601B1BA;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    native_jsr(c, thor::game::P49_5_RET_0603E08A, c.r[3]);
    st16(c.r[8], c.r[0]);
    c.r[5] = thor::game::P49_5_PARAM_0603E06E_R5;
    c.r[3] = thor::game::P49_5_FUNC_0603C274;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_0603E094, c.r[3]);
    c.r[6] = thor::game::P49_5_ADDR_060859A0;
    c.r[5] = thor::game::P49_5_PARAM_0603E06E_R5_B;
    c.r[2] = thor::game::P49_5_FUNC_0601BF98;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_0603E09E, c.r[2]);
    c.r[3] = thor::game::P49_5_VAL_WORD80_16;
    c.r[0] = thor::game::P49_5_OFF_OBJ_WORD80;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[15] += 4u;
    c.r[8]  = saved_r8;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E524` (null-checked handle query via `0x0606FA08`/`0x0606FA10`).
 */
inline void p49_5_f_0606E524(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_5_ERR_0504;
        c.r[3] = thor::game::P49_5_FUNC_0606F518;
        native_jsr(c, thor::game::P49_5_RET_0606E536, c.r[3]);
        c.r[0] = 0u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_0606FA08;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_0606E544, c.r[3]);
    c.r[4] = c.r[0];
    c.r[3] = static_cast<uint32_t>(thor::game::P49_5_MIN_DESC_FIELD4);
    c.r[2] = ld32(c.r[4] + 4u);
    c.t = (static_cast<int32_t>(c.r[2]) >= thor::game::P49_5_MIN_DESC_FIELD4);
    if (!c.t) {
        c.r[0] = 0u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_0606FA10;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_0606E55C, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = ld32(c.r[4] + thor::game::P49_5_OFF_DESC_LONG56);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607F3D8` (two-step validation via `0x06081744`/`0x06081684` -> `0x060806FE`).
 */
inline void p49_5_f_0607F3D8(SH2Context& c) {
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[3] = thor::game::P49_5_FUNC_06081744;
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, thor::game::P49_5_RET_0607F3E6, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = thor::game::P49_5_ERR_NEG10;
        c.pc = c.pr;
        return;
    }
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[3] = thor::game::P49_5_FUNC_06081684;
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, thor::game::P49_5_RET_0607F3FC, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = thor::game::P49_5_ERR_NEG10;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_060806FE;
    native_jsr(c, thor::game::P49_5_RET_0607F410, c.r[3]);
    c.r[0] = 0u;
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06081BAC` (status probe via `0x06081B04`/`0x06081B16` -> `0x06080874`).
 */
inline void p49_5_f_06081BAC(SH2Context& c) {
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    c.r[3] = thor::game::P49_5_FUNC_06081B04;
    c.r[4] = c.r[15];
    native_jsr(c, thor::game::P49_5_RET_06081BB6, c.r[3]);
    c.r[0] = ld32(c.r[15]);
    c.t = (c.r[0] == thor::game::P49_5_STATUS_4);
    if (c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[3] = thor::game::P49_5_FUNC_06081B16;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P49_5_RET_06081BCA, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u);
    if (c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[0] = 2u;
        c.pc = c.pr;
        return;
    }
    c.r[5] = ld32(thor::game::P49_5_ADDR_0608867C);
    c.r[4] = ld32(thor::game::P49_5_ADDR_06088678);
    c.r[3] = thor::game::P49_5_FUNC_06080874;
    native_jsr(c, thor::game::P49_5_RET_06081BE4, c.r[3]);
    c.r[0] = 0u;
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060547B4` (bit-1 check on `+0x64` -> `0x0601B488`/`0x0601B18C`/tail `0x0601B6E2`).
 */
inline void p49_5_f_060547B4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[0]  = thor::game::P49_5_OFF_TGT_BYTE64;
    c.r[14] = c.r[5];
    c.r[15] -= thor::game::P49_5_STACK_FRAME_8;
    st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    c.t = ((c.r[0] & thor::game::P49_5_MASK_TST_BYTE64_02) == 0u);
    if (!c.t) {
        c.r[15] += thor::game::P49_5_STACK_FRAME_8;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = ld32(c.r[15]);
    c.r[3] = thor::game::P49_5_FUNC_0601B488;
    c.r[5] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_060547CE, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[3] = thor::game::P49_5_FUNC_0601B18C;
    st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P49_5_RET_060547D8, c.r[3]);
    c.r[6] = thor::game::P49_5_PARAM_060547B4_R6;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_5_FUNC_0601B6E2;
    c.r[1] = thor::game::P49_5_OFF_TGT_BYTE65 + c.r[14];
    st8(c.r[1], c.r[0]);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[15] += thor::game::P49_5_STACK_FRAME_8;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0606E264` (null-checked vtable `+0x164` tail dispatch).
 */
inline void p49_5_f_0606E264(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.t = (c.r[14] == 0u);
    if (c.t) {
        c.r[4] = thor::game::P49_5_ERR_0504;
        c.r[3] = thor::game::P49_5_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[2] = ld32(c.r[14]);
    c.r[0] = thor::game::P49_5_OFF_VTABLE_164;
    c.r[3] = ld32(c.r[0] + c.r[2]);
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    SH2_POLL(c);
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0607D830` (table-driven tail dispatch via `0x06082C7C`).
 */
inline void p49_5_f_0607D830(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4] + thor::game::P49_5_OFF_SUBOBJ_12;
    c.r[3]  = ld32(c.r[14] + thor::game::P49_5_OFF_SUBOBJ_IDX28);
    c.r[0]  = ld32(thor::game::p49_5_table_slot_addr(c.r[3]));
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    SH2_POLL(c);
    native_tail_jmp(c, c.r[0]);
}

/**
 * @brief Native override for `0x06042620` (timer80 sign check -> flag ORs or `0x06042506` / tail `0x0601BF98`).
 */
inline void p49_5_f_06042620(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P49_5_OFF_OBJ_WORD80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 6u))) | thor::game::P49_5_MASK_SET_BYTE6_40;
        st8(c.r[14] + 6u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u))) | thor::game::P49_5_MASK_SET_BYTE5_08;
        st8(c.r[14] + 5u, c.r[0]);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))) | thor::game::P49_5_MASK_SET_BYTE7_11;
        st8(c.r[14] + 7u, c.r[0]);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P49_5_PARAM_06042620_R5;
    c.r[6] = thor::game::P49_5_PARAM_06042620_R6;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_5_RET_0604264A, thor::game::P49_5_FUNC_06042506);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[5] = thor::game::P49_5_PARAM_06042620_R5_B;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P49_5_FUNC_0601BF98;
    c.r[6] = thor::game::P49_5_ADDR_06085A70;
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605FF98` (object update via `0x0600E380` + conditional `+0xD4`/`+0x4C`/`+0x7E` writes).
 */
inline void p49_5_f_0605FF98(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P49_5_FUNC_0600E380;
    c.r[13] = thor::game::P49_5_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = 0u;
    native_jsr(c, thor::game::P49_5_RET_0605FFAA, c.r[3]);
    c.t = (c.r[0] == 1u);
    if (c.t) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[13] + thor::game::P49_5_OFF_D4_WORD24))));
        c.t = (c.r[0] == 2u);
        if (c.t) {
            c.r[0] = thor::game::P49_5_VAL_D4_W14_A0;
            st16(c.r[13] + thor::game::P49_5_OFF_D4_WORD14, c.r[0]);
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 5u)));
    c.t = ((c.r[0] & thor::game::P49_5_MASK_TST_BYTE5_01) == 0u);
    if (!c.t) {
        c.r[3] = thor::game::P49_5_VAL_WORD4C_2;
        c.r[0] = thor::game::P49_5_OFF_OBJ_WORD4C;
        c.r[2] = thor::game::P49_5_VAL_WORD7E_12;
        st16(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = thor::game::P49_5_OFF_OBJ_WORD7E;
        st16(c.r[0] + c.r[14], c.r[2]);
        c.r[0] = thor::game::P49_5_VAL_D4_W28_40;
        st16(c.r[13] + thor::game::P49_5_OFF_D4_WORD28, c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06079738` (IRQ-masked clear of `0x06088515` via `*0x06000344`).
 */
inline void p49_5_f_06079738(SH2Context& c) {
    c.r[15] -= 4u;
    c.r[0] = thor::game::p49_5_sr_extract_imask(sh2_get_sr(c));
    st32(c.r[15], c.r[0]);
    c.r[0] = thor::game::p49_5_sr_with_imask(sh2_get_sr(c), 0xFu);
    sh2_set_sr(c, c.r[0]);
    SH2_POLL(c);
    c.r[2] = ld32(thor::game::P49_5_ADDR_06000344);
    c.r[4] = thor::game::P49_5_PARAM_06079738_R4;
    c.r[5] = 0u;
    native_jsr(c, thor::game::P49_5_RET_0607975A, c.r[2]);
    c.r[3] = 0u;
    c.r[2] = thor::game::P49_5_ADDR_06088515;
    st8(c.r[2], c.r[3]);
    c.r[0] = ld32(c.r[15]) & 0xFu;
    c.r[3] = sh2_get_sr(c);
    c.r[0] = thor::game::p49_5_sr_with_imask(c.r[3], c.r[0]);
    sh2_set_sr(c, c.r[0]);
    SH2_POLL(c);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P49 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p49_5_game_func(SH2Context& c, uint32_t addr) {
    // 0x06080D30 stays on SaturnKit fallback.
    switch (addr) {
        case 0x0603E06Eu: p49_5_f_0603E06E(c); return true;
        case 0x06042620u: p49_5_f_06042620(c); return true;
        case 0x060547B4u: p49_5_f_060547B4(c); return true;
        case 0x0605FF98u: p49_5_f_0605FF98(c); return true;
        case 0x0606E264u: p49_5_f_0606E264(c); return true;
        case 0x0606E524u: p49_5_f_0606E524(c); return true;
        case 0x06079738u: p49_5_f_06079738(c); return true;
        case 0x0607A85Au: p49_5_f_0607A85A(c); return true;
        case 0x0607D830u: p49_5_f_0607D830(c); return true;
        case 0x0607F3D8u: p49_5_f_0607F3D8(c); return true;
        case 0x06081BACu: p49_5_f_06081BAC(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
