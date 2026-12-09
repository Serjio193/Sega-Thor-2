#pragma once
/**
 * @file oth2_native_game_p118_1.hpp
 * @brief Direct-call native overrides for Batch P118 Packet 1 (`0x0607EE82`, `0x060813DC`, `0x0607855C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607EE82`, `0x060813DC`, `0x0607855C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p118_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607EE82`.
/// @details
/// Saves `pr` and `r4`, calls `0x0607F41A(*(r4 + 12), *(r4 + 28))`. If non-zero,
/// returns `0`; otherwise calls `0x0607FC6E`, returning `0` if non-zero or `1` if zero.
inline void native_0607EE82(SH2Context& c) {
    using namespace thor::game;

    c.r[5] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);
    c.r[5] = ld32(c.r[5] + P118_1_EE82_ARG5_OFFSET_28);
    c.r[3] = P118_1_SUB_0607F41A_ADDR;
    c.r[4] = ld32(c.r[4] + P118_1_EE82_ARG4_OFFSET_12); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607EE92u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 0u; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P118_1_SUB_0607FC6E_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0607EEA6u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 0u; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[0] = 1u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060813DC`.
/// @details
/// Saves `pr`, allocates 20 stack bytes (`@r15 = r4`), calls `0x06081898(r15 + 12)`,
/// sets `*(uint8_t*)(r15 + 12) = 50`, calls `0x060818AA(0, r15 + 12, r15 + 4)`,
/// stores `*(uint8_t*)(r15 + 8)` into `*r4`, and returns `r0` from `0x060818AA`.
inline void native_060813DC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_1_13DC_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P118_1_SUB_06081898_ADDR;
    c.r[4] += P118_1_13DC_BUF_OFFSET_12; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060813EAu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_1_13DC_MAGIC_50;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_1_13DC_BUF_OFFSET_12;
    c.r[6] += P118_1_13DC_OUT_OFFSET_4;
    c.r[5] += P118_1_13DC_BUF_OFFSET_12;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[3] = P118_1_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081400u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = ld32(c.r[15]);
    c.r[3] += P118_1_13DC_OUT_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p118_1_exts_b(ld8(c.r[3] + P118_1_13DC_READ_OFFSET_4)));
    c.r[1] = c.r[0];
    c.r[1] = p118_1_extu_b(c.r[1]);
    st32(c.r[2], c.r[1]);

    c.r[15] += P118_1_13DC_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607855C`.
/// @details
/// Saves `pr` and 4 stack bytes. If `r4 == 0`, pops frame and tail-calls
/// `0x0607907E(-11)`. Otherwise computes `entry = *(uint32_t*)0x06088504 + 4 + (*(r4 + 40) << 4)`,
/// invokes `*(uint32_t*)(entry + 12)` with `r4 + 12`, saves `r0` on stack,
/// calls `0x0607907E(0)`, restores `r0`, and returns.
inline void native_0607855C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = P118_1_ERR_MINUS_11;
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]); // Delay slot of bra 0x0607907E
        c.r[15] += 4u;
        native_tail_jmp(c, P118_1_SUB_0607907E_ADDR);
        return;
    }

    c.r[4] += P118_1_855C_CTX_OFFSET_12;
    c.r[2] = P118_1_PTR_06088504;
    c.r[5] = c.r[4];
    c.r[2] = ld32(c.r[2]);
    c.r[5] += P118_1_855C_IDX_OFFSET_28;
    c.r[2] += P118_1_855C_TBL_HDR_OFFSET_4;
    c.r[3] = ld32(c.r[5]);
    c.r[3] <<= 2u;
    c.r[3] <<= 2u;
    c.r[3] += c.r[2];
    st32(c.r[15], c.r[3]);
    c.r[2] = c.r[3];
    c.r[3] = ld32(c.r[2] + P118_1_855C_SLOT_OFFSET_12);
    SH2_POLL(c);
    native_jsr(c, 0x0607858Au, c.r[3]);

    st32(c.r[15], c.r[0]);
    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    SH2_POLL(c);
    native_jsr(c, 0x06078590u, P118_1_SUB_0607907E_ADDR);

    c.r[0] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
