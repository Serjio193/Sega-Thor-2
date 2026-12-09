#pragma once
/**
 * @file oth2_native_game_p54_1.hpp
 * @brief Direct-call native overrides for P54 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060402D4`, `0x06042A38`, `0x06048B3E`, `0x0604B044`, `0x0604F85E`,
 * `0x06051888`, `0x06052914`, `0x0605A50A`, `0x0605FC08`, `0x06062472`,
 * `0x06080E90`, `0x06081262`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p54_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06080E90`.
inline void p54_1_f_06080E90(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 0u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x06080EA2u, thor::game::P54_1_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 86u);
    c.r[5] = rsp;
    c.r[4] = pkt;
    native_jsr(c, 0x06080EB4u, thor::game::P54_1_FUNC_06080D7C);
    const uint32_t ret = c.r[0];
    st32(ld32(c.r[15] + 8u), static_cast<uint32_t>(ld16(rsp + 2u)) & 0xFFFFu);
    st32(ld32(c.r[15] + 4u), static_cast<uint32_t>(ld8(rsp + 4u)) & 0xFFu);
    st32(ld32(c.r[15] + 0u), thor::game::p54_1_mask24(ld32(rsp + 8u)));
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081262`.
inline void p54_1_f_06081262(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x06081272u, thor::game::P54_1_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 115u);
    st32(pkt + 4u, ld32(c.r[15] + 8u));
    st8(pkt + 4u, 0u);
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    native_jsr(c, 0x06081298u, thor::game::P54_1_FUNC_060818AA);
    if (c.r[0] == 0u) {
        const uint32_t nwords = thor::game::p54_1_mask24(ld32(rsp));
        st32(c.r[15], nwords);
        c.r[5] = ld32(c.r[15] + 4u);
        c.r[4] = nwords;
        native_jsr(c, 0x060812C8u, thor::game::P54_1_FUNC_06077FAC);
    }
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060402D4`.
inline void p54_1_f_060402D4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 16u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060402EAu, thor::game::P54_1_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x10u);
        st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD02,
             ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06040300u, thor::game::P54_1_FUNC_0601CE06);
        c.r[6] = 11u;
        c.r[5] = 0x96u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_0601CE86);
        return;
    }
    c.r[6] = 6u;
    c.r[5] = 3u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06040318u, thor::game::P54_1_FUNC_0601CF98);
    if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_0601A7C0);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042A38`.
inline void p54_1_f_06042A38(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06042A50u, thor::game::P54_1_FUNC_06042506);
    if (c.r[0] != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06042A5Au, thor::game::P54_1_FUNC_0601BCE4);
        c.r[13] = c.r[0];
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        native_jsr(c, 0x06042A64u, thor::game::P54_1_FUNC_0601B23A);
        const int8_t dir = static_cast<int8_t>(c.r[0]);
        if (dir == static_cast<int8_t>(ld8(c.r[13] + thor::game::P54_1_OFF_OBJ_BYTE5C)) &&
            dir == (static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5C)) ^ 2) &&
            static_cast<int8_t>(ld8(c.r[13] + thor::game::P54_1_OFF_OBJ_BYTE_DF)) != 0) {
            c.r[0] = 0u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[6] = thor::game::P54_1_PTR_06085A70;
    c.r[5] = 19u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06042A8Eu, thor::game::P54_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06048B3E`.
inline void p54_1_f_06048B3E(SH2Context& c) {
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P54_1_PTR_06088D14;
    int32_t rem = 2;
    uint32_t out = 0u;
    while (rem > 0) {
        if (static_cast<int16_t>(ld16(c.r[14])) == 1) {
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P54_1_OFF_OBJ_POS_Y)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P54_1_OFF_OBJ_POS_X)));
            native_jsr(c, 0x06048B6Eu, thor::game::P54_1_FUNC_0606BEAC);
            if (thor::game::p54_1_is_close_range(static_cast<int32_t>(c.r[0]))) {
                st16(c.r[13] + thor::game::P54_1_OFF_OBJ_WORD7E, 13u);
                st16(c.r[13] + thor::game::P54_1_OFF_OBJ_WORD4C, 34u);
                out = 1u;
                break;
            }
        }
        rem -= 1;
        c.r[14] += thor::game::P54_1_OBJ_STRIDE;
        if (rem > 0) {
            SH2_POLL(c);
        }
    }
    c.r[0] = out;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604B044`.
inline void p54_1_f_0604B044(SH2Context& c) {
    if (static_cast<int8_t>(ld8(thor::game::P54_1_PTR_060917B6)) == 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[4] + thor::game::P54_1_OFF_OBJ_WORD80)) - 1);
        st16(c.r[4] + thor::game::P54_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            native_jsr(c, 0x0604B062u, thor::game::P54_1_FUNC_06014A74);
            c.r[5] = 2u;
            c.r[4] = 1u;
            native_jsr(c, 0x0604B06Au, thor::game::P54_1_FUNC_0600504C);
            native_jsr(c, 0x0604B070u, thor::game::P54_1_FUNC_0600A3FA);
            c.r[4] = ld32(thor::game::P54_1_PTR_0609BA94);
            native_jsr(c, 0x0604B078u, thor::game::P54_1_FUNC_06078498);
            c.r[4] = ld32(thor::game::P54_1_PTR_0609BA98);
            native_jsr(c, 0x0604B080u, thor::game::P54_1_FUNC_06078498);
            native_jsr(c, 0x0604B086u, thor::game::P54_1_FUNC_002E4D34);
            uint32_t ptr = thor::game::P54_1_PTR_06088D14;
            int32_t rem = 0x80;
            while (rem > 0) {
                st16(ptr, 0u);
                rem -= 2;
                ptr += thor::game::P54_1_OBJ_STRIDE;
                st16(ptr, 0u);
                ptr += thor::game::P54_1_OBJ_STRIDE;
                if (rem > 0) {
                    SH2_POLL(c);
                }
            }
            st8(thor::game::P54_1_PTR_06088B07, 1u);
        }
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0604F85E`.
inline void p54_1_f_0604F85E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 95u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0604F87Cu, thor::game::P54_1_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0604F882u, thor::game::P54_1_FUNC_060078F4);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x19u);
        c.r[6] = 20u;
        c.r[5] = 43u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_06013924);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14], 0u);
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 2u)));
        c.r[4] = 0x3400u;
        native_jsr(c, 0x0604F8B0u, thor::game::P54_1_FUNC_06004076);
        st32(c.r[14] + thor::game::P54_1_OFF_OBJ_ACC_Z,
             ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_ACC_Z) + c.r[0]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06051888`.
inline void p54_1_f_06051888(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 15u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605189Eu, thor::game::P54_1_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 0xF7u);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6) & 0xBFu);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            (ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) & 0xF7u) | 0x14u);
        c.r[4] = c.r[14];
        native_jsr(c, 0x060518BCu, thor::game::P54_1_FUNC_0601BCE4);
        c.r[5] = c.r[0];
        c.r[4] = c.r[14];
        native_jsr(c, 0x060518C4u, thor::game::P54_1_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        native_jsr(c, 0x060518CAu, thor::game::P54_1_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_1_PTR_06085E34;
        c.r[5] = 21u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06052914`.
inline void p54_1_f_06052914(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 42u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0605292Au, thor::game::P54_1_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            (ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x11u) & 0xF7u);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE6) | 0xCu);
        c.r[6] = 30u;
        c.r[5] = 112u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_06013924);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14], 0u);
    } else {
        st32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_X,
             ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_X) + ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_VEL32_X));
        st32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_Y,
             ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_POS32_Y) + ld32(c.r[14] + thor::game::P54_1_OFF_OBJ_VEL32_Y));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605A50A`.
inline void p54_1_f_0605A50A(SH2Context& c) {
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[12] = c.r[4];
    c.r[14] = c.r[5];
    c.r[15] -= 12u;
    c.r[13] = c.r[15];
    c.r[5] = 0u;
    c.r[4] = c.r[13];
    native_jsr(c, 0x0605A526u, thor::game::P54_1_FUNC_0601B792);
    const uint32_t p0 = c.r[13];
    const uint32_t p1 = c.r[13] + 4u;
    st32(p0, ld32(p0) + ld32(c.r[12] + 16u));
    st32(p1, ld32(p1) + ld32(c.r[12] + 20u));
    st16(c.r[14], ld16(p0));
    st16(c.r[14] + 2u, ld16(p1));
    c.r[14] += 4u;
    c.r[4] = c.r[12];
    native_jsr(c, 0x0605A54Eu, thor::game::P54_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p1)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(p0)));
    native_jsr(c, 0x0605A55Au, thor::game::P54_1_FUNC_0601BE92);
    st16(c.r[14], static_cast<uint16_t>(c.r[0]));
    c.r[15] += 12u;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605FC08`.
inline void p54_1_f_0605FC08(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD52)) == 20 &&
        (ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        c.r[6] = 32u;
        c.r[5] = 76u;
        c.r[4] = thor::game::P54_1_PTR_06088D14;
        native_jsr(c, 0x0605FC2Eu, thor::game::P54_1_FUNC_06013924);
    }
    if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD4C, 2u);
        st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD7E, 12u);
        st16(sub + 28u, 20u);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) & 0xEFu);
        st16(thor::game::P54_1_PTR_06096A5C, 0u);
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_1_FUNC_06014BDC);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062472`.
inline void p54_1_f_06062472(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606248Au, thor::game::P54_1_FUNC_0600B1E6);
        c.r[5] = 11u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06062490u, thor::game::P54_1_FUNC_06062B08);
        st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x10u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x060624A2u, thor::game::P54_1_FUNC_0606196A);
        if ((ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD72,
                 ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD74));
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x060624B8u, thor::game::P54_1_FUNC_0601A7C0);
            st16(thor::game::P54_1_PTR_06096A5C, 0u);
        } else {
            c.r[4] = c.r[14];
            native_jsr(c, 0x060624C4u, thor::game::P54_1_FUNC_06062B32);
            if (c.r[0] != 0u) {
                st16(sub + 8u, 2u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Dispatch table for Batch P54 Packet-1 native overrides.
inline bool handle_p54_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060402D4u: p54_1_f_060402D4(c); return true;
        case 0x06042A38u: p54_1_f_06042A38(c); return true;
        case 0x06048B3Eu: p54_1_f_06048B3E(c); return true;
        case 0x0604B044u: p54_1_f_0604B044(c); return true;
        case 0x0604F85Eu: p54_1_f_0604F85E(c); return true;
        case 0x06051888u: p54_1_f_06051888(c); return true;
        case 0x06052914u: p54_1_f_06052914(c); return true;
        case 0x0605A50Au: p54_1_f_0605A50A(c); return true;
        case 0x0605FC08u: p54_1_f_0605FC08(c); return true;
        case 0x06062472u: p54_1_f_06062472(c); return true;
        case 0x06080E90u: p54_1_f_06080E90(c); return true;
        case 0x06081262u: p54_1_f_06081262(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
