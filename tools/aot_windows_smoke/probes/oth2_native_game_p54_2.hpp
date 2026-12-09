#pragma once
/**
 * @file oth2_native_game_p54_2.hpp
 * @brief Direct-call native overrides for P54 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06010B14`, `0x0601E5C4`, `0x0603B0D4`, `0x0603C85C`, `0x0604D6BA`,
 * `0x06063874`, `0x06067018`, `0x060679B0`, `0x06068784`, `0x060692CC`,
 * `0x0606AB5A`, `0x06078AB0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p54_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06063874`.
inline void p54_2_f_06063874(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    if ((ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        const uint32_t sub = c.r[13] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        native_jsr(c, 0x06063896u, thor::game::P54_2_FUNC_0601B488);
        c.r[6] = 0x00023000u;
        c.r[5] = c.r[0];
        c.r[4] = c.r[14];
        native_jsr(c, 0x060638A0u, thor::game::P54_2_FUNC_0601B6E2);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 6u)));
        native_jsr(c, 0x060638AAu, thor::game::P54_2_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        const uint32_t src_vx = ld32(c.r[13] + thor::game::P54_2_OFF_OBJ_VEL32_X);
        st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X,
             ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X) + src_vx);
        st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y,
             ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y) + src_vx);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060679B0`.
inline void p54_2_f_060679B0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060679CCu, thor::game::P54_2_FUNC_0600B1E6);
        st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, 0xB4u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
        st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            uint32_t state = 4u;
            if ((ld8(sub + 6u) & 1u) != 0u) {
                st16(sub, 0u);
                state = 5u;
            }
            c.r[6] = thor::game::P54_2_PTR_06086300;
            c.r[5] = state;
            c.r[4] = c.r[14];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P54_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060692CC`.
inline void p54_2_f_060692CC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int8_t b62 = static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P54_2_OFF_OBJ_WORD50;
        st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06069308u, thor::game::P54_2_FUNC_060180B8);
        const uint32_t prev = static_cast<uint32_t>(
            static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66))));
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE66, 0u);
        if ((prev & 0x7Eu & 0x40u) != 0u) {
            c.r[0] = 1u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606AB5A`.
inline void p54_2_f_0606AB5A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606AB70u, thor::game::P54_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7, 0x96u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    SH2_POLL(c);
    c.r[14] = saved_r14;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[5] = 2u;
    native_jsr(c, 0x0606AB32u, thor::game::P54_2_FUNC_0600ED3C);
    if (c.r[0] != 0u && static_cast<int16_t>(ld16(c.r[0])) == 15) {
        c.r[6] = thor::game::P54_2_PTR_06086440;
        c.r[5] = 1u;
        c.r[4] = ld32(c.r[15]);
        native_jsr(c, 0x0606AB48u, thor::game::P54_2_FUNC_0601BF98);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078AB0`.
inline void p54_2_f_06078AB0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[6];
    c.r[15] -= 8u;
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        native_jsr(c, 0x06078AC4u, thor::game::P54_2_FUNC_0607907E);
    } else {
        const uint32_t sub = c.r[14] + 108u;
        st32(c.r[15] + 4u, sub);
        st32(c.r[5], ld32(c.r[14] + 4u));
        const uint32_t flags_ptr = c.r[15];
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[15] -= 4u;
        st32(c.r[15], flags_ptr);
        c.r[4] = c.r[14];
        native_jsr(c, 0x06078AE0u, thor::game::P54_2_FUNC_06078690);
        c.r[15] += 4u;
        if ((ld32(c.r[15]) & 0x40u) != 0u) {
            st32(c.r[13], 0u);
        } else if (ld32(c.r[14] + 4u) == 2u) {
            c.r[4] = c.r[14];
            native_jsr(c, 0x06078AFCu, thor::game::P54_2_FUNC_0607D816);
            st32(c.r[13], c.r[0]);
        } else {
            st32(c.r[13], ld32(ld32(c.r[15] + 4u) + 8u));
        }
    }
    c.r[4] = 0u;
    native_jsr(c, 0x06078B0Au, thor::game::P54_2_FUNC_0607907E);
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06010B14`.
inline void p54_2_f_06010B14(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 12u;
    c.r[6] = 94u;
    c.r[5] = 58u;
    native_jsr(c, 0x06010B24u, thor::game::P54_2_FUNC_0600B204);
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5C)));
    native_jsr(c, 0x06010B2Cu, thor::game::P54_2_FUNC_06012E20);
    c.r[7] = c.r[15] + 8u;
    c.r[6] = c.r[15] + 4u;
    c.r[5] = c.r[15];
    c.r[4] = c.r[0];
    native_jsr(c, 0x06010B3Cu, thor::game::P54_2_FUNC_0601290E);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD5A)));
    c.r[4] = ld32(c.r[15]) << 1;
    native_jsr(c, 0x06010B48u, thor::game::P54_2_FUNC_06004076);
    st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X, c.r[0]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD5A)));
    c.r[4] = ld32(c.r[15] + 4u) << 1;
    native_jsr(c, 0x06010B5Au, thor::game::P54_2_FUNC_06004076);
    st32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y, c.r[0]);
    st32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_X,
         ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_X) + ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_X));
    st32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_Y,
         ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_POS32_Y) + ld32(c.r[14] + thor::game::P54_2_OFF_OBJ_VEL32_Y));
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601E5C4`.
inline void p54_2_f_0601E5C4(SH2Context& c) {
    if (c.r[4] == 0u) {
        native_tail_jmp(c, thor::game::P54_2_FUNC_0600B70C);
        return;
    }
    if (c.r[4] == 1u) {
        native_jsr(c, 0x0601E5E8u, thor::game::P54_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            c.r[7] = 0x8888u; c.r[6] = 0u; c.r[5] = 3u; c.r[4] = 0u;
            native_jsr(c, 0x0601E5FAu, thor::game::P54_2_FUNC_0600C684);
            c.r[7] = 0x4444u; c.r[6] = 0u; c.r[5] = 4u; c.r[4] = 0u;
            native_jsr(c, 0x0601E604u, thor::game::P54_2_FUNC_0600C684);
            c.r[7] = 0x2222u; c.r[6] = 0u; c.r[5] = 5u; c.r[4] = 0u;
            native_jsr(c, 0x0601E60Eu, thor::game::P54_2_FUNC_0600C684);
        }
        c.pc = c.pr;
        return;
    }
    if (c.r[4] == 2u) {
        c.r[7] = 13u; c.r[6] = 38u; c.r[5] = 19u; c.r[4] = 1u;
        native_tail_jmp(c, thor::game::P54_2_FUNC_0600C8AE);
        return;
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0603B0D4`.
inline void p54_2_f_0603B0D4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[13] + 4u)) + 8);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603B0F4u, thor::game::P54_2_FUNC_0600B1E6);
        st32(c.r[13], ld32(c.r[13]) & 0xFFFFFFFEu);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0x11u);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((ld16(thor::game::P54_2_PTR_06088B0A) & 1u) != 0u) {
        const uint8_t b4 = static_cast<uint8_t>((ld8(c.r[13] + 4u) + 1u) & 7u);
        st8(c.r[13] + 4u, b4);
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(b4)) + 8u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0603B120u, thor::game::P54_2_FUNC_0600B1E6);
    }
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P54_2_FUNC_06018CC0);
}

/// @brief Native override for `0x0603C85C`.
inline void p54_2_f_0603C85C(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD4C)) != 7) {
            c.r[5] = 7u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0603C880u, thor::game::P54_2_FUNC_0600B1E6);
        }
        st32(c.r[13], (ld32(c.r[13]) & 0xFFFFFFFEu) | 0x00040000u);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            (ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0x14u) & 0xF6u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
        st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            st32(c.r[13], ld32(c.r[13]) | 3u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D6BA`.
inline void p54_2_f_0604D6BA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD74)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD72)));
    native_jsr(c, 0x0604D6CCu, thor::game::P54_2_FUNC_0601C090);
    const int32_t lvl = thor::game::p54_2_clamp_level(
        static_cast<int8_t>(c.r[0]),
        static_cast<int16_t>(ld16(thor::game::P54_2_PTR_060889BE)),
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD0C)));
    st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE61, static_cast<uint8_t>(lvl));
    st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD6C, thor::game::p54_2_word6c_from_level(lvl));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06067018`.
inline void p54_2_f_06067018(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606702Eu, thor::game::P54_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5F, 2u);
        st8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE7) | 0xDu);
        st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, 0xF0u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06067048u, thor::game::P54_2_FUNC_06066C20);
        if (c.r[0] == 0u) {
            const int16_t next = static_cast<int16_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) - 1);
            st16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
            if (next <= 0) {
                c.r[6] = thor::game::P54_2_PTR_060862B8;
                c.r[5] = 9u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                native_tail_jmp(c, thor::game::P54_2_FUNC_0601BF98);
                return;
            }
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P54_2_FUNC_0600E380);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06068784`.
inline void p54_2_f_06068784(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P54_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P54_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060687A2u, thor::game::P54_2_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        native_jsr(c, 0x060687A6u, thor::game::P54_2_FUNC_0606885A);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P54_2_FUNC_060180B8);
        return;
    }
    if ((ld8(c.r[14] + thor::game::P54_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x060687C4u, thor::game::P54_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P54_2_FUNC_0600E380);
            return;
        }
    }
    c.r[6] = thor::game::P54_2_PTR_060863A8;
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P54_2_FUNC_0601BF98);
}

/// @brief Dispatch table for Batch P54 Packet-2 native overrides.
inline bool handle_p54_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06010B14u: p54_2_f_06010B14(c); return true;
        case 0x0601E5C4u: p54_2_f_0601E5C4(c); return true;
        case 0x0603B0D4u: p54_2_f_0603B0D4(c); return true;
        case 0x0603C85Cu: p54_2_f_0603C85C(c); return true;
        case 0x0604D6BAu: p54_2_f_0604D6BA(c); return true;
        case 0x06063874u: p54_2_f_06063874(c); return true;
        case 0x06067018u: p54_2_f_06067018(c); return true;
        case 0x060679B0u: p54_2_f_060679B0(c); return true;
        case 0x06068784u: p54_2_f_06068784(c); return true;
        case 0x060692CCu: p54_2_f_060692CC(c); return true;
        case 0x0606AB5Au: p54_2_f_0606AB5A(c); return true;
        // case 0x06078AB0u: p54_2_f_06078AB0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
