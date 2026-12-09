#pragma once
/**
 * @file oth2_native_game_p50_5.hpp
 * @brief Direct-call native overrides for P50 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06033662`, `0x0603A502`, `0x0603AC5C`, `0x06041E30`, `0x0605011C`,
 * `0x0605B6A8`, `0x0605E32C`, `0x06063310`, `0x0606E614`, `0x0606F5B4`,
 * `0x06080738`, `0x060812D0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p50_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0603A502` (timer80 check -> flag set or `0x06038008` / tail `0x0601BF98`).
 */
inline void p50_5_f_0603A502(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE6)) | thor::game::P50_5_FLAG_BYTE6_40);
        st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5)) | thor::game::P50_5_FLAG_BYTE5_08);
        st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE7)) | thor::game::P50_5_FLAG_BYTE7_11);
    } else {
        c.r[6] = thor::game::P50_5_PARAM_0603A502_R6;
        c.r[5] = thor::game::P50_5_PARAM_0603A502_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_5_RET_0603A52E, thor::game::P50_5_FUNC_06038008);
        if (c.r[0] != 0u) {
            c.r[5]  = thor::game::P50_5_PARAM_0603A502_TAIL_R5;
            c.r[4]  = c.r[14];
            c.r[6]  = thor::game::P50_5_ADDR_0608585C;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P50_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605011C` (setup via `0x06009F44` / `0x0601B348` / `0x0601B18C` / `0x06004076` + tail `0x0601B6E2`).
 */
inline void p50_5_f_0605011C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P50_5_RET_06050128, thor::game::P50_5_FUNC_06009F44);
    c.r[4] = c.r[0] & 0x7u;
    native_jsr(c, thor::game::P50_5_RET_06050130, thor::game::P50_5_FUNC_0601B348);
    const uint32_t val = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    st32(c.r[15], val);
    c.r[4] = val;
    native_jsr(c, thor::game::P50_5_RET_0605013A, thor::game::P50_5_FUNC_0601B18C);
    st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5C, c.r[0]);
    const uint8_t byte61 = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE61));
    c.r[4] = thor::game::P50_5_PARAM_0605011C_R4;
    c.r[5] = thor::game::p50_5_calc_0605011C_r5(byte61);
    native_jsr(c, thor::game::P50_5_RET_06050156, thor::game::P50_5_FUNC_06004076);
    c.r[6] = c.r[0];
    c.r[5] = ld32(c.r[15]);
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P50_5_FUNC_0601B6E2);
}

/**
 * @brief Native override for `0x06063310` (conditional `+0xD4` init via `0x0601B18C` and velocity shift).
 */
inline void p50_5_f_06063310(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    const uint8_t flags = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE64));
    if ((flags & 0x2u) == 0u) {
        const uint32_t sub = c.r[13] + thor::game::P50_5_OFF_SUBSTRUCT_D4;
        st32(c.r[15], sub);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
            ld16(sub + thor::game::P50_5_OFF_D4_WORD8))));
        native_jsr(c, thor::game::P50_5_RET_06063334, thor::game::P50_5_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE65, c.r[0]);
        st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG40,
             ld32(c.r[13] + thor::game::P50_5_OFF_OBJ_LONG40) << 1u);
        st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG44,
             ld32(c.r[13] + thor::game::P50_5_OFF_OBJ_LONG44) << 1u);
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060812D0` (stack-buffered `0x74` command via `0x06081898` / `0x060818AE`).
 */
inline void p50_5_f_060812D0(SH2Context& c) {
    c.r[15] -= thor::game::P50_5_STACK_FRAME_20;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    st32(c.r[15] + 8u, c.r[6]);
    c.r[4] = c.r[15] + 12u;
    native_jsr(c, thor::game::P50_5_RET_060812E2, thor::game::P50_5_FUNC_06081898);
    const uint32_t buf = c.r[15] + 12u;
    st32(buf, ld32(c.r[15] + 8u));
    st8(buf, thor::game::P50_5_VAL_CMD_74);
    st32(buf + 4u, ld32(c.r[15]));
    st8(buf + 4u, ld32(c.r[15] + 4u) & 0xFFu);
    c.r[4] = thor::game::P50_5_PARAM_060812D0_R4;
    c.r[5] = buf;
    native_jsr(c, thor::game::P50_5_RET_0608130E, thor::game::P50_5_FUNC_060818AE);
    c.r[15] += thor::game::P50_5_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06041E30` (status remapper via `0x0601ACF8`).
 */
inline void p50_5_f_06041E30(SH2Context& c) {
    native_jsr(c, thor::game::P50_5_RET_06041E38, thor::game::P50_5_FUNC_0601ACF8);
    c.r[0] = thor::game::p50_5_remap_06041E30(c.r[0]);
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0605B6A8` (conditional spawn/state setup via `0x060181B2` & `0x06013924`).
 */
inline void p50_5_f_0605B6A8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[4]  = thor::game::P50_5_PARAM_0605B6A8_R4;
    native_jsr(c, thor::game::P50_5_RET_0605B6B4, thor::game::P50_5_FUNC_060181B2);
    if (c.r[0] != 0u) {
        c.r[4] = thor::game::P50_5_ADDR_06088D14;
        c.r[6] = thor::game::P50_5_PARAM_0605B6A8_R6;
        c.r[5] = thor::game::P50_5_PARAM_0605B6A8_R5;
        native_jsr(c, thor::game::P50_5_RET_0605B6C4, thor::game::P50_5_FUNC_06013924);
        st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD7E, 0x27u);
        st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, 0x46u);
        st8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5D, 0x34u);
        st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG30, 0xC000u);
        st16(thor::game::P50_5_ADDR_06096A5C, 0u);
    } else {
        st16(thor::game::P50_5_ADDR_06096A5C, thor::game::P50_5_VAL_06096A5C_80);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606F5B4` (32-entry bitmask table scan + `0x0606ECBC` cleanup).
 */
inline void p50_5_f_0606F5B4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    c.r[11] = thor::game::P50_5_ADDR_06086528;
    c.r[12] = thor::game::P50_5_FUNC_0606F81C;
    c.r[13] = thor::game::P50_5_ADDR_060B1C70;
    c.r[14] = thor::game::P50_5_ADDR_06086638;
    c.r[10] = thor::game::P50_5_ADDR_060866B8;
    for (;;) {
        if ((ld32(c.r[14]) & ld32(c.r[11])) != 0u) {
            c.r[4] = c.r[13];
            native_jsr(c, thor::game::P50_5_RET_0606F5D8, c.r[12]);
        }
        c.r[14] += 4u;
        c.r[13] += 4u;
        if (c.r[14] >= c.r[10]) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[2] = 0u;
    c.r[1] = thor::game::P50_5_ADDR_06082C34;
    c.r[0] = thor::game::P50_5_ADDR_06086508;
    st32(c.r[11], 0u);
    native_jsr(c, thor::game::P50_5_RET_0606F5EC, thor::game::P50_5_FUNC_0606ECBC);
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06033662` (dual probe via `0x0603359E` / `0x06009F44` / `0x060333C0`).
 */
inline void p50_5_f_06033662(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5]  = thor::game::P50_5_PARAM_06033662_R5A;
    native_jsr(c, thor::game::P50_5_RET_0603366C, thor::game::P50_5_FUNC_0603359E);
    if (c.r[0] == 0u) {
        native_jsr(c, thor::game::P50_5_RET_06033676, thor::game::P50_5_FUNC_06009F44);
        if ((c.r[0] & 0xFu) == 0u) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P50_5_RET_0603367E, thor::game::P50_5_FUNC_060333C0);
        } else {
            c.r[0] = 0u;
        }
    } else {
        c.r[5] = thor::game::P50_5_PARAM_06033662_R5B;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_5_RET_0603368A, thor::game::P50_5_FUNC_0603359E);
        if (c.r[0] == 0u) {
            native_jsr(c, thor::game::P50_5_RET_0603369E, thor::game::P50_5_FUNC_06009F44);
            if ((c.r[0] & 0x3u) == 0u) {
                c.r[4] = c.r[14];
                native_jsr(c, thor::game::P50_5_RET_060336AE, thor::game::P50_5_FUNC_060333C0);
            } else {
                c.r[0] = 0u;
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605E32C` (state 4->5 transition + threshold > 400 action via `0x06013924`).
 */
inline void p50_5_f_0605E32C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t state = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD4C));
    if (state == 4 && (static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_5_OFF_OBJ_BYTE5)) & 1) != 0) {
        st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD4C, 5u);
        st32(c.r[14] + thor::game::P50_5_OFF_OBJ_LONG30, thor::game::P50_5_VAL_000C0000);
    }
    const int32_t val12 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD0C));
    if (val12 > thor::game::P50_5_THRESH_400) {
        c.r[6] = thor::game::P50_5_PARAM_0605E32C_R6;
        c.r[5] = thor::game::P50_5_PARAM_0605E32C_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_5_RET_0605E35E, thor::game::P50_5_FUNC_06013924);
        st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD7E, 4u);
        st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, 0x64u);
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606E614` (32-slot scan or direct slot allocation via `0x0607041E` / `0x0606FA08`).
 */
inline void p50_5_f_0606E614(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    c.r[11] = thor::game::P50_5_FUNC_0607041E;
    c.r[12] = thor::game::P50_5_FUNC_0606FA08;
    c.r[13] = 0u;
    if (c.r[4] == 0u) {
        c.r[14] = 0u;
        for (;;) {
            c.r[4] = c.r[14];
            native_jsr(c, thor::game::P50_5_RET_0606E62E, c.r[11]);
            c.r[4] = c.r[0];
            if (c.r[4] != 0u) {
                native_jsr(c, thor::game::P50_5_RET_0606E638, c.r[12]);
                c.r[4] = c.r[0];
                st32(c.r[4] + 8u, c.r[13]);
            }
            c.r[14] += 1u;
            if (static_cast<int32_t>(c.r[14]) >= thor::game::P50_5_MAX_SLOTS_32) {
                break;
            }
            SH2_POLL(c);
        }
    } else {
        native_jsr(c, thor::game::P50_5_RET_0606E64C, c.r[12]);
        c.r[4] = c.r[0];
        st32(c.r[4] + 8u, c.r[13]);
    }
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06080738` (bounded poll loop for bit `0x400` via `0x06077F42` / `0x06077F48`).
 */
inline void p50_5_f_06080738(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r9  = c.r[9];
    c.r[9]  = thor::game::P50_5_FUNC_06077F48;
    c.r[10] = thor::game::P50_5_FUNC_06077F42;
    c.r[11] = thor::game::P50_5_VAL_ACK_FBFF;
    c.r[12] = static_cast<uint32_t>(thor::game::P50_5_POLL_LIMIT_5F34);
    c.r[13] = thor::game::P50_5_MASK_BIT_0400;
    c.r[14] = 0u;
    for (;;) {
        native_jsr(c, thor::game::P50_5_RET_06080756, c.r[10]);
        if (((c.r[0] & 0xFFFFu) & c.r[13]) != 0u) {
            c.r[4] = c.r[11] & 0xFFFFu;
            native_jsr(c, thor::game::P50_5_RET_06080762, c.r[9]);
            c.r[0] = 0u;
            break;
        }
        c.r[14] += 1u;
        if (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[12])) {
            c.r[0] = 1u;
            break;
        }
        SH2_POLL(c);
    }
    c.r[9]  = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0603AC5C` (timer80 countdown & `+0xD4` flag update via `0x0600B1E6` / `0x0603AC14`).
 */
inline void p50_5_f_0603AC5C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P50_5_OFF_SUBSTRUCT_D4;
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[13] + 4u))));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_5_RET_0603AC7A, thor::game::P50_5_FUNC_0600B1E6);
        st32(c.r[13], ld32(c.r[13]) & thor::game::P50_5_MASK_CLEAR_BE);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_5_RET_0603AC88, thor::game::P50_5_FUNC_0603AC14);
        if (c.r[0] == 0u) {
            const int16_t next_timer = static_cast<int16_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80)) - 1);
            st16(c.r[14] + thor::game::P50_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next_timer));
            if (next_timer <= 0) {
                st32(c.r[13], ld32(c.r[13]) | thor::game::P50_5_MASK_SET_43);
            }
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Dispatch P50 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p50_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06033662u: p50_5_f_06033662(c); return true;
        case 0x0603A502u: p50_5_f_0603A502(c); return true;
        case 0x0603AC5Cu: p50_5_f_0603AC5C(c); return true;
        case 0x06041E30u: p50_5_f_06041E30(c); return true;
        case 0x0605011Cu: p50_5_f_0605011C(c); return true;
        case 0x0605B6A8u: p50_5_f_0605B6A8(c); return true;
        case 0x0605E32Cu: p50_5_f_0605E32C(c); return true;
        case 0x06063310u: p50_5_f_06063310(c); return true;
        case 0x0606E614u: p50_5_f_0606E614(c); return true;
        case 0x0606F5B4u: p50_5_f_0606F5B4(c); return true;
        // 0x06080738 excluded: route11 hash divergence (falls back to SaturnKit AOT).
        case 0x060812D0u: p50_5_f_060812D0(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
