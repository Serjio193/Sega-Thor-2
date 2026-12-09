#pragma once
/**
 * @file oth2_native_game_p48_4.hpp
 * @brief Direct-call native overrides for P48 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06004ECA`, `0x06040940`, `0x060413A4`, `0x06052C26`, `0x0605CD60`,
 * `0x0606373C`, `0x0606A702`, `0x0606E368`, `0x060780F8`, `0x0607855C`,
 * `0x0607EE82`, `0x060813DC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p48_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06004ECA` (VDP2 VRAM rectangular zero-fill).
 */
inline void p48_4_f_06004ECA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[4] &= 0xFFFFu;
    c.r[3] = thor::game::P48_4_VDP2_VRAM_BASE;
    c.r[1] = thor::game::P48_4_VRAM_ROW_STRIDE;
    c.r[14] = (c.r[5] & 0xFFFFu) << thor::game::P48_4_VRAM_ROW_SHIFT;
    c.r[14] += c.r[4] + c.r[3];
    c.r[5] = c.r[7] & 0xFFFFu;
    c.r[0] = 0u;
    while (static_cast<int32_t>(c.r[5]) > 0) {
        c.r[4] = c.r[6] & 0xFFFFu;
        c.r[7] = c.r[14];
        if (static_cast<int32_t>(c.r[4]) > 0) {
            for (;;) {
                c.r[4] -= 1u;
                st32(c.r[7], c.r[0]);
                c.t = static_cast<int32_t>(c.r[4]) > 0;
                c.r[7] += 4u;
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
            }
        }
        c.r[14] += c.r[1];
        c.r[5] -= 1u;
        if (static_cast<int32_t>(c.r[5]) > 0) {
            SH2_POLL(c);
        }
    }
    c.t = false;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06040940` (sub-struct +0xD4/+2 countdown -> byte65 toggle & 0x0601BF98).
 */
inline void p48_4_f_06040940(SH2Context& c) {
    c.r[5] = c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
    const int32_t cur = static_cast<int16_t>(ld16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2));
    c.r[0] = static_cast<uint32_t>(cur);
    if (cur > 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2)) - 1);
        st16(c.r[5] + thor::game::P48_4_OFF_D4_WORD2, static_cast<uint16_t>(next));
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(next));
        c.t = next > 0;
        if (next <= 0) {
            c.r[6] = thor::game::P48_4_ADDR_06085A3C;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE5C)))) ^
                thor::game::P48_4_MASK_XOR_BYTE5C_02;
            c.r[1] = c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE65;
            st8(c.r[1], static_cast<uint8_t>(c.r[0]));
            c.r[3] = thor::game::P48_4_FUNC_0601BF98;
            c.r[5] = thor::game::P48_4_PARAM_06040940_R5;
            native_jsr(c, thor::game::P48_4_RET_0604096C, c.r[3]);
            c.r[0] = 1u;
            c.pc = c.pr;
            return;
        }
    } else {
        c.t = false;
    }
    c.r[0] = 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060413A4` (timer80 sign check -> 0x0600B1E6 or tail 0x0601A7C0).
 */
inline void p48_4_f_060413A4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_TIMER80))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[5] = thor::game::P48_4_PARAM_060413A4_R5;
        c.r[2] = thor::game::P48_4_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_4_RET_060413BA, c.r[2]);
        c.r[3] = 0u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + 7u)))) | thor::game::P48_4_MASK_SET_BYTE7_10;
        st8(c.r[14] + 7u, static_cast<uint8_t>(c.r[0]));
        st32(c.r[14] + thor::game::P48_4_OFF_OBJ_LONGB4, c.r[3]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(c.r[14] + 5u))));
        c.t = (c.r[0] & thor::game::P48_4_MASK_TST_BYTE5_01) == 0u;
        if (!c.t) {
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            c.r[3] = thor::game::P48_4_FUNC_0601A7C0;
            c.r[14] = saved_r14;
            native_tail_jmp(c, c.r[3]);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06052C26` (linked sub-struct chain walk & byte62/word+6 propagation).
 */
inline void p48_4_f_06052C26(SH2Context& c) {
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[4] + thor::game::P48_4_OFF_OBJ_BYTE62))));
    c.r[6] = ld32(c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4);
    while (c.r[6] != 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[6]))));
        if (static_cast<int32_t>(c.r[0]) != thor::game::P48_4_CHAIN_STOP_KIND_31) {
            break;
        }
        c.r[4] = c.r[6];
        c.r[6] = ld32(c.r[6] + thor::game::P48_4_OFF_SUBSTRUCT_D4);
        SH2_POLL(c);
    }
    for (;;) {
        c.r[0] = c.r[5];
        c.r[6] = c.r[4] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
        st16(c.r[6] + thor::game::P48_4_OFF_D4_WORD6, static_cast<uint16_t>(c.r[0]));
        c.r[0] = thor::game::P48_4_OFF_OBJ_BYTE62;
        st8(c.r[0] + c.r[4], static_cast<uint8_t>(c.r[2]));
        c.r[4] = ld32(c.r[6] + thor::game::P48_4_OFF_D4_LONG8);
        c.t = c.r[4] == 0u;
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0605CD60` (call 0x0600E384 then update/reload +0x58 & +0x5A).
 */
inline void p48_4_f_0605CD60(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[6] = thor::game::P48_4_ADDR_0605CD0C;
    c.r[3] = thor::game::P48_4_FUNC_0600E384;
    c.r[5] = thor::game::P48_4_PARAM_0605CD60_R5;
    native_jsr(c, thor::game::P48_4_RET_0605CD6E, c.r[3]);

    const int16_t cur58 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58));
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cur58));
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_THRESH_200));
    c.t = cur58 >= thor::game::P48_4_THRESH_200;
    if (!c.t) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_RELOAD_400));
        st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[4]));
        st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[4]));
    } else {
        const int16_t next58 = thor::game::p48_4_step_or_reload_400(cur58);
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(next58));
        st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD58, static_cast<uint16_t>(next58));
        const int16_t cur5A = static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A));
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(cur5A) - thor::game::P48_4_STEP_DEC_4);
        st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[2]));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606373C` (call 0x060636FE then decrement/reload +0x76).
 */
inline void p48_4_f_0606373C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = c.r[14] + thor::game::P48_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76))));
    c.r[5] = ld32(c.r[3] + thor::game::P48_4_OFF_D4_LONG16);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_4_RET_06063756, thor::game::P48_4_FUNC_060636FE);

    const int16_t next76 = static_cast<int16_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76)) - 1);
    st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76, static_cast<uint16_t>(next76));
    c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(next76));
    c.t = next76 >= 0;
    if (!c.t) {
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::P48_4_TIMER_RELOAD_41));
        st16(c.r[14] + thor::game::P48_4_OFF_OBJ_WORD76, static_cast<uint16_t>(c.r[2]));
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A702` (timer80 sign check -> 0x0600B1E6+0x060180B8 or 0x0601BF98).
 */
inline void p48_4_f_0606A702(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P48_4_OFF_OBJ_TIMER80))));
    c.t = static_cast<int32_t>(c.r[3]) >= 0;
    if (!c.t) {
        c.r[2] = thor::game::P48_4_FUNC_0600B1E6;
        c.r[5] = thor::game::P48_4_PARAM_0606A702_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_4_RET_0606A718, c.r[2]);
        c.r[5] = 0xFFFFFFFFu;
        c.r[3] = thor::game::P48_4_FUNC_060180B8;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(ld8(c.r[14] + 5u))));
    c.t = (c.r[0] & thor::game::P48_4_MASK_TST_BYTE5_01) == 0u;
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[3] = thor::game::P48_4_FUNC_0601BF98;
        c.r[6] = thor::game::P48_4_ADDR_06086428;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E368` (validate r4 != 0 & 0 <= r5 <= 7 -> 0x0606FA02 or 0x0606F518).
 */
inline void p48_4_f_0606E368(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.t = c.r[4] == 0u;
    c.r[14] = c.r[5];
    if (c.t) {
        c.r[4] = thor::game::P48_4_ERR_NULL_PTR_504;
        c.r[3] = thor::game::P48_4_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    const int32_t slot = static_cast<int32_t>(c.r[14]);
    if (slot < 0 || slot > thor::game::P48_4_MAX_SLOT_7) {
        c.r[4] = thor::game::P48_4_ERR_BAD_RANGE_503;
        c.r[3] = thor::game::P48_4_FUNC_0606F518;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_4_FUNC_0606FA02;
    native_jsr(c, thor::game::P48_4_RET_0606E396, c.r[3]);
    c.r[4] = c.r[0];
    st32(c.r[4] + thor::game::P48_4_OFF_HANDLE_LONG28, c.r[14]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060780F8` (poll CDB HIRQREQ against mask `r4`, store `@r5`).
 */
inline void p48_4_f_060780F8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r11 = c.r[11];
    c.r[11] = thor::game::P48_4_ADDR_CDB_HIRQREQ;
    c.r[13] = static_cast<uint32_t>(thor::game::P48_4_CDB_POLL_LIMIT);
    c.r[14] = 0u;
    c.r[1] = thor::game::P48_4_ERR_CDB_TIMEOUT;
    c.r[7] = 0u;
    const uint32_t mask = c.r[4] & 0xFFFFu;
    for (;;) {
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[11]))));
        c.r[2] = mask;
        c.r[3] = (c.r[6] & 0xFFFFu) & mask;
        c.t = c.r[3] == 0u;
        if (!c.t) {
            c.r[1] = c.r[14];
            st16(c.r[5], static_cast<uint16_t>(c.r[6]));
            break;
        }
        c.r[7] += 1u;
        c.t = static_cast<int32_t>(c.r[7]) >= static_cast<int32_t>(c.r[13]);
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = c.r[1];
    c.r[11] = saved_r11;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607855C` (table-dispatched stream call + 0x0607907E(0)).
 */
inline void p48_4_f_0607855C(SH2Context& c) {
    if (c.r[4] == 0u) {
        c.r[4] = thor::game::P48_4_ERR_NULL_HANDLE;
        native_tail_jmp(c, thor::game::P48_4_FUNC_0607907E);
        return;
    }
    c.r[15] -= 4u;
    c.r[4] += thor::game::P48_4_OFF_OBJ_12;
    c.r[2] = ld32(thor::game::P48_4_ADDR_06088504) + 4u;
    c.r[5] = c.r[4] + thor::game::P48_4_OFF_SLOT_28;
    c.r[3] = (ld32(c.r[5]) << thor::game::P48_4_ENTRY_SHIFT_4) + c.r[2];
    st32(c.r[15], c.r[3]);
    c.r[2] = c.r[3];
    c.r[3] = ld32(c.r[2] + 12u);
    native_jsr(c, thor::game::P48_4_RET_0607858A, c.r[3]);
    st32(c.r[15], c.r[0]);
    c.r[4] = 0u;
    native_jsr(c, thor::game::P48_4_RET_06078590, thor::game::P48_4_FUNC_0607907E);
    c.r[0] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607EE82` (two-stage predicate check via 0x0607F41A & 0x0607FC6E).
 */
inline void p48_4_f_0607EE82(SH2Context& c) {
    c.r[5] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[5] = ld32(c.r[5] + thor::game::P48_4_OFF_HANDLE_LONG28);
    c.r[4] = ld32(c.r[4] + thor::game::P48_4_OFF_OBJ_12);
    native_jsr(c, thor::game::P48_4_RET_0607EE92, thor::game::P48_4_FUNC_0607F41A);
    c.r[4] = c.r[0];
    if (c.r[4] != 0u) {
        c.r[15] += 4u;
        c.r[0] = 0u;
        c.pc = c.pr;
        return;
    }
    native_jsr(c, thor::game::P48_4_RET_0607EEA6, thor::game::P48_4_FUNC_0607FC6E);
    c.r[4] = c.r[0];
    c.r[15] += 4u;
    c.r[0] = (c.r[4] == 0u) ? 1u : 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060813DC` (stack-framed query via 0x06081898 & 0x060818AA).
 */
inline void p48_4_f_060813DC(SH2Context& c) {
    c.r[15] -= thor::game::P48_4_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 12u;
    native_jsr(c, thor::game::P48_4_RET_060813EA, thor::game::P48_4_FUNC_06081898);
    st8(c.r[15] + 12u, thor::game::P48_4_CMD_BYTE_32);
    c.r[6] = c.r[15] + 4u;
    c.r[5] = c.r[15] + 12u;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P48_4_RET_06081400, thor::game::P48_4_FUNC_060818AA);
    c.r[4] = c.r[0];
    c.r[2] = ld32(c.r[15]);
    c.r[1] = static_cast<uint32_t>(ld8(c.r[15] + 8u));
    st32(c.r[2], c.r[1]);
    c.r[15] += thor::game::P48_4_STACK_FRAME_20;
    c.r[0] = c.r[4];
    c.pc = c.pr;
}

/**
 * @brief Dispatch P48 Packet-4 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p48_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x060780F8, 0x0607855C, 0x0607EE82, 0x060813DC stay on SaturnKit fallback.
    switch (addr) {
        case 0x06004ECAu: p48_4_f_06004ECA(c); return true;
        case 0x06040940u: p48_4_f_06040940(c); return true;
        case 0x060413A4u: p48_4_f_060413A4(c); return true;
        case 0x06052C26u: p48_4_f_06052C26(c); return true;
        case 0x0605CD60u: p48_4_f_0605CD60(c); return true;
        case 0x0606373Cu: p48_4_f_0606373C(c); return true;
        case 0x0606A702u: p48_4_f_0606A702(c); return true;
        case 0x0606E368u: p48_4_f_0606E368(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
