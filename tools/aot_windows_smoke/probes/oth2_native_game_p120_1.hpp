#pragma once
/**
 * @file oth2_native_game_p120_1.hpp
 * @brief Direct-call native overrides for Batch P120 Packet 1 (`0x06078690`, `0x06078B42`, `0x06078F50`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06078690`, `0x06078B42`, `0x06078F50`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p120_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06078690`.
/// @details
/// Saves `r14` and `pr`, allocates a 20-byte frame, stores `r6`/`r7` and loads
/// `r14 = *(r15 + 28)`. If `r4 == 0`, calls `0x0607907E(-11)` then `0x0607907E(0)`.
/// Otherwise prepares 4 stack arguments, calls `0x060795C2(*(r15 + 32))`, clears
/// bits `0x6` in `*r14` when `r14 != 0`, updates `*r7` if `r7 != 0`, and calls
/// `0x0607907E(0)` before restoring registers and returning.
inline void native_06078690(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_1_8690_FRAME_SIZE_20;
    st32(c.r[15] + 12u, c.r[6]);
    st32(c.r[15] + 8u, c.r[7]);
    c.r[14] = ld32(c.r[15] + 28u);
    c.t = p120_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = P120_1_8690_ERR_MINUS_11; // Delay slot of bsr 0x0607907E
        SH2_POLL(c);
        native_jsr(c, 0x060786A4u, P120_1_SUB_0607907E_ADDR);
    } else {
        c.r[2] = c.r[4];
        c.r[7] = 0u;
        c.r[2] += 12u;
        c.r[6] = c.r[7];
        st32(c.r[15] + 16u, c.r[2]);
        c.r[15] -= 4u;
        st32(c.r[15], c.r[14]);
        c.r[3] = ld32(c.r[15] + 16u);
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]);
        c.r[3] = c.r[15];
        c.r[3] += 12u;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]);
        c.r[1] = c.r[15];
        c.r[1] += 12u;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[1]);
        c.r[4] = ld32(c.r[15] + 32u); // Delay slot of bsr 0x060795C2
        SH2_POLL(c);
        native_jsr(c, 0x060786C8u, P120_1_SUB_060795C2_ADDR);

        c.t = p120_1_is_zero(c.r[14]) ? 1u : 0u;
        const bool skip_clear = (c.t != 0u);
        c.r[15] += 16u; // Delay slot of bt/s 0x060786D6
        if (!skip_clear) {
            c.r[3] = P120_1_8690_MASK_MINUS_7;
            c.r[2] = ld32(c.r[14]);
            c.r[2] &= c.r[3];
            st32(c.r[14], c.r[2]);
        }

        c.r[0] = ld32(c.r[15] + 8u);
        c.t = p120_1_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = ld32(c.r[15] + 8u);
            c.r[2] = ld32(c.r[15]);
            c.r[2] -= 1u;
            c.r[2] <<= 8u;
            c.r[2] <<= 2u;
            c.t = (c.r[2] >> 31) & 1u;
            c.r[2] <<= 1u;
            c.r[1] = ld32(c.r[15] + 4u);
            c.r[2] += c.r[1];
            st32(c.r[3], c.r[2]);
        }
    }

    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x060786F2u, P120_1_SUB_0607907E_ADDR);

    c.r[15] += P120_1_8690_FRAME_SIZE_20;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078B42`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4`. If `r14 == 0`, tail-calls `0x0607907E(-11)`.
/// Inspects `*(r14 + 8)`: if `0`, calls `0x0607907E(0)` and returns `*(r14 + 8)`;
/// if `-1`, calls `0x06078B18(r14)` and returns. Otherwise validates via `0x060793E4`,
/// `0x06079484`, and `0x06079660`, optionally resetting `*(r14 + 4)`/`*(r14 + 8)`
/// and calling `0x06079128(r14)` before `0x0607907E(0)`.
inline void native_06078B42(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.t = p120_1_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = P120_1_8690_ERR_MINUS_11;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of bra 0x0607907E
        c.r[15] += 4u;
        native_tail_jmp(c, P120_1_SUB_0607907E_ADDR);
        return;
    }

    c.r[0] = ld32(c.r[14] + 8u);
    c.t = p120_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = ld32(c.r[14] + 8u);
        c.t = (c.r[0] == P120_1_8B42_MINUS_1) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x06078B18
            SH2_POLL(c);
            native_jsr(c, 0x06078B64u, P120_1_SUB_06078B18_ADDR);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[4] = c.r[14]; // Delay slot of bsr 0x060793E4
        SH2_POLL(c);
        native_jsr(c, 0x06078B6Eu, P120_1_SUB_060793E4_ADDR);
        c.r[4] = c.r[0];
        c.t = p120_1_is_nonneg(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = c.r[4];
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[4] = c.r[14]; // Delay slot of bsr 0x06079484
        SH2_POLL(c);
        native_jsr(c, 0x06078B84u, P120_1_SUB_06079484_ADDR);
        c.t = (c.r[0] == P120_1_8B42_STATE_6) ? 1u : 0u;
        const bool not_state_6 = (c.t == 0u);
        c.r[4] = c.r[0]; // Delay slot of bf/s 0x06078BAE
        if (!not_state_6) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x060793E4
            SH2_POLL(c);
            native_jsr(c, 0x06078B8Eu, P120_1_SUB_060793E4_ADDR);
            c.r[4] = c.r[0];
            c.t = p120_1_is_nonneg(c.r[4]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = c.r[4];
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[14] = ld32(c.r[15]); // Delay slot of rts
                c.r[15] += 4u;
                c.pc = c.pr;
                return;
            }

            c.r[4] = c.r[14]; // Delay slot of bsr 0x06079660
            SH2_POLL(c);
            native_jsr(c, 0x06078BA0u, P120_1_SUB_06079660_ADDR);
            c.t = p120_1_is_zero(c.r[0]) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[4] = 0u;
                st32(c.r[14] + 4u, c.r[4]);
                st32(c.r[14] + 8u, c.r[4]);
                c.r[4] = c.r[14]; // Delay slot of bsr 0x06079128
                SH2_POLL(c);
                native_jsr(c, 0x06078BAEu, P120_1_SUB_06079128_ADDR);
            }
        }
    }

    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078BB2u, P120_1_SUB_0607907E_ADDR);
    c.r[0] = ld32(c.r[14] + 8u);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078F50`.
/// @details
/// Saves `r14`..`r10` and `pr`. Loops `r14` from `0` while `(int32_t)r14 < *(int32_t*)(r13 + 4)`,
/// calling `0x0607D09A(r14, *(r13 + 8))` if `*r13 == 0` or `0x0607D0AE(r14, *(r13 + 8))`
/// otherwise, breaking early if `(r0 & 1) != 0`. Returns `0` if `r14 > *(r13 + 4)` else `r14 + 1`.
inline void native_06078F50(SH2Context& c) {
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
    st32(c.r[15], c.pr);

    c.r[10] = P120_1_SUB_0607D0AE_ADDR;
    c.r[11] = P120_1_SUB_0607D09A_ADDR;
    c.r[12] = 1u;
    c.r[13] = c.r[4];
    c.r[14] = 0u; // Delay slot of bra 0x06078F90

    for (;;) {
        c.r[2] = ld32(c.r[13] + 4u);
        c.t = p120_1_is_ge(c.r[14], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);

        c.r[0] = ld32(c.r[13]);
        c.t = p120_1_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[5] = ld32(c.r[13] + 8u);
            const uint32_t target = c.r[11];
            c.r[4] = c.r[14]; // Delay slot of jsr @r11
            SH2_POLL(c);
            native_jsr(c, 0x06078F74u, target);
        } else {
            c.r[5] = ld32(c.r[13] + 8u);
            const uint32_t target = c.r[10];
            c.r[4] = c.r[14]; // Delay slot of jsr @r10
            SH2_POLL(c);
            native_jsr(c, 0x06078F7Eu, target);
        }

        c.r[4] = c.r[0];
        c.r[4] &= c.r[12];
        c.t = p120_1_is_zero(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            c.t = p120_1_is_zero(c.r[12]) ? 1u : 0u;
            if (c.t == 0u) {
                break;
            }
        }
        c.r[14] += 1u;
    }

    c.r[2] = ld32(c.r[13] + 4u);
    c.t = p120_1_is_gt(c.r[14], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u; // Delay slot of bra 0x06078FA4
    } else {
        c.r[0] = c.r[14];
        c.r[0] += 1u;
    }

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

} // namespace thor::probe
