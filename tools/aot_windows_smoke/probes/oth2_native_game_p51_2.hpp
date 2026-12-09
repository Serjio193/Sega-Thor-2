#pragma once
/**
 * @file oth2_native_game_p51_2.hpp
 * @brief Direct-call native overrides for P51 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060423AC`, `0x06058BB4`, `0x0607127C`, `0x06079FB8`, `0x0607CEE8`,
 * `0x06080FDC`, `0x0606707A`, `0x0607917C`, `0x06031B10`, `0x0605CF50`,
 * `0x0606D6E0`, `0x0601D072`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p51_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x060423AC` (timer `+0x80` negative check & `0x0601A854` fallback).
 */
inline void p51_2_f_060423AC(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        const uint32_t sub = c.r[14] + thor::game::P51_2_OFF_SUBSTRUCT_D4;
        st32(c.r[15], sub);
        const uint8_t b4 = static_cast<uint8_t>(ld8(sub + 4u));
        c.r[5] = thor::game::p51_2_calc_b1e6_r5(b4);
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_2_RET_060423D4, thor::game::P51_2_FUNC_0600B1E6);
        st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80, thor::game::P51_2_VAL_TIMER_60);
        c.r[15] += 4u;
        c.r[14] = saved_r14;
        c.pc    = c.pr;
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 1u;
    c.r[4] = c.r[14];
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    native_tail_jmp(c, thor::game::P51_2_FUNC_0601A854);
}

/**
 * @brief Native override for `0x06058BB4` (`+0xD4` target-pointer clamp & update).
 */
inline void p51_2_f_06058BB4(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[13] = c.r[4];
    c.r[12] = c.r[13] + thor::game::P51_2_OFF_SUBSTRUCT_D4;
    c.r[14] = ld32(c.r[12]);

    c.r[5] = c.r[14];
    native_jsr(c, thor::game::P51_2_RET_06058BCA, thor::game::P51_2_FUNC_0601B488);
    st16(c.r[12] + thor::game::P51_2_OFF_WORD24, c.r[0]);

    c.r[5] = c.r[14];
    const int16_t w36 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_WORD36));
    const int32_t w24 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_WORD24));
    const uint32_t arg_r7 = static_cast<uint32_t>(w24 + thor::game::p51_2_signed_half_round0(w36));
    c.r[15] -= 4u;
    st32(c.r[15], arg_r7);

    c.r[4] = c.r[13];
    native_jsr(c, thor::game::P51_2_RET_06058BE8, thor::game::P51_2_FUNC_0601AA14);

    c.r[6] = c.r[0];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + thor::game::P51_2_OFF_WORD24)));
    c.r[4] = 0u;
    c.r[7] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_jsr(c, thor::game::P51_2_RET_06058BF6, thor::game::P51_2_FUNC_0601B44C);
    st16(c.r[12] + thor::game::P51_2_OFF_WORD26, c.r[0]);

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607127C` (SR interrupt-mask critical section around `0x060711F0`).
 */
inline void p51_2_f_0607127C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[4]  = ld32(c.r[4]);
    c.r[14] = c.r[4] + thor::game::P51_2_OFF_CTX_52;
    c.r[13] = thor::game::p51_2_extract_sr_imask(sh2_get_sr(c));

    // Raise SH-2 interrupt mask to 0xF (disable maskable IRQs) before calling 0x060711F0.
    sh2_set_sr(c, thor::game::p51_2_insert_sr_imask(sh2_get_sr(c), 0xFu));
    SH2_POLL(c);

    native_jsr(c, thor::game::P51_2_RET_060712A0, thor::game::P51_2_FUNC_060711F0);
    const uint32_t ref_val = ld32(c.r[14] + thor::game::P51_2_OFF_CTX_94);
    const uint32_t diff    = c.r[0] - ref_val;

    // Restore original SH-2 interrupt mask and poll for pending interrupts.
    sh2_set_sr(c, thor::game::p51_2_insert_sr_imask(sh2_get_sr(c), c.r[13]));
    SH2_POLL(c);

    c.r[0]  = diff;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06079FB8` (guarded command byte enqueue via `0x0607A70A`).
 */
inline void p51_2_f_06079FB8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[15] -= 4u;
    c.r[14] = thor::game::P51_2_ADDR_06088520;
    st8(c.r[15], c.r[4]);

    c.t = (ld32(c.r[14]) == 0u);
    c.r[13] = 0u;
    if (!c.t) {
        c.r[0] = 1u;
    } else {
        st32(c.r[14], 1u);
        native_jsr(c, thor::game::P51_2_RET_06079FD8, thor::game::P51_2_FUNC_0607A70A);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
        if (c.t) {
            st32(c.r[14], c.r[13]);
            c.r[0] = 1u;
        } else {
            const uint32_t buf_ptr = ld32(thor::game::P51_2_ADDR_06088544);
            const uint8_t  cmd_b   = static_cast<uint8_t>(ld8(c.r[15]));
            st8(buf_ptr + 2u, cmd_b);
            st16(ld32(thor::game::P51_2_ADDR_06088544), thor::game::P51_2_VAL_CMD_0400);
            st32(c.r[14], c.r[13]);
            c.r[0] = 0u;
        }
    }

    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607CEE8` (conditional query + `0x0607CF48` / `0x06077F5C` sync).
 */
inline void p51_2_f_0607CEE8(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 12u;
    st32(c.r[15] + 4u, c.r[4]);
    const uint32_t arg_in = ld32(c.r[15] + 4u);
    c.r[4] = (arg_in == 1u) ? thor::game::P51_2_PARAM_0607CEE8_ALT : 2u;
    c.r[5] = c.r[15];
    native_jsr(c, thor::game::P51_2_RET_0607CF00, thor::game::P51_2_FUNC_060780F8);
    c.r[14] = c.r[0];

    if (ld32(c.r[15] + 4u) == 1u && c.r[14] == 0u) {
        const uint16_t flags = static_cast<uint16_t>(ld16(c.r[15]) & 0xFFFFu);
        if ((flags & 0x0080u) != 0u) {
            c.r[14] = 0xFFFFFFFCu;
        }
    }
    if (c.r[14] != 0u) {
        c.r[4] = c.r[15] + 8u;
        native_jsr(c, thor::game::P51_2_RET_0607CF20, thor::game::P51_2_FUNC_0607CF48);
    }
    c.r[4] = thor::game::P51_2_PARAM_06077F5C_R4;
    native_jsr(c, thor::game::P51_2_RET_0607CF28, thor::game::P51_2_FUNC_06077F5C);
    c.r[0] = c.r[14];

    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06080FDC` (stack-buffered `0x63` command packet).
 */
inline void p51_2_f_06080FDC(SH2Context& c) {
    c.r[15] -= 20u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);

    c.r[4] = c.r[15] + 12u;
    native_jsr(c, thor::game::P51_2_RET_06080FEE, thor::game::P51_2_FUNC_06081898);

    const uint32_t pkt = c.r[15] + 12u;
    st8(pkt, thor::game::P51_2_VAL_CMD_63);
    st16(pkt + 2u, ld32(c.r[15] + 8u) & 0xFFFFu);
    st8(pkt + 4u, ld32(c.r[15]) & 0xFFu);
    st16(pkt + 6u, ld32(c.r[15] + 4u) & 0xFFFFu);

    c.r[4] = thor::game::P51_2_PARAM_060818AE_R4;
    c.r[5] = pkt;
    native_jsr(c, thor::game::P51_2_RET_06081020, thor::game::P51_2_FUNC_060818AE);

    c.r[15] += 20u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x0606707A` (timer `+0x80` & flag `+5` dispatch).
 */
inline void p51_2_f_0606707A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        c.r[5] = 6u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_2_RET_06067090, thor::game::P51_2_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5F, 2u);
        const uint32_t b7 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7))) | 0x1Du;
        st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7, b7);
        c.r[5]  = 0xFFFFFFFFu;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_2_FUNC_060180B8);
        return;
    }

    const uint32_t b5 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    if ((b5 & 1u) != 0u) {
        c.r[5] = 0u;
        native_tail_jmp(c, thor::game::P51_2_FUNC_0601A7C0);
    } else {
        c.r[5] = 2u;
        native_tail_jmp(c, thor::game::P51_2_FUNC_0600E380);
    }
}

/**
 * @brief Native override for `0x0607917C` (null-checked sub-object init via `0x0607D8A0` & `0x0607E234`).
 */
inline void p51_2_f_0607917C(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    st32(c.r[15], c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);

    if (c.r[14] == 0u) {
        c.r[0] = 0u;
    } else {
        c.r[4] = c.r[14] + thor::game::P51_2_OFF_SUB_108;
        native_jsr(c, thor::game::P51_2_RET_060791A4, thor::game::P51_2_FUNC_0607D8A0);
        c.r[6] = ld32(c.r[15] + 4u);
        c.r[5] = ld32(c.r[15]);
        c.r[4] = c.r[14] + thor::game::P51_2_OFF_SUB_12;
        native_jsr(c, thor::game::P51_2_RET_060791B0, thor::game::P51_2_FUNC_0607E234);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
        } else {
            st32(c.r[14] + 4u, 0u);
            st32(c.r[14] + 8u, 0u);
            c.r[0] = c.r[14];
        }
    }

    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06031B10` (byte `+0x5C` change detection & `+0xD4` dispatch).
 */
inline void p51_2_f_06031B10(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r12 = c.r[12];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P51_2_OFF_SUBSTRUCT_D4;

    c.r[7] = 3u;
    c.r[6] = 0xFFFFFFFEu;
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C)));
    c.r[4] = c.r[14];
    native_jsr(c, thor::game::P51_2_RET_06031B2A, thor::game::P51_2_FUNC_0601B5C6);
    c.r[12] = c.r[0];

    const uint32_t cur_b5c = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C)));
    if (c.r[12] == cur_b5c) {
        c.r[0] = 1u;
    } else {
        st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5C, c.r[12]);
        c.r[4] = c.r[12];
        native_jsr(c, thor::game::P51_2_RET_06031B3E, thor::game::P51_2_FUNC_0601B1BA);
        st16(c.r[13] + 4u, c.r[0]);

        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 6u)));
        c.r[6] = ld32(c.r[13] + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 4u)));
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_2_RET_06031B50, thor::game::P51_2_FUNC_0601B6EC);
        c.r[0] = 0u;
    }

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0605CF50` (state `+0x52` threshold 20 & position `+0x3C += +0x44`).
 */
inline void p51_2_f_0605CF50(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5]  = 2u;
    native_jsr(c, thor::game::P51_2_RET_0605CF5C, thor::game::P51_2_FUNC_0600E380);

    const uint32_t b5_a = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
    if ((b5_a & 1u) != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P51_2_RET_0605CF66, thor::game::P51_2_FUNC_0605D4C8);
    }

    const int32_t w52_a = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD52));
    if (w52_a < thor::game::P51_2_THRESHOLD_20) {
        const uint32_t pos   = ld32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG3C);
        const uint32_t delta = ld32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG44);
        st32(c.r[14] + thor::game::P51_2_OFF_OBJ_LONG3C, pos + delta);
    }

    const int32_t w52_b = static_cast<int16_t>(ld16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD52));
    const uint32_t b5_b = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
    if (w52_b == thor::game::P51_2_THRESHOLD_20 && (b5_b & 4u) != 0u) {
        c.r[6]  = 0x20u;
        c.r[5]  = 0xA6u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        native_tail_jmp(c, thor::game::P51_2_FUNC_06013924);
        return;
    }

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606D6E0` (query `0x0600E380` == 1 vs active-flag `+5` update).
 */
inline void p51_2_f_0606D6E0(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5]  = 2u;
    native_jsr(c, thor::game::P51_2_RET_0606D6EC, thor::game::P51_2_FUNC_0600E380);

    if (c.r[0] == 1u) {
        st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD8A, 0u);
        const uint32_t b7 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7))) | 0x10u;
        st8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE7, b7);
        st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD4C, 17u);
        st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD7E, 1u);
        st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD80, 30u);
    } else {
        const uint32_t b5 = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P51_2_OFF_OBJ_BYTE5)));
        if ((b5 & 1u) != 0u) {
            st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD4C, 15u);
            st16(c.r[14] + thor::game::P51_2_OFF_OBJ_WORD7E, 0u);
        }
    }

    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0601D072` (buffer allocation `0x060138C0` & halfword pair fill).
 */
inline void p51_2_f_0601D072(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    st16(c.r[15], c.r[5]);
    c.r[14] = c.r[4];

    native_jsr(c, thor::game::P51_2_RET_0601D080, thor::game::P51_2_FUNC_060138C0);
    const uint32_t buf = c.r[0];
    if (buf != 0u) {
        const int32_t count = static_cast<int16_t>(ld16(c.r[15]));
        st16(buf, thor::game::P51_2_VAL_HDR_FFFE);
        st16(buf + 2u, static_cast<uint16_t>(count));
        st16(buf + 4u, 0u);
        uint32_t dst = buf + 6u;
        int32_t  rem = count;
        if (rem > 0) {
            do {
                const int16_t w16 = static_cast<int16_t>(ld16(c.r[14] + 16u));
                st16(dst, static_cast<uint16_t>(w16));
                dst += 2u;
                const int16_t w24 = static_cast<int16_t>(ld16(c.r[14] + 24u));
                const int16_t w20 = static_cast<int16_t>(ld16(c.r[14] + 20u));
                const int16_t out = thor::game::p51_2_sub_halved(w20, w24);
                st16(dst, static_cast<uint16_t>(out));
                dst += 2u;
                --rem;
                if (rem > 0) {
                    SH2_POLL(c);
                }
            } while (rem > 0);
        }
    }

    c.r[0] = buf;
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Dispatch P51 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p51_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601D072u: p51_2_f_0601D072(c); return true;
        case 0x06031B10u: p51_2_f_06031B10(c); return true;
        case 0x060423ACu: p51_2_f_060423AC(c); return true;
        case 0x06058BB4u: p51_2_f_06058BB4(c); return true;
        case 0x0605CF50u: p51_2_f_0605CF50(c); return true;
        // 0x0606707A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        case 0x0606D6E0u: p51_2_f_0606D6E0(c); return true;
        case 0x0607127Cu: p51_2_f_0607127C(c); return true;
        case 0x0607917Cu: p51_2_f_0607917C(c); return true;
        case 0x06079FB8u: p51_2_f_06079FB8(c); return true;
        case 0x0607CEE8u: p51_2_f_0607CEE8(c); return true;
        case 0x06080FDCu: p51_2_f_06080FDC(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
