#pragma once
/**
 * @file oth2_native_game_p53_1.hpp
 * @brief Direct-call native overrides for P53 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06020F9C`, `0x06036786`, `0x0603CE16`, `0x0604D4A8`, `0x0605090A`,
 * `0x06059666`, `0x06059C24`, `0x06061124`, `0x06068E5C`, `0x0606B4F8`,
 * `0x0607F4E2`, `0x06080A28`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p53_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06020F9C` (state 12 spawn/effect -> clear `0x060917BE` -> `0x0601F514`).
inline void p53_1_f_06020F9C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[13] = 0u;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD52)) == 12 &&
        (ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(ld16(ld32(sub + 20u))) == -1) {
        c.r[15] -= 4u;
        st32(c.r[15], 0u);
        c.r[7] = 0x00028000u;
        c.r[6] = 0u;
        c.r[5] = 0x000A0000u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P53_1_RET_06020FCC, thor::game::P53_1_FUNC_06020FF6);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[5] = 62u;
        c.r[6] = 32u;
        native_jsr(c, thor::game::P53_1_RET_06020FD8, thor::game::P53_1_FUNC_06013924);
    }
    if ((ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st8(thor::game::P53_1_ADDR_060917BE, 0u);
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_1_FUNC_0601F514);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06036786` (timer expiry `0x0600B1E6(16)` or script `0x060857BC`).
inline void p53_1_f_06036786(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 16u;
        native_jsr(c, thor::game::P53_1_RET_0603679E, thor::game::P53_1_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x10u));
        st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD8A, 0u);
    } else if ((ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        uint32_t step = 37u;
        if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD72)) != 0) {
            c.r[5] = 17u;
            native_jsr(c, thor::game::P53_1_RET_060367C2, thor::game::P53_1_FUNC_0600B1E6);
            step = 20u;
        }
        c.r[4] = c.r[14];
        c.r[5] = step;
        c.r[6] = thor::game::P53_1_ADDR_060857BC;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_1_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603CE16` (timer expiry gravity init or `0x0603D058` Z-accum).
inline void p53_1_f_0603CE16(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        native_jsr(c, thor::game::P53_1_RET_0603CE34, thor::game::P53_1_FUNC_0600B1E6);
        st32(c.r[13], ld32(c.r[13]) & 0xFFFBFFFEu);
        st32(c.r[14] + 8u, 0u);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x09u));
        st32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z, 0u);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P53_1_RET_0603CE4E, thor::game::P53_1_FUNC_0600DEDC);
        st32(c.r[14] + 0x40u, 0u);
        st32(c.r[14] + 0x44u, 0u);
        st32(c.r[13] + 16u, thor::game::P53_1_GRAV_FFFF4000);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P53_1_RET_0603CE60, thor::game::P53_1_FUNC_0603D058);
        if (c.r[0] == 0u) {
            st32(c.r[14] + thor::game::P53_1_OFF_OBJ_ACC_Z,
                 ld32(c.r[14] + thor::game::P53_1_OFF_OBJ_ACC_Z) + ld32(c.r[13] + 16u));
        }
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D4A8` (aim at target actor with speed `0x1A000` and `r7=src_sub[+2]`).
inline void p53_1_f_0604D4A8(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t src_sub = c.r[4] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[14] = c.r[5];
    if ((ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P53_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + thor::game::P53_1_OFF_OBJ_POS_X)));
        native_jsr(c, thor::game::P53_1_RET_0604D4D6, thor::game::P53_1_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P53_1_RET_0604D4DE, thor::game::P53_1_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P53_1_SPEED_0001A000;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src_sub + 2u)));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_1_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605090A` (even/odd frame sprite draw via `0x0601C68C` & `0x0601CA3A`).
inline void p53_1_f_0605090A(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if ((static_cast<int16_t>(ld16(thor::game::P53_1_PTR_06088B0A)) & 1) != 0) {
        c.r[4] = c.r[13] + 2u;
        native_jsr(c, thor::game::P53_1_RET_06050928, thor::game::P53_1_FUNC_0601C68C);
        const uint32_t w7c = static_cast<uint32_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD7C));
        const uint32_t b5d = static_cast<uint32_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5D)) & 0xFFu;
        const uint32_t par = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P53_1_PTR_06088B0A)) & 0xE) >> 1);
        const uint32_t spr = w7c + (b5d << 8u) + par;
        c.r[15] -= 4u;
        st32(c.r[15], spr);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13])));
        c.r[6] = 8u;
        c.r[5] = c.r[13] + 2u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P53_1_RET_06050956, thor::game::P53_1_FUNC_0601CA3A);
        c.r[15] += 4u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059666` (decrement `+0x80` timer; check `0x060593E0` & `0x06085F40`).
inline void p53_1_f_06059666(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(ld16(ld32(c.r[13])));
    if (mode != 12 && mode != 13) {
        const uint32_t w80 = c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80;
        const int16_t next_t = static_cast<int16_t>(static_cast<int16_t>(ld16(w80)) - 1);
        st16(w80, static_cast<uint16_t>(next_t));
        if (next_t <= 0) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P53_1_RET_06059698, thor::game::P53_1_FUNC_060593E0);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
            } else {
                c.r[4] = c.r[14];
                c.r[5] = 16u;
                c.r[6] = thor::game::P53_1_ADDR_06085F40;
                native_jsr(c, thor::game::P53_1_RET_060596AA, thor::game::P53_1_FUNC_0601BF98);
                st16(c.r[13] + 18u, 16u);
                c.r[0] = 1u;
            }
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059C24` (timer expiry or `sub[+30]+=5` & `0x06058D1A`).
inline void p53_1_f_06059C24(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 25u;
        native_jsr(c, thor::game::P53_1_RET_06059C40, thor::game::P53_1_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x11u));
        st8(c.r[13] + 21u, 0u);
    } else if ((ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) & 0xEEu));
        st8(c.r[13] + 30u, static_cast<uint8_t>(ld8(c.r[13] + 30u) + 5u));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P53_1_RET_06059C66, thor::game::P53_1_FUNC_06058D1A);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 5u;
            c.r[6] = thor::game::P53_1_ADDR_06085F40;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P53_1_FUNC_0601BF98);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06061124` (check `0x06088F3C > 0` and `0x06018DB4` proximity).
inline void p53_1_f_06061124(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    native_jsr(c, thor::game::P53_1_RET_0606113C, thor::game::P53_1_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u &&
        static_cast<int16_t>(ld16(thor::game::P53_1_PTR_06088F3C)) > 0 &&
        static_cast<int8_t>(ld8(c.r[13] + thor::game::P53_1_OFF_OBJ_BYTEDF)) == 0) {
        c.r[4] = c.r[14];
        c.r[5] = thor::game::P53_1_PTR_06088F3C;
        c.r[6] = 32u;
        c.r[7] = 48u;
        native_jsr(c, thor::game::P53_1_RET_06061160, thor::game::P53_1_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            st16(sub + 26u, 1u);
            st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD4C, 11u);
            st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD7E, 27u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06068E5C` (timer expiry flag setup or `0x06018250` -> `0x060863D4`).
inline void p53_1_f_06068E5C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5F, 0u);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE6) | 0x40u));
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x19u));
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) | 0x08u));
    } else {
        const int16_t s4 = static_cast<int16_t>(ld16(c.r[13] + 4u));
        c.r[4] = static_cast<uint32_t>(s4);
        native_jsr(c, thor::game::P53_1_RET_06068E92, thor::game::P53_1_FUNC_06018250);
        if (c.r[0] != 0u || s4 == 0) {
            c.r[4] = c.r[14];
            c.r[5] = 3u;
            c.r[6] = thor::game::P53_1_ADDR_060863D4;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P53_1_FUNC_0601BF98);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B4F8` (decrement `+0x62` countdown or trigger `+0x66` reset).
inline void p53_1_f_0606B4F8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int32_t>(ld32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z)) > 0) {
        st32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P53_1_OFF_OBJ_WORD50;
        st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE66)) != 0) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        native_jsr(c, thor::game::P53_1_RET_0606B53E, thor::game::P53_1_FUNC_060180B8);
        st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F4E2` (CD/GFS queue slot `0x30C` submit via `0x0607FEA4`).
inline void p53_1_f_0607F4E2(SH2Context& c) {
    const uint32_t mgr = ld32(thor::game::P53_1_PTR_06088648);
    if (ld32(mgr + 0x30Cu) != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.pc = c.pr;
        return;
    }
    const uint32_t arg_stk = ld32(c.r[15]);
    st32(mgr + 0x30Cu, 1u);
    st32(mgr + 0x310u, c.r[4]);
    st32(mgr + 0x314u, c.r[5]);
    st32(mgr + 0x318u, c.r[6]);
    st32(mgr + 0x31Cu, 0u);
    st32(mgr + 0x320u, c.r[7]);
    st32(mgr + 0x324u, arg_stk);
    c.r[15] -= 4u;
    c.r[4] = c.r[15];
    native_jsr(c, thor::game::P53_1_RET_0607F52E, thor::game::P53_1_FUNC_0607FEA4);
    c.r[15] += 4u;
    c.r[0] = 0u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080A28` (mask IRQs, clear `0x06088668`, invoke `0x06000300`/`0x06000310`, restore SR).
inline void p53_1_f_06080A28(SH2Context& c) {
    const uint32_t saved_imask = (sh2_get_sr(c) >> 4u) & 0xFu;
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | 0xF0u) & 0x3F3u);
    SH2_POLL(c);
    st8(thor::game::P53_1_ADDR_06088668, 0u);
    c.r[5] = ld32(thor::game::P53_1_PTR_06088650);
    c.r[4] = 0x4Bu;
    native_jsr(c, thor::game::P53_1_RET_06080A56, ld32(thor::game::P53_1_VEC_06000300));
    c.r[5] = ld32(thor::game::P53_1_PTR_0608865C);
    c.r[4] = 0x4Bu;
    native_jsr(c, thor::game::P53_1_RET_06080A62, ld32(thor::game::P53_1_VEC_06000310));
    st8(thor::game::P53_1_ADDR_06088668, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (saved_imask << 4u)) & 0x3F3u);
    SH2_POLL(c);
    c.pc = c.pr;
}

/**
 * @brief Dispatch P53 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p53_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06020F9Cu: p53_1_f_06020F9C(c); return true;
        case 0x06036786u: p53_1_f_06036786(c); return true;
        case 0x0603CE16u: p53_1_f_0603CE16(c); return true;
        case 0x0604D4A8u: p53_1_f_0604D4A8(c); return true;
        case 0x0605090Au: p53_1_f_0605090A(c); return true;
        case 0x06059666u: p53_1_f_06059666(c); return true;
        case 0x06059C24u: p53_1_f_06059C24(c); return true;
        case 0x06061124u: p53_1_f_06061124(c); return true;
        case 0x06068E5Cu: p53_1_f_06068E5C(c); return true;
        case 0x0606B4F8u: p53_1_f_0606B4F8(c); return true;
        // 0x0607F4E2 excluded: CD/GFS queue submit diverges on route9/route11.
        case 0x06080A28u: p53_1_f_06080A28(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
