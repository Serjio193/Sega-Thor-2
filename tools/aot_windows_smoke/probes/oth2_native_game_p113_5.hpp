#pragma once
/**
 * @file oth2_native_game_p113_5.hpp
 * @brief Direct-call native overrides for P113 Packet-5 (`0x0606B766`, `0x060669F6`, `0x0604A04A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B766`, `0x060669F6`, and `0x0604A04A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p113_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606B766`.
/// @details Checks pending state at `@(30, r4)`: if nonzero, calls `0x06018250`, `0x0601BF98`
/// (`r6 = 0x06086494`), and `0x0600406C` twice to populate `@(38, r4)` and `@(40, r4)` then clears
/// `@(30, r4)`; if zero, tail-jumps through jump table `0x06086494` indexed by `@(126, r4)`.
inline void native_0606B766(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P113_5_OFF_AUX_00D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[3]);

    c.r[2] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P113_5_OFF_STATE_IDX_126;
        c.r[1] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = c.r[14];
        c.r[0] = P113_5_JTBL_06086494;
        c.r[1] <<= 2;
        c.r[3] = ld32(c.r[0] + c.r[1]);
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[4] = ld32(c.r[15]);
    c.r[3] = P113_5_FN_06018250;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[4] + 4u)));
    c.r[4] = c.r[0];
    native_jsr(c, 0x0606B788u, c.r[3]);

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[4] = c.r[14];
    c.r[5] = (c.t != 0u) ? 0u : 1u;
    c.r[6] = P113_5_JTBL_06086494;
    c.r[2] = P113_5_FN_0601BF98;
    native_jsr(c, 0x0606B79Cu, c.r[2]);

    c.r[13] = P113_5_FN_0600406C;
    c.r[0] = P113_5_OFF_FLAGS_92;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = ((c.r[0] & P113_5_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P113_5_OFF_VAL_88;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = 17u;
        native_jsr(c, 0x0606B7AEu, c.r[13]);

        c.r[1] = P113_5_OFF_PARAM_A_38 + c.r[14];
        st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[0] = P113_5_OFF_VAL_90;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = 6u;
    } else {
        c.r[0] = P113_5_OFF_VAL_88;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[4] = 6u;
        native_jsr(c, 0x0606B7C4u, c.r[13]);

        c.r[1] = P113_5_OFF_PARAM_A_38 + c.r[14];
        st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[4] = 14u;
        c.r[0] = P113_5_OFF_VAL_90;
        c.r[5] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
    }

    native_jsr(c, 0x0606B7D4u, c.r[13]);
    c.r[1] = P113_5_OFF_PARAM_B_40 + c.r[14];
    st16(c.r[1], static_cast<uint16_t>(c.r[0]));
    c.r[3] = 0u;
    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x060669F6`.
/// @details Handles phase `@(103, r4) == 2` via `0x06066AC6` -> tail `0x06013924`; otherwise checks
/// pending state `@(30, r4)` (setting state via `0x0601BF98` with `0x060862B8`) or calls `0x06018090`
/// and tail-jumps through jump table `0x060862B8` indexed by `@(126, r4)`.
inline void native_060669F6(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_5_OFF_PHASE_103;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[4] = P113_5_OFF_AUX_00D4;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[4] += c.r[14];

    if (c.t != 0u) {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06066A10u, P113_5_FN_06066AC6);
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[5] = c.r[0];
        c.r[3] = P113_5_FN_06013924;
        c.r[4] = c.r[14];
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = 32u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[3] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_5_FN_06018090;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06066A74u, c.r[2]);
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P113_5_OFF_STATE_IDX_126;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[3] <<= 2;
        c.r[0] = P113_5_JTBL_060862B8;
        c.r[2] = ld32(c.r[0] + c.r[3]);
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[13] = 0u;
    c.r[0] = P113_5_OFF_FLAGS_92;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[13]));
    st32(c.r[4], c.r[13]);

    c.r[0] = P113_5_OFF_PENDING_STATE_30;
    c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + c.r[0])));
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[12] = c.r[13];
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[5] = static_cast<uint32_t>(-8);
        c.r[2] = P113_5_FN_0601A920;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06066A52u, c.r[2]);
        c.r[12] = 5u;
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[12] = 7u;
    } else {
        c.t = 0u;
    }

    c.r[6] = P113_5_JTBL_060862B8;
    c.r[5] = c.r[12];
    c.r[3] = P113_5_FN_0601BF98;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06066A62u, c.r[3]);

    c.r[2] = 1u;
    c.r[0] = P113_5_OFF_PHASE_103;
    st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
    c.r[0] = P113_5_OFF_PENDING_STATE_30;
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

/// @brief Native override for `0x0604A04A`.
/// @details When `@(76, r4) == 78`, toggles bit 6 of `@(6, r4)` and decrements `@(0x80, r4)`:
/// at 0 clears bit 6, zeroes `@(0x8A, r4)`, sets `@(76, r4) = 79`, writes `56` to `0x06096A5C`,
/// and tail-jumps to `0x06013924`; at `0x00B4` tail-jumps to `0x06014BDC`. Otherwise if bit 0
/// of `@(5, r4)` is set, initializes child struct at `r4 + 0x0114` via `0x06019386`, `0x06014748`,
/// and `0x060138AC`, then zeroes `@r4`.
inline void native_0604A04A(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_5_OFF_STATE_76;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_5_STATE_78)) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + P113_5_OFF_FLAGS_6)));
        c.r[0] ^= P113_5_FLAG_BIT6;
        st8(c.r[14] + P113_5_OFF_FLAGS_6, static_cast<uint8_t>(c.r[0]));

        c.r[0] = P113_5_OFF_TIMER_0080;
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.r[3] -= 1u;
        st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(c.r[3]));
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 0u;
            c.r[1] = P113_5_GLOBAL_06096A5C;
            c.r[6] = 34u;
            c.r[5] = static_cast<uint32_t>(P113_5_ARG_00C7);
            c.r[4] = c.r[14];
            c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + P113_5_OFF_FLAGS_6)));
            c.r[2] = static_cast<uint32_t>(P113_5_STATE_79);
            c.r[0] &= P113_5_CLEAR_BIT6_MASK;
            st8(c.r[14] + P113_5_OFF_FLAGS_6, static_cast<uint8_t>(c.r[0]));
            c.r[0] = P113_5_OFF_CLEAR_008A;
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));
            c.r[0] = P113_5_OFF_STATE_76;
            c.r[3] = static_cast<uint32_t>(P113_5_GLOBAL_VAL_56);
            st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[2]));
            st16(c.r[1], static_cast<uint16_t>(c.r[3]));

            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[3] = P113_5_FN_06013924;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return;
        }

        c.r[0] = P113_5_OFF_TIMER_0080;
        c.r[2] = static_cast<uint32_t>(P113_5_TIMER_TRIGGER_00B4);
        c.r[3] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[14] + c.r[0])));
        c.t = (c.r[2] == c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[1] = P113_5_FN_06014BDC;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[1]);
            return;
        }
    } else {
        c.r[0] = static_cast<uint32_t>(p113_5_exts_b(ld8(c.r[14] + P113_5_OFF_STATUS_FLAGS_5)));
        c.t = ((c.r[0] & P113_5_FLAG_BIT0) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[13] = P113_5_OFF_CHILD_0114;
            c.r[3] = P113_5_FN_06019386;
            c.r[13] += c.r[14];
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            native_jsr(c, 0x0604A0EEu, c.r[3]);

            c.r[2] = static_cast<uint32_t>(P113_5_CHILD_TYPE_55);
            st16(c.r[13], static_cast<uint16_t>(c.r[2]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(P113_5_SUB_INIT_FLAG)));
            c.r[0] = P113_5_OFF_SUB_FLAGS_94;
            st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[3]));

            c.r[3] = P113_5_FN_06014748;
            c.r[0] = P113_5_OFF_DST_116;
            c.r[2] = static_cast<uint32_t>(p113_5_exts_w(ld16(c.r[13] + c.r[0])));
            c.r[0] = P113_5_OFF_SRC_114;
            st16(c.r[13] + c.r[0], static_cast<uint16_t>(c.r[2]));
            c.r[4] = c.r[13];
            native_jsr(c, 0x0604A106u, c.r[3]);

            c.r[2] = 1u;
            c.r[3] = P113_5_FN_060138AC;
            c.r[0] = P113_5_OFF_PENDING_STATE_30;
            st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[2]));
            c.r[4] = c.r[13];
            native_jsr(c, 0x0604A112u, c.r[3]);

            c.r[2] = 0u;
            st16(c.r[14], static_cast<uint16_t>(c.r[2]));
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe
