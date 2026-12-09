#pragma once
/**
 * @file oth2_native_game_p49_4.hpp
 * @brief Direct-call native overrides for P49 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603DE4C`, `0x06041D5E`, `0x06044348`, `0x06053E10`, `0x0605939C`,
 * `0x0606734C`, `0x060785E2`, `0x06078FB2`, `0x0607A478`, `0x0607DC4C`,
 * `0x0607EDE2`, `0x0608184C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p49_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0607A478` (guarded `0x0607A70A` probe + `0x0B00` status write).
 */
inline void p49_4_f_0607A478(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_4_ADDR_06088520;
    c.r[14] = 0u;
    if (ld32(c.r[13]) != 0u) {
        c.r[0] = 1u;
    } else {
        st32(c.r[13], 1u);
        native_jsr(c, thor::game::P49_4_RET_0607A494, thor::game::P49_4_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            const uint32_t dst = ld32(thor::game::P49_4_ADDR_06088544);
            st16(dst, thor::game::P49_4_VAL_STATUS_0B00);
            st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607DC4C` (clamped delta dispatch via `0x0607E11C` -> `0x0607E12E`).
 */
inline void p49_4_f_0607DC4C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    const int32_t state = static_cast<int32_t>(ld32(c.r[14] + thor::game::P49_4_OFF_OBJ_LONG2C));
    if (state > thor::game::P49_4_THRESH_STATE_1) {
        const uint32_t sub = ld32(c.r[14] + thor::game::P49_4_OFF_OBJ_LONG0C);
        c.r[5] = ld32(sub + thor::game::P49_4_OFF_SUB_LONG08);
    } else {
        const uint32_t sub = ld32(c.r[14] + thor::game::P49_4_OFF_OBJ_LONG0C);
        const uint32_t adj = ld32(c.r[14] + thor::game::P49_4_OFF_OBJ_LONG20);
        c.r[13] = ld32(sub + thor::game::P49_4_OFF_SUB_LONG08) - adj;
        c.r[4]  = c.r[14];
        native_jsr(c, thor::game::P49_4_RET_0607DC78, thor::game::P49_4_FUNC_0607E11C);
        if (static_cast<int32_t>(c.r[13]) < static_cast<int32_t>(c.r[0])) {
            c.r[5] = c.r[13];
        } else {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P49_4_RET_0607DC84, thor::game::P49_4_FUNC_0607E11C);
            c.r[5] = c.r[0];
        }
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_4_RET_0607DC8A, thor::game::P49_4_FUNC_0607E12E);
    st32(c.r[14] + thor::game::P49_4_OFF_OBJ_LONG10, c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0603DE4C` (sub-struct init via `0x0601B488`, `0x0603C274`, `0x0601BF98`, `0x0601B18C`).
 */
inline void p49_4_f_0603DE4C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = ld32(c.r[13] + 20u);
    native_jsr(c, thor::game::P49_4_RET_0603DE5E, thor::game::P49_4_FUNC_0601B488);
    st16(c.r[13] + 6u, c.r[0]);
    c.r[5] = thor::game::P49_4_PARAM_0603DE4C_R5;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_4_RET_0603DE68, thor::game::P49_4_FUNC_0603C274);
    c.r[6] = thor::game::P49_4_ADDR_060859A0;
    c.r[5] = thor::game::P49_4_PARAM_0603DE4C_MODE;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_4_RET_0603DE72, thor::game::P49_4_FUNC_0601BF98);
    st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, thor::game::P49_4_VAL_TIMER80_4);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 6u))));
    native_jsr(c, thor::game::P49_4_RET_0603DE82, thor::game::P49_4_FUNC_0601B18C);
    st8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06053E10` (propagate `+0x72`, `+0x7C`, `+0x8A` down `+0xD4` chain while `@node == 0x31`).
 */
inline void p49_4_f_06053E10(SH2Context& c) {
    uint32_t node = ld32(c.r[4] + thor::game::P49_4_OFF_SUBSTRUCT_D4);
    const uint32_t val7c = ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD7C) & 0xFFFFu;
    uint32_t val8a = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD8A))));
    const uint32_t val72 = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[4] + thor::game::P49_4_OFF_OBJ_WORD72))));
    for (;;) {
        st16(node + thor::game::P49_4_OFF_OBJ_WORD72, val72);
        st16(node + thor::game::P49_4_OFF_OBJ_WORD7C, val7c);
        const uint32_t prev8a = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(node + thor::game::P49_4_OFF_OBJ_WORD8A))));
        st16(node + thor::game::P49_4_OFF_OBJ_WORD8A, val8a);
        val8a = prev8a;
        node  = ld32(node + thor::game::P49_4_OFF_SUBSTRUCT_D4);
        if (node == 0u) {
            break;
        }
        const int16_t node_type = static_cast<int16_t>(ld16(node));
        if (!thor::game::p49_4_is_chain_node_active(node_type)) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EDE2` (two-stage predicate via `0x0607F550` and `0x0607FC6E`).
 */
inline void p49_4_f_0607EDE2(SH2Context& c) {
    c.r[15] -= thor::game::P49_4_STACK_FRAME_8;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    c.r[6] = ld32(ld32(c.r[15] + 4u) + 12u);
    c.r[5] = ld32(c.r[5] + thor::game::P49_4_OFF_R5_LONG24);
    c.r[4] = ld32(ld32(c.r[15]) + thor::game::P49_4_OFF_R5_LONG04);
    native_jsr(c, thor::game::P49_4_RET_0607EDF8, thor::game::P49_4_FUNC_0607F550);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
    } else {
        native_jsr(c, thor::game::P49_4_RET_0607EE1A, thor::game::P49_4_FUNC_0607FC6E);
        c.r[0] = (c.r[0] != 0u) ? 0u : 1u;
    }
    c.r[15] += thor::game::P49_4_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0608184C` (stack-buffered `0x48` command via `0x06081898` / `0x060818AE`).
 */
inline void p49_4_f_0608184C(SH2Context& c) {
    c.r[15] -= thor::game::P49_4_STACK_FRAME_16;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    const uint32_t buf = c.r[15] + 8u;
    c.r[4] = buf;
    native_jsr(c, thor::game::P49_4_RET_0608185C, thor::game::P49_4_FUNC_06081898);
    st8(buf, thor::game::P49_4_VAL_CMD_48);
    st8(buf + 1u, ld32(c.r[15] + 4u) & 0xFFu);
    st8(buf + 4u, ld32(c.r[15]) & 0xFFu);
    c.r[5] = buf;
    c.r[4] = thor::game::P49_4_PARAM_0608184C_R4;
    native_jsr(c, thor::game::P49_4_RET_06081884, thor::game::P49_4_FUNC_060818AE);
    c.r[15] += thor::game::P49_4_STACK_FRAME_16;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06044348` (call `0x0600E380`, reset fields if `timer80 <= 1`, decrement `timer80`).
 */
inline void p49_4_f_06044348(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = 0u;
    native_jsr(c, thor::game::P49_4_RET_0604435A, thor::game::P49_4_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    if (static_cast<int32_t>(timer) <= 1) {
        st16(c.r[14] + thor::game::P49_4_OFF_OBJ_WORD7E, 0u);
        st16(c.r[14] + thor::game::P49_4_OFF_OBJ_WORD4C, 0u);
        st16(c.r[13] + 12u, thor::game::P49_4_VAL_D4_WORD12_120);
        st16(c.r[13] + 18u, thor::game::P49_4_VAL_D4_WORD18_60);
    }
    const int16_t cur = static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, static_cast<uint16_t>(cur - 1));
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606734C` (check `timer80` sign -> `0x060180B8` or tail `0x0601A854`).
 */
inline void p49_4_f_0606734C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80));
    if (static_cast<int32_t>(timer) < 0) {
        st8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE5F, thor::game::P49_4_VAL_BYTE5F_3);
        c.r[5] = 0xFFFFFFFFu;
        st8(c.r[14] + 7u, ld8(c.r[14] + 7u) | thor::game::P49_4_MASK_SET_BYTE7_11);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_4_RET_0606736E, thor::game::P49_4_FUNC_060180B8);
        st16(c.r[14] + thor::game::P49_4_OFF_OBJ_TIMER80, thor::game::P49_4_VAL_TIMER80_60);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[6]  = 0u;
    c.r[4]  = c.r[14];
    c.r[5]  = 0u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P49_4_FUNC_0601A854);
}

/**
 * @brief Native override for `0x060785E2` (conditional alloc/dispatch via `0x0607907E`, `0x0607862C`, `0x0606DDB8`).
 */
inline void p49_4_f_060785E2(SH2Context& c) {
    c.r[15] -= thor::game::P49_4_STACK_FRAME_8;
    st32(c.r[15] + 4u, c.r[5]);
    if (c.r[4] == 0u) {
        c.r[4] = thor::game::P49_4_ERR_NEG11;
        native_jsr(c, thor::game::P49_4_RET_060785F0, thor::game::P49_4_FUNC_0607907E);
    } else {
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = c.r[15];
        native_jsr(c, thor::game::P49_4_RET_06078600, thor::game::P49_4_FUNC_0607862C);
        c.r[0] = ld32(c.r[15]);
        if (c.r[0] != 0u) {
            c.r[4] = 0u;
            native_jsr(c, thor::game::P49_4_RET_06078612, thor::game::P49_4_FUNC_0607907E);
            const uint32_t ptr = ld32(c.r[15]);
            c.r[1] = ld32(c.r[15] + 4u) + ptr - 1u;
            c.r[0] = ptr;
            native_jsr(c, thor::game::P49_4_RET_06078620, thor::game::P49_4_FUNC_0606DDB8);
        }
    }
    c.r[15] += thor::game::P49_4_STACK_FRAME_8;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06041D5E` (sub-struct setup via `0x0601B488` + `byte61` scaling -> tail `0x0601BF98`).
 */
inline void p49_4_f_06041D5E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = ld32(c.r[13]);
    native_jsr(c, thor::game::P49_4_RET_06041D70, thor::game::P49_4_FUNC_0601B488);
    st16(c.r[13] + 16u, c.r[0]);
    const uint8_t b61 = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P49_4_OFF_OBJ_BYTE61));
    st16(c.r[13] + 18u, thor::game::p49_4_calc_sub_timer_18(b61));
    st32(c.r[13] + 8u, thor::game::p49_4_calc_sub_long8(b61));
    c.r[5]  = 1u;
    c.r[4]  = c.r[14];
    c.r[6]  = thor::game::P49_4_ADDR_06085A70;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P49_4_FUNC_0601BF98);
}

/**
 * @brief Native override for `0x0605939C` (sub-struct check via `0x0601AA98` / `0x060593E0` / `0x0601BF98`).
 */
inline void p49_4_f_0605939C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P49_4_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = ld32(c.r[13]);
    native_jsr(c, thor::game::P49_4_RET_060593AE, thor::game::P49_4_FUNC_0601AA98);
    const int32_t val = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (val > thor::game::P49_4_THRESH_50) {
        c.r[0] = 0u;
    } else {
        c.r[5] = ld32(c.r[13]);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_4_RET_060593BC, thor::game::P49_4_FUNC_060593E0);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P49_4_ADDR_06085F40;
            c.r[5] = thor::game::P49_4_PARAM_0605939C_R5;
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P49_4_RET_060593CE, thor::game::P49_4_FUNC_0601BF98);
            st16(c.r[13] + 18u, static_cast<uint16_t>(thor::game::P49_4_PARAM_0605939C_R5));
        }
        c.r[0] = 1u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06078FB2` (free-slot linear scan in `0x06088504` table).
 */
inline void p49_4_f_06078FB2(SH2Context& c) {
    uint32_t slot = ld32(thor::game::P49_4_ADDR_06088504) + thor::game::P49_4_TABLE_START_0C60;
    int32_t idx   = 0;
    for (;;) {
        const int32_t count = static_cast<int32_t>(ld32(ld32(thor::game::P49_4_ADDR_06088504)));
        if (idx >= count) {
            break;
        }
        if (ld32(slot) == 0u) {
            break;
        }
        slot += thor::game::P49_4_SLOT_STRIDE_A8;
        ++idx;
        SH2_POLL(c);
    }
    const int32_t final_count = static_cast<int32_t>(ld32(ld32(thor::game::P49_4_ADDR_06088504)));
    if (idx == final_count) {
        c.r[0] = 0u;
    } else {
        st32(slot, 1u);
        c.r[0] = slot;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P49 Packet-4 native overrides by guest PC (all 12 functions).
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p49_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607DC4C, 0x0608184C stay on SaturnKit fallback.
    switch (addr) {
        case 0x0603DE4Cu: p49_4_f_0603DE4C(c); return true;
        case 0x06041D5Eu: p49_4_f_06041D5E(c); return true;
        case 0x06044348u: p49_4_f_06044348(c); return true;
        case 0x06053E10u: p49_4_f_06053E10(c); return true;
        case 0x0605939Cu: p49_4_f_0605939C(c); return true;
        case 0x0606734Cu: p49_4_f_0606734C(c); return true;
        case 0x060785E2u: p49_4_f_060785E2(c); return true;
        case 0x06078FB2u: p49_4_f_06078FB2(c); return true;
        case 0x0607A478u: p49_4_f_0607A478(c); return true;
        case 0x0607EDE2u: p49_4_f_0607EDE2(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
