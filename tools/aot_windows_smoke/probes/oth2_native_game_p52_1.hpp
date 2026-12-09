#pragma once
/**
 * @file oth2_native_game_p52_1.hpp
 * @brief Direct-call native overrides for P52 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3590`, `0x002EABBA`, `0x0601B1E8`, `0x0603560C`, `0x06041DA0`,
 * `0x0605202E`, `0x06059EAE`, `0x060647F4`, `0x06066406`, `0x0606991E`,
 * `0x06078C2C`, `0x06078D92`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p52_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E3590` (TH2.LOW unpacked wrapper calling `0x06009F7C` -> `0x060051F6`).
inline void p52_1_f_002E3590(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    st16(c.r[15], c.r[4]);
    st8(c.r[15] + 4u, c.r[5]);
    st16(c.r[15] + 8u, c.r[6]);
    st16(c.r[15] + 12u, c.r[7]);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 12u)));
    c.r[15] -= 4u;
    st32(c.r[15], c.r[6]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 12u)));
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[15] + 12u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15] + 8u)));
    native_jsr(c, thor::game::P52_1_RET_002E35BC, thor::game::P52_1_FUNC_06009F7C);
    c.r[5] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[0];
    c.r[6] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[15] += 16u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, thor::game::P52_1_FUNC_060051F6);
}

/// @brief Native override for `0x002EABBA` (TH2.LOW service dispatch via `0x06000354`).
inline void p52_1_f_002EABBA(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    if (c.r[4] == 0u) {
        c.r[6] = c.r[15];
        c.r[5] = thor::game::P52_1_SVC_CODE_2B8;
        const uint32_t fn = ld32(ld32(thor::game::P52_1_PTR_06000354) + 12u);
        native_jsr(c, thor::game::P52_1_RET_002EABD0, fn);
        c.r[0] = ld32(c.r[15] + 20u);
    } else if (static_cast<int8_t>(ld8(thor::game::P52_1_ADDR_002FDF58)) != 0) {
        c.r[6] = c.r[15];
        c.r[5] = thor::game::P52_1_SVC_CODE_2B8;
        const uint32_t fn = ld32(ld32(thor::game::P52_1_PTR_06000354) + 12u);
        native_jsr(c, thor::game::P52_1_RET_002EABEA, fn);
        c.r[0] = ld32(c.r[15] + 20u);
    } else {
        c.r[0] = 0xFFFFFFFFu;
    }
    c.r[15] += 24u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601B1E8` (2D distance threshold comparison).
inline void p52_1_f_0601B1E8(SH2Context& c) {
    const int16_t thresh = static_cast<int16_t>(c.r[6]);
    const uint32_t a1 = c.r[4];
    const uint32_t a2 = c.r[5];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a2 + thor::game::P52_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a2 + thor::game::P52_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a1 + thor::game::P52_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(a1 + thor::game::P52_1_OFF_OBJ_POS_X)));
    native_jsr(c, thor::game::P52_1_RET_0601B210, thor::game::P52_1_FUNC_0606BEE8);
    c.r[0] = thor::game::p52_1_cmp_dist(static_cast<int16_t>(c.r[0]), thresh);
    c.pc = c.pr;
}

/// @brief Native override for `0x0603560C` (compute angle, direction byte, and tail-call `0x0601B6EC`).
inline void p52_1_f_0603560C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    native_jsr(c, thor::game::P52_1_RET_06035626, thor::game::P52_1_FUNC_0601B488);
    st16(sub + 8u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    native_jsr(c, thor::game::P52_1_RET_060356CC, thor::game::P52_1_FUNC_0601B18C);
    st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 8u)));
    c.r[6] = ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD58)));
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_1_FUNC_0601B6EC);
}

/// @brief Native override for `0x06041DA0` (init substruct `+0xD4` timers/speed and tail-call `0x0601BF98`).
inline void p52_1_f_06041DA0(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    st32(c.r[14], 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 16u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[13] + thor::game::P52_1_OFF_OBJ_BYTE5C)));
    native_jsr(c, thor::game::P52_1_RET_06041DBC, thor::game::P52_1_FUNC_06042FCC);
    c.r[4] = c.r[0];
    native_jsr(c, thor::game::P52_1_RET_06041DC2, thor::game::P52_1_FUNC_0601B1BA);
    st16(c.r[14] + 16u, c.r[0]);
    const uint32_t b61 = static_cast<uint32_t>(ld8(c.r[13] + thor::game::P52_1_OFF_OBJ_BYTE61)) & 0xFFu;
    st16(c.r[14] + 18u, (b61 >> 2u) + 2u);
    st32(c.r[14] + 8u, (b61 << 12u) + thor::game::P52_1_BASE_A500);
    st16(c.r[14] + 30u, 0x3Cu);
    c.r[4] = c.r[13];
    c.r[5] = 1u;
    c.r[6] = thor::game::P52_1_ADDR_06085A70;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0605202E` (timer expiry cleanup or script state `0x06085E34`).
inline void p52_1_f_0605202E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 29u;
        native_jsr(c, thor::game::P52_1_RET_06052044, thor::game::P52_1_FUNC_0600B1E6);
        uint8_t b7 = ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE7);
        b7 = static_cast<uint8_t>((b7 | 0x1Eu) & 0xFEu);
        st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE7, b7);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_1_RET_06052056, thor::game::P52_1_FUNC_0600E1E4);
        st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD18, c.r[0]);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_1_RET_0605205E, thor::game::P52_1_FUNC_0600DEDC);
        st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5C, 0u);
        st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD76, 0u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 32u;
        c.r[6] = thor::game::P52_1_ADDR_06085E34;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_1_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059EAE` (half-HP trigger check & callback `0x06085F40`).
inline void p52_1_f_06059EAE(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    const int32_t v72 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD72));
    const int32_t v74 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD74));
    if (v72 < (v74 >> 1) && (static_cast<uint32_t>(ld8(c.r[13] + 31u)) & 0xFFu) >= 16u) {
        c.r[5] = ld32(c.r[13]);
        native_jsr(c, thor::game::P52_1_RET_06059EDC, thor::game::P52_1_FUNC_0601AA98);
        if (static_cast<int16_t>(c.r[0]) <= thor::game::P52_1_DIST_LIMIT_8C) {
            st8(c.r[13] + 31u, static_cast<uint8_t>(ld8(c.r[13] + 31u) - 12u));
            c.r[4] = c.r[14];
            c.r[5] = 25u;
            c.r[6] = thor::game::P52_1_ADDR_06085F40;
            native_jsr(c, thor::game::P52_1_RET_06059EF6, thor::game::P52_1_FUNC_0601BF98);
            c.r[0] = 1u;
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

/// @brief Native override for `0x060647F4` (spawn linked actor and apply initial velocity).
inline void p52_1_f_060647F4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t parent = c.r[4];
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    c.r[4] = 1u;
    native_jsr(c, thor::game::P52_1_RET_06064808, thor::game::P52_1_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[14] != 0u) {
        c.r[4] = parent;
        c.r[5] = c.r[14];
        native_jsr(c, thor::game::P52_1_RET_06064816, thor::game::P52_1_FUNC_06019386);
        st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD8A, 0u);
        c.r[4] = c.r[14];
        c.r[5] = static_cast<uint32_t>(arg5);
        c.r[6] = static_cast<uint32_t>(arg6) << 16u;
        native_jsr(c, thor::game::P52_1_RET_0606482A, thor::game::P52_1_FUNC_0601B6E2);
        st32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X,
             ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X) + ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_VEL_X));
        st32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y,
             ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y) + ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_VEL_Y));
    }
    c.r[0] = c.r[14];
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06066406` (aim at target actor with speed `0x21000`).
inline void p52_1_f_06066406(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t src = c.r[4];
    c.r[14] = c.r[5];
    if ((ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(src + thor::game::P52_1_OFF_OBJ_POS_X)));
        native_jsr(c, thor::game::P52_1_RET_06066432, thor::game::P52_1_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P52_1_RET_0606643A, thor::game::P52_1_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P52_1_SPEED_00021000;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_1_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606991E` (aim at target actor with speed `0x18000` and `r7=src[+0x58]`).
inline void p52_1_f_0606991E(SH2Context& c) {
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = c.r[5];
    if ((ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_POS_X)));
        native_jsr(c, thor::game::P52_1_RET_06069946, thor::game::P52_1_FUNC_0601B44C);
        c.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[12];
        native_jsr(c, thor::game::P52_1_RET_0606994E, thor::game::P52_1_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[12];
        c.r[6] = thor::game::P52_1_SPEED_00018000;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_WORD58)));
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_1_FUNC_0601B6EC);
        return;
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078C2C` (GFS/stream swap callback returning previous `+0x58` field).
inline void p52_1_f_06078C2C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 12u;
    st32(c.r[15] + 4u, c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        native_jsr(c, thor::game::P52_1_RET_06078C3E, thor::game::P52_1_FUNC_0607907E);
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
    native_jsr(c, thor::game::P52_1_RET_06078C54, thor::game::P52_1_FUNC_06078690);
    c.r[15] += 4u;
    if ((ld32(c.r[15]) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t field_addr = c.r[14] + 12u + 76u;
    const uint32_t prev_val = ld32(field_addr);
    st32(field_addr, ld32(c.r[15] + 4u));
    c.r[4] = 0u;
    native_jsr(c, thor::game::P52_1_RET_06078C7A, thor::game::P52_1_FUNC_0607907E);
    c.r[0] = prev_val;
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078D92` (GFS/stream open-reset check and manager registration).
inline void p52_1_f_06078D92(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P52_1_FUNC_0607907E);
        return;
    }
    c.r[13] = c.r[14] + 12u;
    if (ld32(c.r[13] + 28u) == 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P52_1_RET_06078DBA, thor::game::P52_1_FUNC_0607855C);
        c.r[5] = c.r[0];
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P52_1_RET_06078DC2, thor::game::P52_1_FUNC_0607E618);
        c.r[4] = c.r[0];
        if (c.r[4] != 0u) {
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P52_1_FUNC_0607907E);
            return;
        }
        st32(ld32(thor::game::P52_1_PTR_06088504) + 0xA8u, c.r[14]);
    }
    c.r[4] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P52_1_FUNC_0607907E);
}

/**
 * @brief Dispatch P52 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p52_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E3590u: p52_1_f_002E3590(c); return true;
        case 0x002EABBAu: p52_1_f_002EABBA(c); return true;
        case 0x0601B1E8u: p52_1_f_0601B1E8(c); return true;
        case 0x0603560Cu: p52_1_f_0603560C(c); return true;
        case 0x06041DA0u: p52_1_f_06041DA0(c); return true;
        case 0x0605202Eu: p52_1_f_0605202E(c); return true;
        case 0x06059EAEu: p52_1_f_06059EAE(c); return true;
        case 0x060647F4u: p52_1_f_060647F4(c); return true;
        case 0x06066406u: p52_1_f_06066406(c); return true;
        case 0x0606991Eu: p52_1_f_0606991E(c); return true;
        case 0x06078C2Cu: p52_1_f_06078C2C(c); return true;
        case 0x06078D92u: p52_1_f_06078D92(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
