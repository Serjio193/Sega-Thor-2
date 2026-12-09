#pragma once
/**
 * @file oth2_native_game_p124_1.hpp
 * @brief Direct-call native overrides for Batch P124 Packet 1 (`0x060595E4`, `0x0607CC92`, `0x060519E6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060595E4`, `0x0607CC92`, `0x060519E6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p124_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060595E4`.
/// @details
/// Saves `r14` and `pr`, spills `r4` onto a 4-byte stack slot, sets `r14 = r5`,
/// calls `0x0601B23A(r14)`, and checks `(int8_t)r0 == (*(int8_t*)(r4 + 92) ^ 2)`.
/// If equal, dispatches on `*(int16_t*)(r14)` (`1`, `12`, `13`, or default `1`)
/// to return `0` or `1` in `r0`.
inline void native_060595E4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[3] = P124_1_SUB_0601B23A_ADDR;
    c.r[5] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);

    {
        const uint32_t target_b23a = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x060595F6u, target_b23a);
    }

    c.r[4] = p124_1_exts_b(c.r[0]);
    c.r[0] = ld32(c.r[15]);
    c.r[1] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(ld8(c.r[0] + c.r[1]));
    c.r[0] ^= P124_1_595E4_XOR_VAL;
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0605965C;
    }

    c.r[0] = p124_1_exts_w(ld16(c.r[14]));
    c.t = (c.r[0] == 0x1u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059616;
    }
    c.t = (c.r[0] == 0xCu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059630;
    }
    c.t = (c.r[0] == 0xDu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059642;
    }
    goto L_06059652;

L_06059616:
    c.r[0] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06059626;
    }
    c.r[0] = P124_1_595E4_OFFSET_DF;
    c.r[2] = p124_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = p124_1_is_zero(c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06059652;
    }

L_06059626:
    c.r[0] = 0u;
    goto L_060595E4_RET;

L_06059630:
    c.r[0] = P124_1_595E4_OFFSET_7E;
    c.r[3] = 2u;
    c.r[0] = p124_1_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.t = p124_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[0] = c.t;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06059642:
    c.r[0] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    c.r[0] = c.t;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06059652:
    c.r[0] = 1u;
    goto L_060595E4_RET;

L_0605965C:
    c.r[0] = 0u;

L_060595E4_RET:
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607CC92`.
/// @details
/// Saves `r14..r8` and `pr`, allocates 8 bytes on stack, and loops up to 100
/// iterations masking interrupts (`SR[7:4] = 0xF`), calling `0x06078158(r4)`
/// and `0x06078158(r15)`, restoring `SR[7:4]`, and comparing the 8-byte buffers.
/// Returns `0` on match or `-3` (`0xFFFFFFFD`) after 100 mismatches.
inline void native_0607CC92(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[8] = P124_1_7CC92_MAX_ITERS;
    c.r[12] = 0u;
    c.r[14] = P124_1_SUB_06078158_ADDR;
    c.r[11] = c.r[4];
    c.r[10] = P124_1_7CC92_ERR_TIMEOUT;
    c.r[13] = c.r[12];

L_0607CCB0:
    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2u;
    c.r[0] >>= 2u;
    c.r[0] &= 0xFu;
    c.r[9] = c.r[0];

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P124_1_7CC92_SR_MASK_CLR;
    c.r[0] &= c.r[3];
    c.r[0] |= P124_1_7CC92_SR_MASK_HI;
    sh2_set_sr(c, c.r[0] & P124_1_7CC92_SR_VALID_MASK);
    SH2_POLL(c);

    {
        const uint32_t target_8158 = c.r[14];
        c.r[4] = c.r[11]; // Delay slot of jsr @r14
        SH2_POLL(c);
        native_jsr(c, 0x0607CCC8u, target_8158);
    }
    {
        const uint32_t target_8158 = c.r[14];
        c.r[4] = c.r[15]; // Delay slot of jsr @r14
        SH2_POLL(c);
        native_jsr(c, 0x0607CCCCu, target_8158);
    }

    c.r[0] = c.r[9];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2u;
    c.r[0] <<= 2u;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P124_1_7CC92_SR_MASK_CLR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P124_1_7CC92_SR_VALID_MASK);
    SH2_POLL(c);

    c.r[4] = c.r[11];
    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[4]);
    c.r[2] = ld32(c.r[2]);
    c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607CCF8;
    }

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[4] + 4u);
    c.r[2] = ld32(c.r[2] + 4u);
    c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607CCF8;
    }

    c.r[10] = c.r[12]; // Delay slot of bra 0x0607CCFE
    goto L_0607CCFE;

L_0607CCF8:
    c.r[13] += 1u;
    c.t = p124_1_is_ge(c.r[13], c.r[8]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_0607CCB0;
    }

L_0607CCFE:
    c.r[0] = c.r[10];
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = ld32(c.r[15]);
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

/// @brief Shared internal body for `0x06051FFC` (tail-branched or `bsr`-called by `0x060519E6`).
inline void native_060519E6_06051FFC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P124_1_SUB_06019344_ADDR;
    st32(c.r[15], c.r[4]);

    {
        const uint32_t target_9344 = c.r[3];
        c.r[4] = 1u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06052008u, target_9344);
    }

    c.t = p124_1_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[0]; // Delay slot of bt/s 0x06052020
        if (k) {
            goto L_06052020;
        }
    }

    c.r[2] = ld32(c.r[15]);
    c.r[0] = P124_1_519E6_OFFSET_114;
    c.r[3] = P124_1_SUB_0606DF28_ADDR;
    {
        const uint32_t target_df28 = c.r[3];
        c.r[1] = c.r[4]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06052018u, target_df28);
    }

    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[2] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[2];
        c.r[5] = 0x1Fu; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06052020u, target_bf98);
    }

L_06052020:
    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[5] = 0x1Fu;
    c.r[4] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.pr = ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        native_tail_jmp(c, target_bf98);
    }
}

/// @brief Native override for `0x060519E6`.
/// @details
/// Checks `*(int16_t*)(r4 + 0x80) < 0`; if negative, tail-jumps to `0x0600B1E6`
/// with `r5 = 22`. Otherwise tests bit 0 of `*(r4 + 5)` and bit 5 of `*(r4 + 2)`,
/// allocating/initializing child entities via `0x06019344(1)`, `0x0606DF28`, and
/// `0x0601BF98`.
inline void native_060519E6(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P124_1_519E6_OFFSET_80;
    c.r[3] = p124_1_exts_w(ld16(c.r[0] + c.r[4]));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060519F4;
    }

    c.r[2] = P124_1_SUB_0600B1E6_ADDR;
    {
        const uint32_t target_b1e6 = c.r[2];
        c.r[5] = 0x16u; // Delay slot of jmp @r2
        native_tail_jmp(c, target_b1e6);
        return;
    }

L_060519F4:
    c.r[0] = p124_1_exts_b(ld8(c.r[4] + 5u));
    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pc = c.pr;
        return;
    }

    c.r[0] = p124_1_exts_w(ld16(c.r[4] + 2u));
    c.t = ((c.r[0] & 0x20u) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        native_060519E6_06051FFC(c);
        return;
    }

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[3] = P124_1_SUB_06019344_ADDR;
    {
        const uint32_t target_9344 = c.r[3];
        c.r[4] = 1u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06051F96u, target_9344);
    }

    c.t = p124_1_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[0]; // Delay slot of bt/s 0x06051FB4
        if (k) {
            goto L_06051FB4;
        }
    }

    c.r[0] = P124_1_519E6_OFFSET_114;
    c.r[1] = c.r[4];
    c.r[3] = P124_1_SUB_0606DF28_ADDR;
    {
        const uint32_t target_df28 = c.r[3];
        c.r[2] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06051FA6u, target_df28);
    }

    c.r[0] = 0x20u;
    c.r[5] = P124_1_519E6_OFFSET_D4;
    st16(c.r[4] + 2u, c.r[0]);
    c.r[5] += c.r[4];
    st32(c.r[5], c.r[14]);

    c.pr = 0x06051FB4u;
    st32(c.r[5] + 16u, c.r[14]); // Delay slot of bsr 0x06051FFC
    SH2_POLL(c);
    native_060519E6_06051FFC(c);

L_06051FB4:
    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[5] = 0x13u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[2] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[2];
        c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r2
        c.r[15] += 4u;
        native_tail_jmp(c, target_bf98);
    }
}

} // namespace thor::probe
