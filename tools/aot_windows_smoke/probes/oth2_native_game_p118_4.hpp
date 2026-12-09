#pragma once
/**
 * @file oth2_native_game_p118_4.hpp
 * @brief Direct-call native overrides for Batch P118 Packet 4 (`0x06080C94`, `0x0607CF48`, `0x06080738`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06080C94`, `0x0607CF48`, `0x06080738`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p118_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06080C94`.
/// @details
/// Saves `pr`, reserves 24 stack bytes (`@r15 = r5`, `@(4, r15) = r4`), calls `0x06081898(r15 + 16)`,
/// writes command byte `0x51` at `r15 + 16` and `r4 & 0xFF` at `r15 + 20`, calls
/// `0x060818AA(0, r15 + 16, r15 + 8)`, stores zero-extended `*(int16_t*)(r15 + 14)` into `*r5`,
/// and returns the `0x060818AA` result in `r0`.
inline void native_06080C94(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_4_STACK_FRAME_SIZE;
    st32(c.r[15] + P118_4_ARG_OFFSET_4, c.r[4]);
    c.r[4] = c.r[15];
    st32(c.r[15], c.r[5]);

    c.r[3] = P118_4_SUB_06081898_ADDR;
    c.r[4] += P118_4_CMD_OFFSET_16; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080CA4u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_4_OPCODE_51;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[6] += P118_4_RSP_OFFSET_8;
    c.r[5] += P118_4_CMD_OFFSET_16;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15] + P118_4_ARG_OFFSET_4);
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[0] = p118_4_extu_b(c.r[3]);
    st8(c.r[2] + P118_4_ARG_OFFSET_4, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_4_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080CC4u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = ld32(c.r[15]);
    c.r[3] += P118_4_RSP_OFFSET_8;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[3] + P118_4_RESULT_OFFSET_6))));
    c.r[1] = p118_4_extu_w(c.r[0]);
    st32(c.r[2], c.r[1]);

    c.r[15] += P118_4_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607CF48`.
/// @details
/// Saves `pr`, reserves 24 stack bytes (`@r15 = r4`), calls `0x06081898(r15 + 16)`, writes
/// command byte `0x06` at `r15 + 16`, calls `0x060818AA(0, r15 + 16, r15 + 8)`, saves `r0`
/// in `@(4, r15)`, copies `*(r15 + 8) & 0x00FFFFFF` into `*r4`, calls `0x06077F5C(0xFFFD)`,
/// restores `r0`, and returns.
inline void native_0607CF48(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_4_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];

    c.r[3] = P118_4_SUB_06081898_ADDR;
    c.r[4] += P118_4_CMD_OFFSET_16; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607CF56u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_4_OPCODE_06;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[6] += P118_4_RSP_OFFSET_8;
    c.r[5] += P118_4_CMD_OFFSET_16;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[3] = P118_4_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607CF6Cu, c.r[3]);

    st32(c.r[15] + P118_4_ARG_OFFSET_4, c.r[0]);
    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15]);
    c.r[2] += P118_4_RSP_OFFSET_8;
    c.r[1] = ld32(c.r[2]);
    st32(c.r[3], c.r[1]);

    c.r[3] = ld32(c.r[15]);
    c.r[2] = P118_4_MASK_24BIT;
    c.r[1] = ld32(c.r[3]);
    c.r[1] &= c.r[2];
    st32(c.r[3], c.r[1]);

    c.r[4] = P118_4_ARG_FFFD;
    c.r[3] = P118_4_SUB_06077F5C_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0607CF8Au, c.r[3]);

    c.r[0] = ld32(c.r[15] + P118_4_ARG_OFFSET_4);
    c.r[15] += P118_4_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080738`.
/// @details
/// Saves `r14..r9` and `pr`, polls `0x06077F42()` up to `0x5F34` times until `(r0 & 0x0400) != 0`.
/// When bit `0x0400` is set, calls `0x06077F48(0xFBFF)` and returns `0`; on timeout, returns `1`.
inline void native_06080738(SH2Context& c) {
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
    st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[9] = P118_4_SUB_06077F48_ADDR;
    c.r[10] = P118_4_SUB_06077F42_ADDR;
    c.r[11] = P118_4_ACK_MASK_FBFF;
    c.r[12] = P118_4_MAX_POLL_ITERS;
    c.r[13] = P118_4_STATUS_BIT_0400;
    c.r[14] = 0u;

    for (;;) {
        SH2_POLL(c);
        native_jsr(c, 0x06080756u, c.r[10]);

        c.r[0] = p118_4_extu_w(c.r[0]);
        c.r[0] &= c.r[13];
        c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[4] = p118_4_extu_w(c.r[11]); // Delay slot of jsr @r9
            SH2_POLL(c);
            native_jsr(c, 0x06080762u, c.r[9]);
            c.r[0] = 0u;
            break;
        }

        c.r[14] += 1u;
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[12])) ? 1u : 0u;
        if (c.t == 0u) {
            SH2_POLL(c);
            continue;
        }

        c.r[0] = 1u;
        break;
    }

    c.pr = ld32(c.r[15]);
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

} // namespace thor::probe
