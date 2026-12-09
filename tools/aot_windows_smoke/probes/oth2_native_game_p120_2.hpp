#pragma once
/**
 * @file oth2_native_game_p120_2.hpp
 * @brief Direct-call native overrides for Batch P120 Packet 2 (`0x0607F664`, `0x0608145E`, `0x0607E518`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607F664`, `0x0608145E`, `0x0607E518`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p120_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607F664`.
/// @details
/// Saves `r14`, `r13`, and `pr`, allocates 8 stack bytes, checks `r14 != 0` and
/// `*0x0608864C == 1` (clearing it with `r4 = -8` or calling `0x0607CC3A(r14)`),
/// calls `0x0607CBF0(r14)` if `r4 != 0`, then calls `0x06077F42()` into `r13`.
/// When `(*(uint8_t*)r14 & 0xF) == 10` and `(r13 & 0x20) == 0`, clears `*r15`,
/// calls `0x060814DE(r15)` and `0x06080738()` twice, and returns `r13`.
inline void native_0607F664(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_2_F664_STACK_FRAME_8;

    c.t = p120_2_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[5] = P120_2_PTR_0608864C;
        c.r[0] = ld32(c.r[5]);
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = P120_2_F664_MINUS_8;
            c.r[2] = 0u;
            st32(c.r[5], c.r[2]); // Delay slot of bra 0x0607F698
        } else {
            c.r[3] = P120_2_SUB_0607CC3A_ADDR;
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x0607F696u, c.r[3]);
            c.r[4] = c.r[0];
        }

        c.t = p120_2_is_zero(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[3] = P120_2_SUB_0607CBF0_ADDR;
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x0607F6A2u, c.r[3]);
        }
    }

    c.r[3] = P120_2_SUB_06077F42_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0607F6A8u, c.r[3]);

    c.r[13] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[14])));
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= P120_2_F664_LOW_NIBBLE_MASK;
    c.t = (c.r[0] == P120_2_F664_TYPE_10) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = c.r[13] & P120_2_F664_LOW16_MASK;
        c.t = p120_2_tst_zero(c.r[0], P120_2_F664_FLAG_BIT_32) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = c.r[15];
            c.r[2] = 0u;
            st32(c.r[3], c.r[2]);
            c.r[3] = P120_2_SUB_060814DE_ADDR;
            c.r[4] = c.r[15]; // Delay slot of jsr @r3
            SH2_POLL(c);
            native_jsr(c, 0x0607F6C6u, c.r[3]);

            c.r[3] = P120_2_SUB_06080738_ADDR;
            SH2_POLL(c);
            native_jsr(c, 0x0607F6CCu, c.r[3]);

            c.r[3] = P120_2_SUB_06080738_ADDR;
            SH2_POLL(c);
            native_jsr(c, 0x0607F6D2u, c.r[3]);
        }
    }

    c.r[0] = c.r[13];
    c.r[15] += P120_2_F664_STACK_FRAME_8;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0608145E`.
/// @details
/// Saves `pr`, loads `*(uint32_t*)r4` into `r0`, and dispatches cases `0..3`
/// (with default falling through to case `0`) to populate 3 bytes at `r5` directly
/// or via `0x06071AE4`.
inline void native_0608145E(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[0] = ld32(c.r[4]); // Delay slot of bra 0x060814C4

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_060814A0;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06081470;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06081464;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        SH2_POLL(c);
        goto L_06081492;
    }
    SH2_POLL(c);
    goto L_060814A0;

L_06081464:
    c.r[2] = 0u;
    st8(c.r[5], static_cast<uint8_t>(c.r[2]));
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[4] + 4u)));
    st8(c.r[5] + 1u, static_cast<uint8_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[4] + 5u))); // Delay slot of bra 0x0608148E
    goto L_0608148E;

L_06081470:
    c.r[0] = c.r[4];
    c.r[0] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[0] + 1u)));
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] |= P120_2_145E_FLAG_80;
    c.r[0] = c.r[0] & 0xFFu;
    st8(c.r[5], static_cast<uint8_t>(c.r[0]));
    c.r[3] = c.r[4];
    c.r[3] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[3] + 2u)));
    st8(c.r[5] + 1u, static_cast<uint8_t>(c.r[0]));
    c.r[3] = c.r[4];
    c.r[3] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(ld8(c.r[3] + 3u)));
    c.r[2] = c.r[0];

L_0608148E:
    st8(c.r[5] + 2u, static_cast<uint8_t>(c.r[0])); // Delay slot of bra 0x060814D8
    goto L_060814D8;

L_06081492:
    c.r[1] = c.r[5];
    c.r[2] = P120_2_STR_06082CDF_ADDR;
    c.r[3] = P120_2_SUB_06071AE4_ADDR;
    c.r[0] = P120_2_145E_LEN_3; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0608149Cu, c.r[3]);
    goto L_060814D8;

L_060814A0:
    c.r[1] = c.r[5];
    c.r[2] = P120_2_STR_06082CDC_ADDR;
    c.r[3] = P120_2_SUB_06071AE4_ADDR;
    c.r[0] = P120_2_145E_LEN_3; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060814AAu, c.r[3]);

L_060814D8:
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607E518`.
/// @details
/// Saves `r14`, `r13`, and `pr`, allocates 12 stack bytes, sets `r14 = 0x06088504`,
/// advances `r13 = r4 + 28`. If `r5 != 0`, clears `*(*r14 + 0xB0)` and `*(*r14 + 0xAC)`,
/// calls `0x0607EBD8(r13)` and `0x0607EE70(r13, sp + 4)` with `r3 = 3`. Always calls
/// `0x0607EEF6(r13)` and, if nonzero, calls `0x0607EF02(r13)` and `0x0607E6FE(sp, 0)`,
/// then copies `*(*r14 + 0xB0)` to `+0xAC` when `<= *(int32_t*)sp`.
inline void native_0607E518(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[15] -= P120_2_E518_STACK_FRAME_12;
    c.r[14] = P120_2_PTR_06088504;
    c.t = p120_2_is_zero(c.r[5]) ? 1u : 0u;
    c.r[13] += P120_2_E518_CTX_OFFSET_28; // Delay slot of bt/s 0x0607E552
    if (c.t == 0u) {
        c.r[1] = 0u;
        c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
        c.r[3] = ld32(c.r[14]);
        c.r[2] = c.r[3];
        st32(c.r[0] + c.r[2], c.r[1]);
        c.r[2] = c.r[1];
        c.r[0] -= 4u;
        st32(c.r[0] + c.r[3], c.r[1]);

        c.r[3] = P120_2_SUB_0607EBD8_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E540u, c.r[3]);

        c.r[2] = c.r[15];
        c.r[3] = P120_2_E518_ARG_3;
        c.r[5] = c.r[15];
        c.r[2] += 4u;
        c.r[5] += 4u;
        st32(c.r[2], c.r[3]);

        c.r[3] = P120_2_SUB_0607EE70_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E552u, c.r[3]);
    }

    c.r[3] = P120_2_SUB_0607EEF6_ADDR;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607E558u, c.r[3]);

    c.t = p120_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P120_2_SUB_0607EF02_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0607E562u, c.r[3]);

        c.r[5] = 0u;
        c.r[4] = c.r[15]; // Delay slot of bsr 0x0607E6FE
        SH2_POLL(c);
        native_jsr(c, 0x0607E568u, P120_2_SUB_0607E6FE_ADDR);

        c.r[2] = ld32(c.r[14]);
        c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
        c.r[3] = ld32(c.r[0] + c.r[2]);
        c.r[2] = ld32(c.r[15]);
        c.t = p120_2_cmp_gt(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[2] = ld32(c.r[14]);
            c.r[3] = c.r[2];
            c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
            c.r[1] = ld32(c.r[0] + c.r[3]);
            c.r[0] -= 4u;
            st32(c.r[0] + c.r[2], c.r[1]);
        }
    }

    c.r[15] += P120_2_E518_STACK_FRAME_12;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
