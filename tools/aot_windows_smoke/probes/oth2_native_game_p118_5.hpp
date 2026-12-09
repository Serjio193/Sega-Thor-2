#pragma once
/**
 * @file oth2_native_game_p118_5.hpp
 * @brief Direct-call native overrides for Batch P118 Packet 5 (`0x0607CC3A`, `0x0607D8E6`, `0x06080F38`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607CC3A`, `0x0607D8E6`, `0x06080F38`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p118_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607CC3A`.
/// @details
/// Saves `r14` and `pr`, reserves 12 stack bytes (`@r15 = r4`), calls `0x0607CC92(r15 + 4)`.
/// If `r0 != 0`, returns `r0`. Otherwise calls `0x06081974(r15 + 4, @r15)` and checks
/// `*(uint8_t*)(@r15)`: if `0xFF` or bit `0x20` is clear, returns `-8` (`0xFFFFFFF8`), else `0`.
inline void native_0607CC3A(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_5_CC3A_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];

    c.r[4] += 4u; // Delay slot of bsr 0x0607CC92
    SH2_POLL(c);
    native_jsr(c, 0x0607CC48u, P118_5_SUB_0607CC92_ADDR);

    c.r[14] = c.r[0];
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = ld32(c.r[15]);
        c.r[4] = c.r[15];
        c.r[3] = P118_5_SUB_06081974_ADDR;
        c.r[4] += 4u; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607CC72u, c.r[3]);

        c.r[4] = ld32(c.r[15]);
        c.r[3] = P118_5_MASK_FF;
        c.r[4] = static_cast<uint32_t>(p118_5_exts_b(ld8(c.r[4]))) & P118_5_MASK_FF;
        c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[14] = P118_5_ERR_MINUS_8;
        } else {
            c.r[3] = P118_5_FLAG_BIT_20;
            c.r[3] &= c.r[4];
            c.t = ((c.r[3] & c.r[3]) == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[14] = P118_5_ERR_MINUS_8;
            }
        }
    }

    c.r[0] = c.r[14];
    c.r[15] += P118_5_CC3A_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D8E6`.
/// @details
/// Saves `pr` and `macl`, stores `r5` at `*(r4 + 24)` and `0` at `*(r4 + 28)`.
/// When `*(r4 + 52) == 6`, clears `*(r4 + 52)` and if `*(r4 + 56)` is `1`, `2`, or `3`,
/// updates `*(r4 + 8)` to `0x0606DDB8(r0=4, r1=old+3) * 4`, then restores `macl` and `pr`.
inline void native_0607D8E6(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.macl);

    st32(c.r[4] + P118_5_D8E6_OFF_24, c.r[5]);
    c.r[5] = 0u;
    st32(c.r[4] + P118_5_D8E6_OFF_28, c.r[5]);
    c.r[0] = ld32(c.r[4] + P118_5_D8E6_OFF_52);
    c.t = (c.r[0] == P118_5_D8E6_STATE_6) ? 1u : 0u;
    if (c.t != 0u) {
        st32(c.r[4] + P118_5_D8E6_OFF_52, c.r[5]);
        c.r[5] = ld32(c.r[4] + P118_5_D8E6_OFF_56);
        c.r[0] = c.r[5];
        c.t = (c.r[0] == P118_5_D8E6_MODE_1) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = c.r[5];
            c.t = (c.r[0] == P118_5_D8E6_MODE_2) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = c.r[5];
                c.t = (c.r[0] == P118_5_D8E6_MODE_3) ? 1u : 0u;
            }
        }
        if (c.t != 0u) {
            c.r[3] = ld32(c.r[4] + P118_5_D8E6_OFF_8);
            c.r[5] = P118_5_D8E6_ALIGN_4;
            c.r[3] += P118_5_D8E6_BIAS_3;
            c.r[0] = c.r[5];
            st32(c.r[4] + P118_5_D8E6_OFF_8, c.r[3]);
            c.r[2] = P118_5_SUB_0606DDB8_ADDR;
            c.r[1] = c.r[3]; // Delay slot of jsr @r2
            SH2_POLL(c);
            native_jsr(c, 0x0607D91Cu, c.r[2]);
            c.r[3] = c.r[0];
            c.macl = c.r[3] * c.r[5];
            c.r[3] = c.macl;
            st32(c.r[4] + P118_5_D8E6_OFF_8, c.r[3]);
        }
    }

    c.macl = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080F38`.
/// @details
/// Saves `pr`, reserves 20 stack bytes (`@r15 = r4`, `@(8, r15) = r5`, `@(4, r15) = r6`),
/// calls `0x06081898(r15 + 12)`, populates the 8-byte packet at `r15 + 12`
/// (`+0: 0x61`, `+2: (uint16_t)r5`, `+4: (uint8_t)r4`, `+6: (uint16_t)r6`),
/// calls `0x060818AE(0x80, r15 + 12)`, and returns.
inline void native_06080F38(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_5_0F38_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    st32(c.r[15] + 8u, c.r[5]);
    st32(c.r[15] + 4u, c.r[6]);

    c.r[3] = P118_5_SUB_06081898_ADDR;
    c.r[4] += P118_5_0F38_PKT_OFFSET; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080F4Au, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_5_0F38_CMD_OPCODE_61;
    c.r[5] = c.r[15];
    c.r[2] += P118_5_0F38_PKT_OFFSET;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15] + 8u);
    c.r[2] += P118_5_0F38_PKT_OFFSET;
    c.r[3] &= 0xFFFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    st16(c.r[2] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[3] += P118_5_0F38_PKT_OFFSET;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & P118_5_MASK_FF;
    st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[2] = ld32(c.r[15] + 4u);
    c.r[3] += P118_5_0F38_PKT_OFFSET;
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[3] + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = P118_5_0F38_DISPATCH_ARG_80;
    c.r[3] = P118_5_SUB_060818AE_ADDR;
    c.r[5] += P118_5_0F38_PKT_OFFSET; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080F7Cu, c.r[3]);

    c.r[15] += P118_5_0F38_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
