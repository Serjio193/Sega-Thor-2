#pragma once
/**
 * @file oth2_native_game_p51_5.hpp
 * @brief Direct-call native overrides for P51 Packet-5 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601D944`, `0x0604F5CE`, `0x06051F3E`, `0x06054504`, `0x06065F96`,
 * `0x0606B210`, `0x0606DB5C`, `0x06078D3E`, `0x06079F0C`, `0x0607CC3A`,
 * `0x0607F41A`, `0x06080F38`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p51_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0601D944` (mode dispatch: 0 -> `0x0600B70C`, 1 -> `0x0600C380` + 3x `0x0600C684`).
 */
inline void p51_5_f_0601D944(SH2Context& c) {
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        native_tail_jmp(c, thor::game::P51_5_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        const uint32_t saved_r14 = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_0601D968, thor::game::P51_5_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) == 0) {
            c.r[14] = thor::game::P51_5_FUNC_0600C684;
            const uint32_t rets[3] = {
                thor::game::P51_5_RET_0601D97A,
                thor::game::P51_5_RET_0601D984,
                thor::game::P51_5_RET_0601D98E,
            };
            for (uint32_t i = 0u; i < 3u; ++i) {
                const uint32_t r5 = 3u + i;
                c.r[4] = 1u;
                c.r[5] = r5;
                c.r[6] = 0u;
                c.r[7] = thor::game::p51_5_calc_0601D944_r7(r5);
                native_jsr(c, rets[i], c.r[14]);
            }
        }
        c.r[14] = saved_r14;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0604F5CE` (timer80 check -> `0x0600B1E6` + reset to 60, or decrement + flash bit `0x40`).
 */
inline void p51_5_f_0604F5CE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = thor::game::P51_5_PARAM_0604F5CE_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_0604F5E4, thor::game::P51_5_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7)) | thor::game::P51_5_FLAG_BYTE7_19);
        st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, thor::game::P51_5_VAL_TIMER_60);
    } else {
        const int16_t next = static_cast<int16_t>(timer - 1);
        st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            st16(c.r[14], 0u);
        } else if ((next & 1) != 0) {
            st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE6,
                static_cast<uint8_t>(ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE6)) ^ thor::game::P51_5_FLAG_BYTE6_40);
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06051F3E` (conditional `+0xD4` init via `0x0601B488` / `0x0601B18C` + tail `0x0601B6E2`).
 */
inline void p51_5_f_06051F3E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[5];
    if ((static_cast<uint8_t>(ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE64)) & 0x2u) == 0u) {
        const uint32_t sub = c.r[4] + thor::game::P51_5_OFF_SUBSTRUCT_D4;
        c.r[5] = c.r[14];
        c.r[4] = ld32(sub + 16u);
        native_jsr(c, thor::game::P51_5_RET_06051F60, thor::game::P51_5_FUNC_0601B488);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4]  = c.r[13];
        native_jsr(c, thor::game::P51_5_RET_06051F68, thor::game::P51_5_FUNC_0601B18C);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE65, c.r[0]);
        c.r[6]  = thor::game::P51_5_PARAM_06051F3E_R6;
        c.r[5]  = c.r[13];
        c.r[4]  = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_5_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06054504` (timer80 check -> `0x0600B1E6` + field init, or `w[0x76]!=0` -> tail `0x0601BF98`).
 */
inline void p51_5_f_06054504(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = thor::game::P51_5_PARAM_06054504_R5;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_0605451A, thor::game::P51_5_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7, thor::game::P51_5_VAL_BYTE7_94);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE1C, 8u);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5F, 3u);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5C, 0u);
        st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD76, 0u);
    } else if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD76)) != 0) {
        c.r[5]  = thor::game::P51_5_PARAM_06054504_TAIL_R5;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P51_5_ADDR_06085EE0;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06065F96` (timer80 check -> `0x0600B1E6` + tail `0x060180C8`, or `0x06065D74` + countdown).
 */
inline void p51_5_f_06065F96(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_06065FAC, thor::game::P51_5_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE7)) & thor::game::P51_5_MASK_BYTE7_FB);
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_5_FUNC_060180C8);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_5_RET_06065FC0, thor::game::P51_5_FUNC_06065D74);
    if (c.r[0] == 0u) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80)) - 1);
        st16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            c.r[5]  = 2u;
            c.r[4]  = c.r[14];
            c.r[6]  = thor::game::P51_5_ADDR_06086290;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P51_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606B210` (timer80 check -> `0x0600B1E6` + tail `0x06013924`, or `0x0606B124` + bit0).
 */
inline void p51_5_f_0606B210(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_5_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_0606B226, thor::game::P51_5_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5F, 6u);
        c.r[5]  = thor::game::P51_5_PARAM_0606B210_R5;
        c.r[4]  = c.r[14];
        c.r[6]  = thor::game::P51_5_PARAM_0606B210_R6;
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_5_FUNC_06013924);
        return;
    }
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_5_RET_0606B23E, thor::game::P51_5_FUNC_0606B124);
    if (c.r[0] == 0u && (static_cast<uint8_t>(ld8(c.r[14] + thor::game::P51_5_OFF_OBJ_BYTE5)) & 1u) != 0u) {
        c.r[6]  = thor::game::P51_5_ADDR_06086470;
        c.r[5]  = 2u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_5_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606DB5C` (camera-relative draw submit via `0x06019BD6` & `0x06019AB0`).
 */
inline void p51_5_f_0606DB5C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P51_5_OFF_SUBSTRUCT_D4;
    c.r[5]  = c.r[13] + 28u;
    native_jsr(c, thor::game::P51_5_RET_0606DB72, thor::game::P51_5_FUNC_06019BD6);

    const uint32_t dx = ld32(c.r[14] + 16u) - ld32(thor::game::P51_5_ADDR_06096A60);
    const uint32_t dy = thor::game::p51_5_calc_0606DB5C_y(
        static_cast<int32_t>(ld32(c.r[14] + 20u)),
        static_cast<int32_t>(ld32(c.r[14] + 24u)),
        static_cast<int32_t>(ld32(thor::game::P51_5_ADDR_06096A64)));

    // 5th stack argument for 0x06019AB0: sign-extended 16-bit screen Y.
    c.r[15] -= 4u;
    st32(c.r[15], dy);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(dx)));
    c.r[6] = thor::game::P51_5_PARAM_0606DB5C_R6;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 34u))));
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_5_RET_0606DBA0, thor::game::P51_5_FUNC_06019AB0);

    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06078D3E` (handle check + `0x06078690` / `0x0607D938` / `0x0607907E`).
 */
inline void p51_5_f_06078D3E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 8u;
    c.r[14] = c.r[4];
    st32(c.r[15] + 4u, c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = thor::game::P51_5_ERR_NULL_HANDLE;
        native_jsr(c, thor::game::P51_5_RET_06078D50, thor::game::P51_5_FUNC_0607907E);
    } else {
        const uint32_t out_ptr = c.r[15];
        c.r[15] -= 4u;
        st32(c.r[15], out_ptr);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_5_RET_06078D66, thor::game::P51_5_FUNC_06078690);
        c.r[15] += 4u;
        if ((ld32(c.r[15]) & 0x40u) != 0u) {
            c.r[0] = thor::game::P51_5_ERR_FLAG_40;
        } else {
            c.r[5] = ld32(c.r[15] + 4u);
            c.r[4] = c.r[14] + thor::game::P51_5_OFF_HANDLE_6C;
            native_jsr(c, thor::game::P51_5_RET_06078D82, thor::game::P51_5_FUNC_0607D938);
            st32(c.r[15] + 4u, c.r[0]);
            c.r[4] = 0u;
            native_jsr(c, thor::game::P51_5_RET_06078D88, thor::game::P51_5_FUNC_0607907E);
            c.r[0] = ld32(c.r[15] + 4u);
        }
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06079F0C` (guarded `0x0200` command dispatch via `0x06088520` / `0x0607A70A`).
 */
inline void p51_5_f_06079F0C(SH2Context& c) {
    const uint8_t arg = static_cast<uint8_t>(c.r[4] & 0xFFu);
    if (ld32(thor::game::P51_5_ADDR_06088520) != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    st32(thor::game::P51_5_ADDR_06088520, 1u);
    native_jsr(c, thor::game::P51_5_RET_06079F2C, thor::game::P51_5_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        st32(thor::game::P51_5_ADDR_06088520, 0u);
        c.r[0] = 1u;
    } else {
        const uint32_t pkt = ld32(thor::game::P51_5_ADDR_06088544);
        st8(pkt + 2u, arg);
        st16(ld32(thor::game::P51_5_ADDR_06088544), thor::game::P51_5_VAL_CMD_0200);
        st32(thor::game::P51_5_ADDR_06088520, 0u);
        c.r[0] = 0u;
    }
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607CC3A` (polled query via `0x0607CC92` & fallback `0x06081974`).
 */
inline void p51_5_f_0607CC3A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 12u;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 4u;
    native_jsr(c, thor::game::P51_5_RET_0607CC48, thor::game::P51_5_FUNC_0607CC92);
    c.r[14] = c.r[0];
    if (c.r[14] == 0u) {
        c.r[5] = ld32(c.r[15]);
        c.r[4] = c.r[15] + 4u;
        native_jsr(c, thor::game::P51_5_RET_0607CC72, thor::game::P51_5_FUNC_06081974);
        const uint8_t tag = static_cast<uint8_t>(ld8(ld32(c.r[15])));
        if (tag == 0xFFu || (tag & 0x20u) == 0u) {
            c.r[14] = thor::game::P51_5_ERR_INVALID_ENTRY;
        }
    }
    c.r[0] = c.r[14];
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607F41A` (state check & commit via `0x06088648` & `0x0607FE38`).
 */
inline void p51_5_f_0607F41A(SH2Context& c) {
    c.r[15] -= 4u;
    if (c.r[4] != 0xFFu) {
        const uint32_t base = ld32(thor::game::P51_5_ADDR_06088648);
        if (static_cast<int8_t>(ld8(base + 24u + c.r[4])) != 1) {
            c.r[0] = thor::game::P51_5_ERR_BAD_SLOT;
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }
    const uint32_t base = ld32(thor::game::P51_5_ADDR_06088648);
    if (ld32(base + 56u) != c.r[5]) {
        c.r[0] = thor::game::P51_5_ERR_BAD_TOKEN;
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }
    st32(ld32(thor::game::P51_5_ADDR_06088648) + thor::game::P51_5_OFF_BASE_304, 1u);
    st32(ld32(thor::game::P51_5_ADDR_06088648) + thor::game::P51_5_OFF_BASE_308, c.r[4]);
    c.r[4] = c.r[15];
    native_jsr(c, thor::game::P51_5_RET_0607F470, thor::game::P51_5_FUNC_0607FE38);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080F38` (stack-buffered `0x61` command via `0x06081898` / `0x060818AE`).
 */
inline void p51_5_f_06080F38(SH2Context& c) {
    c.r[15] -= thor::game::P51_5_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    const uint32_t buf = c.r[15] + 12u;
    c.r[4] = buf;
    native_jsr(c, thor::game::P51_5_RET_06080F4A, thor::game::P51_5_FUNC_06081898);
    st8(buf, thor::game::P51_5_VAL_CMD_61);
    st16(buf + 2u, static_cast<uint16_t>(ld32(c.r[15] + 8u) & 0xFFFFu));
    st8(buf + 4u, static_cast<uint8_t>(ld32(c.r[15]) & 0xFFu));
    st16(buf + 6u, static_cast<uint16_t>(ld32(c.r[15] + 4u) & 0xFFFFu));
    c.r[4] = thor::game::P51_5_PARAM_06080F38_R4;
    c.r[5] = buf;
    native_jsr(c, thor::game::P51_5_RET_06080F7C, thor::game::P51_5_FUNC_060818AE);
    c.r[15] += thor::game::P51_5_STACK_FRAME_20;
    c.pc = c.pr;
}

/**
 * @brief Dispatch P51 Packet-5 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p51_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601D944u: p51_5_f_0601D944(c); return true;
        case 0x0604F5CEu: p51_5_f_0604F5CE(c); return true;
        case 0x06051F3Eu: p51_5_f_06051F3E(c); return true;
        case 0x06054504u: p51_5_f_06054504(c); return true;
        case 0x06065F96u: p51_5_f_06065F96(c); return true;
        case 0x0606B210u: p51_5_f_0606B210(c); return true;
        case 0x0606DB5Cu: p51_5_f_0606DB5C(c); return true;
        case 0x06078D3Eu: p51_5_f_06078D3E(c); return true;
        case 0x06079F0Cu: p51_5_f_06079F0C(c); return true;
        // 0x0607CC3A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        // 0x0607F41A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        // 0x06080F38 excluded: route10 hash divergence (falls back to SaturnKit AOT).
        default:          return false;
    }
}

} // namespace thor::probe
