#pragma once
/**
 * @file oth2_native_game_p123_3.hpp
 * @brief Direct-call native overrides for Batch P123 Packet 3 (`0x06078408`, `0x06080794`, `0x06047420`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06078408`, `0x06080794`, `0x06047420`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p123_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06078408`.
/// @details
/// Saves `r14`, `r13`, `r12`, and `pr`. Loads `r14 = *0x06088504 + 0x98`, validates
/// `r4` (`r13`) against `[0, *(int32_t*)(r14 + 12))` when `*(r14 + 8) != 0`, allocates
/// via `0x06078FB2`, resolves via `0x0607D074` or `0x0607D088`, calls `0x0607917C`,
/// reports error/success via `0x0607907E`, and returns the handle in `r0` (or `0`).
inline void native_06078408(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[14] = P123_3_DATA_06088504_ADDR;
    c.r[3] = P123_3_78408_OFFSET_98;
    c.r[14] = ld32(c.r[14]);
    c.r[14] += c.r[3];

    c.r[0] = ld32(c.r[14] + 8u);
    c.t = p123_3_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = c.r[4]; // Delay slot of bt/s 0x06078432
        if (k) {
            goto L_06078432;
        }
    }

    c.t = p123_3_is_ge_zero(c.r[13]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607842A;
    }

    c.r[2] = ld32(c.r[14] + 12u);
    c.t = p123_3_is_ge(c.r[13], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078432;
    }

L_0607842A:
    c.r[4] = P123_3_78408_ERR_M10; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x0607842Eu, P123_3_SUB_0607907E_ADDR);
    c.r[0] = 0u; // Delay slot of bra 0x0607848E
    goto L_0607848E;

L_06078432:
    SH2_POLL(c);
    native_jsr(c, 0x06078436u, P123_3_SUB_06078FB2_ADDR);
    c.r[12] = c.r[0];
    c.t = p123_3_is_zero(c.r[12]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078444;
    }

    c.r[4] = P123_3_78408_ERR_M19; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078440u, P123_3_SUB_0607907E_ADDR);
    c.r[0] = 0u; // Delay slot of bra 0x0607848E
    goto L_0607848E;

L_06078444:
    c.r[0] = ld32(c.r[14] + 8u);
    c.t = p123_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = 0u; // Delay slot of bra 0x06078474
        goto L_06078474;
    }

    c.r[0] = ld32(c.r[14]);
    c.t = p123_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607846A;
    }

    c.r[5] = ld32(c.r[14] + 8u);
    c.r[3] = P123_3_SUB_0607D074_ADDR;
    {
        const uint32_t target_d074 = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06078466u, target_d074);
    }
    goto L_06078472;

L_0607846A:
    c.r[5] = ld32(c.r[14] + 8u);
    c.r[3] = P123_3_SUB_0607D088_ADDR;
    {
        const uint32_t target_d088 = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06078472u, target_d088);
    }

L_06078472:
    c.r[5] = c.r[0];

L_06078474:
    c.r[6] = c.r[13];
    c.r[4] = c.r[12]; // Delay slot of bsr 0x0607917C
    SH2_POLL(c);
    native_jsr(c, 0x0607847Au, P123_3_SUB_0607917C_ADDR);
    c.r[14] = c.r[0];
    c.t = p123_3_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078488;
    }

    c.r[4] = P123_3_78408_ERR_M10; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078484u, P123_3_SUB_0607907E_ADDR);
    goto L_0607848C;

L_06078488:
    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x0607848Cu, P123_3_SUB_0607907E_ADDR);

L_0607848C:
    c.r[0] = c.r[14];

L_0607848E:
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

/// @brief Native override for `0x06080794`.
/// @details
/// Saves `r13`..`r9`, disables cache via CCR (`0xFFFFFE92`), clears all 4 ways x 64
/// cache lines via address array `0x60000000`, configures CCR bits with `(uint8_t)r4`,
/// restores `r9`..`r13`, and returns to `c.pr`.
inline void native_06080794(SH2Context& c) {
    using namespace thor::game;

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

    c.r[9] = P123_3_80794_WAY_MASK;
    c.r[10] = P123_3_80794_ENTRY_COUNT;
    c.r[11] = P123_3_80794_CACHE_BASE;
    c.r[12] = P123_3_80794_WAY_LIMIT;
    c.r[7] = 0u;
    c.r[5] = P123_3_80794_CCR_ADDR;

    c.r[0] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] &= 0xFFu;
    st8(c.r[5], c.r[0]);
    c.r[13] = c.r[7];

L_060807B6:
    c.r[3] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[3] &= c.r[9];
    c.r[2] = c.r[13] & 0xFFu;
    c.r[3] |= c.r[2];
    c.r[3] &= 0xFFu;
    st8(c.r[5], c.r[3]);
    c.r[6] = c.r[11];
    c.r[1] = c.r[10];

L_060807C8:
    st32(c.r[6], c.r[7]);
    c.r[1] -= 2u;
    c.r[6] += 16u;
    st32(c.r[6], c.r[7]);
    c.t = p123_3_is_zero(c.r[1]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[6] += 16u; // Delay slot of bf/s 0x060807C8
        if (k) {
            SH2_POLL(c);
            goto L_060807C8;
        }
    }

    c.r[13] += 64u;
    c.t = p123_3_is_hs(c.r[13], c.r[12]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_060807B6;
    }

    c.r[4] &= 0xFFu;
    c.r[0] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[0] &= 0xF7u;
    c.r[0] |= c.r[4];
    st8(c.r[5], c.r[0]);

    c.r[0] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[0] &= 0xFDu;
    st8(c.r[5], c.r[0]);

    c.r[0] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[0] &= 0xFBu;
    st8(c.r[5], c.r[0]);

    c.r[0] = p123_3_exts_b(ld8(c.r[5])) & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] |= 0x1u;
    c.r[0] &= 0xFFu;
    st8(c.r[5], c.r[0]);

    c.r[9] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06047420`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4`, calls `0x06018AFE(r4)`, and updates
/// entity fields at `+0x40`, `+0x44`, `+0x4C`, `+0x7E` according to `r0` (`0,1,2,3,5,6`).
inline void native_06047420(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = P123_3_SUB_06018AFE_ADDR;
    {
        const uint32_t target_8afe = c.r[3];
        c.r[14] = c.r[4]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0604742Au, target_8afe);
    }

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047446;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047460;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047464;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0604746C;
    }
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0604748A;
    }
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047472;
    }
    goto L_06047496;

L_06047446:
    c.r[0] = P123_3_7420_OFFSET_4C;
    c.r[0] = p123_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = (c.r[0] == 7u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047496;
    }
    c.r[0] = P123_3_7420_OFFSET_30;
    c.r[2] = p123_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[3] = 5u;
    c.t = p123_3_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06047496;
    }
    c.r[1] = 7u;
    c.r[0] = P123_3_7420_OFFSET_4C;
    st16(c.r[0] + c.r[14], c.r[1]); // Delay slot of bra 0x06047496
    goto L_06047496;

L_06047460:
    c.r[2] = 0xDu; // Delay slot of bra 0x0604746E
    goto L_0604746E;

L_06047464:
    c.r[1] = 9u;
    c.r[0] = P123_3_7420_OFFSET_4C;
    st16(c.r[0] + c.r[14], c.r[1]); // Delay slot of bra 0x06047496
    goto L_06047496;

L_0604746C:
    c.r[2] = 8u;

L_0604746E:
    c.r[0] = P123_3_7420_OFFSET_7E; // Delay slot of bra 0x06047486
    goto L_06047486;

L_06047472:
    c.r[4] = 0u;
    c.r[0] = P123_3_7420_OFFSET_40;
    c.r[3] = 0xDu;
    st32(c.r[0] + c.r[14], c.r[4]);
    c.r[2] = 8u;
    c.r[0] = P123_3_7420_OFFSET_44;
    st32(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = P123_3_7420_OFFSET_7E;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = P123_3_7420_OFFSET_4C;

L_06047486:
    st16(c.r[0] + c.r[14], c.r[2]); // Delay slot of bra 0x06047496
    goto L_06047496;

L_0604748A:
    c.r[1] = 0x11u;
    c.r[0] = P123_3_7420_OFFSET_7E;
    c.r[3] = 9u;
    st16(c.r[0] + c.r[14], c.r[1]);
    c.r[0] = P123_3_7420_OFFSET_4C;
    st16(c.r[0] + c.r[14], c.r[3]);

L_06047496:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
