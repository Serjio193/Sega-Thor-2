#pragma once
/**
 * @file oth2_native_game_p124_5.hpp
 * @brief Direct-call native overrides for Batch P124 Packet 5 (`0x0607E618`, `0x060050C4`, `0x06030BD8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607E618`, `0x060050C4`, `0x06030BD8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p124_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607E618`.
/// @details
/// Saves `r14`, `r13`, `r8`, and `pr`; allocates 12 bytes on the stack and spills `r5` at `@r15`.
/// Calls `0x0607E6FE(0)`; if non-zero, returns `-20`. Calls `0x0607EEBE(r14 + 28)`; if zero,
/// returns `-20`. Otherwise initializes local args at `r15 + 4` and `r15 + 8`, calls
/// `0x0607E6B4(r14)` and `0x0607EE70(r14 + 28, r15 + 4, @r15)`, maps return status
/// (`0 -> 0`, `-9 -> -20`, `-13 -> -23`, else `-1`), calls `0x0607EF02(r14 + 28)`,
/// restores registers, and returns the mapped status in `r0`.
inline void native_0607E618(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    st32(c.r[15], c.r[5]);
    c.r[5] = 0u;
    c.r[4] = c.r[5]; // Delay slot of bsr 0x0607E6FE
    SH2_POLL(c);
    native_jsr(c, 0x0607E62Eu, P124_5_SUB_0607E6FE_ADDR);

    c.t = p124_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E69C
        goto L_0607E69C;
    }

    c.r[4] = c.r[14];
    c.r[3] = P124_5_SUB_0607EEBE_ADDR;
    {
        const uint32_t target_eebe = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E63Eu, target_eebe);
    }

    c.t = p124_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E69C
        goto L_0607E69C;
    }

    c.r[3] = c.r[15];
    c.r[2] = 1u;
    c.r[3] += 4u;
    st32(c.r[3], c.r[2]);
    c.r[3] = c.r[15];
    c.r[5] = ld32(c.r[15]);
    c.r[3] += 4u;
    c.r[8] = c.r[3];
    c.r[8] += 4u;
    c.r[4] = c.r[13]; // Delay slot of bsr 0x0607E6B4
    SH2_POLL(c);
    native_jsr(c, 0x0607E65Cu, P124_5_SUB_0607E6B4_ADDR);

    c.r[2] = ld32(c.r[13] + 4u);
    c.r[5] = c.r[15];
    c.r[4] = c.r[14];
    c.r[0] += c.r[2];
    c.r[5] += 4u;
    st32(c.r[8], c.r[0]);
    c.r[3] = P124_5_SUB_0607EE70_ADDR;
    {
        const uint32_t target_ee70 = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E66Eu, target_ee70);
    }
    goto L_0607E682;

L_0607E672:
    c.r[13] = 0u; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E676:
    c.r[13] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E67A:
    c.r[13] = P124_5_7E618_ERR_MINUS_23; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E67E:
    c.r[13] = P124_5_7E618_ERR_MINUS_1; // Delay slot of bra 0x0607E692
    goto L_0607E692;

L_0607E682:
    c.t = (c.r[0] == P124_5_7E618_CODE_MINUS_13) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0607E67A;
    }
    c.t = (c.r[0] == P124_5_7E618_CODE_MINUS_9) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0607E676;
    }
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0607E672;
    }
    SH2_POLL(c);
    goto L_0607E67E;

L_0607E692:
    c.r[4] = c.r[14];
    c.r[3] = P124_5_SUB_0607EF02_ADDR;
    {
        const uint32_t target_ef02 = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E69Au, target_ef02);
    }
    c.r[0] = c.r[13];

L_0607E69C:
    c.r[15] += 12u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060050C4`.
/// @details
/// Saves `r14..r10` and `pr`, allocates 8 bytes for `int16_t` delay (`@r15`) and step
/// (`@(4, r15)`). Initializes level `r14 = -255`, calls `0x0607772C(0, 0x0008013D, -255, -255, -255)`,
/// waits for `*0x06096514` to change, and calls `0x06004AD2()`. Then loops stepping `r14`
/// by `step` (clamped at `0`), calling `0x0607772C` and waiting `delay` ticks of `*0x06096514`
/// until `(int16_t)r14 == 0`, then restores registers and returns.
inline void native_060050C4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    c.r[14] = P124_5_50C4_INIT_LEVEL;
    st16(c.r[15], static_cast<uint16_t>(c.r[4]));
    st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = c.r[14];
    c.r[11] = P124_5_SUB_0607772C_ADDR;
    c.r[6] = c.r[14];
    c.r[12] = P124_5_50C4_ARG_R5;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[5] = c.r[12];
    {
        const uint32_t target_772c = c.r[11];
        c.r[4] = 0u; // Delay slot of jsr @r11
        SH2_POLL(c);
        native_jsr(c, 0x060050EAu, target_772c);
    }

    c.r[15] += 4u;
    c.r[3] = P124_5_PTR_06096514_ADDR;
    c.r[13] = ld32(c.r[3]);

L_060050F0:
    c.r[2] = P124_5_PTR_06096514_ADDR;
    c.r[1] = ld32(c.r[2]);
    c.t = (c.r[13] == c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_060050F0;
    }

    c.r[3] = P124_5_SUB_06004AD2_ADDR;
    {
        const uint32_t target_4ad2 = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x060050FEu, target_4ad2);
    }
    c.r[10] = 0u;

L_06005100:
    c.r[0] = p124_5_exts_w(ld16(c.r[15] + 4u));
    c.r[14] += c.r[0];
    c.r[3] = p124_5_exts_w(c.r[14]);
    c.t = p124_5_is_pl(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] = c.r[10];
    }

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[7] = c.r[14];
    c.r[6] = c.r[14];
    c.r[5] = c.r[12];
    {
        const uint32_t target_772c = c.r[11];
        c.r[4] = 0u; // Delay slot of jsr @r11
        SH2_POLL(c);
        native_jsr(c, 0x06005118u, target_772c);
    }

    c.r[3] = p124_5_exts_w(c.r[14]);
    c.t = p124_5_is_zero(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[15] += 4u; // Delay slot of bt/s 0x0600513E
        if (k) {
            goto L_0600513E;
        }
    }

    c.r[4] = p124_5_exts_w(ld16(c.r[15]));
    goto L_06005134;

L_06005126:
    c.r[2] = P124_5_PTR_06096514_ADDR;
    c.r[3] = ld32(c.r[2]);
    c.t = (c.r[13] == c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06005126;
    }
    c.r[4] -= 1u;
    c.r[0] = P124_5_PTR_06096514_ADDR;
    c.r[13] = ld32(c.r[0]);

L_06005134:
    c.r[3] = p124_5_exts_w(c.r[4]);
    c.t = p124_5_is_pl(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06005126;
    }
    SH2_POLL(c);
    goto L_06005100;

L_0600513E:
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06030BD8`.
/// @details
/// Saves `r14`, `r13`, and `pr`; allocates 4 bytes holding `r14 + 0xD4`. Samples `0x06009F44()`
/// while loading `r13 = *(int8_t*)(r14 + 0x5C)`. If bit 0 of `r0` is set, samples `0x06009F44()`
/// again to adjust `r13` by `+1` or `-1`, masked to `& 3`. Computes `0x00017000 + ((uint8_t)*(r14 + 0x61) << 11)`,
/// calls `0x0601B1BA(r13)` and `0x06030B58(r14, r0, base)`, selects action `1`/`2`/`3` from
/// `*(int8_t*)(r14 + 0xD4)` bits `0x2`/`0x4`, calls `0x0601BF98(r14, action, 0x060856EC)`,
/// stores `42` into `*(int16_t*)(r14 + 0x80)`, restores registers, and returns.
inline void native_06030BD8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[0] = P124_5_30BD8_OFFSET_5C;
    c.r[2] = P124_5_SUB_06009F44_ADDR;
    c.r[14] = c.r[4];
    c.r[3] = P124_5_30BD8_OFFSET_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);
    {
        const uint32_t target_9f44 = c.r[2];
        c.r[13] = p124_5_exts_b(ld8(c.r[0] + c.r[14])); // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06030BF0u, target_9f44);
    }

    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = 0u;
    } else {
        c.r[3] = P124_5_SUB_06009F44_ADDR;
        {
            const uint32_t target_9f44 = c.r[3];
            SH2_POLL(c);
            native_jsr(c, 0x06030BFAu, target_9f44);
        }
        c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 0xFFFFFFFFu; // Delay slot of bra 0x06030C08
        } else {
            c.r[3] = 1u; // Delay slot of bra 0x06030C08
        }
    }

    c.r[6] = P124_5_30BD8_BASE_17000;
    c.r[13] += c.r[3];
    c.r[3] = 3u;
    c.r[13] &= c.r[3];
    c.r[0] = P124_5_30BD8_OFFSET_61;
    c.r[2] = p124_5_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[2] = p124_5_extu_b(c.r[2]);
    c.r[2] <<= 8u;
    c.r[2] <<= 2u;
    c.t = (c.r[2] >> 31) & 1u; // shll r2 sets T to shifted-out MSB
    c.r[2] <<= 1u;
    c.r[6] += c.r[2];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[6]);
    c.r[2] = P124_5_SUB_0601B1BA_ADDR;
    {
        const uint32_t target_b1ba = c.r[2];
        c.r[4] = c.r[13]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06030C26u, target_b1ba);
    }

    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    c.r[6] = ld32(c.r[15]); // Delay slot of bsr 0x06030B58
    c.r[15] += 4u;
    SH2_POLL(c);
    native_jsr(c, 0x06030C2Eu, P124_5_SUB_06030B58_ADDR);

    c.r[5] = 2u;
    c.r[4] = ld32(c.r[15]);
    c.r[4] = p124_5_exts_b(ld8(c.r[4]));
    c.r[3] = c.r[4];
    c.t = ((c.r[3] & c.r[5]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = 1u;
    } else {
        c.r[2] = 4u;
        c.t = ((c.r[2] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = 3u; // Delay slot of bra 0x06030C4A
        } else {
            c.r[4] = c.r[5]; // Delay slot of bra 0x06030C4A
        }
    }

    c.r[3] = P124_5_30BD8_VAL_42;
    c.r[6] = P124_5_TBL_060856EC_ADDR;
    c.r[5] = c.r[4];
    st16(c.r[15], static_cast<uint16_t>(c.r[3]));
    c.r[3] = P124_5_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06030C58u, target_bf98);
    }

    c.r[2] = p124_5_exts_w(ld16(c.r[15]));
    c.r[0] = P124_5_30BD8_OFFSET_80;
    st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
