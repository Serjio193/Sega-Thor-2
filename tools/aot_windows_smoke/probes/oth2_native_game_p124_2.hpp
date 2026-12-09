#pragma once
/**
 * @file oth2_native_game_p124_2.hpp
 * @brief Direct-call native overrides for Batch P124 Packet 2 (`0x0606E3F8`, `0x060210FC`, `0x06041AA6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606E3F8`, `0x060210FC`, `0x06041AA6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p124_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606E3F8`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, and `pr`. Calls `0x06070380` (`r14 = 0`), stores result
/// in `r11`, and loops `r13 = 0..31` calling `0x0607041E(r13)` until a non-zero value not equal
/// to `r11` is found. Calls `0x0607039C`, then dispatches on `r0`:
/// - `0` or `1`: tail-jumps to `0x06070404(r14)`
/// - `2`: tail-jumps to `0x0606F518(0x605)`
/// - `3`: tail-jumps to `0x0606F518(0x302)`
/// - otherwise: restores registers and returns.
inline void native_0606E3F8(SH2Context& c) {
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
    st32(c.r[15], c.pr);

    c.r[12] = P124_2_SUB_0607041E_ADDR;
    c.r[3] = P124_2_SUB_06070380_ADDR;
    {
        const uint32_t target_0380 = c.r[3];
        c.r[14] = 0u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0606E40Au, target_0380);
    }

    c.r[11] = c.r[0];
    c.r[13] = 0u;

L_0606E40E:
    {
        const uint32_t target_041e = c.r[12];
        c.r[4] = c.r[13]; // Delay slot of jsr @r12
        SH2_POLL(c);
        native_jsr(c, 0x0606E412u, target_041e);
    }

    c.r[14] = c.r[0];
    c.t = (c.r[14] == c.r[11]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0606E420;
    }
    c.t = p124_2_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0606E420;
    }
    goto L_0606E428;

L_0606E420:
    c.r[13] += 1u;
    c.r[2] = P124_2_6E3F8_MAX_SLOTS;
    c.t = p124_2_is_ge(c.r[13], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_0606E40E;
    }

L_0606E428:
    c.r[3] = P124_2_SUB_0607039C_ADDR;
    {
        const uint32_t target_039c = c.r[3];
        SH2_POLL(c);
        native_jsr(c, 0x0606E42Eu, target_039c);
    }

    c.r[4] = c.r[0]; // Delay slot of bra 0x0606E462
    goto L_0606E462;

L_0606E432:
    c.r[4] = c.r[14];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_06070404_ADDR;
    {
        const uint32_t target_0404 = c.r[3];
        c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        native_tail_jmp(c, target_0404);
        return;
    }

L_0606E442:
    c.r[4] = P124_2_6E3F8_ARG_302;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_0606F518_ADDR;
    {
        const uint32_t target_f518 = c.r[3];
        c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        native_tail_jmp(c, target_f518);
        return;
    }

L_0606E452:
    c.r[4] = P124_2_6E3F8_ARG_605;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_2_SUB_0606F518_ADDR;
    {
        const uint32_t target_f518 = c.r[3];
        c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        native_tail_jmp(c, target_f518);
        return;
    }

L_0606E462:
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0606E432;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0606E432;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0606E452;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0606E442;
    }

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

/// @brief Native override for `0x060210FC`.
/// @details
/// Saves `r14` and `pr`; sets `r14 = r4`. Clears `*(uint16_t*)r14` and returns if
/// `(*(r14 + 8) & 0x180) != 0` or `0x0601985E(r14) != 0`. Otherwise calls `0x0600E380(r14, 0)`.
/// If `r0 == 1`, increments `*(int8_t*)(r14 + 0x62)` and stores `16` at `*(uint16_t*)(r14 + 0x7E)`.
/// Otherwise, if `*(int16_t*)(r14 + 0x58) < 0x100`, adds `8` to `+0x58`/`+0x5A` and `-0x10000`
/// to `+52`, then adds `+64` to `+56` and `+68` to `+60`.
inline void native_060210FC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P124_2_210FC_FLAGS_180;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[2] = ld32(c.r[14] + 8u);
    c.t = ((c.r[2] & c.r[3]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[1] = 0u;
        st16(c.r[14], c.r[1]);
        goto L_060210FC_RET;
    }

    c.r[3] = P124_2_SUB_0601985E_ADDR;
    {
        const uint32_t target_985e = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0602111Au, target_985e);
    }

    c.t = p124_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = 0u;
        st16(c.r[14], c.r[3]);
        goto L_060210FC_RET;
    }

    c.r[2] = P124_2_SUB_0600E380_ADDR;
    c.r[5] = 0u;
    {
        const uint32_t target_e380 = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x06021130u, target_e380);
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P124_2_210FC_OFFSET_62;
        c.r[3] = 0x10u;
        c.r[2] = p124_2_exts_b(ld8(c.r[0] + c.r[14]));
        c.r[2] += 1u;
        st8(c.r[0] + c.r[14], c.r[2]);
        c.r[0] = P124_2_210FC_OFFSET_7E;
        st16(c.r[0] + c.r[14], c.r[3]);
        goto L_060210FC_RET;
    }

    c.r[3] = P124_2_210FC_LIMIT_100;
    c.r[0] = P124_2_210FC_OFFSET_58;
    c.r[2] = p124_2_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = p124_2_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P124_2_210FC_OFFSET_58;
        c.r[1] = p124_2_exts_w(ld16(c.r[0] + c.r[14]));
        c.r[1] += 8u;
        st16(c.r[0] + c.r[14], c.r[1]);
        c.r[0] = P124_2_210FC_OFFSET_5A;
        c.r[2] = p124_2_exts_w(ld16(c.r[0] + c.r[14]));
        c.r[2] += 8u;
        st16(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = P124_2_210FC_DELTA_NEG_10000;
        c.r[1] = ld32(c.r[14] + 52u);
        c.r[1] += c.r[2];
        st32(c.r[14] + 52u, c.r[1]);
    }

    c.r[0] = P124_2_210FC_OFFSET_40;
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[0] = ld32(c.r[14] + 56u);
    c.r[0] += c.r[3];
    st32(c.r[14] + 56u, c.r[0]);
    c.r[2] = ld32(c.r[14] + 60u);
    c.r[0] = P124_2_210FC_OFFSET_44;
    c.r[3] = ld32(c.r[0] + c.r[14]);
    c.r[2] += c.r[3];
    st32(c.r[14] + 60u, c.r[2]);

L_060210FC_RET:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06041AA6`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, and allocates a 4-byte stack slot. Calls `0x06018BD4`
/// (`r14 = r4`) and dispatches on `r0`:
/// - `3`: `r13 = 14`, calls `0x0601BF98(r14, r13, 0x06085A70)` and returns `1`.
/// - `4`: `r13 = 7`, calls `0x0601BF98(r14, r13, 0x06085A70)` and returns `1`.
/// - `5`: if `*(int16_t*)(r14 + 0x7E) != 12`, calls `0x06041E30(r14, *(int8_t*)(r14 + 0x5C))`;
///        when `0`, calls `0x0601B5C6(r14, *(int8_t*)(r14 + 0x5C), -1, 1)` (spilling `r0` at `@r15`),
///        calls `0x0601B1BA(r0)`, stores `r0` at `*(r14 + 0xD4 + 16)` and `*(r14 + 0xD4 + 6)`,
///        sets `r13 = 12`, calls `0x0601BF98`, and returns `1`.
/// - `0, 1, 2, 6, default`: returns `0`.
inline void native_06041AA6(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[3] = P124_2_SUB_06018BD4_ADDR;
    {
        const uint32_t target_8bd4 = c.r[3];
        c.r[14] = c.r[4]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06041AB6u, target_8bd4);
    }

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[13] = 0xEu;
        goto L_06041B2C;
    }
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[13] = 0x7u;
        goto L_06041B2C;
    }
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041AF0;
    }
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    goto L_06041B28;

L_06041AF0:
    c.r[0] = P124_2_41AA6_OFFSET_7E;
    c.r[0] = p124_2_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = (c.r[0] == 0xCu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }

    c.r[0] = P124_2_41AA6_OFFSET_5C;
    c.r[5] = p124_2_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[4] = c.r[14]; // Delay slot of bsr 0x06041E30
    SH2_POLL(c);
    native_jsr(c, 0x06041B00u, P124_2_SUB_06041E30_ADDR);

    c.t = p124_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[12] = P124_2_41AA6_OFFSET_D4;
        c.r[13] = c.r[14];
        c.r[3] = P124_2_SUB_0601B5C6_ADDR;
        c.r[7] = 1u;
        c.r[12] += c.r[14];
        c.r[6] = 0xFFFFFFFFu;
        c.r[0] = P124_2_41AA6_OFFSET_5C;
        c.r[5] = p124_2_exts_b(ld8(c.r[0] + c.r[13]));
        {
            const uint32_t target_b5c6 = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x06041B18u, target_b5c6);
        }

        st32(c.r[15], c.r[0]);
        c.r[3] = P124_2_SUB_0601B1BA_ADDR;
        {
            const uint32_t target_b1ba = c.r[3];
            c.r[4] = c.r[0]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x06041B20u, target_b1ba);
        }

        st16(c.r[12] + 16u, c.r[0]);
        st16(c.r[12] + 6u, c.r[0]);
    }
    c.r[13] = 0xCu; // Delay slot of bra 0x06041B2C
    goto L_06041B2C;

L_06041B28:
    c.r[0] = 0u; // Delay slot of bra 0x06041B38
    goto L_06041B38;

L_06041B2C:
    c.r[6] = P124_2_TBL_06085A70_ADDR;
    c.r[5] = c.r[13];
    c.r[3] = P124_2_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06041B36u, target_bf98);
    }
    c.r[0] = 1u;

L_06041B38:
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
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
