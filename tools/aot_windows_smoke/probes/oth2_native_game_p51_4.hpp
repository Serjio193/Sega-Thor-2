#pragma once
/**
 * @file oth2_native_game_p51_4.hpp
 * @brief Direct-call native overrides for P51 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011470`, `0x0604C814`, `0x06050962`, `0x06051C0E`, `0x06061304`,
 * `0x06062C6C`, `0x06068BE4`, `0x06078358`, `0x06079C3C`, `0x0607A704`,
 * `0x0607B2D2`, `0x06080CE4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p51_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06011470` (conditional `0x0600B204` tail or `0x06011524`/`0x0600E380` update).
 */
inline void p51_4_f_06011470(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = thor::game::P51_4_FUNC_06010094;
    native_jsr(c, thor::game::P51_4_RET_0601147A, thor::game::P51_4_FUNC_06010094);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    if (c.r[0] == 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE5)));
        if ((c.r[0] & 1u) != 0u) {
            c.r[4] = 0xCu;
            c.r[3] = thor::game::P51_4_FUNC_06012D52;
            native_jsr(c, thor::game::P51_4_RET_0601148C, thor::game::P51_4_FUNC_06012D52);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
            c.r[4] = c.r[14];
            if (c.r[0] != 0u) {
                c.r[6] = 0x36u;
                c.r[5] = 0x2Bu;
            } else {
                c.r[6] = 0x37u;
                c.r[5] = 0x2Cu;
            }
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P51_4_FUNC_0600B204);
            return;
        }
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_4_RET_060114AA, thor::game::P51_4_FUNC_06011524);
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P51_4_FUNC_0600E380;
        native_jsr(c, thor::game::P51_4_RET_060114B2, thor::game::P51_4_FUNC_0600E380);
        c.r[0] = 2u;
        c.r[2] = thor::game::P51_4_ADDR_06094F48;
        c.r[3] = ld32(c.r[2]);
        st8(c.r[3] + 11u, c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0604C814` (sub-object `+0x450` state `1 -> 15` and `+0x80` countdown).
 */
inline void p51_4_f_0604C814(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P51_4_OFF_SUB450;
    c.r[5]  = 0u;
    c.r[3]  = thor::game::P51_4_FUNC_0600E380;
    native_jsr(c, thor::game::P51_4_RET_0604C826, thor::game::P51_4_FUNC_0600E380);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD7E)));
    if (c.r[0] == 1u) {
        st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD7E, thor::game::P51_4_VAL_STATE_15);
        st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD4C, thor::game::P51_4_VAL_WORD4C_57);
        int16_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80));
        timer = static_cast<int16_t>(timer - 1);
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
        st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80, c.r[3]);
        if (timer == 0) {
            st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD7E, 0u);
            st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD4C, 1u);
            st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80, thor::game::P51_4_VAL_TIMER_80);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06050962` (bit-0 gated `0x0601CA9E` call on `+0xD4`).
 */
inline void p51_4_f_06050962(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = thor::game::P51_4_OFF_SUBSTRUCT_D4 + c.r[4];
    const int16_t flags = static_cast<int16_t>(ld16(thor::game::P51_4_ADDR_06088B0A));
    if ((flags & 1) != 0) {
        const int16_t  word7c = static_cast<int16_t>(ld16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD7C));
        const int8_t   byte5d = static_cast<int8_t>(ld8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE5D));
        const uint32_t packed = thor::game::p51_4_calc_06050962_val(word7c, byte5d, flags);
        c.r[15] -= 8u;
        st32(c.r[15] + 4u, packed);
        st32(c.r[15], packed);
        c.r[6] = 8u;
        c.r[5] = c.r[14] + 2u;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14])));
        c.r[3] = thor::game::P51_4_FUNC_0601CA9E;
        native_jsr(c, thor::game::P51_4_RET_060509A2, thor::game::P51_4_FUNC_0601CA9E);
        c.r[15] += 8u;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06051C0E` (spawn/init child via `0x06019344`/`0x0606DF28`, tail `0x0605011C`).
 */
inline void p51_4_f_06051C0E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[4]  = 1u;
    c.r[3]  = thor::game::P51_4_FUNC_06019344;
    native_jsr(c, thor::game::P51_4_RET_06051C1C, thor::game::P51_4_FUNC_06019344);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[1] = c.r[13];
        c.r[0] = thor::game::P51_4_VAL_0114;
        c.r[2] = c.r[14];
        c.r[3] = thor::game::P51_4_FUNC_0606DF28;
        native_jsr(c, thor::game::P51_4_RET_06051C2C, thor::game::P51_4_FUNC_0606DF28);
        c.r[6] = thor::game::P51_4_ADDR_06085E34;
        c.r[5] = 0x1Eu;
        c.r[4] = c.r[13];
        c.r[2] = thor::game::P51_4_FUNC_0601BF98;
        native_jsr(c, thor::game::P51_4_RET_06051C36, thor::game::P51_4_FUNC_0601BF98);
        st16(c.r[13] + thor::game::P51_4_OFF_OBJ_WORD76, 1u);
    }
    st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD58, thor::game::P51_4_VAL_0100);
    st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD5A, thor::game::P51_4_VAL_0100);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7))) & 0xFBu;
    st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7, c.r[0]);
    c.r[6] = thor::game::P51_4_ADDR_06085E34;
    c.r[5] = 0xDu;
    c.r[4] = c.r[14];
    c.r[3] = thor::game::P51_4_FUNC_0601BF98;
    native_jsr(c, thor::game::P51_4_RET_06051C56, thor::game::P51_4_FUNC_0601BF98);
    c.r[4]  = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P51_4_FUNC_0605011C);
}

/**
 * @brief Native override for `0x06061304` (bit-1 gated update via `0x0601B488`/`0x0601B18C`/`0x06004076`/`0x0601B6E2`).
 */
inline void p51_4_f_06061304(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE64)));
    if ((c.r[0] & 2u) == 0u) {
        c.r[4] = ld32(c.r[15]);
        c.r[5] = c.r[14];
        c.r[3] = thor::game::P51_4_FUNC_0601B488;
        native_jsr(c, thor::game::P51_4_RET_0606131E, thor::game::P51_4_FUNC_0601B488);
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        st32(c.r[15] + 4u, c.r[0]);
        c.r[4] = c.r[0];
        c.r[3] = thor::game::P51_4_FUNC_0601B18C;
        native_jsr(c, thor::game::P51_4_RET_06061328, thor::game::P51_4_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = thor::game::P51_4_CONST_00018000;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ld32(c.r[15]) + thor::game::P51_4_OFF_OBJ_WORD6C)));
        c.r[3] = thor::game::P51_4_FUNC_06004076;
        native_jsr(c, thor::game::P51_4_RET_0606133A, thor::game::P51_4_FUNC_06004076);
        c.r[6] = c.r[0];
        c.r[5] = ld32(c.r[15] + 4u);
        c.r[4] = c.r[14];
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_4_FUNC_0601B6E2);
        return;
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06062C6C` (allocate/init child object via `0x06019344`/`0x0606DF28`, return `r0`).
 */
inline void p51_4_f_06062C6C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    c.r[3] = thor::game::P51_4_FUNC_06019344;
    native_jsr(c, thor::game::P51_4_RET_06062C78, thor::game::P51_4_FUNC_06019344);
    c.r[4] = c.r[0];
    if (c.r[4] != 0u) {
        const uint32_t parent = ld32(c.r[15]);
        const uint32_t sub    = parent + thor::game::P51_4_OFF_SUBSTRUCT_D4;
        c.r[5] = sub;
        c.r[2] = parent;
        c.r[0] = thor::game::P51_4_VAL_0114;
        c.r[1] = c.r[4];
        c.r[3] = thor::game::P51_4_FUNC_0606DF28;
        native_jsr(c, thor::game::P51_4_RET_06062C8E, thor::game::P51_4_FUNC_0606DF28);
        st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD26, 1u);
        st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD28, 1u);
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE7))) | 0x1Du;
        st8(c.r[4] + thor::game::P51_4_OFF_OBJ_BYTE7, c.r[0]);
        st32(c.r[4] + thor::game::P51_4_OFF_OBJ_LONG_B4, 0u);
        st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD8A, 0u);
        const int16_t word4 = static_cast<int16_t>(ld16(sub + 4u));
        st16(c.r[4] + thor::game::P51_4_OFF_OBJ_WORD7C, thor::game::p51_4_calc_06062c6c_word7c(word4));
    }
    c.r[15] += 4u;
    c.r[0]   = c.r[4];
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x06068BE4` (timer80-gated `0x0600B1E6` + `0x06017010` or `0x06068B8A` + `0x0601BF98`).
 */
inline void p51_4_f_06068BE4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t timer80 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD80));
    if (timer80 < 0) {
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        c.r[2] = thor::game::P51_4_FUNC_0600B1E6;
        native_jsr(c, thor::game::P51_4_RET_06068BFA, thor::game::P51_4_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE5F, 4u);
        st8(c.r[14] + thor::game::P51_4_OFF_OBJ_BYTE7, 0xFFFFFFD4u);
        st16(c.r[14] + thor::game::P51_4_OFF_OBJ_WORD76, 1u);
        c.r[5]  = 0x11u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_4_FUNC_06017010);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_4_RET_06068C1A, thor::game::P51_4_FUNC_06068B8A);
    if (c.r[0] != 0u) {
        c.r[5]  = 4u;
        c.r[6]  = thor::game::P51_4_ADDR_060863B8;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06078358` (stream read wrapper via `0x0607D018` & `0x0607907E`).
 */
inline void p51_4_f_06078358(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[14] = ld32(thor::game::P51_4_ADDR_06088504) + thor::game::P51_4_OFF_06088504_98;
    const uint32_t handle = ld32(c.r[14] + 8u);
    if (handle == 0u || ld32(c.r[14]) != 1u) {
        c.r[4]  = thor::game::P51_4_ERR_NOT_READY;
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_4_FUNC_0607907E);
        return;
    }
    c.r[6] = ld32(c.r[14] + 4u);
    c.r[5] = ld32(c.r[15]);
    c.r[4] = handle;
    c.r[3] = thor::game::P51_4_FUNC_0607D018;
    native_jsr(c, thor::game::P51_4_RET_06078388, thor::game::P51_4_FUNC_0607D018);
    c.r[14] = c.r[0];
    if (static_cast<int32_t>(c.r[14]) < 0) {
        c.r[4]  = thor::game::P51_4_ERR_READ_FAIL;
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_4_FUNC_0607907E);
        return;
    }
    c.r[4] = 0u;
    native_jsr(c, thor::game::P51_4_RET_0607839C, thor::game::P51_4_FUNC_0607907E);
    c.r[0]   = c.r[14];
    c.r[15] += 4u;
    c.r[14]  = saved_r14;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x06079C3C` (locked `0x8300` command byte send via `0x0607A70A`).
 */
inline void p51_4_f_06079C3C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14] = thor::game::P51_4_ADDR_06088520;
    st8(c.r[15], c.r[4]);
    if (ld32(c.r[14]) != 0u) {
        c.r[0] = 1u;
    } else {
        st32(c.r[14], 1u);
        native_jsr(c, thor::game::P51_4_RET_06079C5C, thor::game::P51_4_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            st32(c.r[14], 0u);
            c.r[0] = 1u;
        } else {
            const uint32_t slot = ld32(thor::game::P51_4_ADDR_06088544);
            st8(slot + 2u, static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[15]))));
            st16(slot, thor::game::P51_4_CMD_HEADER_8300);
            st32(c.r[14], 0u);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607A704` (`memmove(r4, r5, r6)` trampoline to `0x0606EE8C`).
 */
inline void p51_4_f_0607A704(SH2Context& c) {
    if (c.r[4] != c.r[5] && c.r[6] != 0u) {
        if (c.r[4] < c.r[5]) {
            uint32_t dst = c.r[4];
            uint32_t src = c.r[5];
            uint32_t i   = 0u;
            for (;;) {
                const uint32_t b = static_cast<uint32_t>(static_cast<int8_t>(ld8(src)));
                ++src;
                ++i;
                st8(dst, b);
                ++dst;
                if (i >= c.r[6]) {
                    break;
                }
                SH2_POLL(c);
            }
        } else {
            uint32_t dst = c.r[4] + c.r[6];
            uint32_t src = c.r[5] + c.r[6];
            uint32_t i   = 0u;
            for (;;) {
                --src;
                const uint32_t b = static_cast<uint32_t>(static_cast<int8_t>(ld8(src)));
                ++i;
                --dst;
                st8(dst, b);
                if (i >= c.r[6]) {
                    break;
                }
                SH2_POLL(c);
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0607B2D2` (strided byte copy loop into destination table `+2`).
 */
inline void p51_4_f_0607B2D2(SH2Context& c) {
    const uint32_t count = static_cast<uint32_t>(ld8(thor::game::P51_4_ADDR_060885D8)) & 0xFFu;
    const uint8_t  s_str = static_cast<uint8_t>(ld8(thor::game::P51_4_ADDR_06088588) & 0xFFu);
    const uint32_t s_bas = ld32(thor::game::P51_4_ADDR_0608858C);
    const uint8_t  r_idx = static_cast<uint8_t>(ld8(thor::game::P51_4_ADDR_06088568) & 0xFFu);
    const uint32_t r_str = ld32(thor::game::P51_4_ADDR_06088570);
    const uint32_t d_bas = ld32(thor::game::P51_4_ADDR_0608857C);

    for (uint32_t i = 0u; i < count; ++i) {
        const uint32_t src_addr = thor::game::p51_4_calc_0607b2d2_src_addr(s_str, s_bas, i);
        const uint32_t dst_addr = thor::game::p51_4_calc_0607b2d2_dst_addr(r_idx, r_str, d_bas, i);
        st8(dst_addr, static_cast<uint32_t>(static_cast<int8_t>(ld8(src_addr))));
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080CE4` (stack-buffered `0x52` command via `0x06081898`/`0x060818AE`).
 */
inline void p51_4_f_06080CE4(SH2Context& c) {
    c.r[15] -= thor::game::P51_4_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    c.r[3] = thor::game::P51_4_FUNC_06081898;
    native_jsr(c, thor::game::P51_4_RET_06080CF6, thor::game::P51_4_FUNC_06081898);

    const uint32_t buf = c.r[15] + 12u;
    st8(buf, thor::game::P51_4_VAL_CMD_52);
    st16(buf + 2u, ld32(c.r[15] + 8u) & 0xFFFFu);
    st8(buf + 4u, ld32(c.r[15]) & 0xFFu);
    st16(buf + 6u, ld32(c.r[15] + 4u) & 0xFFFFu);

    c.r[5] = buf;
    c.r[4] = 0x40u;
    c.r[3] = thor::game::P51_4_FUNC_060818AE;
    native_jsr(c, thor::game::P51_4_RET_06080D28, thor::game::P51_4_FUNC_060818AE);
    c.r[15] += thor::game::P51_4_STACK_FRAME_20;
    c.pc     = c.pr;
}

/**
 * @brief Dispatch P51 Packet-4 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p51_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06011470u: p51_4_f_06011470(c); return true;
        case 0x0604C814u: p51_4_f_0604C814(c); return true;
        case 0x06050962u: p51_4_f_06050962(c); return true;
        case 0x06051C0Eu: p51_4_f_06051C0E(c); return true;
        case 0x06061304u: p51_4_f_06061304(c); return true;
        case 0x06062C6Cu: p51_4_f_06062C6C(c); return true;
        case 0x06068BE4u: p51_4_f_06068BE4(c); return true;
        case 0x06078358u: p51_4_f_06078358(c); return true;
        case 0x06079C3Cu: p51_4_f_06079C3C(c); return true;
        case 0x0607A704u: p51_4_f_0607A704(c); return true;
        case 0x0607B2D2u: p51_4_f_0607B2D2(c); return true;
        case 0x06080CE4u: p51_4_f_06080CE4(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
