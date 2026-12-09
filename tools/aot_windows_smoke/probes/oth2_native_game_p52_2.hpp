#pragma once
/**
 * @file oth2_native_game_p52_2.hpp
 * @brief Direct-call native overrides for P52 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E45E6`, `0x0603C8D8`, `0x0603D8D4`, `0x06046064`, `0x06050A2A`,
 * `0x0605F546`, `0x06061180`, `0x060666B0`, `0x0606B54C`, `0x0606E98C`,
 * `0x06078CE2`, `0x0607E5A0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p52_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E45E6` (TH2.LOW 6-slot registration via `0x002EABBA` & `0x002E44E8`).
inline void p52_2_f_002E45E6(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P52_2_RET_002E45F4, thor::game::P52_2_FUNC_002EABBA);
    st32(c.r[15], c.r[0]);
    const uint32_t rets1[3] = {
        thor::game::P52_2_RET_002E45FE,
        thor::game::P52_2_RET_002E4606,
        thor::game::P52_2_RET_002E460E,
    };
    for (uint32_t slot = 0u; slot < 3u; ++slot) {
        c.r[6] = slot;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        native_jsr(c, rets1[slot], thor::game::P52_2_FUNC_002E44E8);
    }
    c.r[4] = 1u;
    native_jsr(c, thor::game::P52_2_RET_002E4614, thor::game::P52_2_FUNC_002EABBA);
    st32(c.r[15], c.r[0]);
    const uint32_t rets2[3] = {
        thor::game::P52_2_RET_002E461E,
        thor::game::P52_2_RET_002E4626,
        thor::game::P52_2_RET_002E462E,
    };
    for (uint32_t i = 0u; i < 3u; ++i) {
        c.r[6] = i + 3u;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        native_jsr(c, rets2[i], thor::game::P52_2_FUNC_002E44E8);
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603C8D8` (timer expiry flag update or `+0x50` increment).
inline void p52_2_f_0603C8D8(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 8u;
        native_jsr(c, thor::game::P52_2_RET_0603C8F4, thor::game::P52_2_FUNC_0600B1E6);
        uint32_t sub0 = ld32(c.r[13]) & 0xFFFFFFFEu;
        st32(c.r[13], sub0);
        sub0 = ld32(c.r[13]) | thor::game::P52_2_FLAG_00040000;
        st32(c.r[13], sub0);
        st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xF2u));
    } else if ((ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const uint32_t w50 = c.r[14] + thor::game::P52_2_OFF_OBJ_WORD50;
        st16(w50, static_cast<uint16_t>(static_cast<int16_t>(ld16(w50)) + 1));
        st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xEFu));
        st32(c.r[13], ld32(c.r[13]) | 3u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603D8D4` (aim at target in `sub[+20]` and start script `0x060859A0`).
inline void p52_2_f_0603D8D4(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[12] = ld32(c.r[13] + 20u);
    c.r[5] = c.r[12];
    native_jsr(c, thor::game::P52_2_RET_0603D8EA, thor::game::P52_2_FUNC_0601B488);
    st16(c.r[13] + 6u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_2_SPEED_00018000;
    native_jsr(c, thor::game::P52_2_RET_0603D8F4, thor::game::P52_2_FUNC_0603C274);
    c.r[4] = c.r[14];
    c.r[5] = 3u;
    c.r[6] = thor::game::P52_2_ADDR_060859A0;
    native_jsr(c, thor::game::P52_2_RET_0603D8FE, thor::game::P52_2_FUNC_0601BF98);
    const uint32_t b61 = static_cast<uint32_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE61)) & 0xFFu;
    st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80, static_cast<uint16_t>(20u - b61));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 6u)));
    native_jsr(c, thor::game::P52_2_RET_0603D914, thor::game::P52_2_FUNC_0601B18C);
    st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5C, c.r[0]);
    st16(c.r[13] + 28u, ld16(c.r[12] + thor::game::P52_2_OFF_OBJ_POS_X));
    st16(c.r[13] + 30u, ld16(c.r[12] + thor::game::P52_2_OFF_OBJ_POS_Y));
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06046064` (query `0x0601ACF8` state and update Z-vel or `+0x7E`).
inline void p52_2_f_06046064(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[4] = ld32(sub + 4u);
    native_jsr(c, thor::game::P52_2_RET_0604607A, thor::game::P52_2_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_2_RET_06046082, thor::game::P52_2_FUNC_0601ACF8);
    if (c.r[0] == 1u || c.r[0] == 2u || c.r[0] == 3u || c.r[0] == 6u) {
        if (ld32(c.r[14] + thor::game::P52_2_OFF_OBJ_VEL_Z) != 0u) {
            st32(c.r[14] + thor::game::P52_2_OFF_OBJ_VEL_Z, thor::game::P52_2_VEL_00019000);
        }
    } else if (c.r[0] == 4u || c.r[0] == 5u) {
        st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7E, 1u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06050A2A` (timer expiry `+0x7C` adjust or script `0x06085E34`).
inline void p52_2_f_06050A2A(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 13u;
        native_jsr(c, thor::game::P52_2_RET_06050A46, thor::game::P52_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) | 0x10u));
        const uint32_t w4 = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 4u)));
        st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7C, static_cast<uint16_t>(w4 + 0xFFF0u));
        st16(c.r[13] + 14u, 0u);
    } else if ((ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 14u;
        c.r[6] = thor::game::P52_2_ADDR_06085E34;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_2_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605F546` (check `0x06018AFE`, set `+0x4C`/`+0x7E`/`+0x80`, tail-call `0x0600E380`).
inline void p52_2_f_0605F546(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P52_2_RET_0605F552, thor::game::P52_2_FUNC_06018AFE);
    if (c.r[0] == 2u || c.r[0] == 5u || c.r[0] == 6u) {
        st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xFEu));
        st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD4C, 16u);
        st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7E, 7u);
        const uint32_t b61 = static_cast<uint32_t>(ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE61)) & 0xFFu;
        const uint32_t t80 = thor::game::P52_2_TIMER_BASE_B4 - (b61 * 14u);
        st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t80));
    }
    c.r[4] = c.r[14];
    c.r[5] = 5u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_2_FUNC_0600E380);
}

/// @brief Native override for `0x06061180` (check `0x0601A4C6`, steer `0x0601A28C`, periodic `0x060193CC`).
inline void p52_2_f_06061180(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    const uint32_t arg5 = c.r[5];
    c.r[5] = 2u;
    native_jsr(c, thor::game::P52_2_RET_06061198, thor::game::P52_2_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] != 0u) {
        c.r[15] -= 4u;
        st32(c.r[15], 0u);
        c.r[7] = arg5;
        c.r[6] = ld32(c.r[14]);
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P52_2_RET_060611AC, thor::game::P52_2_FUNC_0601A28C);
        c.r[15] += 4u;
        st32(c.r[14], c.r[0]);
        const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[14] + 12u)) - 1);
        st16(c.r[14] + 12u, static_cast<uint16_t>(cnt));
        if (cnt < 0) {
            c.r[4] = ld32(c.r[14]);
            native_jsr(c, thor::game::P52_2_RET_060611C2, thor::game::P52_2_FUNC_060193CC);
            st8(c.r[13] + thor::game::P52_2_OFF_OBJ_BYTE5C, c.r[0]);
            st16(c.r[14] + 12u, 10u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060666B0` (aim at target actor with speed `0x23000`).
inline void p52_2_f_060666B0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t src = c.r[4];
    c.r[14] = c.r[5];
    if ((ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P52_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P52_2_OFF_OBJ_POS_X)));
        native_jsr(c, thor::game::P52_2_RET_060666DC, thor::game::P52_2_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P52_2_RET_060666E4, thor::game::P52_2_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P52_2_SPEED_00023000;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_2_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B54C` (check `0x0606B4F8` & `0x06018250`, tail-call `0x06086484`).
inline void p52_2_f_0606B54C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_2_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_2_RET_0606B574, thor::game::P52_2_FUNC_0606B4F8);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 4u)));
        native_jsr(c, thor::game::P52_2_RET_0606B582, thor::game::P52_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 1u;
            c.r[6] = thor::game::P52_2_ADDR_06086484;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606E98C` (pack 13-word stack descriptor and call `0x0606F67E`).
inline void p52_2_f_0606E98C(SH2Context& c) {
    const uint32_t a5 = c.r[5];
    const uint32_t a6 = c.r[6];
    const uint32_t s72 = ld32(c.r[15]);
    const uint32_t s76 = ld32(c.r[15] + 4u);
    const uint32_t s80 = ld32(c.r[15] + 8u);
    c.r[15] -= 56u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[7]);
    st32(c.r[15] + 8u, s72);
    st32(c.r[15] + 12u, 0u);
    st32(c.r[15] + 16u, 0u);
    st32(c.r[15] + 20u, 0u);
    st32(c.r[15] + 24u, 1u);
    st32(c.r[15] + 28u, 0u);
    st32(c.r[15] + 32u, 0u);
    st32(c.r[15] + 36u, s76);
    st32(c.r[15] + 40u, s80);
    st32(c.r[15] + 44u, 0u);
    st32(c.r[15] + 48u, 7u);
    c.r[6] = c.r[15] + 4u;
    c.r[5] = a6;
    c.r[4] = a5;
    native_jsr(c, thor::game::P52_2_RET_0606E9D2, thor::game::P52_2_FUNC_0606F67E);
    c.r[15] += 56u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078CE2` (GFS/stream swap callback returning previous `+0x68` field).
inline void p52_2_f_06078CE2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 12u;
    st32(c.r[15] + 4u, c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        native_jsr(c, thor::game::P52_2_RET_06078CF4, thor::game::P52_2_FUNC_0607907E);
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t sp_buf = c.r[15];
    c.r[15] -= 4u;
    st32(c.r[15], sp_buf);
    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_2_RET_06078D0E, thor::game::P52_2_FUNC_06078690);
    c.r[15] += 4u;
    if ((ld32(c.r[15]) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t field_addr = c.r[14] + 12u + 92u;
    const uint32_t prev_val = ld32(field_addr);
    st32(field_addr, ld32(c.r[15] + 4u));
    c.r[4] = 0u;
    native_jsr(c, thor::game::P52_2_RET_06078D34, thor::game::P52_2_FUNC_0607907E);
    c.r[0] = prev_val;
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607E5A0` (check `0x0607EEF6` and submit `0x0607F47A`).
inline void p52_2_f_0607E5A0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4] + 28u;
    c.r[15] -= 20u;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P52_2_RET_0607E5B0, thor::game::P52_2_FUNC_0607EEF6);
    if (c.r[0] != 0u) {
        st32(c.r[15], 3u);
        st32(c.r[15] + 8u, 3u);
        st8(c.r[15] + 16u, 0xFFu);
        c.r[5] = ld32(c.r[14] + 28u);
        c.r[4] = c.r[15];
        native_jsr(c, thor::game::P52_2_RET_0607E5CE, thor::game::P52_2_FUNC_0607F47A);
        c.r[0] = (c.r[0] == 0u) ? 2u : 8u;
    } else {
        c.r[0] = 8u;
    }
    c.r[15] += 20u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P52 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p52_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E45E6u: p52_2_f_002E45E6(c); return true;
        case 0x0603C8D8u: p52_2_f_0603C8D8(c); return true;
        case 0x0603D8D4u: p52_2_f_0603D8D4(c); return true;
        case 0x06046064u: p52_2_f_06046064(c); return true;
        case 0x06050A2Au: p52_2_f_06050A2A(c); return true;
        case 0x0605F546u: p52_2_f_0605F546(c); return true;
        case 0x06061180u: p52_2_f_06061180(c); return true;
        case 0x060666B0u: p52_2_f_060666B0(c); return true;
        case 0x0606B54Cu: p52_2_f_0606B54C(c); return true;
        case 0x0606E98Cu: p52_2_f_0606E98C(c); return true;
        case 0x06078CE2u: p52_2_f_06078CE2(c); return true;
        case 0x0607E5A0u: p52_2_f_0607E5A0(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
