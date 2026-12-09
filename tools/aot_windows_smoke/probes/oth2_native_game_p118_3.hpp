#pragma once
/**
 * @file oth2_native_game_p118_3.hpp
 * @brief Direct-call native overrides for Batch P118 Packet 3 (`0x060816F6`, `0x0608184C`, `0x060527D8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060816F6`, `0x0608184C`, `0x060527D8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p118_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060816F6`.
/// @details
/// Saves `pr`, reserves 16 stack bytes (`@r15 = r4`, `@(4, r15) = r5`), initializes the
/// 8-byte packet at `r15 + 8` via `0x06081898`, writes opcode `0x44`, `(uint8_t)r5` at `+1`,
/// and `(uint8_t)r4` at `+4`, dispatches `0x060818AE(0x40, r15 + 8)`, and returns.
inline void native_060816F6(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_3_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15];
    c.r[3] = P118_3_SUB_06081898_ADDR;
    c.r[4] += P118_3_PACKET_OFFSET; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081706u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_3_OPCODE_44;
    c.r[5] = c.r[15];
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[5] += P118_3_PACKET_OFFSET;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[0] = c.r[3];
    st8(c.r[2] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[2] = ld32(c.r[15]);
    c.r[3] += P118_3_PACKET_OFFSET;
    c.r[0] = c.r[2] & 0xFFu;
    st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_3_SUB_060818AE_ADDR;
    c.r[4] = P118_3_DISPATCH_ARG4_64; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0608172Eu, c.r[3]);

    c.r[15] += P118_3_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0608184C`.
/// @details
/// Saves `pr`, reserves 16 stack bytes (`@(4, r15) = r4`, `@r15 = r5`), initializes the
/// 8-byte packet at `r15 + 8` via `0x06081898`, writes opcode `0x48`, `(uint8_t)r4` at `+1`,
/// and `(uint8_t)r5` at `+4`, dispatches `0x060818AE(0x40, r15 + 8)`, and returns.
inline void native_0608184C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_3_STACK_FRAME_SIZE;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    st32(c.r[15], c.r[5]);
    c.r[3] = P118_3_SUB_06081898_ADDR;
    c.r[4] += P118_3_PACKET_OFFSET; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0608185Cu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_3_OPCODE_48;
    c.r[5] = c.r[15];
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[5] += P118_3_PACKET_OFFSET;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    st8(c.r[2] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P118_3_PACKET_OFFSET;
    c.r[2] = ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_3_SUB_060818AE_ADDR;
    c.r[4] = P118_3_DISPATCH_ARG4_64; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081884u, c.r[3]);

    c.r[15] += P118_3_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060527D8`.
/// @details
/// Saves `r14` and `pr`, checks signed 16-bit value at `r4 + 0x80`. If negative, calls
/// `0x0600B1E6(r4, 39)` and updates flag bytes at `+5`, `+6`, `+7`. If non-negative and
/// bit 0 of `*(r4 + 5)` is set, restores `pr` and `r14` and tail-jumps to `0x0601BF98`.
inline void native_060527D8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = P118_3_FIELD_80_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = static_cast<uint32_t>(p118_3_exts_w(ld16(c.r[0] + c.r[14])));
    c.t = p118_3_is_non_negative(c.r[3]) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[5] = P118_3_ARG5_39;
        c.r[2] = P118_3_SUB_0600B1E6_ADDR;
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x060527EEu, c.r[2]);

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(ld8(c.r[14] + 5u)));
        c.r[0] &= P118_3_FLAG5_CLEAR_MASK;
        st8(c.r[14] + 5u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(ld8(c.r[14] + 6u)));
        c.r[0] &= P118_3_FLAG6_CLEAR_MASK;
        st8(c.r[14] + 6u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(ld8(c.r[14] + 7u)));
        c.r[0] |= P118_3_FLAG7_SET_MASK;
        st8(c.r[14] + 7u, static_cast<uint8_t>(c.r[0])); // Delay slot of bra 0x06052816
    } else {
        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(ld8(c.r[14] + 5u)));
        c.t = p118_3_is_flag5_bit0_clear(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[6] = P118_3_STATE_PTR_06085E34;
            c.r[5] = P118_3_ARG5_40;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[3] = P118_3_SUB_0601BF98_ADDR;
            c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
            c.r[15] += 4u;
            native_tail_jmp(c, c.r[3]);
            return;
        }
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
