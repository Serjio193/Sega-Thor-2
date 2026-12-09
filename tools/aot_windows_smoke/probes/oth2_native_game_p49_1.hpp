#pragma once
/**
 * @file oth2_native_game_p49_1.hpp
 * @brief Direct-call native overrides for P49 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601BF98`, `0x060257CA`, `0x060426DC`, `0x06042D06`, `0x0605A896`,
 * `0x06060F74`, `0x0606EE8C`, `0x06071AE4`, `0x06079E08`, `0x0607D7F8`,
 * `0x0607F7DA`, `0x06080EF8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p49_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x06079E08` (reentrancy-guarded probe via `0x0607A70A` + `0x0C00` status write).
 */
inline void p49_1_f_06079E08(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = thor::game::P49_1_ADDR_06088520;
    c.r[0]  = ld32(c.r[13]);
    c.t     = (c.r[0] == 0u);
    c.r[14] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        c.r[3] = 1u;
        st32(c.r[13], c.r[3]);
        native_jsr(c, thor::game::P49_1_RET_06079E24, thor::game::P49_1_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[13], c.r[14]);
            c.r[0] = 1u;
        } else {
            c.r[3] = ld32(thor::game::P49_1_ADDR_06088544);
            c.r[2] = thor::game::P49_1_VAL_STATUS_0C00;
            st16(c.r[3], c.r[2]);
            st32(c.r[13], c.r[14]);
            c.r[0] = 0u;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0607D7F8` (16-byte-stride jump table dispatch on `@(28, r4 + 12)`).
 */
inline void p49_1_f_0607D7F8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4] + thor::game::P49_1_OFF_OBJ_SUB12;
    c.r[3]  = ld32(c.r[14] + thor::game::P49_1_OFF_SUB12_IDX28);
    c.r[0]  = c.r[3] << 4u;
    c.r[3]  = thor::game::P49_1_ADDR_06082C7C;
    c.r[0]  = ld32(c.r[0] + c.r[3]);
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    SH2_POLL(c);
    native_tail_jmp(c, c.r[0]);
}

/**
 * @brief Native override for `0x0601BF98` (write `+0x7E`/`+0x80`, invoke `table[r5]`, clamp `+0x80 >= 0`).
 */
inline void p49_1_f_0601BF98(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    st16(c.r[15], c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
    st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD7E, c.r[3]);
    c.r[2] = 0xFFFFFFFFu;
    st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[2]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
    c.r[3] <<= 2u;
    c.r[2] = ld32(c.r[15] + 4u);
    c.r[3] += c.r[2];
    c.r[1] = ld32(c.r[3]);
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P49_1_RET_0601BFBE, c.r[1]);
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80)));
    c.t    = (static_cast<int32_t>(c.r[3]) >= 0);
    if (!c.t) {
        c.r[2] = 0u;
        st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[2]);
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060426DC` (update `+0x5C` via `0x0601B18C`, call `0x0601B6EC`, decrement `+0xD4+30`).
 */
inline void p49_1_f_060426DC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[0]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD6)));
    c.r[3]  = thor::game::P49_1_FUNC_0601B18C;
    c.r[4]  = c.r[0];
    native_jsr(c, thor::game::P49_1_RET_060426F0, c.r[3]);
    c.r[1] = thor::game::P49_1_OFF_OBJ_BYTE5C + c.r[13];
    st8(c.r[1], c.r[0]);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD20)));
    c.r[6] = ld32(c.r[14] + thor::game::P49_1_OFF_D4_LONG8);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD6)));
    c.r[3] = thor::game::P49_1_FUNC_0601B6EC;
    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P49_1_RET_06042706, c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_D4_WORD30)));
    c.t    = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] -= 1u;
        st16(c.r[14] + thor::game::P49_1_OFF_D4_WORD30, c.r[0]);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06071AE4` (unrolled 4-byte block copy from `r2` to `r1`, length `r0`).
 */
inline void p49_1_f_06071AE4(SH2Context& c) {
    const uint32_t saved_r2 = c.r[2];
    const uint32_t saved_r3 = c.r[3];
    const uint32_t saved_r4 = c.r[4];
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = c.r[2] + c.r[0];
        for (;;) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            c.r[2] += 1u;
            st8(c.r[1], c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            c.r[2] += 1u;
            st8(c.r[1] + 1u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            c.r[2] += 1u;
            st8(c.r[1] + 2u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            if (!c.t) break;

            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[2])));
            c.r[2] += 1u;
            st8(c.r[1] + 3u, c.r[0]);
            c.t = (c.r[4] > c.r[2]);
            c.r[1] += 4u;
            if (!c.t) break;
            SH2_POLL(c);
        }
    }
    c.r[4] = saved_r4;
    c.r[3] = saved_r3;
    c.r[2] = saved_r2;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x06080EF8` (stack-buffered `0x60` command via `0x06081898` and `0x060818AE`).
 */
inline void p49_1_f_06080EF8(SH2Context& c) {
    c.r[15] -= thor::game::P49_1_STACK_FRAME_16;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15], c.r[5]);
    c.r[4] = c.r[15] + 8u;
    native_jsr(c, thor::game::P49_1_RET_06080F08, thor::game::P49_1_FUNC_06081898);
    c.r[2] = c.r[15] + 8u;
    c.r[3] = thor::game::P49_1_VAL_CMD_60;
    c.r[5] = c.r[15] + 8u;
    st8(c.r[2], c.r[3]);
    c.r[0] = ld32(c.r[15] + 4u) & 0xFFu;
    st8(c.r[2] + 1u, c.r[0]);
    c.r[3] = c.r[15] + 8u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    st8(c.r[3] + 2u, c.r[0]);
    c.r[4] = thor::game::P49_1_PARAM_06080EF8_R4;
    native_jsr(c, thor::game::P49_1_RET_06080F30, thor::game::P49_1_FUNC_060818AE);
    c.r[15] += thor::game::P49_1_STACK_FRAME_16;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x060257CA` (decrement `+0x80`, call `0x0600E380` or reset fields, tail `0x060240BC`).
 */
inline void p49_1_f_060257CA(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[3]  = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80))) - 1u;
    st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.t    = (c.r[3] == 0u);
    if (!c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_1_RET_060257E6, thor::game::P49_1_FUNC_0600E380);
    } else {
        st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD7E, thor::game::P49_1_VAL_WORD7E_29);
        st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD4C, 0u);
        st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD80, thor::game::P49_1_VAL_WORD80_36);
    }
    c.r[5]  = thor::game::P49_1_PARAM_060257CA_R5;
    c.r[3]  = thor::game::P49_1_FUNC_060240BC;
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    native_tail_jmp(c, c.r[3]);
}

/**
 * @brief Native override for `0x0605A896` (speculatively swap `@(0xD4, r4)` via `0x0601BD50` and `0x0605954A`).
 */
inline void p49_1_f_0605A896(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[13];
    c.r[15] -= 4u;
    c.r[5]  = thor::game::P49_1_PARAM_0605A896_R5;
    native_jsr(c, thor::game::P49_1_RET_0605A8AA, thor::game::P49_1_FUNC_0601BD50);
    c.t    = (c.r[0] == 0u);
    c.r[4] = c.r[0];
    if (c.t) {
        c.r[0] = 0u;
    } else {
        st32(c.r[15], ld32(c.r[14]));
        st32(c.r[14], c.r[4]);
        c.r[4] = c.r[13];
        native_jsr(c, thor::game::P49_1_RET_0605A8C0, thor::game::P49_1_FUNC_0605954A);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 1u;
        } else {
            st32(c.r[14], ld32(c.r[15]));
            c.r[0] = 0u;
        }
    }
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/**
 * @brief Native override for `0x0606EE8C` (`memmove(r4, r5, r6)` returning `r0 = r4`).
 */
inline void p49_1_f_0606EE8C(SH2Context& c) {
    c.t = (c.r[4] == c.r[5]);
    if (!c.t) {
        c.t    = (c.r[4] >= c.r[5]);
        c.r[7] = 0u;
        if (!c.t) {
            c.r[1] = c.r[4];
            c.r[0] = c.r[5];
            c.t    = (c.r[7] >= c.r[6]);
            c.r[5] = c.r[7];
            if (!c.t) {
                for (;;) {
                    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
                    c.r[0] += 1u;
                    c.r[5] += 1u;
                    st8(c.r[1], c.r[3]);
                    c.t = (c.r[5] >= c.r[6]);
                    c.r[1] += 1u;
                    if (c.t) break;
                    SH2_POLL(c);
                }
            }
        } else {
            c.r[1] = c.r[4] + c.r[6];
            c.r[0] = c.r[5] + c.r[6];
            c.t    = (c.r[7] >= c.r[6]);
            c.r[5] = c.r[7];
            if (!c.t) {
                for (;;) {
                    c.r[0] -= 1u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
                    c.r[5] += 1u;
                    c.t    = (c.r[5] >= c.r[6]);
                    c.r[1] -= 1u;
                    st8(c.r[1], c.r[3]);
                    if (c.t) break;
                    SH2_POLL(c);
                }
            }
        }
    }
    c.r[0] = c.r[4];
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x0607F7DA` (validate channel `[0..23]`, probe `0x06080DB4`, commit `0x060806FE`).
 */
inline void p49_1_f_0607F7DA(SH2Context& c) {
    const int32_t ch = static_cast<int32_t>(c.r[4]);
    c.t = (ch >= 0);
    if (!c.t) {
        c.r[0] = thor::game::P49_1_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[2] = static_cast<uint32_t>(thor::game::P49_1_MAX_CHANNELS);
    c.t    = (ch >= thor::game::P49_1_MAX_CHANNELS);
    if (c.t) {
        c.r[0] = thor::game::P49_1_ERR_BAD_CHANNEL;
        c.pc   = c.pr;
        return;
    }
    c.r[0] = ld32(thor::game::P49_1_ADDR_06088648);
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[4])));
    c.t    = (c.r[3] == 0u);
    if (c.t) {
        c.r[0] = thor::game::P49_1_ERR_INACTIVE_CHAN;
        c.pc   = c.pr;
        return;
    }
    native_jsr(c, thor::game::P49_1_RET_0607F802, thor::game::P49_1_FUNC_06080DB4);
    c.r[4] = c.r[0];
    c.t    = (c.r[4] == 0u);
    if (!c.t) {
        c.r[0] = thor::game::P49_1_ERR_PROBE_FAILED;
        c.pc   = c.pr;
        return;
    }
    native_jsr(c, thor::game::P49_1_RET_0607F81C, thor::game::P49_1_FUNC_060806FE);
    c.r[0] = 0u;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x06042D06` (populate `+0xD4` fields from `+0x61` and `0x0601B488`, tail `0x0601BF98`).
 */
inline void p49_1_f_06042D06(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = thor::game::P49_1_OFF_SUBSTRUCT_D4 + c.r[14];
    c.r[5]  = ld32(c.r[13]);
    native_jsr(c, thor::game::P49_1_RET_06042D18, thor::game::P49_1_FUNC_0601B488);
    st16(c.r[13] + thor::game::P49_1_OFF_D4_WORD16, c.r[0]);
    const uint8_t b61 = ld8(c.r[14] + thor::game::P49_1_OFF_OBJ_BYTE61);
    st16(c.r[13] + thor::game::P49_1_OFF_D4_WORD18, thor::game::p49_1_calc_word18(b61));
    c.r[3]  = thor::game::p49_1_calc_long8(b61);
    st32(c.r[13] + thor::game::P49_1_OFF_D4_LONG8, c.r[3]);
    c.r[5]  = thor::game::P49_1_PARAM_06042D06_R5;
    c.r[4]  = c.r[14];
    c.r[6]  = thor::game::P49_1_ADDR_06085A70;
    c.r[0]  = thor::game::P49_1_OFF_OBJ_BYTE61;
    c.r[2]  = thor::game::P49_1_BASE_00016100;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P49_1_FUNC_0601BF98);
}

/**
 * @brief Native override for `0x06060F74` (gated `0x06009F44`/`0x0601A4C6`/`0x06018DB4`, set `+0x4C = 8`).
 */
inline void p49_1_f_06060F74(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    native_jsr(c, thor::game::P49_1_RET_06060F7E, thor::game::P49_1_FUNC_06009F44);
    c.t = ((c.r[0] & 0xFu) == 0u);
    if (c.t) {
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P49_1_RET_06060F8A, thor::game::P49_1_FUNC_0601A4C6);
        c.r[5] = c.r[0];
        c.t    = (c.r[5] == 0u);
        if (!c.t) {
            const int16_t w58 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD58));
            c.r[7] = static_cast<uint32_t>(thor::game::p49_1_div4_trunc(w58));
            c.r[6] = 16u;
            c.r[4] = c.r[14];
            c.r[2] = thor::game::P49_1_FUNC_06018DB4;
            native_jsr(c, thor::game::P49_1_RET_06060FA6, thor::game::P49_1_FUNC_06018DB4);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                st16(c.r[14] + thor::game::P49_1_OFF_OBJ_WORD4C, thor::game::P49_1_VAL_WORD4C_8);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Dispatch P49 Packet-1 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p49_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601BF98u: p49_1_f_0601BF98(c); return true;
        case 0x060257CAu: p49_1_f_060257CA(c); return true;
        case 0x060426DCu: p49_1_f_060426DC(c); return true;
        case 0x06042D06u: p49_1_f_06042D06(c); return true;
        case 0x0605A896u: p49_1_f_0605A896(c); return true;
        case 0x06060F74u: p49_1_f_06060F74(c); return true;
        case 0x0606EE8Cu: p49_1_f_0606EE8C(c); return true;
        case 0x06071AE4u: p49_1_f_06071AE4(c); return true;
        case 0x06079E08u: p49_1_f_06079E08(c); return true;
        case 0x0607D7F8u: p49_1_f_0607D7F8(c); return true;
        case 0x0607F7DAu: p49_1_f_0607F7DA(c); return true;
        case 0x06080EF8u: p49_1_f_06080EF8(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
