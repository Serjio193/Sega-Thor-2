#pragma once
/**
 * @file oth2_native_game_p121_2.hpp
 * @brief Direct-call native overrides for Batch P121 Packet 2 (`0x06076E08`, `0x002EB9F0`, `0x0600447C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `p_th2_low`).
 * Covers: `0x06076E08`, `0x002EB9F0`, `0x0600447C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p121_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06076E08`.
/// @details
/// Saves `pr`, initializes `r4 = 0x06087E7C`, `r5 = 1`, `r6 = 0x06087EA4`, `r7 = 0xFF00`,
/// and issues six calls to `0x0606EC54` while updating the 16-bit fields at
/// `*(r4 + 0)`, `*(r4 + 2)`, and `*(r4 + 4)` before returning.
inline void native_06076E08(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[5] = 1u;
    c.r[7] = P121_2_6E08_MASK_FF00;
    c.r[6] = P121_2_6E08_ARG2_PTR;
    c.r[4] = P121_2_6E08_STATE_PTR;
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    c.r[0] = c.r[5];
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E1Cu, target);
    }

    c.r[0] = p121_2_exts_w(ld16(c.r[4]));
    c.r[0] &= 0xFFFFu;
    c.r[0] &= c.r[7];
    c.r[0] |= 3u;
    st16(c.r[4], static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E30u, target);
    }

    c.r[0] = p121_2_exts_w(ld16(c.r[4]));
    c.r[3] = P121_2_6E08_VAL_0200;
    c.r[0] &= 0xFFFFu;
    c.r[0] &= 0xFFu;
    c.r[0] |= c.r[3];
    st16(c.r[4], static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E46u, target);
    }

    c.r[0] = p121_2_exts_w(ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[2] |= c.r[5];
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E5Eu, target);
    }

    c.r[0] = p121_2_exts_w(ld16(c.r[4] + 2u));
    c.r[0] &= 0xFFFFu;
    c.r[0] &= 0xFFu;
    st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E70u, target);
    }

    c.r[0] = 4u;
    st16(c.r[4] + 4u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06076E7Eu, target);
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x002EB9F0`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Clears `*(r14 + 48)` if positive.
/// If `*(int8_t*)(r14 + 98)` is non-zero, increments `*(int16_t*)(r14 + 80)` and
/// decrements `*(int8_t*)(r14 + 98)`, returning `-1` if still non-zero. Otherwise,
/// if `*(int8_t*)(r14 + 102)` is non-zero, calls `0x060180B8(r14, 8)`, tests bit
/// masks on bytes `102` and `100`, clears both bytes, and returns `1` or `0`.
inline void native_002EB9F0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = ld32(c.r[14] + P121_2_B9F0_OFF_48);
    c.t = p121_2_is_pl(c.r[3]) ? 1u : 0u;
    c.r[13] = 0u; // Delay slot of bf/s 0x002EBA02
    if (c.t != 0u) {
        st32(c.r[14] + P121_2_B9F0_OFF_48, c.r[13]);
    }

    c.r[0] = P121_2_B9F0_OFF_98;
    c.r[0] = p121_2_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = p121_2_is_zero(c.r[0]) ? 1u : 0u;
    bool skip_ret_minus1 = false;
    if (c.t == 0u) {
        c.r[0] = P121_2_B9F0_OFF_80;
        c.r[3] = p121_2_exts_w(ld16(c.r[0] + c.r[14]));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P121_2_B9F0_OFF_98;
        c.r[2] = p121_2_exts_b(ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = p121_2_exts_b(c.r[2]);
        c.t = p121_2_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            skip_ret_minus1 = true;
        } else {
            c.r[0] = P121_2_B9F0_RET_MINUS_1; // Delay slot of bra 0x002EBA5C
        }
    } else {
        skip_ret_minus1 = true;
    }

    if (skip_ret_minus1) {
        c.r[0] = P121_2_B9F0_OFF_102;
        c.r[1] = p121_2_exts_b(ld8(c.r[0] + c.r[14]));
        c.t = p121_2_is_zero(c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
        } else {
            c.r[3] = P121_2_SUB_060180B8_ADDR;
            c.r[5] = 8u;
            {
                const uint32_t target = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                SH2_POLL(c);
                native_jsr(c, 0x002EBA34u, target);
            }

            c.r[0] = P121_2_B9F0_OFF_102;
            c.r[4] = 0x7Eu;
            c.r[0] = p121_2_exts_b(ld8(c.r[0] + c.r[14]));
            c.r[5] = 2u;
            c.r[4] &= c.r[0];

            c.r[0] = P121_2_B9F0_OFF_100;
            c.r[0] = p121_2_exts_b(ld8(c.r[0] + c.r[14]));
            c.r[3] = 16u;
            c.r[5] &= c.r[0];

            c.r[0] = P121_2_B9F0_OFF_102;
            st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13]));
            c.t = ((c.r[4] & c.r[3]) == 0u) ? 1u : 0u;
            c.r[0] = P121_2_B9F0_OFF_100;
            st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13])); // Delay slot of bt/s 0x002EBA5A
            if (c.t != 0u) {
                c.r[0] = 0u;
            } else {
                c.t = p121_2_is_zero(c.r[5]) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[0] = 0u;
                } else {
                    c.r[0] = 1u; // Delay slot of bra 0x002EBA5C
                }
            }
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0600447C`.
/// @details
/// Saves `r14`, `r13`, `pr`. Calls `0x06004AF0`, masks interrupts in `SR` (`0xF0`),
/// initializes state variables (`0x06096520`, `0x06096510`, `0x0609651E`, `0x060931E8`),
/// invokes initialization/BIOS subroutines, restores `SR` interrupt mask to `0`, and
/// loops calling `0x0600A0C8` until `(int32_t)r0 >= 2`.
inline void native_0600447C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    SH2_POLL(c);
    native_jsr(c, 0x06004486u, P121_2_SUB_06004AF0_ADDR);

    c.r[0] = sh2_get_sr(c);
    c.r[1] = P121_2_447C_SR_CLEAR_IMASK;
    c.r[0] &= c.r[1];
    c.r[0] |= P121_2_447C_SR_IMASK_F0;
    sh2_set_sr(c, c.r[0] & P121_2_447C_SR_MASK);
    SH2_POLL(c);

    c.r[3] = P121_2_447C_ADDR_06096520;
    c.r[5] = 3u;
    c.r[2] = P121_2_447C_ADDR_06096A70;
    c.r[14] = 0u;
    c.r[1] = P121_2_447C_ADDR_06096510;
    st8(c.r[3], static_cast<uint8_t>(c.r[14]));
    st32(c.r[1], c.r[2]);
    c.r[3] = P121_2_447C_ADDR_0609651E;
    c.r[0] = P121_2_447C_VEC_06000344;
    st16(c.r[3], static_cast<uint16_t>(c.r[14]));
    c.r[2] = ld32(c.r[0]);
    {
        const uint32_t target = c.r[2];
        c.r[4] = 0xFFFFFFFFu; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x060044AAu, target);
    }

    c.r[3] = P121_2_SUB_06077534_ADDR;
    {
        const uint32_t target = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x060044B0u, target);
    }

    c.r[5] = P121_2_447C_ARG_06004B1C;
    c.r[2] = P121_2_SUB_06073970_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = 64u; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x060044B8u, target);
    }

    c.r[5] = P121_2_447C_ARG_06004BCA;
    c.r[3] = P121_2_SUB_06073970_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = 65u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060044C0u, target);
    }

    c.r[2] = P121_2_447C_ADDR_060931E8;
    st32(c.r[2], c.r[14]); // Delay slot of bsr 0x06004760
    SH2_POLL(c);
    native_jsr(c, 0x060044C6u, P121_2_SUB_06004760_ADDR);

    SH2_POLL(c);
    native_jsr(c, 0x060044CAu, P121_2_SUB_060046DC_ADDR);

    SH2_POLL(c);
    native_jsr(c, 0x060044CEu, P121_2_SUB_06004AF0_ADDR);

    SH2_POLL(c);
    native_jsr(c, 0x060044D2u, P121_2_SUB_060049B8_ADDR);

    c.r[4] = P121_2_447C_MAGIC_AA55AA55;
    c.r[3] = P121_2_SUB_06077F1C_ADDR;
    {
        const uint32_t target = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x060044DAu, target);
    }

    c.r[2] = P121_2_SUB_0607744C_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x060044E0u, target);
    }

    c.r[2] = P121_2_447C_VEC_06000344;
    c.r[5] = c.r[14];
    c.r[3] = ld32(c.r[2]);
    {
        const uint32_t target = c.r[3];
        c.r[4] = 0xFFFFFFFCu; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060044EAu, target);
    }

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P121_2_447C_SR_CLEAR_IMASK;
    c.r[0] &= c.r[3];
    sh2_set_sr(c, c.r[0] & P121_2_447C_SR_MASK);
    SH2_POLL(c);

    c.r[14] = 2u;
    c.r[13] = P121_2_SUB_0600A0C8_ADDR;
    for (;;) {
        const uint32_t target = c.r[13];
        SH2_POLL(c);
        native_jsr(c, 0x060044FAu, target);
        c.t = p121_2_is_ge(c.r[0], c.r[14]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
