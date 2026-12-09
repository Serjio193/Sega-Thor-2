#pragma once
/**
 * @file oth2_native_game_p53_3.hpp
 * @brief Direct-call native overrides for P53 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06040E8C`, `0x06042CA8`, `0x06051A0C`, `0x06051DD4`, `0x06054718`,
 * `0x0606825A`, `0x0606CDA2`, `0x0606E4E2`, `0x06073194`, `0x06077FAC`,
 * `0x06080B08`, `0x060810D8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p53_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06051A0C`.
inline void p53_3_f_06051A0C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 43u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06051A22u, thor::game::P53_3_FUNC_0600B1E6);
        const uint8_t param = ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE61);
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, thor::game::p53_3_timer_90_sub_6x(param));
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06051A3Eu, thor::game::P53_3_FUNC_060517C4);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) - 1);
            st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P53_3_PTR_06085E34;
                c.r[5] = 26u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P53_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606825A`.
inline void p53_3_f_0606825A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068270u, thor::game::P53_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5F, 2u);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5E, 0x7Fu);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 1u);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE67, 1u);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606828Eu, thor::game::P53_3_FUNC_060180C8);
        c.r[5] = 14u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_3_FUNC_06017010);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, 0x060682BCu, thor::game::P53_3_FUNC_060682D2);
    if (c.r[0] == 0u) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_3_FUNC_0600E380);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06077FAC`.
inline void p53_3_f_06077FAC(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[15] -= 8u;
    c.r[14] = thor::game::P53_3_PTR_25898000;
    st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = 0u;
    native_jsr(c, 0x06077FC0u, thor::game::P53_3_FUNC_0607CEE8);
    if (c.r[0] != 0u) {
        c.r[15] += 8u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    uint32_t dst = ld32(c.r[15] + 4u);
    int32_t i = 0;
    const int32_t count = static_cast<int32_t>(c.r[13]);
    while (i < count) {
        i += 1;
        st16(dst, ld16(c.r[14]));
        dst += 2u;
        if (i < count) {
            SH2_POLL(c);
        }
    }
    c.r[4] = c.r[15];
    native_jsr(c, 0x06077FF8u, thor::game::P53_3_FUNC_0607CF48);
    if (c.r[0] == 0u && c.r[13] != ld32(c.r[15])) {
        c.r[0] = 0xFFFFFFF9u;
    }
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060810D8`.
inline void p53_3_f_060810D8(SH2Context& c) {
    c.r[15] -= 24u;
    st32(c.r[15] + 8u, c.r[4]);
    st32(c.r[15] + 0u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    st32(c.r[15] + 12u, c.r[7]);
    c.r[4] = c.r[15] + 16u;
    native_jsr(c, 0x060810ECu, thor::game::P53_3_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 16u;
    st8(pkt + 0u, 102u);
    st8(pkt + 1u, static_cast<uint8_t>(ld32(c.r[15] + 12u) & 0xFFu));
    st16(pkt + 2u, static_cast<uint16_t>(ld32(c.r[15] + 0u) & 0xFFFFu));
    st8(pkt + 4u, static_cast<uint8_t>(ld32(c.r[15] + 8u) & 0xFFu));
    st16(pkt + 6u, static_cast<uint16_t>(ld32(c.r[15] + 4u) & 0xFFFFu));
    c.r[5] = pkt;
    c.r[4] = 0x100u;
    native_jsr(c, 0x06081128u, thor::game::P53_3_FUNC_060818AE);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06054718`.
inline void p53_3_f_06054718(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    c.r[4] = 1u;
    native_jsr(c, 0x06054728u, thor::game::P53_3_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
        c.r[15] += 4u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    st32(c.r[15], c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4);
    c.r[0] = 0x114u;
    c.r[1] = c.r[14];
    c.r[2] = c.r[13];
    native_jsr(c, 0x0605473Eu, thor::game::P53_3_FUNC_0606DF28);
    st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE1E, 0u);
    c.r[6] = thor::game::P53_3_PTR_06085EE0;
    c.r[5] = 12u;
    c.r[4] = c.r[13];
    native_jsr(c, 0x0605474Eu, thor::game::P53_3_FUNC_0601BF98);
    const uint32_t sub = ld32(c.r[15]);
    st32(sub + 12u, c.r[13]);
    st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD18,
         static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD18)) + 15));
    c.r[4] = c.r[14];
    native_jsr(c, 0x0605475Eu, thor::game::P53_3_FUNC_0600DEDC);
    c.r[6] = thor::game::P53_3_PTR_06085EE0;
    c.r[5] = 14u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06054768u, thor::game::P53_3_FUNC_0601BF98);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606E4E2`.
inline void p53_3_f_0606E4E2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (c.r[14] == 0u) {
        c.r[4] = 0x504u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_3_FUNC_0606F518);
        return;
    }
    if (static_cast<int32_t>(c.r[5]) <= 0) {
        c.r[4] = 0x503u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_3_FUNC_0606F518);
        return;
    }
    const uint32_t vtbl = ld32(c.r[14]);
    const uint32_t target = ld32(vtbl + thor::game::P53_3_OFF_VTABLE_170);
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    SH2_POLL(c);
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06080B08`.
inline void p53_3_f_06080B08(SH2Context& c) {
    const uint32_t old_imask = (sh2_get_sr(c) >> 4) & 0xFu;
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | 0xF0u) & 0x3F3u);
    SH2_POLL(c);
    st8(thor::game::P53_3_PTR_0608866A, 0u);
    c.r[5] = ld32(thor::game::P53_3_PTR_06088658);
    c.r[4] = 73u;
    native_jsr(c, 0x06080B36u, ld32(thor::game::P53_3_PTR_06000300));
    c.r[5] = ld32(thor::game::P53_3_PTR_06088664);
    c.r[4] = 73u;
    native_jsr(c, 0x06080B42u, ld32(thor::game::P53_3_PTR_06000310));
    st8(thor::game::P53_3_PTR_0608866A, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (old_imask << 4)) & 0x3F3u);
    SH2_POLL(c);
    c.pc = c.pr;
}

/// @brief Native override for `0x06042CA8`.
inline void p53_3_f_06042CA8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 41u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06042CBEu, thor::game::P53_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 0x20u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06042CCCu, thor::game::P53_3_FUNC_06041904);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x06042CD6u, thor::game::P53_3_FUNC_06041AA6);
            if (c.r[0] != 0u) {
                st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
                    ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xDFu);
            } else if ((ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
                st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
                    ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xDFu);
                c.r[6] = thor::game::P53_3_PTR_06085A70;
                c.r[5] = 0u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P53_3_FUNC_0601BF98);
                return;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606CDA2`.
inline void p53_3_f_0606CDA2(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[12] = c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u;
    native_jsr(c, 0x0606CDB6u, thor::game::P53_3_FUNC_0600E380);
    c.r[13] = 0u;
    if ((ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD52)) == 4) {
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) & 0xFEu);
        c.r[6] = 0x20u;
        c.r[5] = 0xC3u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606CDD6u, thor::game::P53_3_FUNC_06013924);
        st8(c.r[12] + 42u, 0u);
    }
    if ((ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD7E, 0u);
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD4C, 0u);
        st8(c.r[12] + 47u, 0u);
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, 0xF0u);
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06040E8C`.
inline void p53_3_f_06040E8C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06040EA6u, thor::game::P53_3_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE7) | 0x10u);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5C,
            ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE65) ^ 2u);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06040EC0u, thor::game::P53_3_FUNC_0601CE06);
        st8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5D, 32u);
    } else if ((ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD8A, 0u);
        st32(sub + 8u, ld32(sub + 4u));
        c.r[6] = thor::game::P53_3_PTR_06085A3C;
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P53_3_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06051DD4`.
inline void p53_3_f_06051DD4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 33u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06051DEAu, thor::game::P53_3_FUNC_0600B1E6);
        const uint8_t param = ld8(c.r[14] + thor::game::P53_3_OFF_OBJ_BYTE61);
        st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, thor::game::p53_3_timer_145_sub_4x(param));
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06051E02u, thor::game::P53_3_FUNC_06051C94);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80)) - 1);
            st16(c.r[14] + thor::game::P53_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P53_3_PTR_06085E34;
                c.r[5] = 29u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06051E1Eu, thor::game::P53_3_FUNC_0601BF98);
            }
            c.r[6] = thor::game::P53_3_FUNC_06051ABC;
            c.r[5] = 0u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P53_3_FUNC_0600E384);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06073194`.
inline void p53_3_f_06073194(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r14 = c.r[14];
    int32_t count = static_cast<int32_t>(ld32(c.r[15] + 4u)) >> 2;
    uint32_t src = ld32(c.r[15] + 0u);
    uint32_t dst = c.r[7];
    const uint32_t bytes = static_cast<uint32_t>(count) << 2;
    dst += bytes;
    src += bytes;
    while (count > 0) {
        src -= 4u;
        count -= 1;
        const uint32_t val = ld32(src);
        dst -= 4u;
        st32(dst, val);
        if (count > 0) {
            SH2_POLL(c);
        }
    }
    uint32_t out_ptr = ld32(c.r[4] + 112u) + c.r[7];
    if (c.r[7] == ld32(c.r[5] + 32u) || c.r[7] == ld32(c.r[4] + 116u)) {
        if (ld8(c.r[6] + 38u) == 16u) {
            out_ptr -= 2u;
            st16(out_ptr, ld16(c.r[7]));
        } else {
            out_ptr -= 1u;
            st8(out_ptr, ld8(c.r[7]));
        }
    }
    c.r[12] = saved_r12;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Dispatch table for Batch P53 Packet-3 native overrides.
inline bool handle_p53_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06040E8Cu: p53_3_f_06040E8C(c); return true;
        case 0x06042CA8u: p53_3_f_06042CA8(c); return true;
        case 0x06051A0Cu: p53_3_f_06051A0C(c); return true;
        case 0x06051DD4u: p53_3_f_06051DD4(c); return true;
        case 0x06054718u: p53_3_f_06054718(c); return true;
        case 0x0606825Au: p53_3_f_0606825A(c); return true;
        case 0x0606CDA2u: p53_3_f_0606CDA2(c); return true;
        case 0x0606E4E2u: p53_3_f_0606E4E2(c); return true;
        case 0x06073194u: p53_3_f_06073194(c); return true;
        case 0x06077FACu: p53_3_f_06077FAC(c); return true;
        case 0x06080B08u: p53_3_f_06080B08(c); return true;
        case 0x060810D8u: p53_3_f_060810D8(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
