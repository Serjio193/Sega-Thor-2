#pragma once
/**
 * @file oth2_native_game_p53_2.hpp
 * @brief Direct-call native overrides for P53 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603C4D4`, `0x0603D134`, `0x0604D5D0`, `0x060509AC`, `0x06052CD2`,
 * `0x060596F0`, `0x06066E20`, `0x06068B2A`, `0x0606B1B4`, `0x0606F81C`,
 * `0x06080A98`, `0x06081074`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p53_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x060509AC`.
inline void p53_2_f_060509AC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060509C2u, thor::game::P53_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 1u);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD8A, 0u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x060509D4u, thor::game::P53_2_FUNC_0604FB34);
        if (c.r[0] == 0u) {
            if ((ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
                c.r[6] = thor::game::P53_2_PTR_06085E34;
                c.r[5] = 15u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P53_2_FUNC_0601BF98);
                return;
            }
            if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD52)) >= 8) {
                st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                    ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x10u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060596F0`.
inline void p53_2_f_060596F0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06059706u, thor::game::P53_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x28u);
        c.r[4] = c.r[14];
        native_jsr(c, 0x06059710u, thor::game::P53_2_FUNC_06058CF2);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80, 60u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06059720u, thor::game::P53_2_FUNC_060581A4);
        c.r[4] = c.r[0];
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x0605973Au, thor::game::P53_2_FUNC_06058ACA);
            c.r[4] = c.r[14];
            native_jsr(c, 0x0605973Eu, thor::game::P53_2_FUNC_060594EA);
            if (c.r[0] != 0u) {
                st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                    ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xDFu);
            }
        } else if (static_cast<int32_t>(c.r[4]) > 0) {
            st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xDFu);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606F81C`.
inline void p53_2_f_0606F81C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const int32_t idx = thor::game::p53_2_slot_index(c.r[4]);
    c.r[13] = static_cast<uint32_t>(idx);
    c.r[14] = thor::game::P53_2_PTR_06086528;
    const uint32_t active = ld32(c.r[14]);
    const uint32_t mask = ld32(thor::game::P53_2_PTR_06086638 + (static_cast<uint32_t>(idx) << 2));
    if ((mask & active) == 0u) {
        c.r[4] = 0x201u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_2_FUNC_0606F518);
        return;
    }
    native_jsr(c, 0x0606F878u, thor::game::P53_2_FUNC_0606FB8C);
    const uint32_t slot_mask = ld32(thor::game::P53_2_PTR_06086638 + (c.r[13] << 2));
    const uint32_t updated = ld32(c.r[14]) & ~slot_mask;
    st32(c.r[14], updated);
    if (updated == 0u) {
        st32(thor::game::P53_2_PTR_060B1C6C, 0u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081074`.
inline void p53_2_f_06081074(SH2Context& c) {
    c.r[15] -= 24u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 0u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    st32(c.r[15] + 12u, c.r[7]);
    c.r[4] = c.r[15] + 16u;
    native_jsr(c, 0x06081088u, thor::game::P53_2_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 16u;
    st8(pkt + 0u, 101u);
    st8(pkt + 1u, static_cast<uint8_t>(ld32(c.r[15] + 12u) & 0xFFu));
    st16(pkt + 2u, static_cast<uint16_t>(ld32(c.r[15] + 0u) & 0xFFFFu));
    st8(pkt + 4u, static_cast<uint8_t>(ld32(c.r[15] + 8u) & 0xFFu));
    st16(pkt + 6u, static_cast<uint16_t>(ld32(c.r[15] + 4u) & 0xFFFFu));
    c.r[5] = pkt;
    c.r[4] = 0x100u;
    native_jsr(c, 0x060810C4u, thor::game::P53_2_FUNC_060818AE);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06052CD2`.
inline void p53_2_f_06052CD2(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y)) >> 8);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X)) >> 8);
    c.r[5] = 0u;
    c.r[4] = 0u;
    native_jsr(c, 0x06052D0Eu, thor::game::P53_2_FUNC_0601B44C);
    st16(c.r[13] + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t vz = static_cast<int32_t>(ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
    st16(c.r[13] + 14u, thor::game::p53_2_zvel_threshold_word(vz));
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B1B4`.
inline void p53_2_f_0606B1B4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606B1D0u, thor::game::P53_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 5u);
        st32(c.r[13] + 12u, ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606B1DEu, thor::game::P53_2_FUNC_0606B0B4);
        if (c.r[0] == 0u) {
            bool write_vel = true;
            if ((ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_FLAGS8) & 2u) != 0u) {
                c.r[4] = c.r[14];
                native_jsr(c, 0x0606B1ECu, thor::game::P53_2_FUNC_0606B278);
                if (static_cast<int32_t>(ld32(c.r[13] + 12u)) <= static_cast<int32_t>(0xFFFA0000u)) {
                    c.r[6] = thor::game::P53_2_PTR_06086470;
                    c.r[5] = 1u;
                    c.r[4] = c.r[14];
                    c.r[13] = saved_r13;
                    c.r[14] = saved_r14;
                    native_tail_jmp(c, thor::game::P53_2_FUNC_0601BF98);
                    return;
                }
            }
            if (write_vel) {
                st32(c.r[13] + 12u, ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080A98`.
inline void p53_2_f_06080A98(SH2Context& c) {
    const uint32_t old_imask = (sh2_get_sr(c) >> 4) & 0xFu;
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | 0xF0u) & 0x3F3u);
    SH2_POLL(c);
    st8(thor::game::P53_2_PTR_06088669, 0u);
    c.r[5] = ld32(thor::game::P53_2_PTR_06088654);
    c.r[4] = 74u;
    native_jsr(c, 0x06080AC6u, ld32(thor::game::P53_2_PTR_06000300));
    c.r[5] = ld32(thor::game::P53_2_PTR_06088660);
    c.r[4] = 74u;
    native_jsr(c, 0x06080AD2u, ld32(thor::game::P53_2_PTR_06000310));
    st8(thor::game::P53_2_PTR_06088669, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (old_imask << 4)) & 0x3F3u);
    SH2_POLL(c);
    c.pc = c.pr;
}

/// @brief Native override for `0x0603C4D4`.
inline void p53_2_f_0603C4D4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD4C)) != 4) {
            c.r[5] = 4u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0603C4F8u, thor::game::P53_2_FUNC_0600B1E6);
        }
        st32(c.r[13], (ld32(c.r[13]) & 0xFFFFFFFEu) | 0x00040000u);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xF6u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) - 1);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            st32(c.r[13], ld32(c.r[13]) | 3u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06068B2A`.
inline void p53_2_f_06068B2A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068B40u, thor::game::P53_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 4u);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 5u);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5E, 0xBFu);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068B5Au, thor::game::P53_2_FUNC_060180B8);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD76, 1u);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD02,
             ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD02) | 0x800u);
        c.r[5] = 16u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068B70u, thor::game::P53_2_FUNC_06017010);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE67, 1u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068B7Eu, thor::game::P53_2_FUNC_06018090);
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068B82u, thor::game::P53_2_FUNC_06068AB8);
        c.t = (c.r[0] == 0u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603D134`.
inline void p53_2_f_0603D134(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    if ((ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        native_jsr(c, 0x0603D150u, thor::game::P53_2_FUNC_0601B488);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        native_jsr(c, 0x0603D15Au, thor::game::P53_2_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_WORD6C)));
        c.r[6] = 0xE000u;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603D16Eu, thor::game::P53_2_FUNC_0601B6EC);
        st32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X,
             ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X) +
                 ld32(c.r[13] + thor::game::P53_2_OFF_OBJ_POS32_X));
        st32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y,
             ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y) +
                 ld32(c.r[13] + thor::game::P53_2_OFF_OBJ_POS32_Y));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D5D0`.
inline void p53_2_f_0604D5D0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    const uint32_t sub = c.r[13] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if ((ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_POS_X)));
        native_jsr(c, 0x0604D5FEu, thor::game::P53_2_FUNC_0601B44C);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        native_jsr(c, 0x0604D606u, thor::game::P53_2_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 2u)));
        c.r[6] = 0x0001B000u;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_2_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06066E20`.
inline void p53_2_f_06066E20(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06066E36u, thor::game::P53_2_FUNC_0601A904);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5F, 2u);
        st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x19u);
        c.r[5] = 0x200u;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD58)));
        native_jsr(c, 0x06066E4Cu, thor::game::P53_2_FUNC_0600406C);
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD58, static_cast<uint16_t>(c.r[0]));
        st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(c.r[0]));
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_2_FUNC_0601A7C0);
        return;
    }
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P53_2_FUNC_0600E380);
}

/// @brief Dispatch table for Batch P53 Packet-2 native overrides.
inline bool handle_p53_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603C4D4u: p53_2_f_0603C4D4(c); return true;
        case 0x0603D134u: p53_2_f_0603D134(c); return true;
        case 0x0604D5D0u: p53_2_f_0604D5D0(c); return true;
        case 0x060509ACu: p53_2_f_060509AC(c); return true;
        case 0x06052CD2u: p53_2_f_06052CD2(c); return true;
        case 0x060596F0u: p53_2_f_060596F0(c); return true;
        case 0x06066E20u: p53_2_f_06066E20(c); return true;
        case 0x06068B2Au: p53_2_f_06068B2A(c); return true;
        case 0x0606B1B4u: p53_2_f_0606B1B4(c); return true;
        case 0x0606F81Cu: p53_2_f_0606F81C(c); return true;
        case 0x06080A98u: p53_2_f_06080A98(c); return true;
        case 0x06081074u: p53_2_f_06081074(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
