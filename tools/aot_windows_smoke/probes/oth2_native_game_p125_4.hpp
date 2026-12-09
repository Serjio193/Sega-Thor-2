#pragma once
/**
 * @file oth2_native_game_p125_4.hpp
 * @brief Native Master SH-2 overrides for P125 packet 4.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * These routines operate only on Saturn guest addresses through SH2Context memory helpers.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p125_0th2_4.hpp"

namespace thor::probe {

/// @brief Convert a 16-bit guest value into decimal ASCII and pass the result to a formatter.
/// @details Input value is `r4`; the routine calls `0x0606DD04` to obtain successive decimal
/// digits, writes six ASCII bytes at `0x06082DB6`, then calls `0x0600548C` with the buffer,
/// format descriptor `0x06082DC2`, and original value. The helper owns `MACL` temporarily;
/// both its prior value and `PR` are saved on the Saturn stack and restored before return.
inline void native_060058AC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u; st32(c.r[15], c.macl);
    c.r[7] = P125_4_OUTPUT_06082DB6;
    c.r[5] = c.r[7];
    c.r[0] = 10000u;
    c.r[2] = P125_4_SUB_0606DD04;
    {
        const uint32_t target = c.r[2];
        c.r[1] = c.r[4] & 0xFFFFu; // JSR delay slot: the helper receives the unsigned word.
        SH2_POLL(c);
        native_jsr(c, 0x060058BCu, target);
    }

    c.r[3] = 10000u;
    c.r[6] = c.r[0];
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[1] = c.r[0];
    c.r[3] = P125_4_SUB_0606DD04;
    c.r[6] = c.macl;
    c.r[0] = 1000u;
    c.r[1] += 48u;
    st8(c.r[5], c.r[1]);
    c.r[4] -= c.r[6];
    c.r[5] += 1u;
    {
        const uint32_t target = c.r[3];
        c.r[1] = c.r[4] & 0xFFFFu;
        SH2_POLL(c);
        native_jsr(c, 0x060058D6u, target);
    }

    c.r[6] = c.r[0];
    c.r[3] = 1000u;
    c.r[1] = c.r[0];
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[1] += 48u;
    c.r[3] = P125_4_SUB_0606DD04;
    c.r[6] = c.macl;
    st8(c.r[5], c.r[1]);
    c.r[4] -= c.r[6];
    c.r[5] += 1u;
    c.r[1] = c.r[4] & 0xFFFFu;
    {
        const uint32_t target = c.r[3];
        c.r[0] = 100u;
        SH2_POLL(c);
        native_jsr(c, 0x060058F0u, target);
    }

    c.r[6] = c.r[0];
    c.r[1] = c.r[0];
    c.r[1] += 48u;
    c.r[3] = 100u;
    st8(c.r[5], c.r[1]);
    c.r[5] += 1u;
    c.macl = (c.r[6] & 0xFFFFu) * (c.r[3] & 0xFFFFu);
    c.r[3] = P125_4_SUB_0606DD04;
    c.r[6] = c.macl;
    c.r[4] -= c.r[6];
    c.r[1] = c.r[4] & 0xFFFFu;
    {
        const uint32_t target = c.r[3];
        c.r[0] = 10u;
        SH2_POLL(c);
        native_jsr(c, 0x0600590Au, target);
    }

    c.r[6] = c.r[0];
    c.r[1] = c.r[0];
    c.r[1] += 48u;
    st8(c.r[5], c.r[1]);
    c.r[2] = c.r[6];
    c.r[1] = 0x06082DC2u;
    c.r[5] += 1u;
    c.r[6] <<= 2u;
    c.r[6] += c.r[2];
    c.t = c.r[6] >> 31;
    c.r[6] <<= 1u;
    c.r[4] -= c.r[6];
    c.r[4] += 48u;
    c.r[3] = 0u;
    st8(c.r[5], c.r[4]);
    c.r[5] += 1u;
    c.r[4] = 0xFFFFu;
    st8(c.r[5], c.r[3]);
    c.r[3] = 0x06082DC3u;
    c.r[6] = c.r[4];
    c.r[2] = p125_4_exts_b(ld8(c.r[3]));
    c.r[5] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[2]);
    {
        const uint32_t ret = c.pr;
        c.r[4] = c.r[7];
        c.r[7] = p125_4_exts_b(ld8(c.r[1])); // Delay slot: formatter argument is loaded before call.
        SH2_POLL(c);
        native_jsr(c, 0x0600593Cu, P125_4_SUB_0600548C);
        c.pc = ret;
    }
    c.r[15] += 4u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.pc = c.pr;
}

/// @brief Count matching active objects in a fixed guest table.
/// @details The object key is the signed byte in `r4`; the result count is returned in `r0`.
/// It scans 60 records beginning at `0x06089278`, each `0x114` bytes apart. A record counts
/// only when its signed word at offset 0 is positive and its signed byte at offset 4 matches
/// the key. The unusual first-pass index starts at 59 and skips the first four records; a
/// second pass handles the remaining prefix. Polls remain on the same loop backedges as AOT.
inline void native_0601723E(SH2Context& c) {
    using namespace thor::game;

    c.r[7] = 0u;
    c.r[5] = P125_4_TABLE_06089278;
    c.r[6] = 59u;
    c.r[1] = 4u; // First pass begins after the four-record prefix.
    goto L_060172AC;

L_06017254:
    c.r[2] = p125_4_exts_w(ld16(c.r[5]));
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    if (!c.t) goto L_06017264;
    c.r[3] = p125_4_exts_b(c.r[4]);
    c.r[0] = p125_4_exts_b(ld8(c.r[5] + 4u));
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_06017264;
    c.r[7] += 1u;
L_06017264:
    c.r[3] = P125_4_RECORD_STRIDE;
    c.r[5] += c.r[3];
    c.r[2] = p125_4_exts_w(ld16(c.r[5]));
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    {
        const bool skip = !c.t;
        c.r[6] -= 1u; // Delay slot of bf/s: decrement index on both paths.
        if (skip) goto L_0601727A;
    }
    c.r[0] = p125_4_exts_b(ld8(c.r[5] + 4u));
    c.r[3] = p125_4_exts_b(c.r[4]);
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_0601727A;
    c.r[7] += 1u;
L_0601727A:
    c.r[3] = P125_4_RECORD_STRIDE;
    c.r[5] += c.r[3];
    c.r[2] = p125_4_exts_w(ld16(c.r[5]));
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    {
        const bool skip = !c.t;
        c.r[6] -= 1u;
        if (skip) goto L_06017290;
    }
    c.r[3] = p125_4_exts_b(c.r[4]);
    c.r[0] = p125_4_exts_b(ld8(c.r[5] + 4u));
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_06017290;
    c.r[7] += 1u;
L_06017290:
    c.r[3] = P125_4_RECORD_STRIDE;
    c.r[5] += c.r[3];
    c.r[2] = p125_4_exts_w(ld16(c.r[5]));
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    {
        const bool skip = !c.t;
        c.r[6] -= 1u;
        if (skip) goto L_060172A6;
    }
    c.r[0] = p125_4_exts_b(ld8(c.r[5] + 4u));
    c.r[3] = p125_4_exts_b(c.r[4]);
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_060172A6;
    c.r[7] += 1u;
L_060172A6:
    c.r[6] -= 1u;
    c.r[3] = P125_4_RECORD_STRIDE;
    c.r[5] += c.r[3];
L_060172AC:
    c.t = p125_4_is_gt(c.r[6], c.r[1]) ? 1u : 0u;
    if (c.t) { SH2_POLL(c); goto L_06017254; }
    c.t = static_cast<int32_t>(c.r[6]) > 0 ? 1u : 0u;
    if (!c.t) goto L_060172CE;
L_060172B4:
    c.r[2] = p125_4_exts_w(ld16(c.r[5]));
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    if (!c.t) goto L_060172C4;
    c.r[3] = p125_4_exts_b(c.r[4]);
    c.r[0] = p125_4_exts_b(ld8(c.r[5] + 4u));
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_060172C4;
    c.r[7] += 1u;
L_060172C4:
    c.r[3] = P125_4_RECORD_STRIDE;
    c.r[6] -= 1u;
    c.t = static_cast<int32_t>(c.r[6]) > 0 ? 1u : 0u;
    {
        const bool again = c.t != 0u;
        c.r[5] += c.r[3]; // Delay slot of bt/s; pointer advances even when loop ends.
        if (again) { SH2_POLL(c); goto L_060172B4; }
    }
L_060172CE:
    c.r[0] = c.r[7]; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Submit one four-byte guest command and report success or prior busy state.
/// @details Inputs are four byte-sized values in `r4..r7`. The routine stores them in guest
/// stack slots, tests the busy word at `0x06088520`, and if idle initializes the output packet
/// at the address held by `0x06088544`. It calls `0x0607A70A`, writes packed bytes plus opcode
/// `0x0900` on success, updates the state word, and returns 0; a busy queue returns 1. The
/// byte shifts/ORs are preserved exactly, and the 16-byte local packet is Saturn guest memory.
inline void native_0607A0E4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    c.r[13] = P125_4_STATE_06088520;
    st8(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[5]; st8(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[7]; st8(c.r[15], c.r[6]); st8(c.r[15] + 8u, c.r[0]);
    c.r[0] = ld32(c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    {
        const bool idle = c.t != 0u;
        c.r[14] = 0u; // Delay slot of bt/s initializes return-state temporary.
        if (!idle) { c.r[0] = 1u; goto L_0607A17C; }
    }

    c.r[3] = 1u;
    st32(c.r[13], c.r[3]);
    SH2_POLL(c);
    native_jsr(c, 0x0607A110u, P125_4_SUB_0607A70A);
    c.r[0] &= 0xFFu;
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0607A12C;
    st32(c.r[13], c.r[14]);
    c.r[0] = 1u; goto L_0607A17C;

L_0607A12C:
    c.r[4] = P125_4_BUFFER_06088544;
    c.r[0] = p125_4_exts_b(ld8(c.r[15] + 12u));
    c.r[1] = p125_4_exts_b(ld8(c.r[15]));
    c.r[3] = ld32(c.r[4]);
    c.r[2] = c.r[0];
    c.r[1] &= 0xFFu;
    c.r[3] += 2u;
    c.r[2] &= 0xFFu;
    c.r[2] <<= 2u;
    c.t = c.r[2] >> 31; c.r[2] <<= 1u;
    c.r[2] |= c.r[1]; st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[4]);
    c.r[0] = p125_4_exts_b(ld8(c.r[15] + 4u));
    c.r[3] += 3u;
    c.r[2] = c.r[0] & 0xFFu;
    c.r[2] <<= 4u; c.r[2] <<= 2u;
    c.t = c.r[2] >> 31; c.r[2] <<= 1u;
    c.r[0] = p125_4_exts_b(ld8(c.r[15] + 8u));
    c.r[1] = c.r[0] & 0xFFu;
    c.r[2] |= c.r[1]; st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[4]); c.r[3] += 4u;
    c.r[0] = 0x1Fu;
    c.r[2] = p125_4_exts_b(ld8(c.r[0] + c.r[15]));
    st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[4]); c.r[3] += 5u;
    c.r[0] = 0x23u;
    c.r[2] = p125_4_exts_b(ld8(c.r[0] + c.r[15]));
    st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[4]);
    c.r[2] = 0x900u;
    st16(c.r[3], c.r[2]);
    st32(c.r[13], c.r[14]);
    c.r[0] = 0u;
L_0607A17C:
    c.r[15] += 16u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
