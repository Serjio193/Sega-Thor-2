#pragma once
/**
 * @file oth2_native_game_p54_3.hpp
 * @brief Direct-call native overrides for P54 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602A3E4`, `0x0602D724`, `0x060379A8`, `0x06041C00`, `0x06041C6C`,
 * `0x0604258C`, `0x060501DE`, `0x0607936E`, `0x0607D0D0`, `0x06080818`,
 * `0x06081200`, `0x060815A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p54_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607936E`.
inline void p54_3_f_0607936E(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    native_jsr(c, 0x0607937Eu, thor::game::P54_3_FUNC_060792B4);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u) {
        c.r[14] = 0u;
    } else {
        native_jsr(c, 0x0607938Cu, thor::game::P54_3_FUNC_06078FB2);
        c.r[6] = 0u;
        c.r[5] = c.r[15] + 4u;
        c.r[4] = c.r[0];
        native_jsr(c, 0x06079396u, thor::game::P54_3_FUNC_0607917C);
        c.r[14] = c.r[0];
    }
    const uint32_t sys_flag = ld32(ld32(thor::game::P54_3_PTR_06088504) + 0xC4u);
    if ((sys_flag & 1u) != 0u && c.r[14] == 0u) {
        c.r[0] = c.r[13];
    } else {
        c.r[6] = ld32(c.r[15] + 8u);
        c.r[5] = ld32(c.r[15]);
        c.r[4] = c.r[14];
        native_jsr(c, 0x060793BAu, thor::game::P54_3_FUNC_0607CFA8);
        st32(c.r[15], c.r[0]);
        if (c.r[14] != 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x060793C4u, thor::game::P54_3_FUNC_06078498);
        }
        c.r[0] = ld32(c.r[15]);
    }
    c.r[15] += 16u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D0D0`.
inline void p54_3_f_0607D0D0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = 0x00030000u;
    native_jsr(c, 0x0607D0E6u, thor::game::P54_3_FUNC_0607FC66);
    uint32_t ret = 0u;
    for (;;) {
        c.r[6] = c.r[15];
        c.r[5] = 23u;
        c.r[4] = ld32(c.r[15] + 4u);
        native_jsr(c, 0x0607D0EEu, thor::game::P54_3_FUNC_0607F824);
        if (c.r[0] == 0xFFFFFFFBu) { ret = 0xFFFFFFF9u; break; }
        c.r[4] = c.r[0];
        native_jsr(c, 0x0607D0FCu, thor::game::P54_3_FUNC_0607FAA0);
        if (c.r[0] == 0xFFFFFFF4u) { ret = 0xFFFFFFEAu; break; }
        if (c.r[0] == 0xFFFFFFF0u) { ret = 0xFFFFFFE7u; break; }
        if (c.r[0] == 0u) {
            native_jsr(c, 0x0607D11Au, thor::game::P54_3_FUNC_0607FC6E);
            if (c.r[0] == 0xFFFFFFF0u) { ret = 0xFFFFFFE7u; }
            else if (c.r[0] != 0u) { ret = 0xFFFFFFFFu; }
            else { ret = ld32(c.r[15]); }
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = ret;
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080818`.
inline void p54_3_f_06080818(SH2Context& c) {
    const uint8_t init_ccr = static_cast<uint8_t>(ld8(thor::game::P54_3_REG_CCR) & 0xFEu);
    st8(thor::game::P54_3_REG_CCR, init_ccr);
    for (uint32_t way = 0u; way < 0x100u; way += 64u) {
        const uint8_t ccr = static_cast<uint8_t>((ld8(thor::game::P54_3_REG_CCR) & 0x3Fu) | way);
        st8(thor::game::P54_3_REG_CCR, ccr);
        uint32_t addr = thor::game::P54_3_ADDR_CACHE_ARRAY;
        for (int32_t rem = 64; rem > 0; rem -= 2) {
            st32(addr, 0u);
            addr += 16u;
            st32(addr, 0u);
            addr += 16u;
            if (rem > 2) {
                SH2_POLL(c);
            }
        }
        if (way + 64u < 0x100u) {
            SH2_POLL(c);
        }
    }
    st8(thor::game::P54_3_REG_CCR, static_cast<uint8_t>((ld8(thor::game::P54_3_REG_CCR) & 0xFEu) | 1u));
    c.pc = c.pr;
}

/// @brief Native override for `0x06081200`.
inline void p54_3_f_06081200(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 0u, c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x06081212u, thor::game::P54_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 114u);
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    native_jsr(c, 0x06081228u, thor::game::P54_3_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    st32(ld32(c.r[15] + 8u), static_cast<uint32_t>(ld16(rsp + 2u)) & 0xFFFFu);
    st32(ld32(c.r[15] + 4u), static_cast<uint32_t>(ld8(rsp + 4u)) & 0xFFu);
    st32(ld32(c.r[15] + 0u), ld32(rsp + 8u) & 0x00FFFFFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060815A4`.
inline void p54_3_f_060815A4(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 0u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x060815B6u, thor::game::P54_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 65u);
    st8(pkt + 4u, static_cast<uint8_t>(ld32(c.r[15] + 8u) & 0xFFu));
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    native_jsr(c, 0x060815D6u, thor::game::P54_3_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    st32(ld32(c.r[15] + 0u), ld32(rsp) & 0x00FFFFFFu);
    st32(ld32(c.r[15] + 4u), ld32(rsp + 4u) & 0x00FFFFFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0602A3E4`.
inline void p54_3_f_0602A3E4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    const uint32_t checks[] = {
        thor::game::P54_3_FUNC_0602A1E4, thor::game::P54_3_FUNC_06029D18,
        thor::game::P54_3_FUNC_06029C3C, thor::game::P54_3_FUNC_06029DE4,
    };
    const uint32_t rets[] = { 0x0602A3F6u, 0x0602A3FEu, 0x0602A406u, 0x0602A40Eu };
    for (int i = 0; i < 4; ++i) {
        c.r[4] = c.r[14];
        native_jsr(c, rets[i], checks[i]);
        if (c.r[0] != 0u) { c.r[14] = saved_r14; c.pc = c.pr; return; }
    }
    c.r[4] = c.r[14];
    if (static_cast<int16_t>(ld16(sub + 10u)) == 3) {
        native_jsr(c, 0x0602A42Au, thor::game::P54_3_FUNC_0602973C);
    } else {
        native_jsr(c, 0x0602A41Eu, thor::game::P54_3_FUNC_06029800);
    }
    if (c.r[0] == 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) - 1);
        st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P54_3_FUNC_060294FC);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0602D724`.
inline void p54_3_f_0602D724(SH2Context& c) {
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[12] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602D73Au, thor::game::P54_3_FUNC_060182CA);
    st16(c.r[12] + 24u, static_cast<uint16_t>(c.r[0]));
    uint32_t found = 0u;
    const uint32_t fns[2] = { thor::game::P54_3_FUNC_0602D78C, thor::game::P54_3_FUNC_0602D7DA };
    const uint32_t rets[2] = { 0x0602D744u, 0x0602D766u };
    const uint32_t found_rets[2] = { 0x0602D74Eu, 0x0602D770u };
    for (int pass = 0; pass < 2 && found == 0u; ++pass) {
        c.r[13] = thor::game::P54_3_PTR_06088D14;
        for (int rem = 2; rem > 0; --rem) {
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            native_jsr(c, rets[pass], fns[pass]);
            if (c.r[0] != 0u) {
                st32(c.r[12] + 8u, c.r[13]);
                c.r[4] = c.r[14];
                native_jsr(c, found_rets[pass], thor::game::P54_3_FUNC_0602D12E);
                found = 1u;
                break;
            }
            c.r[13] += thor::game::P54_3_OBJ_STRIDE;
            if (rem > 1) {
                SH2_POLL(c);
            }
        }
    }
    c.r[0] = found;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060379A8`.
inline void p54_3_f_060379A8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5,
            ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5) & 0xF7u);
        st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD8A, 0u);
        st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE7) | 0x11u);
        st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD02,
             ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD02) & 0xF7FFu);
        st32(c.r[14] + thor::game::P54_3_OFF_OBJ_VEL_Z, 0u);
        c.r[6] = 5u; c.r[5] = 120u; c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_3_FUNC_0601CE86);
        return;
    }
    c.r[6] = 0xFFFFFFFEu; c.r[5] = 4u; c.r[4] = c.r[14];
    native_jsr(c, 0x060379EAu, thor::game::P54_3_FUNC_0601CF98);
    if ((ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD72, 1u);
        c.r[6] = thor::game::P54_3_PTR_060857BC;
        c.r[5] = 37u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06041C00`.
inline void p54_3_f_06041C00(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    uint32_t ret = 0u;
    if (static_cast<int16_t>(ld16(c.r[13] + 30u)) == 0) {
        if (ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61) >= 1u) {
            c.r[6] = 34u; c.r[5] = 0x14Au; c.r[4] = c.r[14];
            native_jsr(c, 0x06041C26u, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x06041C30u, thor::game::P54_3_FUNC_06042D06);
                ret = 1u;
            }
        }
        if (ret == 0u) {
            c.r[6] = 0x72u; c.r[5] = 0xD2u; c.r[4] = c.r[14];
            native_jsr(c, 0x06041C3Eu, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[5] = ld32(c.r[13]); c.r[4] = c.r[14];
                native_jsr(c, 0x06041C4Au, thor::game::P54_3_FUNC_0601B488);
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
                native_jsr(c, 0x06041C50u, thor::game::P54_3_FUNC_0601B18C);
                c.r[5] = c.r[0]; c.r[4] = c.r[14];
                native_jsr(c, 0x06041C56u, thor::game::P54_3_FUNC_06041E30);
                if (c.r[0] != 0u) {
                    c.r[4] = c.r[14];
                    native_jsr(c, 0x06041C5Eu, thor::game::P54_3_FUNC_06041D5E);
                    ret = 1u;
                }
            }
        }
    }
    c.r[0] = ret;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06041C6C`.
inline void p54_3_f_06041C6C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
        c.r[5] = ld8(c.r[13] + 4u) & 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06041C8Eu, thor::game::P54_3_FUNC_0600B1E6);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 6u)));
        native_jsr(c, 0x06041C96u, thor::game::P54_3_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        st16(c.r[13] + 28u, thor::game::p54_3_timer_120_sub_16x(ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61)));
    } else {
        const uint32_t fns[4] = {
            thor::game::P54_3_FUNC_060417AC, thor::game::P54_3_FUNC_060437CE,
            thor::game::P54_3_FUNC_06041AA6, thor::game::P54_3_FUNC_06041B6A,
        };
        const uint32_t rets[4] = { 0x06041CB2u, 0x06041CBCu, 0x06041CC4u, 0x06041CCCu };
        for (int i = 0; i < 4; ++i) {
            c.r[4] = c.r[14];
            native_jsr(c, rets[i], fns[i]);
            c.t = (c.r[0] == 0u);
            if (c.r[0] != 0u) break;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604258C`.
inline void p54_3_f_0604258C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = ld8(c.r[13] + 4u) & 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060425AEu, thor::game::P54_3_FUNC_0600B1E6);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE5C)));
        native_jsr(c, 0x060425B6u, thor::game::P54_3_FUNC_0601B1BA);
        st16(c.r[13] + 6u, static_cast<uint16_t>(c.r[0]));
    } else {
        const uint32_t fns[3] = {
            thor::game::P54_3_FUNC_060417AC, thor::game::P54_3_FUNC_060437CE, thor::game::P54_3_FUNC_06041AA6
        };
        const uint32_t rets[3] = { 0x060425BEu, 0x060425C8u, 0x060425D0u };
        bool ok = true;
        for (int i = 0; i < 3; ++i) {
            c.r[4] = c.r[14];
            native_jsr(c, rets[i], fns[i]);
            if (c.r[0] != 0u) { ok = false; break; }
        }
        if (ok) {
            c.r[6] = 0xB4u; c.r[5] = 0x12Cu; c.r[4] = c.r[14];
            native_jsr(c, 0x060425DEu, thor::game::P54_3_FUNC_06042506);
            if (c.r[0] != 0u) {
                c.r[6] = thor::game::P54_3_PTR_06085A70;
                c.r[5] = 0u;
                c.r[4] = c.r[14];
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P54_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060501DE`.
inline void p54_3_f_060501DE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060501F4u, thor::game::P54_3_FUNC_0600B1E6);
        st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80,
             thor::game::p54_3_timer_34_sub_4x(ld8(c.r[14] + thor::game::P54_3_OFF_OBJ_BYTE61)));
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605020Au, thor::game::P54_3_FUNC_0604FB34);
        if (c.r[0] == 0u && static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD52)) == 4) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80)) - 1);
            st16(c.r[14] + thor::game::P54_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next > 0) {
                const uint32_t w50 = c.r[14] + thor::game::P54_3_OFF_OBJ_WORD50;
                st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
            } else {
                c.r[6] = thor::game::P54_3_PTR_06085E34;
                c.r[5] = 4u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P54_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Dispatch table for Batch P54 Packet-3 native overrides.
inline bool handle_p54_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602A3E4u: p54_3_f_0602A3E4(c); return true;
        case 0x0602D724u: p54_3_f_0602D724(c); return true;
        case 0x060379A8u: p54_3_f_060379A8(c); return true;
        case 0x06041C00u: p54_3_f_06041C00(c); return true;
        case 0x06041C6Cu: p54_3_f_06041C6C(c); return true;
        case 0x0604258Cu: p54_3_f_0604258C(c); return true;
        case 0x060501DEu: p54_3_f_060501DE(c); return true;
        case 0x0607936Eu: p54_3_f_0607936E(c); return true;
        case 0x0607D0D0u: p54_3_f_0607D0D0(c); return true;
        case 0x06080818u: p54_3_f_06080818(c); return true;
        case 0x06081200u: p54_3_f_06081200(c); return true;
        case 0x060815A4u: p54_3_f_060815A4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
