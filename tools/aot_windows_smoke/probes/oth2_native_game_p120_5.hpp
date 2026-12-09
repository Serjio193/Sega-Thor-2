#pragma once
/**
 * @file oth2_native_game_p120_5.hpp
 * @brief Direct-call native overrides for Batch P120 Packet 5 (`0x06067FCC`, `0x06069EE6`, `0x06081684`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067FCC`, `0x06069EE6`, `0x06081684`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p120_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x06067FCC`.
/// @details
/// Clears `*(r4 + 48)` if `> 0`. Checks `*(int8_t*)(r4 + 0x62)`: if non-zero,
/// increments `*(int16_t*)(r4 + 0x50)` and decrements `*(int8_t*)(r4 + 0x62)`,
/// returning `-1` if still non-zero. Otherwise if `*(int8_t*)(r4 + 0x66) != 0`,
/// calls `0x060180B8(r4, 8)`, clears `*(r4 + 0x66)`, and if bit 1 of
/// `(*(int8_t*)(r4 + 0x66) & 0x7E)` was set, calls `0x0601BF98(r4, 3, 0x06086328)`
/// and returns `1`; else returns `0`.
inline void native_06067FCC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = ld32(c.r[14] + P120_5_FIELD_OFFSET_48);
    c.t = p120_5_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P120_5_FIELD_OFFSET_62; // Delay slot of bf/s 0x06067FDE
        if (!k) {
            c.r[1] = 0u;
            st32(c.r[14] + P120_5_FIELD_OFFSET_48, c.r[1]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[0], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_5_FIELD_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_5_exts_w(ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P120_5_FIELD_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(c.r[2]));
        c.t = p120_5_tst_zero(c.r[2], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_5_MINUS_1;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[1], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[5] = P120_5_ARG5_8;
    c.r[3] = P120_5_SUB_060180B8_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06068012u, c.r[3]);

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.r[4] = P120_5_MASK_7E;
    c.r[4] &= c.r[0];
    c.r[3] = 0u;
    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[2] = P120_5_BIT_2;
    c.t = p120_5_tst_zero(c.r[4], c.r[2]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3])); // Delay slot of bt/s 0x06068038
        if (k) {
            c.r[0] = 0u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[5] = P120_5_ARG5_3;
    c.r[3] = P120_5_SUB_0601BF98_ADDR;
    c.r[6] = P120_5_PTR_06086328;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06068030u, c.r[3]);

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = 1u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06069EE6`.
/// @details
/// Same state-timer/flag pattern as `0x06067FCC`, but calls
/// `0x0601BF98(r4, 1, 0x06086408)` when bit 1 of `(*(int8_t*)(r4 + 0x66) & 0x7E)`
/// is set and returns `1`; else returns `0`.
inline void native_06069EE6(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];

    c.r[3] = ld32(c.r[14] + P120_5_FIELD_OFFSET_48);
    c.t = p120_5_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P120_5_FIELD_OFFSET_62; // Delay slot of bf/s 0x06069EF8
        if (!k) {
            c.r[1] = 0u;
            st32(c.r[14] + P120_5_FIELD_OFFSET_48, c.r[1]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[0], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_5_FIELD_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_5_exts_w(ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P120_5_FIELD_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(c.r[2]));
        c.t = p120_5_tst_zero(c.r[2], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = P120_5_MINUS_1;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[1], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[3] = P120_5_SUB_060180B8_ADDR;
    c.r[5] = P120_5_ARG5_8;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06069F2Cu, c.r[3]);

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[4] = P120_5_MASK_7E;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.r[3] = 0u;
    c.r[4] &= c.r[0];
    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[2] = P120_5_BIT_2;
    c.t = p120_5_tst_zero(c.r[4], c.r[2]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3])); // Delay slot of bt/s 0x06069F52
        if (k) {
            c.r[0] = 0u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[6] = P120_5_PTR_06086408;
    c.r[5] = P120_5_ARG5_1;
    c.r[3] = P120_5_SUB_0601BF98_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06069F4Au, c.r[3]);

    c.r[0] = 1u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081684`.
/// @details
/// Saves `r14` and `pr`, allocates 20-byte stack frame, stores `r4` at `[sp]`,
/// calls `0x06081898(sp + 12)`, populates `0x43` at `[sp + 12]` and `(uint8_t)r4`
/// at `[sp + 16]`, calls `0x060818AA(0, sp + 12, sp + 4)`, unpacks 6 response bytes
/// into `r5 + {1,2,4,0,3,5}`, and returns `r0` from `0x060818AA`.
inline void native_06081684(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_5_1684_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P120_5_SUB_06081898_ADDR;
    c.r[4] += P120_5_1684_CMD_OFFSET_12; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081696u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P120_5_1684_CMD_BYTE_43;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P120_5_1684_CMD_OFFSET_12;
    c.r[6] += P120_5_1684_RSP_OFFSET_4;
    c.r[5] += P120_5_1684_CMD_OFFSET_12;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15]);
    c.r[2] += P120_5_1684_CMD_OFFSET_12;
    c.r[0] = p120_5_extu_b(c.r[3]);
    st8(c.r[2] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P120_5_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060816B6u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[2] = c.r[15];
    c.r[2] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[2] + 1u)));
    c.r[3] = c.r[0];
    st8(c.r[14] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[3] + 2u)));
    c.r[3] = c.r[15];
    st8(c.r[14] + 2u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[3] + 3u)));
    c.r[3] = c.r[15];
    st8(c.r[14] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[3] + 5u)));
    c.r[3] = c.r[15];
    c.r[2] = c.r[0];
    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    st8(c.r[14], static_cast<uint8_t>(c.r[2]));

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[3] + 6u)));
    c.r[3] = c.r[15];
    st8(c.r[14] + 3u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P120_5_1684_RSP_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(ld8(c.r[3] + 7u)));
    st8(c.r[14] + 5u, static_cast<uint8_t>(c.r[0]));

    c.r[0] = c.r[4];
    c.r[15] += P120_5_1684_STACK_FRAME_20;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
