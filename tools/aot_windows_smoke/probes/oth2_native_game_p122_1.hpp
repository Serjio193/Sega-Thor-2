#pragma once
/**
 * @file oth2_native_game_p122_1.hpp
 * @brief Direct-call native overrides for Batch P122 Packet 1 (`0x06063294`, `0x0607DA62`, `0x06080DB4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06063294`, `0x0607DA62`, `0x06080DB4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p122_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06063294`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Clears `*(r14 + 48)` when `> 0`.
/// If `*(int8_t*)(r14 + 0x62) != 0`, increments `*(int16_t*)(r14 + 0x50)`, decrements
/// `*(int8_t*)(r14 + 0x62)`, and returns `-1` if still non-zero. Otherwise checks
/// `*(int8_t*)(r14 + 0x66)`: if non-zero, calls `0x060180B8(r14, 8)`, masks with `0x7E`,
/// clears `*(r14 + 0x66)`, and if bit `0x04` is set calls `0x0601890A` and `0x0601BF98`
/// returning `1`; otherwise returns `0`.
inline void native_06063294(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = ld32(c.r[14] + 48u);
    c.t = p122_1_is_pos(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P122_1_63294_OFFSET_62; // Delay slot of bf/s 0x060632A8
        if (!k) {
            c.r[1] = 0u;
            st32(c.r[14] + 48u, c.r[1]);
        }
    }

    c.r[0] = p122_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = p122_1_is_zero(c.r[0]) ? 1u : 0u;
    bool done_return = false;
    if (c.t == 0u) {
        c.r[0] = P122_1_63294_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], c.r[3]);

        c.r[0] = P122_1_63294_OFFSET_62;
        c.r[2] = p122_1_exts_b(ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = p122_1_exts_b(c.r[2]);
        c.t = p122_1_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = 0xFFFFFFFFu;
            done_return = true;
        }
    }

    if (!done_return) {
        c.r[0] = P122_1_63294_OFFSET_66;
        c.r[1] = p122_1_exts_b(ld8(c.r[0] + c.r[14]));
        c.t = p122_1_is_zero(c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
        } else {
            c.r[3] = P122_1_SUB_060180B8_ADDR;
            c.r[5] = 8u;
            const uint32_t target_80b8 = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x060632D8u, target_80b8);

            c.r[0] = P122_1_63294_OFFSET_66;
            c.r[13] = P122_1_63294_MASK_7E;
            c.r[0] = p122_1_exts_b(ld8(c.r[0] + c.r[14]));
            c.r[3] = 0u;
            c.r[13] &= c.r[0];
            c.r[0] = P122_1_63294_OFFSET_66;
            c.r[2] = P122_1_63294_FLAG_04;
            c.t = ((c.r[2] & c.r[13]) == 0u) ? 1u : 0u;
            const bool k = (c.t != 0u);
            st8(c.r[0] + c.r[14], c.r[3]); // Delay slot of bt/s 0x06063306
            if (k) {
                c.r[0] = 0u;
            } else {
                c.r[3] = P122_1_SUB_0601890A_ADDR;
                c.r[0] = P122_1_63294_OFFSET_68;
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[14])));
                c.r[5] = c.r[13];
                const uint32_t target_890a = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                SH2_POLL(c);
                native_jsr(c, 0x060632F8u, target_890a);

                c.r[6] = P122_1_DATA_06086130_ADDR;
                c.r[5] = 21u;
                c.r[2] = P122_1_SUB_0601BF98_ADDR;
                const uint32_t target_bf98 = c.r[2];
                c.r[4] = c.r[14]; // Delay slot of jsr @r2
                SH2_POLL(c);
                native_jsr(c, 0x06063302u, target_bf98);

                c.r[0] = 1u;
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

/// @brief Native override for `0x0607DA62`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4 + 108` and `r13 = r4`.
/// Returns `6` if `*(int32_t*)(r14 + 24) <= 0`. If `*(r14 + 48) == 0`, returns `*(r14 + 52)`.
/// Otherwise dispatches state `0` (`0x0607DBD4`, advancing to `5` if `*(r14 + 12) != 0`)
/// and state `5` (`0x0607D878(r13, *(r14 + 12), -1)`, accumulating `*(r14 + 28)` toward
/// `*(r14 + 24)` and writing state `6` or `0`), then returns `*(r14 + 52)`.
inline void native_0607DA62(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] += P122_1_7DA62_OFFSET_108;

    c.r[3] = ld32(c.r[14] + 24u);
    c.t = p122_1_is_pos(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = c.r[4]; // Delay slot of bt/s 0x0607DA78
        if (!k) {
            c.r[0] = P122_1_7DA62_STATE_6;
            goto L_0607DACE;
        }
    }

    c.r[0] = ld32(c.r[14] + 48u);
    c.t = p122_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = ld32(c.r[14] + 52u);
        goto L_0607DACE;
    }

    c.r[0] = ld32(c.r[14] + 52u);
    goto L_0607DAC4;

L_0607DA86:
    c.r[4] = c.r[13]; // Delay slot of bsr 0x0607DBD4
    SH2_POLL(c);
    native_jsr(c, 0x0607DA8Au, P122_1_SUB_0607DBD4_ADDR);

    c.r[0] = ld32(c.r[14] + 12u);
    c.t = p122_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0607DACC;
    }

    c.r[2] = P122_1_7DA62_STATE_5;
    st32(c.r[14] + 52u, c.r[2]);

L_0607DA98:
    c.r[6] = 0xFFFFFFFFu;
    c.r[5] = ld32(c.r[14] + 12u);
    c.r[3] = P122_1_SUB_0607D878_ADDR;
    {
        const uint32_t target_d878 = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607DAA2u, target_d878);
    }

    c.r[4] = 0u;
    c.r[2] = ld32(c.r[14] + 12u);
    c.r[3] = ld32(c.r[2] + 12u);
    c.r[2] = ld32(c.r[14] + 28u);
    c.r[2] += c.r[3];
    st32(c.r[14] + 28u, c.r[2]);
    st32(c.r[14] + 12u, c.r[4]);

    c.r[3] = ld32(c.r[14] + 28u);
    c.r[2] = ld32(c.r[14] + 24u);
    c.t = p122_1_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P122_1_7DA62_STATE_6;
        st32(c.r[14] + 52u, c.r[2]); // Delay slot of bra 0x0607DAC0
    } else {
        st32(c.r[14] + 52u, c.r[4]);
    }
    goto L_0607DACC;

L_0607DAC4:
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0607DA86;
    }
    c.t = (c.r[0] == P122_1_7DA62_STATE_5) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_0607DA98;
    }

L_0607DACC:
    c.r[0] = ld32(c.r[14] + 52u);

L_0607DACE:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080DB4`.
/// @details
/// Saves `r14` and `pr`, allocates 24 bytes on stack, stores `r4`/`r5`, initializes
/// `r15 + 16` via `0x06081898`, populates `'T'`, `(uint16_t)r5`, `(uint8_t)r4`,
/// calls `0x060818AA(0, r15 + 16, r15 + 8)`, writes masked 24-bit `*(r15 + 8)` and
/// bytes `+4..+7` to `*r14` (`r6`), restores stack/registers, and returns `r0`.
inline void native_06080DB4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    st32(c.r[15] + 4u, c.r[5]);

    c.r[3] = P122_1_SUB_06081898_ADDR;
    {
        const uint32_t target_1898 = c.r[3];
        c.r[4] += 16u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06080DC8u, target_1898);
    }

    c.r[2] = c.r[15];
    c.r[3] = P122_1_80DB4_TAG_T;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += 16u;
    c.r[6] += 8u;
    c.r[5] += 16u;
    st8(c.r[2], c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[2] += 16u;
    c.r[3] &= 0xFFFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    st16(c.r[2] + 2u, c.r[0]);

    c.r[3] += 16u;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    st8(c.r[3] + 4u, c.r[0]);

    c.r[3] = P122_1_SUB_060818AA_ADDR;
    {
        const uint32_t target_18aa = c.r[3];
        c.r[4] = 0u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06080DF4u, target_18aa);
    }

    c.r[4] = c.r[0];
    c.r[2] = c.r[15];
    c.r[2] += 8u;
    c.r[3] = ld32(c.r[2]);
    c.r[2] = P122_1_80DB4_MASK_24;
    c.r[3] &= c.r[2];
    st32(c.r[14], c.r[3]);

    c.r[2] = c.r[15];
    c.r[2] += 8u;
    c.r[0] = p122_1_exts_b(ld8(c.r[2] + 4u));
    c.r[3] = c.r[0];
    st8(c.r[14] + 4u, c.r[0]);

    c.r[3] = c.r[15];
    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(ld8(c.r[3] + 5u));
    c.r[3] = c.r[15];
    st8(c.r[14] + 5u, c.r[0]);

    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(ld8(c.r[3] + 6u));
    c.r[3] = c.r[15];
    st8(c.r[14] + 6u, c.r[0]);

    c.r[3] += 8u;
    c.r[0] = p122_1_exts_b(ld8(c.r[3] + 7u));
    st8(c.r[14] + 7u, c.r[0]);

    c.r[0] = c.r[4];
    c.r[15] += 24u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
