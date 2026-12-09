#pragma once
/**
 * @file oth2_native_game_p50_2.hpp
 * @brief Direct-call native overrides for P50 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060046DC`, `0x06004E34`, `0x0603C204`, `0x06040892`, `0x060451AE`,
 * `0x06051A78`, `0x0605FE48`, `0x06060418`, `0x0606A964`, `0x0607B490`,
 * `0x0607CF48`, `0x0607D398`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p50_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Native override for `0x0607D398` (two-stage probe via `0x0607D288`).
 */
inline void p50_2_f_0607D398(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[5];
    c.r[15] -= 12u;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[6] = thor::game::P50_2_PARAM_0607D398_R6;
    c.r[5] = c.r[15] + 8u;
    native_jsr(c, thor::game::P50_2_RET_0607D3AA, thor::game::P50_2_FUNC_0607D288);
    st32(c.r[14], c.r[0]);
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[0] = 0u;
    } else {
        c.r[6] = thor::game::P50_2_PARAM_0607D398_R6;
        c.r[5] = c.r[15];
        c.r[4] = ld32(c.r[15] + 4u);
        native_jsr(c, thor::game::P50_2_RET_0607D3C2, thor::game::P50_2_FUNC_0607D288);
        st32(c.r[14], c.r[0]);
        c.t = (c.r[0] == 0u);
        if (!c.t) {
            c.r[0] = 0u;
        } else {
            c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[15])));
        }
    }
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06040892` (sub-struct `+0xD4` update via `0x0601B4C8`/`0x0601B18C`/`0x0601B6EC`).
 */
inline void p50_2_f_06040892(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    const uint8_t b61 = static_cast<uint8_t>(ld8(c.r[13] + thor::game::P50_2_OFF_OBJ_BYTE61));
    c.r[6] = thor::game::p50_2_calc_r6_arg(b61);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD18)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    native_jsr(c, thor::game::P50_2_RET_060408B2, thor::game::P50_2_FUNC_0601B4C8);
    st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    native_jsr(c, thor::game::P50_2_RET_060408BC, thor::game::P50_2_FUNC_0601B18C);
    c.r[1] = c.r[13] + thor::game::P50_2_OFF_OBJ_BYTE5C;
    st8(c.r[1], c.r[0]);
    c.r[4] = c.r[13];
    c.r[6] = ld32(c.r[14] + thor::game::P50_2_OFF_D4_LONG20);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD26)));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD16)));
    c.r[5] = c.r[0];
    c.r[3] = thor::game::P50_2_FUNC_0601B6EC;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    sh2_call(c, thor::game::P50_2_FUNC_0601B6EC);
}

/**
 * @brief Native override for `0x06051A78` (timer `+0x80` & flag `+5` dispatch).
 */
inline void p50_2_f_06051A78(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        c.r[5] = 23u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06051A8Eu, thor::game::P50_2_FUNC_0600B1E6);
        c.r[6] = 30u;
        c.r[5] = 30u;
        c.r[4] = c.r[14];
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE7))) | 0x10u;
        st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE7, c.r[0]);
        c.r[14] = saved_r14;
        sh2_call(c, thor::game::P50_2_FUNC_06013924);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
    c.t = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        c.r[6] = thor::game::P50_2_ADDR_06085E34;
        c.r[5] = 34u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        sh2_call(c, thor::game::P50_2_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0606A964` (timer `+0x80` & flag `+5` dispatch with `+0x5F` state byte).
 */
inline void p50_2_f_0606A964(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int32_t timer = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD80));
    c.t = (timer >= 0);
    if (!c.t) {
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606A97Au, thor::game::P50_2_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606A982u, thor::game::P50_2_FUNC_060180B8);
        c.r[2] = 6u;
        st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5F, c.r[2]);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
        c.t = ((c.r[0] & 1u) == 0u);
        if (!c.t) {
            c.r[6] = thor::game::P50_2_ADDR_06086434;
            c.r[5] = 0u;
            c.r[3] = 5u;
            st8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5F, c.r[3]);
            c.r[4] = c.r[14];
            c.r[14] = saved_r14;
            sh2_call(c, thor::game::P50_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x060046DC` (VDP1 setup & `0x25C04000` command table fill).
 */
inline void p50_2_f_060046DC(SH2Context& c) {
    c.r[4] = thor::game::P50_2_ADDR_06096508;
    native_jsr(c, thor::game::P50_2_RET_060046E6, thor::game::P50_2_FUNC_060739A8);
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], 0xEFu);
    c.r[7] = 0x15Fu;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P50_2_RET_060046F6, thor::game::P50_2_FUNC_06073B32);
    c.r[15] += 4u;

    const uint32_t ctrl_ptr = ld32(thor::game::P50_2_ADDR_06096508);
    st16(ctrl_ptr, thor::game::P50_2_VAL_VDP1_CTRL_8000);

    uint32_t dst = thor::game::P50_2_ADDR_VDP1_VRAM_4000;
    st16(dst, 0u);
    dst += 2u;
    uint32_t rem = thor::game::P50_2_VDP1_FILL_COUNT;
    for (;;) {
        st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        rem -= 3u;
        dst += 2u;
        c.t = (rem == 0u);
        st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        dst += 2u;
        st16(dst, thor::game::P50_2_VAL_VDP1_FILL_23FE);
        dst += 2u;
        if (!c.t) {
            SH2_POLL(c);
            continue;
        }
        break;
    }
    c.r[6] = dst;
    c.r[5] = rem;
    c.r[4] = thor::game::P50_2_VAL_VDP1_FILL_23FE;
    c.pc   = c.pr;
}

/**
 * @brief Native override for `0x060451AE` (`byte61 == 7` conditional action or `0x0601A854` tail-call).
 */
inline void p50_2_f_060451AE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[0]  = static_cast<uint8_t>(ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE61));
    c.t     = (c.r[0] == 7u);
    if (c.t) {
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_2_RET_060451C6, thor::game::P50_2_FUNC_0601A7C0);
        const uint32_t w58 = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD58)));
        c.r[15] -= 4u;
        st32(c.r[15], w58);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        native_jsr(c, thor::game::P50_2_RET_060451D8, thor::game::P50_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        c.r[6]  = 32u;
        c.r[5]  = 30u;
        c.r[4]  = c.r[14];
        c.r[14] = saved_r14;
        sh2_call(c, thor::game::P50_2_FUNC_06013924);
        return;
    }
    c.r[6]  = 1u;
    c.r[5]  = 2u;
    c.r[4]  = c.r[14];
    c.r[14] = saved_r14;
    sh2_call(c, thor::game::P50_2_FUNC_0601A854);
}

/**
 * @brief Native override for `0x0605FE48` (sub-struct `+0xD4` timer decrement & reset).
 */
inline void p50_2_f_0605FE48(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    native_jsr(c, thor::game::P50_2_RET_0605FE58, thor::game::P50_2_FUNC_060611D6);
    const int16_t w14 = static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD14) - 1);
    st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD14, static_cast<uint16_t>(w14));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(w14));
    c.t    = (static_cast<int32_t>(c.r[0]) >= 1);
    if (!c.t) {
        st16(c.r[13] + thor::game::P50_2_OFF_OBJ_WORD4C, 2u);
        st16(c.r[13] + thor::game::P50_2_OFF_OBJ_WORD7E, 12u);
        const uint32_t w24 = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P50_2_OFF_D4_WORD24)));
        c.t = (w24 == 4u);
        if (!c.t) {
            st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD32, 0u);
        }
        st16(c.r[14] + thor::game::P50_2_OFF_D4_WORD28, 20u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607B490` (6-longword global snapshot & retryable `0x0607B4D6`).
 */
inline void p50_2_f_0607B490(SH2Context& c) {
    c.r[15] -= 24u;
    c.r[4]   = c.r[15];
    st32(c.r[15] + 0u,  ld32(thor::game::P50_2_ADDR_0608857C));
    st32(c.r[15] + 4u,  ld32(thor::game::P50_2_ADDR_06088578));
    st32(c.r[15] + 8u,  ld32(thor::game::P50_2_ADDR_060885B4));
    st32(c.r[15] + 12u, ld32(thor::game::P50_2_ADDR_060885B0));
    st32(c.r[15] + 16u, ld32(thor::game::P50_2_ADDR_06088570));
    st32(c.r[15] + 20u, ld32(thor::game::P50_2_ADDR_060885C8));
    native_jsr(c, thor::game::P50_2_RET_0607B4BE, thor::game::P50_2_FUNC_0607B4D6);
    c.r[0] &= 0xFFu;
    c.t = (c.r[0] == 0u);
    if (!c.t) {
        c.r[4] = c.r[15];
        native_jsr(c, thor::game::P50_2_RET_0607B4CA, thor::game::P50_2_FUNC_0607B4D6);
        c.r[0] &= 0xFFu;
        c.t = (c.r[0] == 0u);
    }
    c.r[15] += 24u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x0603C204` (`+0xD4` state/flags update & jump-table dispatch).
 */
inline void p50_2_f_0603C204(SH2Context& c) {
    for (;;) {
        const uint8_t state = static_cast<uint8_t>(c.r[5]);
        c.r[5] = c.r[4] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
        st8(c.r[5] + 4u, state);
        const uint32_t flags = thor::game::p50_2_update_d4_flags(ld32(c.r[5]));
        st32(c.r[5], flags);
        const uint32_t idx = static_cast<uint32_t>(static_cast<int8_t>(state)) << 2u;
        const uint32_t target = ld32(thor::game::P50_2_ADDR_06085968 + idx);
        c.r[0] = thor::game::P50_2_ADDR_06085968;
        c.r[1] = idx;
        c.r[2] = target;
        c.r[3] = thor::game::P50_2_MASK_CLEAR_BIT2;
        if (target == 0x0603C204u) {
            SH2_POLL(c);
            continue;
        }
        sh2_call(c, target);
        return;
    }
}

/**
 * @brief Native override for `0x06060418` (`0x0600E380` query & `+0xD4` / `+0x4C` / `+0x7E` update).
 */
inline void p50_2_f_06060418(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_r13 = c.r[13];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P50_2_OFF_SUBSTRUCT_D4;
    c.r[5]  = 1u;
    native_jsr(c, 0x0606042Au, thor::game::P50_2_FUNC_0600E380);
    c.r[5] = 2u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06060432u, thor::game::P50_2_FUNC_0600E380);
    c.t = (c.r[0] == 1u);
    if (c.t) {
        st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD14, thor::game::P50_2_VAL_D4_WORD14_AA);
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14] + thor::game::P50_2_OFF_OBJ_BYTE5)));
    c.t = ((c.r[0] & 1u) == 0u);
    if (!c.t) {
        st16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD4C, 2u);
        st16(c.r[14] + thor::game::P50_2_OFF_OBJ_WORD7E, 12u);
        st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD28, thor::game::P50_2_VAL_D4_WORD28_B4);
        const int16_t w18 = static_cast<int16_t>(ld16(c.r[13] + thor::game::P50_2_OFF_D4_WORD18) - 1);
        st16(c.r[13] + thor::game::P50_2_OFF_D4_WORD18, static_cast<uint16_t>(w18));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x0607CF48` (stack-buffered `0x06` command + 24-bit pointer mask).
 */
inline void p50_2_f_0607CF48(SH2Context& c) {
    c.r[15] -= 24u;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15] + 16u;
    native_jsr(c, thor::game::P50_2_RET_0607CF56, thor::game::P50_2_FUNC_06081898);
    st8(c.r[15] + 16u, thor::game::P50_2_VAL_CMD_06);
    c.r[6] = c.r[15] + 8u;
    c.r[5] = c.r[15] + 16u;
    c.r[4] = 0u;
    native_jsr(c, thor::game::P50_2_RET_0607CF6C, thor::game::P50_2_FUNC_060818AA);
    st32(c.r[15] + 4u, c.r[0]);
    const uint32_t out_ptr = ld32(c.r[15]);
    st32(out_ptr, ld32(c.r[15] + 8u));
    st32(out_ptr, thor::game::p50_2_mask_24bit(ld32(out_ptr)));
    c.r[4] = thor::game::P50_2_PARAM_0607CF48_R4;
    native_jsr(c, thor::game::P50_2_RET_0607CF8A, thor::game::P50_2_FUNC_06077F5C);
    c.r[0] = ld32(c.r[15] + 4u);
    c.r[15] += 24u;
    c.pc     = c.pr;
}

/**
 * @brief Native override for `0x06004E34` (VDP2 VRAM 2D longword block copy).
 */
inline void p50_2_f_06004E34(SH2Context& c) {
    const uint16_t x_off  = static_cast<uint16_t>(c.r[5] & 0xFFFFu);
    const uint16_t y_row  = static_cast<uint16_t>(c.r[6] & 0xFFFFu);
    const int32_t  width  = static_cast<int32_t>(c.r[7] & 0xFFFFu);
    // Height is passed as a 16-bit halfword at caller sp+2 (`r15 + 14` after 12-byte frame).
    const int32_t  height = static_cast<int32_t>(ld16(c.r[15] + 2u) & 0xFFFFu);
    uint32_t row_dst = thor::game::p50_2_vdp2_dest_addr(x_off, y_row);
    uint32_t src     = c.r[4];

    for (int32_t y = 0; y < height; ++y) {
        SH2_POLL(c);
        if (width > 0) {
            uint32_t dst = row_dst;
            for (int32_t x = 0; x < width; ++x) {
                const uint32_t val = ld32(src);
                src += 4u;
                st32(dst, val);
                dst += 4u;
                if (x + 1 < width) {
                    SH2_POLL(c);
                }
            }
        }
        row_dst += thor::game::P50_2_VDP2_ROW_STRIDE;
    }
    c.r[4] = src;
    c.pc   = c.pr;
}

/**
 * @brief Dispatch P50 Packet-2 native overrides by guest PC.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p50_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060046DCu: p50_2_f_060046DC(c); return true;
        case 0x06004E34u: p50_2_f_06004E34(c); return true;
        case 0x0603C204u: p50_2_f_0603C204(c); return true;
        case 0x06040892u: p50_2_f_06040892(c); return true;
        case 0x060451AEu: p50_2_f_060451AE(c); return true;
        case 0x06051A78u: p50_2_f_06051A78(c); return true;
        case 0x0605FE48u: p50_2_f_0605FE48(c); return true;
        case 0x06060418u: p50_2_f_06060418(c); return true;
        case 0x0606A964u: p50_2_f_0606A964(c); return true;
        case 0x0607B490u: p50_2_f_0607B490(c); return true;
        // 0x0607CF48 excluded: route10 hash divergence (falls back to SaturnKit AOT).
        case 0x0607D398u: p50_2_f_0607D398(c); return true;
        default:          return false;
    }
}

} // namespace thor::probe
