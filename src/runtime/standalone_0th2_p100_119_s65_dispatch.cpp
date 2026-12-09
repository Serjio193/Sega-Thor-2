/// @file standalone_0th2_p100_119_s65_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 65.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p118_0th2_2.hpp"
#include "thor/game/p118_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607DC4C`.
/// @details
/// Saves `r14`, `r13`, and `pr`, computes `r5` from `*(r4 + 44)` (either `*(node + 8)` directly
/// when `> 1`, or `min(*(node + 8) - *(r4 + 32), f_0607E11C(r4))`), calls `0x0607E12E(r4, r5)`,
/// stores `r0` at `*(uint32_t*)(r4 + 16)`, and restores `pr`, `r13`, `r14`.
inline void native_0607DC4C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[2] = P118_2_THRESHOLD_1;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[3] = m.ld32(c.r[14] + P118_2_OBJ_MODE_OFFSET_44);
    c.t = p118_2_is_direct_mode(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = m.ld32(c.r[14] + P118_2_OBJ_NODE_OFFSET_12);
        c.r[5] = m.ld32(c.r[5] + P118_2_NODE_VALUE_OFFSET_8); // Delay slot of bra 0x0607DC86
    } else {
        c.r[13] = m.ld32(c.r[14] + P118_2_OBJ_NODE_OFFSET_12);
        c.r[3] = m.ld32(c.r[14] + P118_2_OBJ_BASE_OFFSET_32);
        c.r[13] = m.ld32(c.r[13] + P118_2_NODE_VALUE_OFFSET_8);
        c.r[13] -= c.r[3];
        c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E11C
        poll();
        call(c, 0x0607DC78u, P118_2_SUB_0607E11C_ADDR);

        c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[0])) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E11C
            poll();
            call(c, 0x0607DC84u, P118_2_SUB_0607E11C_ADDR);
            c.r[5] = c.r[0];
        } else {
            c.r[5] = c.r[13]; // Delay slot of bra 0x0607DC86
        }
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E12E
    poll();
    call(c, 0x0607DC8Au, P118_2_SUB_0607E12E_ADDR);

    m.st32(c.r[14] + P118_2_OBJ_RESULT_OFFSET_16, c.r[0]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080D30`.
/// @details
/// Saves `pr`, reserves 20 stack bytes (`@r15 = r4`), calls `0x06081898(r15 + 12)`,
/// writes `'S'` (`0x53`) at `r15 + 12`, calls `0x06080D7C(r15 + 12, r15 + 4)`,
/// stores `*(uint32_t*)(r15 + 4)` into `*out_ptr` and masks it with `0x00FFFFFF`,
/// then returns the `0x06080D7C` result in `r0`.
inline void native_06080D30(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P118_2_STACK_FRAME_20;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P118_2_SUB_06081898_ADDR;
    c.r[4] += P118_2_STACK_BUF_OFFSET_12; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080D3Eu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_2_TAG_CHAR_S;
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[2] += P118_2_STACK_BUF_OFFSET_12;
    c.r[5] += P118_2_STACK_OUT_OFFSET_4;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[4] += P118_2_STACK_BUF_OFFSET_12; // Delay slot of bsr 0x06080D7C
    poll();
    call(c, 0x06080D50u, P118_2_SUB_06080D7C_ADDR);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] += P118_2_STACK_OUT_OFFSET_4;
    c.r[1] = m.ld32(c.r[3]);
    m.st32(c.r[2], c.r[1]);
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] = P118_2_MASK_24BIT;
    c.r[1] = m.ld32(c.r[3]);
    c.r[1] &= c.r[2];
    m.st32(c.r[3], c.r[1]);

    c.r[15] += P118_2_STACK_FRAME_20;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x060816F6`.
/// @details
/// Saves `pr`, reserves 16 stack bytes (`@r15 = r4`, `@(4, r15) = r5`), initializes the
/// 8-byte packet at `r15 + 8` via `0x06081898`, writes opcode `0x44`, `(uint8_t)r5` at `+1`,
/// and `(uint8_t)r4` at `+4`, dispatches `0x060818AE(0x40, r15 + 8)`, and returns.
inline void native_060816F6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P118_3_STACK_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15];
    c.r[3] = P118_3_SUB_06081898_ADDR;
    c.r[4] += P118_3_PACKET_OFFSET; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081706u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_3_OPCODE_44;
    c.r[5] = c.r[15];
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[5] += P118_3_PACKET_OFFSET;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[0] = c.r[3];
    m.st8(c.r[2] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] += P118_3_PACKET_OFFSET;
    c.r[0] = c.r[2] & 0xFFu;
    m.st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_3_SUB_060818AE_ADDR;
    c.r[4] = P118_3_DISPATCH_ARG4_64; // Delay slot of jsr @r3
    poll();
    call(c, 0x0608172Eu, c.r[3]);

    c.r[15] += P118_3_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0608184C`.
/// @details
/// Saves `pr`, reserves 16 stack bytes (`@(4, r15) = r4`, `@r15 = r5`), initializes the
/// 8-byte packet at `r15 + 8` via `0x06081898`, writes opcode `0x48`, `(uint8_t)r4` at `+1`,
/// and `(uint8_t)r5` at `+4`, dispatches `0x060818AE(0x40, r15 + 8)`, and returns.
inline void native_0608184C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P118_3_STACK_FRAME_SIZE;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15], c.r[5]);
    c.r[3] = P118_3_SUB_06081898_ADDR;
    c.r[4] += P118_3_PACKET_OFFSET; // Delay slot of jsr @r3
    poll();
    call(c, 0x0608185Cu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_3_OPCODE_48;
    c.r[5] = c.r[15];
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[5] += P118_3_PACKET_OFFSET;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[2] += P118_3_PACKET_OFFSET;
    c.r[3] = c.r[3] & 0xFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    m.st8(c.r[2] + 1u, static_cast<uint8_t>(c.r[0]));

    c.r[3] += P118_3_PACKET_OFFSET;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & 0xFFu;
    m.st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_3_SUB_060818AE_ADDR;
    c.r[4] = P118_3_DISPATCH_ARG4_64; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081884u, c.r[3]);

    c.r[15] += P118_3_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060527D8`.
/// @details
/// Saves `r14` and `pr`, checks signed 16-bit value at `r4 + 0x80`. If negative, calls
/// `0x0600B1E6(r4, 39)` and updates flag bytes at `+5`, `+6`, `+7`. If non-negative and
/// bit 0 of `*(r4 + 5)` is set, restores `pr` and `r14` and tail-jumps to `0x0601BF98`.
inline void native_060527D8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = P118_3_FIELD_80_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[3] = static_cast<uint32_t>(p118_3_exts_w(m.ld16(c.r[0] + c.r[14])));
    c.t = p118_3_is_non_negative(c.r[3]) ? 1u : 0u;

    if (c.t == 0u) {
        c.r[5] = P118_3_ARG5_39;
        c.r[2] = P118_3_SUB_0600B1E6_ADDR;
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x060527EEu, c.r[2]);

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(m.ld8(c.r[14] + 5u)));
        c.r[0] &= P118_3_FLAG5_CLEAR_MASK;
        m.st8(c.r[14] + 5u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(m.ld8(c.r[14] + 6u)));
        c.r[0] &= P118_3_FLAG6_CLEAR_MASK;
        m.st8(c.r[14] + 6u, static_cast<uint8_t>(c.r[0]));

        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(m.ld8(c.r[14] + 7u)));
        c.r[0] |= P118_3_FLAG7_SET_MASK;
        m.st8(c.r[14] + 7u, static_cast<uint8_t>(c.r[0])); // Delay slot of bra 0x06052816
    } else {
        c.r[0] = static_cast<uint32_t>(p118_3_exts_b(m.ld8(c.r[14] + 5u)));
        c.t = p118_3_is_flag5_bit0_clear(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[6] = P118_3_STATE_PTR_06085E34;
            c.r[5] = P118_3_ARG5_40;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[3] = P118_3_SUB_0601BF98_ADDR;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return;
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s65(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0607DC4Cu: native_0607DC4C(c, m, call, tail, poll); return true;
        case 0x06080D30u: native_06080D30(c, m, call, tail, poll); return true;
        case 0x060816F6u: native_060816F6(c, m, call, tail, poll); return true;
        case 0x0608184Cu: native_0608184C(c, m, call, tail, poll); return true;
        case 0x060527D8u: native_060527D8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
