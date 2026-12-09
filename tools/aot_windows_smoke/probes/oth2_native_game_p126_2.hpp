#pragma once
/**
 * @file oth2_native_game_p126_2.hpp
 * @brief Native Master SH-2 overrides for eligible P126 packet 2 entries.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Guest memory remains accessed through Saturn address helpers; MMIO stays guest-visible.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p126_0th2_2.hpp"

namespace thor::probe {

/// @brief Copy a byte count from guest `r2` to guest `r1`, returning with `r3` restored.
/// @details Input `r0` is the byte count; counts through 64 use an AOT-derived dispatch table
/// at `0x0606DF84` to enter exact unrolled copy tails. Larger counts use the paired-long loop.
/// Copies use guest `ld32/st32` and advance the source/destination in the original order. The
/// fallback indirect transfer remains `sh2_call`; the loop poll stays on its original backedge.
inline void native_0606DF28(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[3]);
    c.r[3] = P126_2_COPY_UNROLLED_LIMIT;
    c.t = c.r[3] >= c.r[0] ? 1u : 0u;
    if (c.t) {
        c.r[3] = P126_2_COPY_JUMPTABLE_0606DF84;
        c.r[3] = ld32(c.r[0] + c.r[3]);
        switch (c.r[3]) {
            case 0x0606DF7Eu: goto L_0606DF7E;
            case 0x0606DF7Au: goto L_0606DF7A;
            case 0x0606DF76u: goto L_0606DF76;
            case 0x0606DF72u: goto L_0606DF72;
            case 0x0606DF6Eu: goto L_0606DF6E;
            case 0x0606DF6Au: goto L_0606DF6A;
            case 0x0606DF66u: goto L_0606DF66;
            case 0x0606DF62u: goto L_0606DF62;
            case 0x0606DF5Eu: goto L_0606DF5E;
            case 0x0606DF5Au: goto L_0606DF5A;
            case 0x0606DF56u: goto L_0606DF56;
            case 0x0606DF52u: goto L_0606DF52;
            case 0x0606DF4Eu: goto L_0606DF4E;
            case 0x0606DF4Au: goto L_0606DF4A;
            case 0x0606DF46u: goto L_0606DF46;
            case 0x0606DF42u: goto L_0606DF42;
            case 0x0606DF3Eu: goto L_0606DF3E;
            default: sh2_call(c, c.r[3]); return;
        }
    }

    c.r[15] -= 4u; st32(c.r[15], c.r[2]);
    c.r[3] = c.r[2] + c.r[0];
L_0606DFCE:
    c.r[0] = ld32(c.r[2]); c.r[2] += 4u;
    c.t = c.r[3] >= c.r[2] ? 1u : 0u;
    if (!c.t) goto L_0606DFE2;
    st32(c.r[1], c.r[0]);
    c.r[0] = ld32(c.r[2]); c.r[2] += 4u;
    c.t = c.r[3] >= c.r[2] ? 1u : 0u;
    if (!c.t) goto L_0606DFE2;
    st32(c.r[1] + 4u, c.r[0]);
    c.r[1] += 8u; // Delay slot of the backedge branch.
    SH2_POLL(c);
    goto L_0606DFCE;

L_0606DF3E:
    c.r[0] = ld32(c.r[2] + 60u); st32(c.r[1] + 60u, c.r[0]);
L_0606DF42:
    c.r[0] = ld32(c.r[2] + 56u); st32(c.r[1] + 56u, c.r[0]);
L_0606DF46:
    c.r[0] = ld32(c.r[2] + 52u); st32(c.r[1] + 52u, c.r[0]);
L_0606DF4A:
    c.r[0] = ld32(c.r[2] + 48u); st32(c.r[1] + 48u, c.r[0]);
L_0606DF4E:
    c.r[0] = ld32(c.r[2] + 44u); st32(c.r[1] + 44u, c.r[0]);
L_0606DF52:
    c.r[0] = ld32(c.r[2] + 40u); st32(c.r[1] + 40u, c.r[0]);
L_0606DF56:
    c.r[0] = ld32(c.r[2] + 36u); st32(c.r[1] + 36u, c.r[0]);
L_0606DF5A:
    c.r[0] = ld32(c.r[2] + 32u); st32(c.r[1] + 32u, c.r[0]);
L_0606DF5E:
    c.r[0] = ld32(c.r[2] + 28u); st32(c.r[1] + 28u, c.r[0]);
L_0606DF62:
    c.r[0] = ld32(c.r[2] + 24u); st32(c.r[1] + 24u, c.r[0]);
L_0606DF66:
    c.r[0] = ld32(c.r[2] + 20u); st32(c.r[1] + 20u, c.r[0]);
L_0606DF6A:
    c.r[0] = ld32(c.r[2] + 16u); st32(c.r[1] + 16u, c.r[0]);
L_0606DF6E:
    c.r[0] = ld32(c.r[2] + 12u); st32(c.r[1] + 12u, c.r[0]);
L_0606DF72:
    c.r[0] = ld32(c.r[2] + 8u); st32(c.r[1] + 8u, c.r[0]);
L_0606DF76:
    c.r[0] = ld32(c.r[2] + 4u); st32(c.r[1] + 4u, c.r[0]);
L_0606DF7A:
    c.r[0] = ld32(c.r[2]); st32(c.r[1], c.r[0]);
L_0606DF7E:
    c.r[3] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_0606DFE2:
    c.r[2] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[3] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Pack `r4..r7` and stack word `SP+2` into guest staging words and three MMIO outputs.
/// @details Preserves the AOT's conditional coordinate shifts driven by WRAM words
/// `0x06086AD2` and `0x06086F4C`. It stores five inputs at `0x06086AC8..0x06086AD0`, writes
/// the first input to `0x25D00006`, and writes each packed low 16-bit pair to both its WRAM
/// staging word (`0x06086AC4` / `0x06086AC6`) and MMIO (`0x25D00008` / `0x25D0000A`).
/// The final `r3` store is the RTS delay slot. There are no calls or loops, so no poll is due.
inline void native_06073B32(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = p126_2_exts_w(ld16(c.r[15] + 2u));
    c.r[3] = P126_2_STAGE_06086AC8; c.r[1] = c.r[0];
    st16(c.r[3], c.r[4]);
    c.r[3] = P126_2_STAGE_06086ACA; st16(c.r[3], c.r[5]);
    c.r[3] = P126_2_STAGE_06086ACC; st16(c.r[3], c.r[6]);
    c.r[3] = P126_2_STAGE_06086ACE; st16(c.r[3], c.r[7]);
    c.r[3] = P126_2_STAGE_06086AD0; st16(c.r[3], c.r[1]);
    c.r[3] = P126_2_MMIO_25D00006; st16(c.r[3], c.r[4]);

    c.r[0] = P126_2_CTRL_06086AD2;
    c.r[0] = p126_2_exts_w(ld16(c.r[0]));
    c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073B88;
    c.r[5] &= 0xFFFFu;
    c.r[5] >>= 2u;
    c.r[5] >>= 2u;
    c.r[5] >>= 2u;
    goto L_06073B8E;
L_06073B88:
    c.r[5] &= 0xFFFFu;
    c.r[5] >>= 2u;
    c.t = c.r[5] & 1u; c.r[5] >>= 1u;
L_06073B8E:
    c.r[0] = P126_2_CTRL_06086F4C;
    c.r[0] = p126_2_exts_w(ld16(c.r[0]));
    c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073B9C;
    c.r[6] &= 0xFFFFu;
    c.t = c.r[6] & 1u; c.r[6] >>= 1u;
L_06073B9C:
    c.r[4] = P126_2_STAGE_06086AC4;
    c.r[5] &= 0xFFFFu;
    c.r[6] &= 0xFFFFu;
    c.r[5] <<= 9u;
    c.t = c.r[5] >> 31; c.r[5] <<= 1u;
    c.r[5] += c.r[6];
    c.r[5] &= 0xFFFFu;
    st16(c.r[4], c.r[5]);
    c.r[3] = p126_2_exts_w(ld16(c.r[4]));
    c.r[2] = P126_2_MMIO_25D00008; st16(c.r[2], c.r[3]);

    c.r[0] = P126_2_CTRL_06086AD2;
    c.r[0] = p126_2_exts_w(ld16(c.r[0])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    {
        const bool shift_short = c.t != 0u;
        c.r[7] += 1u; // Delay slot of bt/s: increment before either coordinate path.
        if (shift_short) goto L_06073BC6;
    }
    c.r[7] &= 0xFFFFu; c.r[7] >>= 2u; c.r[7] >>= 2u; c.r[7] >>= 2u;
    goto L_06073BCC;
L_06073BC6:
    c.r[7] &= 0xFFFFu;
    c.r[7] >>= 2u;
    c.t = c.r[7] & 1u; c.r[7] >>= 1u;
L_06073BCC:
    c.r[0] = P126_2_CTRL_06086F4C;
    c.r[0] = p126_2_exts_w(ld16(c.r[0])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06073BDA;
    c.r[1] &= 0xFFFFu;
    c.t = c.r[1] & 1u; c.r[1] >>= 1u;
L_06073BDA:
    c.r[7] &= 0xFFFFu; c.r[1] &= 0xFFFFu;
    c.r[4] = P126_2_STAGE_06086AC6;
    c.r[7] <<= 9u;
    c.t = c.r[7] >> 31; c.r[7] <<= 1u;
    c.r[7] += c.r[1];
    st16(c.r[4], c.r[7]);
    c.r[3] = p126_2_exts_w(ld16(c.r[4]));
    c.r[2] = P126_2_MMIO_25D0000A;
    st16(c.r[2], c.r[3]); // Delay slot of RTS.
    c.pc = c.pr;
}

} // namespace thor::probe
