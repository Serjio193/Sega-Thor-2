#pragma once
/**
 * @file oth2_native_game_p48_1.hpp
 * @brief Direct-call native overrides for P48 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601A994`, `0x060356FC`, `0x060437CE`, `0x06051ABC`, `0x0605974E`,
 * `0x06062F12`, `0x0606A1A8`, `0x0606E4A4`, `0x0606F574`, `0x06071EB4`,
 * `0x0607CBF0`, `0x0608117C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p48_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0605974E` (probe `+0xD4` via `0x06019492`, decrement `+0x1E` by 10, call `0x0601BF98`).
 */
inline void p48_1_f_0605974E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[6]  = thor::game::P48_1_OFF_OBJ_LONGC0;
    c.r[13] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = ld32(c.r[13]);
    c.r[3]  = thor::game::P48_1_FUNC_06019492;
    native_jsr(c, thor::game::P48_1_RET_06059762, c.r[3]);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[0] = 0u;
    } else {
        c.r[0] = thor::game::P48_1_OFF_D4_BYTE1E;
        c.r[6] = thor::game::P48_1_ADDR_06085F40;
        c.r[5] = thor::game::P48_1_PARAM_0605974E_R5;
        c.r[2] = thor::game::P48_1_FUNC_0601BF98;
        c.r[3] = static_cast<uint32_t>(
            static_cast<int8_t>(ld8(c.r[0] + c.r[13])) + thor::game::P48_1_DELTA_BYTE1E_NEG10);
        st8(c.r[0] + c.r[13], c.r[3]);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_1_RET_06059778, c.r[2]);
        c.r[0] = 1u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606A1A8` (check `timer80` sign -> `0x0600B1E6`/`0x060180C8` or `0x0606A0EA`/`0x0600E380`).
 */
inline void p48_1_f_0606A1A8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = thor::game::P48_1_OFF_OBJ_TIMER80;
    c.r[3]  = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[2] = thor::game::P48_1_FUNC_0600B1E6;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P48_1_RET_0606A1BE, c.r[2]);
        c.r[4]  = c.r[14];
        c.r[3]  = thor::game::P48_1_FUNC_060180C8;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_1_RET_0606A1CC, thor::game::P48_1_FUNC_0606A0EA);
    c.t = (c.r[0] == 0u);
    if (c.t) {
        c.r[5]  = 0u;
        c.r[3]  = thor::game::P48_1_FUNC_0600E380;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606F574` (clear global state words and invoke 5 reset helpers).
 */
inline void p48_1_f_0606F574(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[2]  = 1u;
    c.r[14] = 0u;
    st32(thor::game::P48_1_ADDR_06086528, 0u);
    st32(thor::game::P48_1_ADDR_060B1C6C, 0u);
    st32(thor::game::P48_1_ADDR_060B1CF0, 0u);
    st32(thor::game::P48_1_ADDR_060B1CF4, 1u);
    c.r[3] = thor::game::P48_1_ADDR_060B1CF8;
    st32(c.r[3], 0u);

    c.r[3] = thor::game::P48_1_FUNC_060711D0;
    native_jsr(c, thor::game::P48_1_RET_0606F596, c.r[3]);
    c.r[3] = thor::game::P48_1_FUNC_06071EE8;
    native_jsr(c, thor::game::P48_1_RET_0606F59C, c.r[3]);
    native_jsr(c, thor::game::P48_1_RET_0606F5A0, thor::game::P48_1_FUNC_0606F55E);
    native_jsr(c, thor::game::P48_1_RET_0606F5A4, thor::game::P48_1_FUNC_0606F508);

    c.r[1] = thor::game::P48_1_ADDR_06082C18;
    c.r[0] = thor::game::P48_1_ADDR_06086508;
    c.r[2] = thor::game::P48_1_FUNC_0606ECBC;
    native_jsr(c, thor::game::P48_1_RET_0606F5AE, c.r[2]);
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607CBF0` (24-byte stack-framed dispatch via `0x06081898`, `0x060818C0`, `0x06081974`).
 */
inline void p48_1_f_0607CBF0(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P48_1_STACK_FRAME_24;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 16u;
    c.r[3] = thor::game::P48_1_FUNC_06081898;
    native_jsr(c, thor::game::P48_1_RET_0607CBFE, c.r[3]);

    c.r[2] = c.r[15] + 16u;
    c.r[3] = 0u;
    c.r[7] = 1u;
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    c.r[4] = 0u;
    st8(c.r[2], 0u);
    c.r[3] = thor::game::P48_1_FUNC_060818C0;
    native_jsr(c, thor::game::P48_1_RET_0607CC16, c.r[3]);

    c.r[4] = c.r[15] + 8u;
    st32(c.r[15] + 4u, c.r[0]);
    c.r[5] = ld32(c.r[15]);
    c.r[3] = thor::game::P48_1_FUNC_06081974;
    native_jsr(c, thor::game::P48_1_RET_0607CC22, c.r[3]);

    c.r[0]   = ld32(c.r[15] + 4u);
    c.r[15] += thor::game::P48_1_STACK_FRAME_24;
    c.pr     = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x0601A994` (object init via `0x0601A7A4`/`0x0601A8B8` and tail-call `0x06013924`).
 */
inline void p48_1_f_0601A994(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P48_1_RET_0601A99C, thor::game::P48_1_FUNC_0601A7A4);

    c.r[2] = thor::game::P48_1_ADDR_002FD698;
    c.r[6] = 0u;
    c.r[5] = thor::game::P48_1_ADDR_002F3E0C;
    c.r[0] = thor::game::P48_1_OFF_OBJ_LONGA4;
    st32(c.r[0] + c.r[14], c.r[2]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P48_1_RET_0601A9AA, thor::game::P48_1_FUNC_0601A8B8);

    c.r[2] = thor::game::P48_1_VAL_BYTE5F_2;
    c.r[3] = thor::game::P48_1_FUNC_06013924;
    st8(thor::game::P48_1_OFF_OBJ_BYTE5F + c.r[14], c.r[2]);
    c.r[4] = 0u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u)))
           | thor::game::P48_1_MASK_SET_BYTE7_19;
    c.r[6] = thor::game::P48_1_PARAM_0601A994_R6;
    c.r[5] = thor::game::P48_1_PARAM_0601A994_R5;
    st8(c.r[14] + 7u, c.r[0]);
    st32(c.r[14] + thor::game::P48_1_OFF_OBJ_LONG30, 0u);
    st8(thor::game::P48_1_OFF_OBJ_BYTE5C + c.r[14], 0u);
    c.r[0]  = 0u;
    c.r[4]  = c.r[14];
    st8(c.r[14] + thor::game::P48_1_OFF_OBJ_BYTE4, 0u);
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x06051ABC` (conditional target update via `0x0601B488`/`0x0601B18C` -> `0x0601B6E2`).
 */
inline void p48_1_f_06051ABC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[5];
    c.r[0]  = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_1_OFF_TGT_BYTE64 + c.r[14])));
    c.t = ((c.r[0] & thor::game::P48_1_MASK_TST_BYTE64_02) == 0u);
    if (c.t) {
        c.r[2] = thor::game::P48_1_FUNC_0601B488;
        c.r[5] = c.r[14];
        native_jsr(c, thor::game::P48_1_RET_06051AD2, c.r[2]);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[3]  = thor::game::P48_1_FUNC_0601B18C;
        c.r[4]  = c.r[13];
        native_jsr(c, thor::game::P48_1_RET_06051ADA, c.r[3]);
        c.r[1]  = thor::game::P48_1_OFF_TGT_BYTE65 + c.r[14];
        c.r[6]  = thor::game::P48_1_PARAM_06051ABC_R6;
        c.r[5]  = c.r[13];
        c.r[3]  = thor::game::P48_1_FUNC_0601B6E2;
        c.r[4]  = c.r[14];
        st8(c.r[1], c.r[0]);
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06071EB4` (`strncpy`-style bounded copy + zero-pad with `SH2_POLL` on loop edges).
 */
inline void p48_1_f_06071EB4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    c.r[7]  = c.r[4];
    c.r[1]  = c.r[5];
    c.r[13] = 0u;
    c.r[5]  = 0u;
    goto loop_copy_cond;

loop_copy_body:
    c.r[3]  = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
    c.r[1] += 1u;
    c.r[5] += 1u;
    st8(c.r[7], c.r[3]);
    c.r[7] += 1u;

loop_copy_cond:
    c.t = (c.r[5] >= c.r[6]);
    if (!c.t) {
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[1])));
        c.t    = (c.r[3] == 0u);
        if (!c.t) {
            SH2_POLL(c);
            goto loop_copy_body;
        }
    }

    c.t = (c.r[5] >= c.r[6]);
    if (!c.t) {
    loop_pad_body:
        c.r[5] += 1u;
        st8(c.r[7], c.r[13]);
        c.t     = (c.r[5] >= c.r[6]);
        c.r[7] += 1u;
        if (!c.t) {
            SH2_POLL(c);
            goto loop_pad_body;
        }
    }

    c.r[0]  = c.r[4];
    c.r[13] = saved_r13;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0608117C` (16-byte stack-framed `0x70` command dispatch via `0x06081898` & `0x060818AE`).
 */
inline void p48_1_f_0608117C(SH2Context& c) {
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P48_1_STACK_FRAME_16;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 8u;
    st32(c.r[15] + 4u, c.r[5]);
    c.r[3] = thor::game::P48_1_FUNC_06081898;
    native_jsr(c, thor::game::P48_1_RET_0608118C, c.r[3]);

    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P48_1_VAL_CMD_70;
    c.r[5] = c.r[15] + 8u;
    st8(c.r[2], c.r[3]);
    c.r[3] = ld32(c.r[15] + 4u);
    st32(c.r[2] + 4u, c.r[3]);
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    c.r[3] = c.r[15] + 8u;
    st8(c.r[3] + 4u, c.r[0]);

    c.r[4] = thor::game::P48_1_PARAM_0608117C_R4;
    c.r[3] = thor::game::P48_1_FUNC_060818AE;
    native_jsr(c, thor::game::P48_1_RET_060811B0, c.r[3]);

    c.r[15] += thor::game::P48_1_STACK_FRAME_16;
    c.pr     = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x060356FC` (update `+0xD4/+8` 16-bit field via `0x0601B5C6` & `0x0601B1BA` -> `0x060356B8`).
 */
inline void p48_1_f_060356FC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r8  = c.r[8];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= thor::game::P48_1_STACK_FRAME_8;

    c.r[7]  = 1u;
    c.r[6]  = thor::game::P48_1_PARAM_060356FC_R6;
    c.r[14] = c.r[4];
    c.r[13] = c.r[14];
    c.r[3]  = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[14];
    st32(c.r[15] + 4u, c.r[3]);
    c.r[5]  = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_1_OFF_OBJ_BYTE5C + c.r[13])));
    c.r[4]  = c.r[14];
    c.r[3]  = thor::game::P48_1_FUNC_0601B5C6;
    native_jsr(c, thor::game::P48_1_RET_0603571E, c.r[3]);

    st32(c.r[15], c.r[0]);
    c.r[8] = ld32(c.r[15] + 4u) + thor::game::P48_1_OFF_D4_WORD8;
    c.r[4] = ld32(c.r[15]);
    c.r[3] = thor::game::P48_1_FUNC_0601B1BA;
    native_jsr(c, thor::game::P48_1_RET_0603572A, c.r[3]);

    c.r[4] = c.r[13];
    st16(c.r[8], c.r[0]);
    c.r[15] += thor::game::P48_1_STACK_FRAME_8;
    c.pr     = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8]   = saved_r8;
    c.r[13]  = saved_r13;
    c.r[14]  = saved_r14;
    native_tail_jmp(c, thor::game::P48_1_FUNC_060356B8);
}

/**
 * @brief Native override for `0x060437CE` (test `+0xD4/+4` bit 2 and `@(+0xC0)` state in `{1, 12, 13}` -> `0x0604380A`).
 */
inline void p48_1_f_060437CE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[5] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[4];
    c.r[0] = static_cast<uint32_t>(
        static_cast<uint8_t>(ld8(c.r[5] + thor::game::P48_1_OFF_D4_BYTE4)));
    c.t = ((c.r[0] & thor::game::P48_1_MASK_TST_D4_B4_04) == 0u);
    if (!c.t) {
        c.r[14] = ld32(thor::game::P48_1_OFF_OBJ_LONGC0 + c.r[4]);
        const int16_t state = static_cast<int16_t>(ld16(c.r[14]));
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(state));
        c.r[5] = c.r[0];
        if (thor::game::p48_1_is_active_state(state)) {
            c.r[5] = c.r[14];
            native_jsr(c, thor::game::P48_1_RET_060437FA, thor::game::P48_1_FUNC_0604380A);
            c.r[0]  = 1u;
            c.r[14] = saved_r14;
            c.pc    = c.pr;
            return;
        }
    }
    c.r[0]  = 0u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06062F12` (conditional `0x0601B18C` -> `+0x65` and halved `+0xD4/+12,+16` -> `+0x40,+0x44`).
 */
inline void p48_1_f_06062F12(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[5];
    c.r[0]  = static_cast<uint32_t>(
        static_cast<int8_t>(ld8(thor::game::P48_1_OFF_TGT_BYTE64 + c.r[14])));
    c.t = ((c.r[0] & thor::game::P48_1_MASK_TST_BYTE64_02) == 0u);
    if (c.t) {
        c.r[13] = thor::game::P48_1_OFF_SUBSTRUCT_D4 + c.r[4];
        c.r[3]  = thor::game::P48_1_FUNC_0601B18C;
        c.r[0]  = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int16_t>(ld16(c.r[13] + thor::game::P48_1_OFF_D4_WORD8))));
        c.r[4]  = c.r[0];
        native_jsr(c, thor::game::P48_1_RET_06062F2E, c.r[3]);

        st8(thor::game::P48_1_OFF_TGT_BYTE65 + c.r[14], c.r[0]);
        c.r[3] = thor::game::p48_1_shar1(ld32(c.r[13] + thor::game::P48_1_OFF_D4_LONG12));
        st32(thor::game::P48_1_OFF_TGT_LONG40 + c.r[14], c.r[3]);
        c.r[2] = thor::game::p48_1_shar1(ld32(c.r[13] + thor::game::P48_1_OFF_D4_LONG16));
        st32(thor::game::P48_1_OFF_TGT_LONG44 + c.r[14], c.r[2]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606E4A4` (validate `r4`/`r6` -> `0x0606F518`, else `0x0606FA02` and store `r5`/`r6`).
 */
inline void p48_1_f_0606E4A4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[5];
    c.r[14] = c.r[6];
    c.t     = (c.r[4] == 0u);
    if (c.t) {
        c.r[4]  = thor::game::P48_1_ERR_0504;
        c.r[3]  = thor::game::P48_1_FUNC_0606F518;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.t = (static_cast<int32_t>(c.r[14]) > 0);
    if (!c.t) {
        c.r[4]  = thor::game::P48_1_ERR_0503;
        c.r[3]  = thor::game::P48_1_FUNC_0606F518;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, c.r[3]);
        return;
    }
    c.r[3] = thor::game::P48_1_FUNC_0606FA02;
    native_jsr(c, thor::game::P48_1_RET_0606E4D4, c.r[3]);
    c.r[4] = c.r[0];
    st32(c.r[4] + 12u, c.r[13]);
    st32(c.r[4] + 16u, c.r[14]);
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P48 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p48_1_game_func(SH2Context& c, uint32_t addr) {
    // 0x0607CBF0 stays on SaturnKit fallback.
    switch (addr) {
        case 0x0601A994u: p48_1_f_0601A994(c); return true;
        case 0x060356FCu: p48_1_f_060356FC(c); return true;
        case 0x060437CEu: p48_1_f_060437CE(c); return true;
        case 0x06051ABCu: p48_1_f_06051ABC(c); return true;
        case 0x0605974Eu: p48_1_f_0605974E(c); return true;
        case 0x06062F12u: p48_1_f_06062F12(c); return true;
        case 0x0606A1A8u: p48_1_f_0606A1A8(c); return true;
        case 0x0606E4A4u: p48_1_f_0606E4A4(c); return true;
        case 0x0606F574u: p48_1_f_0606F574(c); return true;
        case 0x06071EB4u: p48_1_f_06071EB4(c); return true;
        case 0x0608117Cu: p48_1_f_0608117C(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
