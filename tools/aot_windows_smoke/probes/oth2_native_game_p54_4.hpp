#pragma once
/**
 * @file oth2_native_game_p54_4.hpp
 * @brief Direct-call native overrides for P54 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06050288`, `0x06059BA2`, `0x06059E28`, `0x0606645C`, `0x06066706`,
 * `0x06066F90`, `0x06068086`, `0x06069578`, `0x06071EE8`, `0x06073124`,
 * `0x060757A4`, `0x06079528`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p54_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06050288`.
inline void p54_4_f_06050288(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x0605029Eu, thor::game::P54_4_FUNC_0600B1E6);
        st32(obj + thor::game::P54_4_OFF_OBJ_VEL_Z, 0x000D3000u);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060502B0u, thor::game::P54_4_FUNC_0604FB34);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060502BAu, thor::game::P54_4_FUNC_06018AFE);
    if (c.r[0] == 1u) {
        c.r[6] = thor::game::P54_4_TBL_06085E34;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_0601BF98);
        return;
    }
    if (c.r[0] == 2u || c.r[0] == 4u || c.r[0] == 6u) {
        c.r[6] = thor::game::P54_4_TBL_06085E34;
        c.r[5] = 6u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06059BA2`.
inline void p54_4_f_06059BA2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 20u;
        c.r[4] = obj;
        native_jsr(c, 0x06059BC0u, thor::game::P54_4_FUNC_0600B1E6);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06059BCEu, thor::game::P54_4_FUNC_060581A4);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_4_TBL_06085F40;
        c.r[5] = 5u;
        c.r[4] = obj;
        native_jsr(c, 0x06059BE2u, thor::game::P54_4_FUNC_0601BF98);
        const uint8_t param = ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE61);
        st16(sub + 18u, thor::game::p54_4_timer_40_sub_x(param));
        return;
    }
    c.r[5] = 5u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06059E28`.
inline void p54_4_f_06059E28(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80));
    if (timer < 0) {
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE7) | 0x11u);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE6, ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE6) | 0x40u);
        const uint8_t param = ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE61);
        st16(obj + thor::game::P54_4_OFF_OBJ_WORD80, thor::game::p54_4_timer_80_sub_10x(param));
        return;
    }
    const int16_t next = static_cast<int16_t>(timer - 1);
    st16(obj + thor::game::P54_4_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
    if (next > 0) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06059E8Eu, thor::game::P54_4_FUNC_06059CBA);
    c.r[4] = obj;
    native_jsr(c, 0x06059E94u, thor::game::P54_4_FUNC_06058CF2);
    st8(obj + thor::game::P54_4_OFF_OBJ_BYTE6, ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE6) & 0xBFu);
    c.r[6] = thor::game::P54_4_TBL_06085F40;
    c.r[5] = 22u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_4_FUNC_0601BF98);
}

/// @brief Shared chase-steering helper for `0x0606645C` and `0x06066706`.
inline void p54_4_chase_actor(
    SH2Context& c, uint32_t ret1, uint32_t ret2, uint32_t ret3, uint32_t speed) {
    const uint32_t target = c.r[4];
    const uint32_t self = c.r[5];
    if ((ld8(self + thor::game::P54_4_OFF_OBJ_BYTE64) & 2u) != 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(self + thor::game::P54_4_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(self + thor::game::P54_4_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P54_4_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P54_4_OFF_OBJ_POS_X)));
    native_jsr(c, ret1, thor::game::P54_4_FUNC_0601B44C);
    const uint32_t angle = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = angle;
    native_jsr(c, ret2, thor::game::P54_4_FUNC_0601B18C);
    st8(self + thor::game::P54_4_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
    c.r[6] = speed;
    c.r[5] = angle;
    c.r[4] = self;
    native_jsr(c, ret3, thor::game::P54_4_FUNC_0601B6E2);
    st32(target + thor::game::P54_4_OFF_OBJ_DX,
        ld32(target + thor::game::P54_4_OFF_OBJ_DX) - ld32(self + thor::game::P54_4_OFF_OBJ_DX));
    st32(target + thor::game::P54_4_OFF_OBJ_DY,
        ld32(target + thor::game::P54_4_OFF_OBJ_DY) - ld32(self + thor::game::P54_4_OFF_OBJ_DY));
}

/// @brief Native override for `0x0606645C`.
inline void p54_4_f_0606645C(SH2Context& c) {
    p54_4_chase_actor(c, 0x06066484u, 0x0606648Cu, 0x0606649Cu, 0x00021000u);
}

/// @brief Native override for `0x06066706`.
inline void p54_4_f_06066706(SH2Context& c) {
    p54_4_chase_actor(c, 0x0606672Eu, 0x06066736u, 0x06066746u, 0x00023000u);
}

/// @brief Native override for `0x06066F90`.
inline void p54_4_f_06066F90(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06066FA6u, thor::game::P54_4_FUNC_0600B1E6);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5F, 2u);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5E, 121u);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, 15u);
        c.r[5] = 9u;
        c.r[4] = obj;
        native_jsr(c, 0x06066FBEu, thor::game::P54_4_FUNC_06017010);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_060180C8);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06066FCCu, thor::game::P54_4_FUNC_06066C20);
    if (c.r[0] != 0u) {
        return;
    }
    if ((ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P54_4_TBL_060862B8;
        c.r[5] = 8u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_0601BF98);
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06068086`.
inline void p54_4_f_06068086(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x0606809Cu, thor::game::P54_4_FUNC_0600B1E6);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE5F, 2u);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE7, ld8(obj + thor::game::P54_4_OFF_OBJ_BYTE7) | 5u);
        st8(obj + thor::game::P54_4_OFF_OBJ_BYTE67, 1u);
        c.r[4] = obj;
        native_jsr(c, 0x0606807Au, thor::game::P54_4_FUNC_060180C8);
        c.r[5] = 12u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_06017010);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060680A8u, thor::game::P54_4_FUNC_06067FCC);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P54_4_FUNC_0600E380);
}

/// @brief Native override for `0x06069578`.
inline void p54_4_f_06069578(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P54_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P54_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_0600B1E6);
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
    native_jsr(c, 0x060695A4u, thor::game::P54_4_FUNC_06018250);
    bool do_drop = (c.r[0] != 0u);
    if (!do_drop) {
        c.r[6] = 0u;
        c.r[5] = 53u;
        c.r[4] = obj;
        native_jsr(c, 0x060695B2u, thor::game::P54_4_FUNC_0601BA12);
        do_drop = (c.r[0] != 0u);
    }
    if (do_drop) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, 0x060695BEu, thor::game::P54_4_FUNC_060181E4);
        c.r[6] = thor::game::P54_4_TBL_060863E8;
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x060695C8u, thor::game::P54_4_FUNC_0601BF98);
        c.r[6] = 32u;
        c.r[5] = 99u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P54_4_FUNC_06013924);
    }
}

/// @brief Native override for `0x06071EE8`.
inline void p54_4_f_06071EE8(SH2Context& c) {
    for (uint32_t i = 0u; i < 32u; ++i) {
        if (i != 0u) {
            SH2_POLL(c);
        }
        st16(thor::game::P54_4_ADDR_060B1D04 + (i << 1), 0u);
        st16(thor::game::P54_4_ADDR_060B1D04 + ((i + 32u) << 1), static_cast<uint16_t>(i));
        st16(thor::game::P54_4_ADDR_060B1D04 + ((i + 64u) << 1), 31u);
    }
    for (uint32_t i = 0u; i < 256u; ++i) {
        if (i != 0u) {
            SH2_POLL(c);
        }
        st32(thor::game::P54_4_ADDR_060B1DC4 + (i << 2), 0u);
        st32(thor::game::P54_4_ADDR_060B1DC4 + ((i + 256u) << 2), i);
        st32(thor::game::P54_4_ADDR_060B1DC4 + ((i + 512u) << 2), 0xFFu);
    }
}

/// @brief Native override for `0x06073124`.
inline void p54_4_f_06073124(SH2Context& c) {
    const uint32_t obj_ptr = ld32(c.r[4]);
    if (ld32(obj_ptr + 52u + 108u) == 0u) {
        return;
    }
    c.r[15] -= 4u;
    const uint32_t scsp_ptr = thor::game::P54_4_ADDR_SCSP_BASE
        + ld32(thor::game::P54_4_PTR_SCSP_OFF)
        + (ld32(obj_ptr + 24u) << 4);
    while (ld8(scsp_ptr) != 0u) {
        SH2_POLL(c);
        c.r[4] = 100u;
        native_jsr(c, 0x06073168u, thor::game::P54_4_FUNC_06072D70);
    }
    st8(c.r[15] + 2u, static_cast<uint8_t>(ld32(obj_ptr + 28u) & 7u));
    c.r[6] = 3u;
    c.r[5] = c.r[15];
    c.r[4] = scsp_ptr;
    native_jsr(c, 0x06073184u, thor::game::P54_4_FUNC_06072E8C);
    st8(scsp_ptr, 0x86u);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060757A4`.
inline void p54_4_f_060757A4(SH2Context& c) {
    c.r[7] = thor::game::P54_4_ADDR_06087E64;
    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    native_jsr(c, 0x060757BAu, thor::game::P54_4_FUNC_0606EC54);
    st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFF0u) | (c.r[4] & 0xFFu)));

    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    native_jsr(c, 0x060757D2u, thor::game::P54_4_FUNC_0606EC54);
    st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFDFu) | ((c.r[5] & 0xFFu) << 5)));

    c.r[2] = thor::game::P54_4_ADDR_06087EA4;
    c.r[1] = 1u;
    c.r[0] = 1u;
    native_jsr(c, 0x060757F0u, thor::game::P54_4_FUNC_0606EC54);
    st16(thor::game::P54_4_ADDR_06087E64,
        static_cast<uint16_t>((ld16(thor::game::P54_4_ADDR_06087E64) & 0xFFEFu) | ((c.r[6] & 0xFFu) << 4)));
}

/// @brief Native override for `0x06079528`.
inline void p54_4_f_06079528(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    c.r[15] -= 16u;
    st32(c.r[15], c.r[5]);
    c.r[5] = c.r[15] + 4u;
    native_jsr(c, 0x06079538u, thor::game::P54_4_FUNC_06078E1C);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res < 0) {
        c.r[0] = static_cast<uint32_t>(res);
    } else {
        const uint32_t b8 = ld8(c.r[15] + 12u);
        if (b8 == 0u) {
            c.r[0] = ld32(c.r[15] + 4u) + ld32(c.r[15]);
        } else {
            const uint32_t base_val = ld32(c.r[15] + 4u);
            c.r[0] = b8;
            c.r[1] = ld32(c.r[15]);
            native_jsr(c, 0x0607956Au, thor::game::P54_4_FUNC_0606DD04);
            const uint32_t b9 = ld8(c.r[15] + 13u);
            c.r[0] = (c.r[0] * (b8 + b9)) + base_val;
        }
    }
    c.r[15] += 16u;
    c.macl = saved_macl;
}

/// @brief Dispatch P54 Packet-4 native overrides (`12` functions).
inline bool handle_p54_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06050288u: p54_4_f_06050288(c); return true;
        case 0x06059BA2u: p54_4_f_06059BA2(c); return true;
        case 0x06059E28u: p54_4_f_06059E28(c); return true;
        case 0x0606645Cu: p54_4_f_0606645C(c); return true;
        case 0x06066706u: p54_4_f_06066706(c); return true;
        case 0x06066F90u: p54_4_f_06066F90(c); return true;
        case 0x06068086u: p54_4_f_06068086(c); return true;
        case 0x06069578u: p54_4_f_06069578(c); return true;
        case 0x06071EE8u: p54_4_f_06071EE8(c); return true;
        case 0x06073124u: p54_4_f_06073124(c); return true;
        case 0x060757A4u: p54_4_f_060757A4(c); return true;
        case 0x06079528u: p54_4_f_06079528(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
