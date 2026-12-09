#pragma once
/**
 * @file oth2_native_game_p123_4.hpp
 * @brief Direct-call native overrides for Batch P123 Packet 4 (`0x06063DF8`, `0x06079D74`, `0x002E9C54`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06063DF8`, `0x06079D74`, `0x002E9C54`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p123_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06063DF8`.
/// @details
/// Saves `r14..r8` and `pr`; sets `r14 = r4`, `r12 = r14 + 0xD4`, `r8 = 0x2000`.
/// Loops `r13 = *(int16_t*)(r12 + 12)` down to `1`, computing table index
/// `(*(int16_t*)(r14 + 118) + 2 * r13) % 42`, subtracting `*(int16_t*)(r14 + 16/20/24)`
/// from the 3 signed 16-bit entries at `*(uint32_t*)(r12 + 16) + 6 * idx`,
/// pushing `0x2000` and `*(int16_t*)(r12 + 14) + r13`, and invoking `0x0601C17E(r14, r5, r6, r7)`.
inline void native_06063DF8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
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

    c.r[12] = P123_4_63DF8_BASE_OFF;
    c.r[8] = P123_4_63DF8_ARG_2000;
    c.r[12] += c.r[14];
    c.r[0] = p123_4_exts_w(ld16(c.r[12] + 12u));
    c.r[13] = c.r[0];
    c.t = p123_4_is_pos(c.r[13]) ? 1u : 0u;
    if (c.t != 0u) {
    L_06063E18:
        c.r[0] = P123_4_63DF8_OFF_118;
        c.r[3] = c.r[13];
        c.r[4] = p123_4_exts_w(ld16(c.r[0] + c.r[14]));
        c.r[2] = P123_4_63DF8_MOD_42;
        c.r[3] = p123_4_shll(c.r[3], c.t);
        c.r[4] += c.r[3];
        c.t = p123_4_is_ge(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] -= c.r[2];
        }

        c.r[3] = c.r[4];
        c.r[2] = ld32(c.r[12] + 16u);
        c.r[4] = p123_4_shll(c.r[4], c.t);
        c.r[0] = p123_4_exts_w(ld16(c.r[14] + 16u));
        c.r[4] += c.r[3];
        c.r[3] = P123_4_SUB_0601C17E_ADDR;
        c.r[4] = p123_4_shll(c.r[4], c.t);
        c.r[4] += c.r[2];

        c.r[9] = p123_4_exts_w(ld16(c.r[4]));
        c.r[4] += 2u;
        c.r[9] -= c.r[0];
        c.r[5] = c.r[9];

        c.r[10] = p123_4_exts_w(ld16(c.r[4]));
        c.r[4] += 2u;
        c.r[0] = p123_4_exts_w(ld16(c.r[14] + 20u));
        c.r[11] = p123_4_exts_w(ld16(c.r[4]));
        c.r[10] -= c.r[0];
        c.r[0] = p123_4_exts_w(ld16(c.r[14] + 24u));
        c.r[6] = c.r[10];

        c.r[15] -= 4u;
        st32(c.r[15], c.r[8]);
        c.r[11] -= c.r[0];
        c.r[0] = p123_4_exts_w(ld16(c.r[12] + 14u));
        c.r[7] = c.r[11];
        c.r[0] += c.r[13];
        c.r[15] -= 4u;
        st32(c.r[15], c.r[0]);

        {
            const uint32_t target_c17e = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x06063E5Cu, target_c17e);
        }

        c.r[13] -= 1u;
        c.t = p123_4_is_pos(c.r[13]) ? 1u : 0u;
        {
            const bool k = (c.t != 0u);
            c.r[15] += 8u; // Delay slot of bt/s 0x06063E18
            if (k) {
                SH2_POLL(c);
                goto L_06063E18;
            }
        }
    }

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

/// @brief Native override for `0x06079D74`.
/// @details
/// Saves `r14..r11` and `pr`, allocates 8 stack bytes for `r4` and `(uint8_t)r5`.
/// Acquires lock `0x06088520`, calls `0x0607A70A`; if non-zero, clears `0x25A00418`,
/// writes `r5` and `0x8900` through `*(uint32_t*)0x06088544`, spin-polls `0x25A00418`
/// into `*r4` until non-zero, releases the lock, and returns `0` (or `1` on early exit).
inline void native_06079D74(SH2Context& c) {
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
    c.r[11] = P123_4_79D74_SPIN_32;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[12] = P123_4_79D74_MMIO_25A00418;
    c.r[13] = P123_4_79D74_LOCK_06088520;
    st32(c.r[15], c.r[4]);
    st8(c.r[15] + 4u, c.r[0]);

    c.r[0] = ld32(c.r[13]);
    c.t = p123_4_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[14] = 0u; // Delay slot of bt/s 0x06079D98
        if (!k) {
            c.r[0] = 1u; // Delay slot of bra 0x06079DFA
            goto L_06079DFA;
        }
    }

    c.r[3] = 1u;
    st32(c.r[13], c.r[3]);
    SH2_POLL(c);
    native_jsr(c, 0x06079DA0u, P123_4_SUB_0607A70A_ADDR);

    c.r[0] = p123_4_extu_b(c.r[0]);
    c.t = p123_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        st32(c.r[13], c.r[14]);
        c.r[0] = 1u; // Delay slot of bra 0x06079DFA
        goto L_06079DFA;
    }

    c.r[3] = p123_4_extu_w(c.r[14]);
    st16(c.r[12], c.r[3]);
    c.r[4] = P123_4_79D74_PTR_06088544;
    c.r[2] = ld32(c.r[4]);
    c.r[2] += 2u;
    c.r[0] = p123_4_exts_b(ld8(c.r[15] + 4u));
    c.r[3] = c.r[0];
    st8(c.r[2], c.r[3]);
    c.r[3] = ld32(c.r[4]);
    c.r[2] = P123_4_79D74_CMD_8900;
    st16(c.r[3], c.r[2]);
    goto L_06079DE8;

L_06079DC6:
    c.r[4] = c.r[11]; // Delay slot of bra 0x06079DE4
    goto L_06079DE4;

L_06079DE0:
    c.r[2] = ld32(c.r[14]);
    c.r[4] -= 1u;

L_06079DE4:
    c.t = p123_4_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        SH2_POLL(c);
        goto L_06079DE0;
    }

L_06079DE8:
    c.r[3] = ld32(c.r[15]);
    c.r[2] = p123_4_exts_w(ld16(c.r[12]));
    st16(c.r[3], c.r[2]);
    c.r[3] = p123_4_exts_w(ld16(c.r[3]));
    c.r[3] = p123_4_extu_w(c.r[3]);
    c.t = p123_4_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06079DC6;
    }

    st32(c.r[13], c.r[14]);
    c.r[0] = 0u;

L_06079DFA:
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

/// @brief Native override for `0x002E9C54`.
/// @details
/// Saves `r14`, `r13`, `r10`, `r9`, `r8`. Initializes scalar state bytes/words at
/// `0x060889BE..0x060889C7` (storing input byte `r0` at `0x060889C0` and `30` at
/// `0x060889C3`), then loops 5 times (`r13 = 0..4`) filling the parallel status
/// arrays at `0x0608893C..0x060889B4`.
inline void native_002E9C54(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[4] = 0u;
    c.r[3] = P123_4_2E9C54_ADDR_060889BE;
    c.r[7] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[2] = P123_4_2E9C54_ADDR_060889C0;
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);

    st16(c.r[3], c.r[4]);
    st8(c.r[2], c.r[0]);
    c.r[3] = 1u;
    c.r[0] = P123_4_2E9C54_ADDR_060889C2;
    c.r[2] = P123_4_2E9C54_VAL_30;
    c.r[8] = P123_4_2E9C54_ARR_0608898C;
    c.r[1] = P123_4_2E9C54_ADDR_060889C1;
    c.r[9] = P123_4_2E9C54_ARR_06088978;
    st8(c.r[1], c.r[4]);
    st8(c.r[0], c.r[3]);
    c.r[3] = P123_4_2E9C54_ADDR_060889C3;
    c.r[1] = P123_4_2E9C54_ADDR_060889C4;
    st8(c.r[3], c.r[2]);
    st8(c.r[1], c.r[4]);
    c.r[2] = P123_4_2E9C54_ADDR_060889C5;
    c.r[3] = P123_4_2E9C54_ADDR_060889C6;
    st8(c.r[2], c.r[4]);
    st8(c.r[3], c.r[4]);
    c.r[1] = P123_4_2E9C54_ADDR_060889C7;
    st8(c.r[1], c.r[4]);

    c.r[2] = 0xFFFFFFFFu;
    c.r[5] = P123_4_2E9C54_FILL_FFFF;
    c.r[1] = P123_4_2E9C54_COUNT_5;
    c.r[4] = P123_4_2E9C54_FILL_DASH;
    c.r[10] = P123_4_2E9C54_ARR_0608893C;

L_002E9C9C:
    c.r[6] = c.r[14];
    c.r[0] = c.r[10];
    st32(c.r[0] + c.r[14], c.r[4]);
    c.r[13] += 1u;
    c.r[0] = P123_4_2E9C54_ARR_06088950;
    c.t = p123_4_is_ge(c.r[13], c.r[1]) ? 1u : 0u;
    st32(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = P123_4_2E9C54_ARR_06088964;
    st32(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = c.r[9];
    st32(c.r[0] + c.r[6], c.r[4]);
    c.r[6] += c.r[8];
    c.r[0] = P123_4_2E9C54_ARR_060889A0;
    st32(c.r[6], c.r[2]);
    st16(c.r[0] + c.r[7], c.r[5]);
    c.r[6] = c.r[7];
    c.r[0] = P123_4_2E9C54_ARR_060889AA;
    c.r[7] += 2u;
    st16(c.r[0] + c.r[6], c.r[5]);
    c.r[0] = P123_4_2E9C54_ARR_060889B4;
    st16(c.r[0] + c.r[6], c.r[5]);
    {
        const bool k = (c.t == 0u);
        c.r[14] += 4u; // Delay slot of bf/s 0x002E9C9C
        if (k) {
            SH2_POLL(c);
            goto L_002E9C9C;
        }
    }

    c.r[8] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
