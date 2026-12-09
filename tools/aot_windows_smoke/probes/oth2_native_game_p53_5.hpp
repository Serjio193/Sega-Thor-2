#pragma once
/**
 * @file oth2_native_game_p53_5.hpp
 * @brief Direct-call native overrides for P53 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06035BF2`, `0x06048C44`, `0x060537DE`, `0x060594EA`, `0x0605D9A6`,
 * `0x06062DFE`, `0x0606ADC4`, `0x06078E1C`, `0x06079128`, `0x0607A790`,
 * `0x06080C38`, `0x060817F4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p53_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060537DE`.
inline void p53_5_f_060537DE(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[5];
    c.r[12] = c.r[14] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x060537F2u, thor::game::P53_5_FUNC_0601B488);
    st16(c.r[12] + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t c2 = thor::game::p53_5_center_coord(
        static_cast<int16_t>(ld16(c.r[13] + thor::game::P53_5_OFF_OBJ_WORD18)),
        static_cast<int16_t>(ld16(c.r[13] + thor::game::P53_5_OFF_OBJ_WORD24)));
    c.r[4] = c.r[14];
    native_jsr(c, 0x06053810u, thor::game::P53_5_FUNC_0601AA14);
    const int32_t c1 = thor::game::p53_5_center_coord(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD18)),
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD24)));
    c.r[7] = static_cast<uint32_t>(c2);
    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(c1);
    c.r[4] = 0u;
    native_jsr(c, 0x0605382Cu, thor::game::P53_5_FUNC_0601B44C);
    st16(c.r[12] + 14u, static_cast<uint16_t>(c.r[0]));
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606ADC4`.
inline void p53_5_f_0606ADC4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606ADDAu, thor::game::P53_5_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_060180B8);
        return;
    }
    const uint8_t b5 = ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE5);
    if ((b5 & 1u) != 0u) {
        c.r[6] = thor::game::P53_5_PTR_06086440;
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(ld16(c.r[14] + 0x52u)) == 40 && (b5 & 4u) != 0u) {
        c.r[5] = 24u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_0601A920);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06079128`.
inline void p53_5_f_06079128(SH2Context& c) {
    if (c.r[4] == 0u) {
        c.pc = c.pr;
        return;
    }
    native_jsr(c, 0x06079138u, thor::game::P53_5_FUNC_060790BC);
    int32_t idx = static_cast<int32_t>(c.r[0]);
    if (c.r[0] != 0xFFFFFFFFu) {
        const uint32_t base = ld32(thor::game::P53_5_PTR_06088504) + 52u;
        const int32_t count = static_cast<int32_t>(ld32(base + 96u)) - 1;
        st32(base + 96u, static_cast<uint32_t>(count));
        while (idx < count) {
            st32(base + (static_cast<uint32_t>(idx) << 2),
                 ld32(base + (static_cast<uint32_t>(idx + 1) << 2)));
            idx += 1;
            if (idx < count) {
                SH2_POLL(c);
            }
        }
        st32(base + (static_cast<uint32_t>(idx) << 2), 0u);
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x060817F4`.
inline void p53_5_f_060817F4(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 0u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x06081806u, thor::game::P53_5_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 71u);
    st8(pkt + 4u, static_cast<uint8_t>(ld32(c.r[15] + 8u) & 0xFFu));
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    native_jsr(c, 0x06081826u, thor::game::P53_5_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    st32(ld32(c.r[15] + 0u), static_cast<uint32_t>(ld8(rsp + 2u)) & 0xFFu);
    st32(ld32(c.r[15] + 4u), static_cast<uint32_t>(ld8(rsp + 3u)) & 0xFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062DFE`.
inline void p53_5_f_06062DFE(SH2Context& c) {
    const uint32_t sub = c.r[4] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(ld16(sub + 16u));
    if (timer < 0) {
        if (c.r[5] != 0u) {
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }
        if ((ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            st16(c.r[4], 0u);
            c.r[0] = 0xFFFFFFFFu;
            c.pc = c.pr;
            return;
        }
    } else if (timer == 0) {
        st16(sub + 16u, 0xFFFFu);
        st8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE6,
            ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE6) & 0xBFu);
        st8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5,
            ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5) & 0xF7u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        native_jsr(c, 0x06062E42u, thor::game::P53_5_FUNC_06013924);
    } else {
        st16(sub + 16u, static_cast<uint16_t>(timer - 1));
    }
    c.r[0] = 1u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607A790`.
inline void p53_5_f_0607A790(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = thor::game::P53_5_PTR_06088520;
    c.r[15] -= 8u;
    st8(c.r[15] + 4u, static_cast<uint8_t>(c.r[4]));
    st8(c.r[15] + 0u, static_cast<uint8_t>(c.r[5]));
    c.r[13] = 0u;
    if (ld32(c.r[14]) != 0u) {
        c.r[0] = 1u;
    } else {
        st32(c.r[14], 1u);
        native_jsr(c, 0x0607A7B4u, thor::game::P53_5_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            st32(c.r[14], 0u);
            c.r[0] = 1u;
        } else {
            const uint32_t buf = ld32(thor::game::P53_5_PTR_06088544);
            st8(buf + 2u, ld8(c.r[15] + 4u));
            st8(buf + 3u, ld8(c.r[15] + 0u));
            st16(buf, 0x1200u);
            st32(c.r[14], 0u);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06035BF2`.
inline void p53_5_f_06035BF2(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06035C0Au, thor::game::P53_5_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE7) | 0x10u);
        st16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD8A, 0u);
    } else if ((ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        uint32_t state = 37u;
        if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD72)) != 0) {
            c.r[5] = 10u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x06035C2Eu, thor::game::P53_5_FUNC_0600B1E6);
            state = 20u;
        }
        c.r[6] = thor::game::P53_5_PTR_060857BC;
        c.r[5] = state;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060594EA`.
inline void p53_5_f_060594EA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x060594FEu, thor::game::P53_5_FUNC_060583DA);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06059510u, thor::game::P53_5_FUNC_06059574);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P53_5_PTR_06085F40;
            c.r[5] = 5u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0605951Eu, thor::game::P53_5_FUNC_0601BF98);
            st16(sub + 18u, 0u);
            c.r[0] = 1u;
        } else {
            c.r[4] = c.r[14];
            native_jsr(c, 0x06059532u, thor::game::P53_5_FUNC_06059666);
            c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080C38`.
inline void p53_5_f_06080C38(SH2Context& c) {
    c.r[15] -= 28u;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15] + 0u, c.r[5]);
    st32(c.r[15] + 8u, c.r[6]);
    c.r[4] = c.r[15] + 20u;
    native_jsr(c, 0x06080C4Au, thor::game::P53_5_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 20u;
    const uint32_t rsp = c.r[15] + 12u;
    st8(pkt + 0u, 80u);
    c.r[6] = rsp;
    c.r[5] = pkt;
    c.r[4] = 0u;
    native_jsr(c, 0x06080C60u, thor::game::P53_5_FUNC_060818AA);
    const uint32_t ret = c.r[0];
    st32(ld32(c.r[15] + 8u), static_cast<uint32_t>(ld16(rsp + 2u)) & 0xFFFFu);
    st32(ld32(c.r[15] + 0u), static_cast<uint32_t>(ld8(rsp + 4u)) & 0xFFu);
    st32(ld32(c.r[15] + 4u), static_cast<uint32_t>(ld16(rsp + 6u)) & 0xFFFFu);
    c.r[0] = ret;
    c.r[15] += 28u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06048C44`.
inline void p53_5_f_06048C44(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t word36 = static_cast<int16_t>(ld16(thor::game::P53_5_PTR_06088D14 + 36u));
    const uint32_t thresh = thor::game::p53_5_prng_threshold(word36);
    native_jsr(c, (word36 >= 12) ? 0x06048C74u : 0x06048C5Cu, thor::game::P53_5_FUNC_06009F44);
    if (c.r[0] < thresh) {
        c.r[4] = c.r[14];
        native_jsr(c, (word36 >= 12) ? 0x06048C7Eu : 0x06048C66u, thor::game::P53_5_FUNC_06048B3E);
        if (c.r[0] != 0u) {
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[5] = 2u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06048C8Au, thor::game::P53_5_FUNC_0600E380);
    const int16_t next = static_cast<int16_t>(
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) - 1);
    st16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next == 0) {
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_060488AC);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605D9A6`.
inline void p53_5_f_0605D9A6(SH2Context& c) {
    const uint32_t saved_r8  = c.r[8];
    const uint32_t saved_r9  = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[12] = c.r[4];
    c.r[13] = c.r[12] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    int32_t count = static_cast<int32_t>(c.r[5]);
    c.r[5] = 0u;
    native_jsr(c, 0x0605D9C8u, thor::game::P53_5_FUNC_0601A4C6);
    c.r[11] = c.r[0];
    if (c.r[11] != 0u) {
        while (count > 0) {
            c.r[7] = 0x00010000u;
            c.r[6] = ld32(c.r[13]);
            c.r[5] = c.r[11];
            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            c.r[4] = c.r[12];
            native_jsr(c, 0x0605D9E6u, thor::game::P53_5_FUNC_0601A28C);
            c.r[15] += 4u;
            st32(c.r[13], c.r[0]);
            count -= 1;
            if (count > 0) {
                SH2_POLL(c);
            }
        }
    }
    c.r[8]  = saved_r8;
    c.r[9]  = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078E1C`.
inline void p53_5_f_06078E1C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t arg5 = c.r[5];
    c.r[14] = ld32(thor::game::P53_5_PTR_06088504) + 0x98u;
    if (ld32(c.r[14] + 8u) == 0u || static_cast<int32_t>(c.r[4]) < 0 ||
        static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(ld32(c.r[14] + 12u))) {
        c.r[4] = 0xFFFFFFF6u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_5_FUNC_0607907E);
        return;
    }
    c.r[5] = ld32(c.r[14] + 8u);
    if (ld32(c.r[14]) == 1u) {
        native_jsr(c, 0x06078E52u, thor::game::P53_5_FUNC_0607D088);
    } else {
        native_jsr(c, 0x06078E66u, thor::game::P53_5_FUNC_0607D074);
    }
    c.r[6] = 12u;
    c.r[5] = c.r[0];
    c.r[4] = arg5;
    native_jsr(c, 0x06078E5Cu, thor::game::P53_5_FUNC_0606EE8C);
    c.r[4] = 0u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P53_5_FUNC_0607907E);
}

/// @brief Dispatch table for Batch P53 Packet-5 native overrides.
inline bool handle_p53_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06035BF2u: p53_5_f_06035BF2(c); return true;
        case 0x06048C44u: p53_5_f_06048C44(c); return true;
        case 0x060537DEu: p53_5_f_060537DE(c); return true;
        case 0x060594EAu: p53_5_f_060594EA(c); return true;
        case 0x0605D9A6u: p53_5_f_0605D9A6(c); return true;
        case 0x06062DFEu: p53_5_f_06062DFE(c); return true;
        case 0x0606ADC4u: p53_5_f_0606ADC4(c); return true;
        case 0x06078E1Cu: p53_5_f_06078E1C(c); return true;
        case 0x0607A790u: p53_5_f_0607A790(c); return true;
        // 0x06079128, 0x06080C38, 0x060817F4 excluded: CD/GFS subsystem diverges on route9/route11.
        default: return false;
    }
}

} // namespace thor::probe
