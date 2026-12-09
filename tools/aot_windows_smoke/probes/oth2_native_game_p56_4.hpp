#pragma once
/**
 * @file oth2_native_game_p56_4.hpp
 * @brief Direct-call native overrides for P56 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060101DC`, `0x0601155C`, `0x0602BF7C`, `0x0602C68A`, `0x0602DA9C`,
 * `0x0603DEC4`, `0x0604FADC`, `0x060513A8`, `0x06054D58`, `0x06054DA4`,
 * `0x0606335A`, `0x0606AEE4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p56_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606AEE4`.
inline void p56_4_f_0606AEE4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        native_jsr(c, 0x0606AEFAu, thor::game::P56_4_FUNC_0600B1E6);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE7, 0x86u);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5E, 0xDFu);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5F, 5u);
        c.r[4] = obj;
        native_jsr(c, 0x0606AF10u, thor::game::P56_4_FUNC_060180C8);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE67, 1u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606AF1Eu, thor::game::P56_4_FUNC_06018090);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_4_FUNC_0606AE76);
}

/// @brief Native override for `0x0603DEC4`.
inline void p56_4_f_0603DEC4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_4_OFF_SUBSTRUCT_D4;
    const uint32_t kind = thor::game::p56_4_classify_sub_flags(ld32(sub));
    uint32_t state = sub;
    if (kind == 1u) {
        c.r[4] = 60u;
        native_jsr(c, 0x0603DEFEu, thor::game::P56_4_FUNC_06019344);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        st32(sub + 24u, c.r[0]);
        state = 12u;
    } else if (kind == 2u) {
        c.r[4] = ld32(sub + 20u);
        native_jsr(c, 0x0603DF1Au, thor::game::P56_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        state = 13u;
    }
    c.r[6] = thor::game::P56_4_TBL_060859A0;
    c.r[5] = state;
    c.r[4] = obj;
    native_jsr(c, 0x0603DF36u, thor::game::P56_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060513A8`.
inline void p56_4_f_060513A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(thor::game::P56_4_PTR_06088AFC)) == 0) {
        st32(thor::game::P56_4_PTR_06088AF8, obj);
        st16(thor::game::P56_4_PTR_06088AFC, 2u);
    }
    st32(obj + thor::game::P56_4_OFF_OBJ_VEL_Z, 0u);
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P56_4_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[4] = obj;
            native_jsr(c, 0x060513EAu, thor::game::P56_4_FUNC_06052984);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    st16(obj + thor::game::P56_4_OFF_OBJ_WORD6A, 0u);
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    const int16_t w68 = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD68));
    st8(obj + thor::game::P56_4_OFF_OBJ_BYTE66, 0u);
    st16(obj + thor::game::P56_4_OFF_OBJ_WORD68, 0u);
    const int16_t sub_w4 = static_cast<int16_t>(ld16(sub + 4u));
    st16(obj + thor::game::P56_4_OFF_OBJ_WORD7C, static_cast<uint16_t>(sub_w4 - 16));
    if (w68 == 0) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE64)) & 2) != 0) {
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE64, 0u);
        c.r[0] = 0u;
        return;
    }
    st16(obj + thor::game::P56_4_OFF_OBJ_WORD76, 1u);
    c.r[4] = obj;
    native_jsr(c, 0x06051460u, thor::game::P56_4_FUNC_06050DA2);
    c.r[6] = thor::game::P56_4_TBL_06085E34;
    c.r[5] = 13u;
    c.r[4] = obj;
    native_jsr(c, 0x0605146Au, thor::game::P56_4_FUNC_0601BF98);
    c.r[4] = obj;
    native_jsr(c, 0x06051470u, thor::game::P56_4_FUNC_0605011C);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0604FADC`.
inline void p56_4_f_0604FADC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P56_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE1E)) != 0) {
        const int16_t w7c = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD7C));
        st16(sub + 4u, static_cast<uint16_t>(w7c + 16));
        c.r[6] = thor::game::P56_4_TBL_06085E34;
        c.r[5] = 27u;
        c.r[4] = obj;
        native_jsr(c, 0x0604FB02u, thor::game::P56_4_FUNC_0601BF98);
        st32(sub + 8u, 0u);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE1E, 0u);
        return;
    }
    const int32_t idx = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD7E));
    const uint32_t target = ld32(thor::game::P56_4_TBL_06085E34 + static_cast<uint32_t>(idx << 2));
    c.r[4] = obj;
    native_tail_jmp(c, target);
}

/// @brief Native override for `0x06054D58`.
inline void p56_4_f_06054D58(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06054D6Eu, thor::game::P56_4_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 0x00BFu;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054D80u, thor::game::P56_4_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06085EE0;
        c.r[5] = 16u;
        c.r[4] = obj;
        native_jsr(c, 0x06054D94u, thor::game::P56_4_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_4_FUNC_060547F6);
}

/// @brief Native override for `0x06054DA4`.
inline void p56_4_f_06054DA4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x06054DBAu, thor::game::P56_4_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 0x00C0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_06013924);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06054DCCu, thor::game::P56_4_FUNC_06054A58);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06085EE0;
        c.r[5] = 17u;
        c.r[4] = obj;
        native_jsr(c, 0x06054DE0u, thor::game::P56_4_FUNC_0601BF98);
    }
    c.r[5] = 27u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P56_4_FUNC_060547F6);
}

/// @brief Native override for `0x0602DA9C`.
inline void p56_4_f_0602DA9C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602DAA4u, thor::game::P56_4_FUNC_0602DA16);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602DAACu, thor::game::P56_4_FUNC_0602D426);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602DAB4u, thor::game::P56_4_FUNC_0602D1A4);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602DABCu, thor::game::P56_4_FUNC_0602D724);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602DAC4u, thor::game::P56_4_FUNC_0602D2EC);
    if (c.r[0] != 0u) return;
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P56_4_FUNC_0602D990);
        }
    }
}

/// @brief Native override for `0x0606335A` (mid-function entry; pops `r14` on exit).
inline void p56_4_f_0606335A(SH2Context& c) {
    const uint32_t obj = c.r[14];
    if (static_cast<int16_t>(ld16(obj + c.r[0])) < 0) {
        c.r[5] = 22u;
        c.r[4] = obj;
        native_jsr(c, 0x0606336Au, thor::game::P56_4_FUNC_0600B1E6);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE5F, 1u);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE6, ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE6) & 0xEFu);
        st8(obj + thor::game::P56_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE7) | 9u);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P56_4_FUNC_060180B8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0606338Eu, thor::game::P56_4_FUNC_06018090);
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P56_4_TBL_06086130;
        c.r[5] = 20u;
        c.r[4] = obj;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, thor::game::P56_4_FUNC_0601BF98);
        return;
    }
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060101DC`.
inline void p56_4_f_060101DC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x060101E4u, thor::game::P56_4_FUNC_06010260);
    if ((ld32(obj + thor::game::P56_4_OFF_OBJ_LONG8) & 1u) == 0u) {
        const int16_t w18 = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD18));
        const int16_t w2a = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD2A));
        const int16_t w0c = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD0C));
        if (thor::game::p56_4_meets_height_threshold(w18, w2a, w0c)) {
            c.r[6] = 29u;
            c.r[5] = 3u;
            c.r[4] = obj;
            native_jsr(c, 0x0601020Au, thor::game::P56_4_FUNC_0600B204);
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P56_4_FUNC_06012E92);
            return;
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x06010218u, thor::game::P56_4_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) == 0) {
        c.r[4] = obj;
        native_jsr(c, 0x06010224u, thor::game::P56_4_FUNC_06013246);
    }
}

/// @brief Native override for `0x0601155C`.
inline void p56_4_f_0601155C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P56_4_PTR_06094F48) + 11u, 2u);
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06011574u, thor::game::P56_4_FUNC_06010BC2);
        c.r[6] = 7u;
        c.r[5] = 7u;
        c.r[4] = obj;
        native_jsr(c, 0x0601157Eu, thor::game::P56_4_FUNC_0600B204);
    }
    const int8_t mode = static_cast<int8_t>(ld8(thor::game::P56_4_PTR_060886F3));
    if (mode == 0) {
        c.r[5] = 0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_0600E380);
    } else if (mode == 1) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_06012E48);
    }
}

/// @brief Native override for `0x0602BF7C`.
inline void p56_4_f_0602BF7C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602BF84u, thor::game::P56_4_FUNC_0602B678);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602BF8Cu, thor::game::P56_4_FUNC_0602B75C);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602BF94u, thor::game::P56_4_FUNC_0602B6FE);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602BF9Cu, thor::game::P56_4_FUNC_0602BB40);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602BFA4u, thor::game::P56_4_FUNC_0602BD24);
    if (c.r[0] != 0u) return;
    c.r[4] = obj;
    native_jsr(c, 0x0602BFACu, thor::game::P56_4_FUNC_0602B804);
    if (c.r[0] != 0u) return;
    const uint16_t next = static_cast<uint16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, next);
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) == 0) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602C68A`.
inline void p56_4_f_0602C68A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0602C694u, thor::game::P56_4_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD52)) == 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD80)) - 1);
        st16(obj + thor::game::P56_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            st16(obj + thor::game::P56_4_OFF_OBJ_WORD50, 1u);
        } else {
            const int16_t w50 = static_cast<int16_t>(ld16(obj + thor::game::P56_4_OFF_OBJ_WORD50));
            st16(obj + thor::game::P56_4_OFF_OBJ_WORD50, static_cast<uint16_t>(w50 + 1));
        }
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0602C6C6u, thor::game::P56_4_FUNC_0600E380);
    if ((ld8(obj + thor::game::P56_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P56_4_FUNC_0602BE78);
    }
}

/// @brief Dispatch P56 Packet-4 native overrides (`12` functions).
inline bool handle_p56_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060101DCu: p56_4_f_060101DC(c); return true;
        case 0x0601155Cu: p56_4_f_0601155C(c); return true;
        case 0x0602BF7Cu: p56_4_f_0602BF7C(c); return true;
        case 0x0602C68Au: p56_4_f_0602C68A(c); return true;
        case 0x0602DA9Cu: p56_4_f_0602DA9C(c); return true;
        case 0x0603DEC4u: p56_4_f_0603DEC4(c); return true;
        case 0x0604FADCu: p56_4_f_0604FADC(c); return true;
        case 0x060513A8u: p56_4_f_060513A8(c); return true;
        case 0x06054D58u: p56_4_f_06054D58(c); return true;
        case 0x06054DA4u: p56_4_f_06054DA4(c); return true;
        case 0x0606335Au: p56_4_f_0606335A(c); return true;
        case 0x0606AEE4u: p56_4_f_0606AEE4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
