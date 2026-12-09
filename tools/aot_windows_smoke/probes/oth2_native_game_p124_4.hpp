#pragma once
/**
 * @file oth2_native_game_p124_4.hpp
 * @brief Direct-call native overrides for Batch P124 Packet 4 (`0x0601890A`, `0x0604336E`, `0x060784B4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601890A`, `0x0604336E`, `0x060784B4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p124_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601890A`.
/// @details
/// Saves `r14..r11` and `pr`, spills `int16_t r6` on a 4-byte stack slot, and dispatches
/// up to three calls to `0x06013924(r13, r5, 32)` based on bits 1 (`0x02`), 2 (`0x04`),
/// and 5 (`0x20`) of `exts.w(r5)` (`r11`) and thresholds `96` and `256` on `r12`.
inline void native_0601890A(SH2Context& c) {
    using namespace thor::game;

    c.r[3] = P124_4_1890A_MASK_BIT1;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[11] = p124_4_exts_w(c.r[5]);
    c.r[14] = P124_4_SUB_06013924_ADDR;
    c.r[15] -= 4u;
    st16(c.r[15], c.r[6]);

    c.t = ((c.r[3] & c.r[11]) == 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = c.r[4]; // Delay slot of bt/s 0x0601892C
        if (k) {
            goto L_0601892C;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x40u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        SH2_POLL(c);
        native_jsr(c, 0x0601892Cu, x);
    }

L_0601892C:
    c.r[12] = p124_4_exts_w(ld16(c.r[15]));
    c.r[3] = P124_4_1890A_MASK_BIT2;
    c.t = ((c.r[3] & c.r[11]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601895C;
    }
    c.r[2] = P124_4_1890A_THRESH_96;
    c.t = p124_4_is_gt(c.r[12], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06018946;
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x36u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        SH2_POLL(c);
        native_jsr(c, 0x06018942u, x);
    }
    goto L_0601895C;

L_06018946:
    c.r[3] = P124_4_1890A_THRESH_256;
    c.t = p124_4_is_gt(c.r[12], c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[13]; // Delay slot of bt/s 0x06018954
        if (k) {
            goto L_06018954;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x37u; // Delay slot of bra 0x06018958
    goto L_06018958;

L_06018954:
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x38u;

L_06018958:
    {
        const uint32_t x = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x0601895Cu, x);
    }

L_0601895C:
    c.r[2] = P124_4_1890A_MASK_BIT5;
    c.t = ((c.r[11] & c.r[2]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601898A;
    }
    c.r[3] = P124_4_1890A_THRESH_96;
    c.t = p124_4_is_gt(c.r[12], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06018974;
    }
    c.r[6] = c.r[2];
    c.r[5] = 0x39u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        SH2_POLL(c);
        native_jsr(c, 0x06018970u, x);
    }
    goto L_0601898A;

L_06018974:
    c.r[1] = P124_4_1890A_THRESH_256;
    c.t = p124_4_is_gt(c.r[12], c.r[1]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[13]; // Delay slot of bt/s 0x06018982
        if (k) {
            goto L_06018982;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x3Au; // Delay slot of bra 0x06018986
    goto L_06018986;

L_06018982:
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x3Bu;

L_06018986:
    {
        const uint32_t x = c.r[14];
        SH2_POLL(c);
        native_jsr(c, 0x0601898Au, x);
    }

L_0601898A:
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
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

/// @brief Native override for `0x0604336E`.
/// @details
/// Saves `r14` and `pr`, allocates a 4-byte stack slot holding `r4 + 0xD4`, and calls
/// `0x06042506(r4, 90, 24)`. If nonzero and `*(uint8_t*)(r14 + 0x61) > 2`, calls
/// `0x06019492(r14, *(r14 + 0xD4), 0xF6)`. If nonzero, selects `r5 = 26` or `25` using
/// `0x06009F44()` when `*(uint8_t*)(r14 + 0x61) > 5`, calls `0x0601BF98`, and returns `1`.
/// Otherwise falls back to `0x0604342C(r14)` and returns `1` if nonzero, else `0`.
inline void native_0604336E(SH2Context& c) {
    using namespace thor::game;

    c.r[6] = 0x18u;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[5] = 0x5Au;
    c.r[3] = P124_4_4336E_OFFSET_D4;
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06042506
    SH2_POLL(c);
    native_jsr(c, 0x06043384u, P124_4_SUB_06042506_ADDR);

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043410;
    }

    c.r[0] = P124_4_4336E_OFFSET_61;
    c.r[2] = 0x2u;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    c.r[3] = p124_4_extu_b(c.r[3]);
    c.t = p124_4_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06043410;
    }

    c.r[6] = P124_4_4336E_ARG_F6;
    c.r[5] = ld32(c.r[15]);
    c.r[3] = P124_4_SUB_06019492_ADDR;
    c.r[5] = ld32(c.r[5]);
    {
        const uint32_t x = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060433A0u, x);
    }

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043410;
    }

    c.r[0] = P124_4_4336E_OFFSET_61;
    c.r[3] = 0x5u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[14])));
    c.r[2] = p124_4_extu_b(c.r[2]);
    c.t = p124_4_is_gt(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_060433F8;
    }

    c.r[1] = P124_4_SUB_06009F44_ADDR;
    {
        const uint32_t x = c.r[1];
        SH2_POLL(c);
        native_jsr(c, 0x060433B6u, x);
    }

    c.r[0] &= 0xFu;
    c.r[3] = P124_4_4336E_OFFSET_61;
    c.r[3] += c.r[14];
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.r[3] = p124_4_extu_b(c.r[3]);
    c.r[3] += 4u;
    c.t = p124_4_is_hi(c.r[0], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060433F8;
    }
    c.r[3] = 0x1Au; // Delay slot of bra 0x060433FA
    goto L_060433FA;

L_060433F8:
    c.r[3] = 0x19u;

L_060433FA:
    c.r[5] = c.r[3];
    c.r[2] = P124_4_SUB_0601BF98_ADDR;
    st32(c.r[15], c.r[3]);
    c.r[6] = P124_4_PTR_06085A70_ADDR;
    {
        const uint32_t x = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06043406u, x);
    }

    c.r[0] = 0x1u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06043410:
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0604342C
    SH2_POLL(c);
    native_jsr(c, 0x06043414u, P124_4_SUB_0604342C_ADDR);

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043422;
    }
    c.r[0] = 0x1u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06043422:
    c.r[0] = 0x0u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060784B4`.
/// @details
/// Saves `r14..r11` and `pr`, allocates 8 bytes of stack (`@r15` = stream limit, `@(4, r15)` =
/// seek result). Rejects null handle `r4 == 0` with `0x0607907E(-11)`. Computes vtable entry
/// `r11 = *(0x06088504) + 4 + (*(r13 + 28) << 4)` where `r13 = r4 + 12`, calls `0x0607862C`,
/// adjusts `r14` by mode `r12` (`0`: SET, `1`: CUR via vtable `+12`, `2`: END via `@r15`, else
/// `0x0607907E(-13)`), checks `0 <= r14 <= *r15` (else `0x0607907E(-12)`), calls vtable `+8`,
/// calls `0x0607907E(0)`, and returns the vtable `+8` result.
inline void native_060784B4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.t = p124_4_is_zero(c.r[4]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[12] = c.r[6]; // Delay slot of bf/s 0x060784DC
        if (k) {
            goto L_060784DC;
        }
    }
    c.r[4] = P124_4_784B4_ERR_NULL_HANDLE; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x060784CCu, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_060784DC:
    c.r[13] = c.r[4];
    c.r[7] = 0x0u;
    c.r[6] = c.r[15];
    c.r[11] = P124_4_PTR_06088504_ADDR;
    c.r[13] += 12u;
    c.r[11] = ld32(c.r[11]);
    c.r[5] = c.r[13];
    c.r[11] += 4u;
    c.r[3] = ld32(c.r[5] + 28u);
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[11] += c.r[3];
    c.r[5] = c.r[7]; // Delay slot of bsr 0x0607862C
    SH2_POLL(c);
    native_jsr(c, 0x060784F8u, P124_4_SUB_0607862C_ADDR);

    c.r[0] = c.r[12];
    c.t = (c.r[0] == 0x1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078508;
    }
    c.r[3] = ld32(c.r[11] + 12u);
    {
        const uint32_t x = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06078504u, x);
    }
    c.r[14] += c.r[0]; // Delay slot of bra 0x06078520
    goto L_06078520;

L_06078508:
    c.r[0] = c.r[12];
    c.t = (c.r[0] == 0x2u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078514;
    }
    c.r[3] = ld32(c.r[15]);
    c.r[14] += c.r[3]; // Delay slot of bra 0x06078520
    goto L_06078520;

L_06078514:
    c.t = p124_4_is_zero(c.r[12]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06078520;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_MODE; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x0607851Cu, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_06078520:
    c.t = p124_4_is_pz(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0607852C;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_RANGE; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078528u, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_0607852C:
    c.r[2] = ld32(c.r[15]);
    c.t = p124_4_is_gt(c.r[14], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607853A;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_RANGE; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078536u, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_0607853A:
    c.r[5] = c.r[14];
    c.r[2] = ld32(c.r[11] + 8u);
    {
        const uint32_t x = c.r[2];
        c.r[4] = c.r[13]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06078542u, x);
    }
    st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = 0x0u; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078548u, P124_4_SUB_0607907E_ADDR);
    c.r[0] = ld32(c.r[15] + 4u);

L_0607854A:
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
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

} // namespace thor::probe
