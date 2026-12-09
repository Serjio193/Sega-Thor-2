#pragma once
/**
 * @file oth2_native_game_p114_1.hpp
 * @brief Direct-call native overrides for P114 Packet-1 (`0x060670C6`, `0x0606A026`, `0x060725FA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060670C6`, `0x0606A026`, and `0x060725FA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p114_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060670C6`.
/// @details If `@(103, r4) == 2`, calls `0x0606718E(r4)` and if signed 16-bit result >= 0 tail-jumps to
/// `0x06013924(r4, r5, 32)`. Otherwise if `@(30, r4) != 0`, clears `@(92, r4)` and `*(r4 + 0x00D4)`,
/// dispatches `0x0601BF98` with `r6 = 0x060862E0` (calling `0x0601A920(r4, -8)` on state 2), sets
/// `@(103, r4) = 1`, clears `@(30, r4)`, and returns. If `@(30, r4) == 0`, calls `0x06018090(r4)` and
/// tail-jumps via `0x060862E0[mode * 4]`.
inline void native_060670C6(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[4] = P114_1_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[4] += c.r[14]; // Delay slot of bf/s 0x60670f8

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x060670E0u, P114_1_SUB_0606718E_ADDR);
        c.r[5] = c.r[0];
        c.r[0] = static_cast<uint32_t>(p114_1_exts_w(c.r[0]));
        c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[12] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = P114_1_ARG6_32;
        c.r[2] = P114_1_SUB_06013924_ADDR;
        c.r[4] = c.r[14];
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    c.r[2] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P114_1_SUB_06018090_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606716Eu, c.r[2]);

        c.r[0] = P114_1_ENTITY_MODE_126_OFFSET;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p114_1_exts_w(ld16(c.r[14] + c.r[0]))) << 2;
        c.r[0] = P114_1_JUMPTABLE_060862E0;
        c.r[2] = ld32(c.r[0] + c.r[3]);
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[13] = 0u;
    c.r[0] = P114_1_ENTITY_STATE_92_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    st32(c.r[4], c.r[13]);
    c.r[0] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));

    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[12] = c.r[13];
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[2] = P114_1_SUB_0601A920_ADDR;
        c.r[5] = static_cast<uint32_t>(-8);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606714Cu, c.r[2]);
        c.r[12] = 4u;
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[12] = 6u;
    } else {
        c.t = 0u;
    }

    c.r[5] = c.r[12];
    c.r[3] = P114_1_SUB_0601BF98_ADDR;
    c.r[6] = P114_1_JUMPTABLE_060862E0;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0606715Cu, c.r[3]);

    c.r[2] = 1u;
    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0606A026`.
/// @details If `@(103, r4) == 2`, selects `r5` from `*(uint16_t*)0x0609BA7E` (when `@(102, r4) & 8`) or
/// `0x00D7`, and tail-jumps to `0x06013924(r4, r5, 32)`. Otherwise if `@(30, r4) != 0`, queries
/// `0x06018250(*(int16_t*)(r4 + 0x00D8))`; if non-zero calls `0x0601A7C0(r4, 0)` and tail-jumps to
/// `0x060699A4`, else sets `@(94, r4) = -9`, calls `0x0601BF98(r4, 0, 0x06086410)`, sets `@(103, r4) = 1`,
/// clears `@(30, r4)`, and returns. If `@(30, r4) == 0`, calls `0x0601A94A(r4)` and `0x06018090(r4)`,
/// then tail-jumps via `0x06086410[mode * 4]`.
inline void native_0606A026(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P114_1_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] += c.r[14];
    st32(c.r[15], c.r[3]);

    c.r[0] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P114_1_ENTITY_STATE_102_OFFSET;
        c.r[5] = P114_1_FLAG_102_MASK_8;
        c.r[0] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));
        c.t = ((c.r[0] & c.r[5]) == 0u) ? 1u : 0u;
        c.r[6] = P114_1_ARG6_32;
        if (c.t == 0u) {
            c.r[3] = P114_1_WORD_0609BA7E_ADDR;
            c.r[5] = static_cast<uint32_t>(p114_1_exts_w(ld16(c.r[3])));
        } else {
            c.r[5] = P114_1_ARG5_00D7;
        }
        c.r[3] = P114_1_SUB_06013924_ADDR;
        c.r[4] = c.r[14];
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    c.r[3] = static_cast<uint32_t>(p114_1_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = P114_1_SUB_0601A94A_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606A0C8u, c.r[3]);

        c.r[2] = P114_1_SUB_06018090_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606A0CEu, c.r[2]);

        c.r[0] = P114_1_ENTITY_MODE_126_OFFSET;
        c.r[3] = static_cast<uint32_t>(p114_1_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = c.r[14];
        c.r[0] = P114_1_JUMPTABLE_06086410;
        c.r[3] <<= 2;
        c.r[2] = ld32(c.r[0] + c.r[3]);
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[4] = ld32(c.r[15]);
    c.r[0] = static_cast<uint32_t>(p114_1_exts_w(ld16(c.r[4] + P114_1_SUB_OBJECT_FIELD_4_OFFSET)));
    c.r[3] = P114_1_SUB_06018250_ADDR;
    c.r[4] = c.r[0];
    native_jsr(c, 0x0606A08Eu, c.r[3]);

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[5] = 0u;
        c.r[3] = P114_1_SUB_0601A7C0_ADDR;
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606A09Au, c.r[3]);

        c.r[4] = c.r[14];
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, P114_1_SUB_060699A4_ADDR);
        return;
    }

    c.r[6] = P114_1_JUMPTABLE_06086410;
    c.r[5] = 0u;
    c.r[3] = static_cast<uint32_t>(p114_1_exts_b(P114_1_STATE_94_NEG9));
    c.r[0] = P114_1_ENTITY_STATE_94_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
    c.r[3] = P114_1_SUB_0601BF98_ADDR;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0606A0B4u, c.r[3]);

    c.r[2] = 1u;
    c.r[0] = P114_1_ENTITY_STATE_103_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[3] = 0u;
    c.r[0] = P114_1_ENTITY_STATE_30_OFFSET;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060725FA`.
/// @details Iterates `0x0400` 16-bit entries starting at `r6`. Extracts three 5-bit reference channels
/// from `r4` (`(r4 >> 19) & 31`, `(r4 >> 11) & 31`, `(r4 >> 3) & 31`), computes L1 distance against
/// each entry (using `0x0606EE02` and `0x0606EE0C` for two channels and low 5 bits for the third),
/// and writes `0` when `distance <= r5`.
inline void native_060725FA(SH2Context& c) {
    using namespace thor::game;

    c.r[7] = P114_1_CHANNEL_5BIT_MASK;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] >>= 8;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[14] >>= 2;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);
    c.r[13] >>= 16;
    c.r[4] >>= 2;
    c.r[14] >>= 1;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[10]);
    c.r[13] >>= 2;
    c.r[14] &= c.r[7];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[9]);
    c.r[10] = 0u;
    c.r[13] >>= 1;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[13] &= c.r[7];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    c.r[4] >>= 1;
    c.r[11] = c.r[4];
    c.r[11] &= c.r[7];
    c.r[4] = c.r[6];
    c.r[12] = P114_1_PALETTE_ENTRY_COUNT;

    do {
        c.r[6] = static_cast<uint32_t>(p114_1_exts_w(ld16(c.r[4])));
        c.r[2] = P114_1_SUB_0606EE02_ADDR;
        c.r[0] = c.r[6];
        native_jsr(c, 0x06072638u, c.r[2]);

        c.r[0] &= c.r[7];
        c.r[9] = c.r[13] - c.r[0];
        c.t = (static_cast<int32_t>(c.r[9]) >= 0) ? 1u : 0u;
        st32(c.r[15] + 8u, c.r[0]);
        if (c.t == 0u) {
            c.r[3] = ld32(c.r[15] + 8u) - c.r[13];
        } else {
            c.r[3] = c.r[9];
        }

        c.r[2] = P114_1_SUB_0606EE0C_ADDR;
        c.r[0] = c.r[6];
        native_jsr(c, 0x06072652u, c.r[2]);

        c.r[8] = c.r[0] & c.r[7];
        c.r[1] = c.r[14] - c.r[8];
        c.t = (static_cast<int32_t>(c.r[1]) >= 0) ? 1u : 0u;
        st32(c.r[15] + 12u, c.r[1]);
        if (c.t == 0u) {
            c.r[1] = c.r[8] - c.r[14];
        } else {
            c.r[1] = ld32(c.r[15] + 12u);
        }

        c.r[3] += c.r[1];
        c.r[2] = c.r[6] & c.r[7];
        c.r[1] = c.r[11] - c.r[2];
        st32(c.r[15] + 4u, c.r[2]);
        st32(c.r[15], c.r[1]);
        c.t = (static_cast<int32_t>(c.r[1]) >= 0) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = ld32(c.r[15] + 4u) - c.r[11];
        } else {
            c.r[1] = ld32(c.r[15]);
        }

        c.r[3] += c.r[1];
        c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[5])) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[2] = static_cast<uint32_t>(p114_1_exts_w(c.r[10]));
            st16(c.r[4], static_cast<uint16_t>(c.r[2]));
        }

        c.r[12] -= 1u;
        c.t = (c.r[12] == 0u) ? 1u : 0u;
        c.r[4] += 2u; // Delay slot of bf/s 0x6072630
        if (c.t == 0u) {
            SH2_POLL(c);
        }
    } while (c.t == 0u);

    c.r[15] += 16u;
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
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
