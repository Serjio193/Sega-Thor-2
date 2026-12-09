#pragma once
/**
 * @file oth2_native_game_p47_4.hpp
 * @brief Direct-call native overrides for P47 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06005458`, `0x0602E04E`, `0x06043F94`, `0x06049BF8`, `0x060533FA`,
 * `0x06060D5E`, `0x06060DA0`, `0x06062DC2`, `0x06068B8A`, `0x0606B430`,
 * `0x0607DEA6`, `0x0607F5A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p47_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06005458` (72-row VDP2 column copy from WRAM `0x060D3D18` to `0x25E0A000`).
 */
inline void p47_4_f_06005458(SH2Context& c) {
    const int16_t col_offset = static_cast<int16_t>(c.r[4]);
    c.r[1] = thor::game::P47_4_COL_ROW_COUNT;
    c.r[7] = thor::game::P47_4_VRAM_ROW_STRIDE;
    c.r[6] = thor::game::P47_4_WRAM_ROW_STRIDE;
    c.r[5] = thor::game::p47_4_vram_col_dst(col_offset);
    c.r[4] = thor::game::p47_4_wram_col_src(col_offset);
    for (;;) {
        c.r[1] -= 3u;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
        c.t = (c.r[1] == 0u);
        st16(c.r[5], c.r[3]);
        c.r[4] += c.r[6];
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
        c.r[5] += c.r[7];
        st16(c.r[5], c.r[2]);
        c.r[4] += c.r[6];
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[4]))));
        c.r[5] += c.r[7];
        st16(c.r[5], c.r[3]);
        c.r[5] += c.r[7];
        c.r[4] += c.r[6];
        if (c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0602E04E` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_4_f_0602E04E(SH2Context& c) {
    c.r[3] = thor::game::P47_4_FUNC_06018CC0;
    c.r[5] = thor::game::P47_4_PARAM_R5_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06043F94` (tail-call `0x06018CC0` with `r5 = 0`).
 */
inline void p47_4_f_06043F94(SH2Context& c) {
    c.r[3] = thor::game::P47_4_FUNC_06018CC0;
    c.r[5] = thor::game::P47_4_PARAM_R5_0;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06049BF8` (mode-2 field override or `+56/+60 += +64/+68` integration).
 */
inline void p47_4_f_06049BF8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3] = thor::game::P47_4_FUNC_06018AFE;
    native_jsr(c, thor::game::P47_4_RET_06049C02, c.r[3]);
    c.t = (c.r[0] == thor::game::P47_4_MODE_OVERRIDE);
    if (c.t) {
        c.r[3] = thor::game::P47_4_VAL_WORD7E_16;
        c.r[2] = thor::game::P47_4_VAL_WORD4C_29;
        st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD7E, c.r[3]);
        c.r[0] = thor::game::P47_4_OFF_OBJ_WORD4C;
        st16(c.r[0] + c.r[14], c.r[2]);
    } else {
        c.r[1] = ld32(c.r[14] + thor::game::P47_4_OFF_POS_X) + ld32(c.r[14] + thor::game::P47_4_OFF_VEL_X);
        st32(c.r[14] + thor::game::P47_4_OFF_POS_X, c.r[1]);
        c.r[0] = thor::game::P47_4_OFF_VEL_Y;
        c.r[3] = ld32(c.r[0] + c.r[14]);
        c.r[2] = ld32(c.r[14] + thor::game::P47_4_OFF_POS_Y) + c.r[3];
        st32(c.r[14] + thor::game::P47_4_OFF_POS_Y, c.r[2]);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060533FA` (update sub-struct `+0xD4` words `+12` and `+14` via `0x0601B4C8`).
 */
inline void p47_4_f_060533FA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const int16_t arg_r5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg_r6 = static_cast<int16_t>(c.r[6]);
    c.r[14] = c.r[4] + thor::game::P47_4_OFF_SUBSTRUCT_D4;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_r5));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD34))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD12))));
    native_jsr(c, thor::game::P47_4_RET_0605341A, thor::game::P47_4_FUNC_0601B4C8);
    st16(c.r[14] + thor::game::P47_4_OFF_D4_WORD12, c.r[0]);

    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(arg_r6));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD36))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_4_OFF_D4_WORD14))));
    native_jsr(c, thor::game::P47_4_RET_0605342A, thor::game::P47_4_FUNC_0601B4C8);
    st16(c.r[14] + thor::game::P47_4_OFF_D4_WORD14, c.r[0]);

    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06060D5E` (tail-call `0x0601A854` with `r5 = r6 = 0`).
 */
inline void p47_4_f_06060D5E(SH2Context& c) {
    c.r[6] = 0u;
    c.r[3] = thor::game::P47_4_FUNC_0601A854;
    c.r[5] = c.r[6];
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06060DA0` (decrement `+0x58`/`+0x5A` by 3 if `+0x58 > 1`, then tail-call `0x0601A854`).
 */
inline void p47_4_f_06060DA0(SH2Context& c) {
    c.r[0] = thor::game::P47_4_OFF_OBJ_WORD58;
    c.r[2] = 1u;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[4]))));
    c.t = static_cast<int32_t>(c.r[3]) > thor::game::P47_4_DECR_THRESHOLD;
    c.r[6] = 0u;
    if (c.t) {
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[4]))) - thor::game::P47_4_DECR_STEP_3);
        st16(c.r[0] + c.r[4], c.r[1]);
        c.r[0] = thor::game::P47_4_OFF_OBJ_WORD5A;
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[4]))) - thor::game::P47_4_DECR_STEP_3);
        st16(c.r[0] + c.r[4], c.r[3]);
    }
    c.r[2] = thor::game::P47_4_FUNC_0601A854;
    c.r[5] = c.r[6];
    native_tail_jmp(c, c.r[2]);
}

/**
 * @brief Native override for `0x06062DC2` (attach child object `r5` to parent `0x0601BCE4()`, tail-call `0x0600DEDC`).
 */
inline void p47_4_f_06062DC2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[3] = thor::game::P47_4_FUNC_0601BCE4;
    native_jsr(c, thor::game::P47_4_RET_06062DCC, c.r[3]);
    c.r[4] = c.r[0];
    c.r[5] = thor::game::P47_4_PARAM_06062DC2_NEG16;
    c.r[2] = ld32(c.r[4] + thor::game::P47_4_OFF_OBJ_LONG16);
    st32(c.r[14] + thor::game::P47_4_OFF_OBJ_LONG16, c.r[2]);
    c.r[3] = ld32(c.r[4] + thor::game::P47_4_OFF_OBJ_LONG20);
    st32(c.r[14] + thor::game::P47_4_OFF_OBJ_LONG20, c.r[3]);

    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_4_RET_06062DDE, thor::game::P47_4_FUNC_0601A920);
    c.r[5] = thor::game::P47_4_PARAM_06062DC2_32;
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_4_RET_06062DE4, thor::game::P47_4_FUNC_06062D64);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P47_4_RET_06062DEA, thor::game::P47_4_FUNC_0600E1E4);

    c.r[3] = thor::game::P47_4_FUNC_0600DEDC;
    c.r[4] = c.r[14];
    st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD24, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD24))));
    st16(c.r[14] + thor::game::P47_4_OFF_OBJ_WORD42, c.r[0]);
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06068B8A` (scan 48 object slots at `0x06088D14` matching `r4`).
 */
inline void p47_4_f_06068B8A(SH2Context& c) {
    c.r[6] = thor::game::P47_4_OBJ_SLOT_COUNT;
    c.r[5] = thor::game::P47_4_ADDR_OBJ_ARRAY;
    for (;;) {
        const int16_t w0 = static_cast<int16_t>(ld16(c.r[5]));
        const uint16_t flags2 = static_cast<uint16_t>(ld16(c.r[5] + thor::game::P47_4_OFF_SLOT_FLAGS2));
        const uint32_t owner = ld32(c.r[5] + thor::game::P47_4_OFF_SLOT_OWNER_C8);
        const uint32_t state8 = ld32(c.r[5] + thor::game::P47_4_OFF_SLOT_STATE8);
        if (thor::game::p47_4_slot_matches(w0, flags2, state8, owner, c.r[4])) {
            c.r[0] = c.r[5];
            c.pc = c.pr;
            return;
        }
        c.r[3] = thor::game::P47_4_OBJ_SLOT_STRIDE;
        c.r[6] -= 1u;
        c.t = static_cast<int32_t>(c.r[6]) > 0;
        c.r[5] += c.r[3];
        if (!c.t) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[0] = 0u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606B430` (tail-call `0x06018CC0` with `r5 = 2`).
 */
inline void p47_4_f_0606B430(SH2Context& c) {
    c.r[3] = thor::game::P47_4_FUNC_06018CC0;
    c.r[5] = thor::game::P47_4_PARAM_R5_2;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0607DEA6` (validate handle 0 via `0x06081B16`, flush `0x0608863C` via `0x0607E0D4`).
 */
inline void p47_4_f_0607DEA6(SH2Context& c) {
    c.r[4] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[3] = thor::game::P47_4_FUNC_06081B16;
    native_jsr(c, thor::game::P47_4_RET_0607DE3E, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[15] += 4u;
        c.r[0] = 1u;
        c.pc = c.pr;
        return;
    }
    c.r[6] = ld32(thor::game::P47_4_ADDR_0608863C + 4u);
    c.r[5] = ld32(thor::game::P47_4_ADDR_0608863C + 8u);
    c.r[4] = ld32(thor::game::P47_4_ADDR_0608863C);
    native_jsr(c, thor::game::P47_4_RET_0607DE58, thor::game::P47_4_FUNC_0607E0D4);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607F5A4` (close active handle at `[0x06088648]+52` via `0x0607CF48` & `0x060806FE`).
 */
inline void p47_4_f_0607F5A4(SH2Context& c) {
    const uint32_t state_ptr = ld32(thor::game::P47_4_ADDR_06088648);
    c.r[0] = ld32(state_ptr + thor::game::P47_4_OFF_STATE_HANDLE52);
    if (c.r[0] == 0xFFFFFFFFu) {
        c.r[0] = thor::game::P47_4_ERR_CODE_NEG7;
        c.pc = c.pr;
        return;
    }
    native_jsr(c, thor::game::P47_4_RET_0607F5BC, thor::game::P47_4_FUNC_0607CF48);
    c.r[4] = c.r[0];
    c.r[3] = 0xFFFFFFFFu;
    c.r[2] = ld32(thor::game::P47_4_ADDR_06088648);
    st32(c.r[2] + thor::game::P47_4_OFF_STATE_HANDLE52, c.r[3]);
    if (c.r[4] != 0u) {
        c.r[0] = thor::game::P47_4_ERR_CODE_NEG10;
        c.pc = c.pr;
        return;
    }
    native_jsr(c, thor::game::P47_4_RET_0607F5E2, thor::game::P47_4_FUNC_060806FE);
    c.r[0] = 0u;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P47 Packet-4 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p47_4_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607F5A4 stays on SaturnKit fallback.
    switch (addr) {
        case 0x06005458u: p47_4_f_06005458(c); return true;
        case 0x0602E04Eu: p47_4_f_0602E04E(c); return true;
        case 0x06043F94u: p47_4_f_06043F94(c); return true;
        case 0x06049BF8u: p47_4_f_06049BF8(c); return true;
        case 0x060533FAu: p47_4_f_060533FA(c); return true;
        case 0x06060D5Eu: p47_4_f_06060D5E(c); return true;
        case 0x06060DA0u: p47_4_f_06060DA0(c); return true;
        case 0x06062DC2u: p47_4_f_06062DC2(c); return true;
        case 0x06068B8Au: p47_4_f_06068B8A(c); return true;
        case 0x0606B430u: p47_4_f_0606B430(c); return true;
        case 0x0607DEA6u: p47_4_f_0607DEA6(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
