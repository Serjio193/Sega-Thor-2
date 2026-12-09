/// @file standalone_0th2_p100_119_s64_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 64.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p117_0th2_5.hpp"
#include "thor/game/p118_0th2_1.hpp"
#include "thor/game/p118_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06081420`.
/// @details
/// Saves `r14` and `pr`, allocates an 8-byte stack buffer, initializes it via `0x06081898(r15)`,
/// writes tag `0x10` at `[r15 + 0]` and formats `r14` into `[r15 + 1]` via `0x0608145E`,
/// copies `*(int8_t*)(r14 + 16)` to `[r15 + 4]` and formats `r14 + 8` into `[r15 + 5]` via
/// `0x0608145E`, then dispatches `0x060818AE(0, r15)` before restoring frame and returning.
inline void native_06081420(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P117_5_FRAME_SIZE_8;

    c.r[3] = P117_5_SUB_06081898_ADDR;
    c.r[4] = c.r[15]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0608142Eu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P117_5_PACKET_TAG_16;
    c.r[5] = c.r[15];
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[5] += P117_5_DST_OFFSET_1;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0608145E
    poll();
    call(c, 0x0608143Cu, P117_5_SUB_0608145E_ADDR);

    c.r[2] = c.r[15];
    c.r[0] = P117_5_SRC_BYTE_OFFSET_16;
    c.r[5] = c.r[15];
    c.r[4] = c.r[14];
    c.r[0] = static_cast<uint32_t>(p117_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.r[5] += P117_5_DST_OFFSET_5;
    m.st8(c.r[2] + P117_5_DST_OFFSET_4, static_cast<uint8_t>(c.r[0]));
    c.r[4] += P117_5_SRC_NEXT_OFFSET_8; // Delay slot of bsr 0x0608145E
    poll();
    call(c, 0x0608144Eu, P117_5_SUB_0608145E_ADDR);

    c.r[5] = c.r[15];
    c.r[3] = P117_5_SUB_060818AE_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081456u, c.r[3]);

    c.r[15] += P117_5_FRAME_SIZE_8;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081930`.
/// @details
/// Saves `pr` and the current `SR` interrupt mask (`I3..I0`) in `r5`, masks interrupts (`SR.I = 15`),
/// calls `0x0606DF28(r0 = 12, r1 = r4, r2 = 0x0608866C)`, restores the saved `SR` interrupt mask,
/// and returns to caller.
inline void native_06081930(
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

    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= P117_5_SR_IMASK_NIBBLE;
    c.r[5] = c.r[0];

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P117_5_SR_IMASK_CLEAR;
    c.r[0] &= c.r[3];
    c.r[0] |= P117_5_SR_IMASK_DISABLE;
    sh2_set_sr(c, c.r[0] & P117_5_SR_VALID_MASK);
    poll();

    c.r[1] = c.r[4];
    c.r[2] = P117_5_PTR_0608866C;
    c.r[3] = P117_5_SUB_0606DF28_ADDR;
    c.r[0] = P117_5_ARG_R0_12; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081950u, c.r[3]);

    c.r[0] = c.r[5];
    c.r[0] &= P117_5_SR_IMASK_NIBBLE;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P117_5_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P117_5_SR_VALID_MASK);
    poll();

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607EE82`.
/// @details
/// Saves `pr` and `r4`, calls `0x0607F41A(*(r4 + 12), *(r4 + 28))`. If non-zero,
/// returns `0`; otherwise calls `0x0607FC6E`, returning `0` if non-zero or `1` if zero.
inline void native_0607EE82(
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

    c.r[5] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[5] = m.ld32(c.r[5] + P118_1_EE82_ARG5_OFFSET_28);
    c.r[3] = P118_1_SUB_0607F41A_ADDR;
    c.r[4] = m.ld32(c.r[4] + P118_1_EE82_ARG4_OFFSET_12); // Delay slot of jsr @r3
    poll();
    call(c, 0x0607EE92u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 0u; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[3] = P118_1_SUB_0607FC6E_ADDR;
    poll();
    call(c, 0x0607EEA6u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 0u; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[0] = 1u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060813DC`.
/// @details
/// Saves `pr`, allocates 20 stack bytes (`@r15 = r4`), calls `0x06081898(r15 + 12)`,
/// sets `*(uint8_t*)(r15 + 12) = 50`, calls `0x060818AA(0, r15 + 12, r15 + 4)`,
/// stores `*(uint8_t*)(r15 + 8)` into `*r4`, and returns `r0` from `0x060818AA`.
inline void native_060813DC(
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
    c.r[15] -= P118_1_13DC_STACK_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P118_1_SUB_06081898_ADDR;
    c.r[4] += P118_1_13DC_BUF_OFFSET_12; // Delay slot of jsr @r3
    poll();
    call(c, 0x060813EAu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_1_13DC_MAGIC_50;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_1_13DC_BUF_OFFSET_12;
    c.r[6] += P118_1_13DC_OUT_OFFSET_4;
    c.r[5] += P118_1_13DC_BUF_OFFSET_12;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[3] = P118_1_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081400u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] += P118_1_13DC_OUT_OFFSET_4;
    c.r[0] = static_cast<uint32_t>(p118_1_exts_b(m.ld8(c.r[3] + P118_1_13DC_READ_OFFSET_4)));
    c.r[1] = c.r[0];
    c.r[1] = p118_1_extu_b(c.r[1]);
    m.st32(c.r[2], c.r[1]);

    c.r[15] += P118_1_13DC_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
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
inline void native_0607855C(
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
    c.r[15] -= 4u;
    c.t = p118_1_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = P118_1_ERR_MINUS_11;
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]); // Delay slot of bra 0x0607907E
        c.r[15] += 4u;
        tail(c, P118_1_SUB_0607907E_ADDR);
        return;
    }

    c.r[4] += P118_1_855C_CTX_OFFSET_12;
    c.r[2] = P118_1_PTR_06088504;
    c.r[5] = c.r[4];
    c.r[2] = m.ld32(c.r[2]);
    c.r[5] += P118_1_855C_IDX_OFFSET_28;
    c.r[2] += P118_1_855C_TBL_HDR_OFFSET_4;
    c.r[3] = m.ld32(c.r[5]);
    c.r[3] <<= 2u;
    c.r[3] <<= 2u;
    c.r[3] += c.r[2];
    m.st32(c.r[15], c.r[3]);
    c.r[2] = c.r[3];
    c.r[3] = m.ld32(c.r[2] + P118_1_855C_SLOT_OFFSET_12);
    poll();
    call(c, 0x0607858Au, c.r[3]);

    m.st32(c.r[15], c.r[0]);
    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x06078590u, P118_1_SUB_0607907E_ADDR);

    c.r[0] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060790BC`.
/// @details
/// Searches `*(uint32_t*)0x06088504 + 52` for `r4` across `*(int32_t*)(table + 0x60)` entries.
/// Returns the matching index in `r0` (and `r5`), or `0xFFFFFFFF` if not found.
inline void native_060790BC(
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

    c.r[6] = P118_2_TABLE_PTR_06088504;
    c.r[6] = m.ld32(c.r[6]);
    c.r[6] += P118_2_TABLE_BASE_OFFSET_52;
    c.r[5] = 0u;

    for (;;) {
        c.r[0] = P118_2_TABLE_COUNT_OFFSET_96;
        c.r[2] = m.ld32(c.r[0] + c.r[6]);
        c.t = p118_2_is_loop_done(c.r[5], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();

        c.r[2] = c.r[5];
        c.r[3] = c.r[6];
        c.r[2] <<= 2u;
        c.r[2] += c.r[3];
        c.r[2] = m.ld32(c.r[2]);
        c.t = (c.r[4] == c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        c.r[5] += 1u;
    }

    c.r[0] = P118_2_TABLE_COUNT_OFFSET_96;
    c.r[2] = m.ld32(c.r[0] + c.r[6]);
    c.t = (c.r[5] == c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P118_2_NOT_FOUND;
    }

    c.r[0] = c.r[5]; // Delay slot of rts
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s64(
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
        case 0x06081420u: native_06081420(c, m, call, tail, poll); return true;
        case 0x06081930u: native_06081930(c, m, call, tail, poll); return true;
        case 0x0607EE82u: native_0607EE82(c, m, call, tail, poll); return true;
        case 0x060813DCu: native_060813DC(c, m, call, tail, poll); return true;
        case 0x0607855Cu: native_0607855C(c, m, call, tail, poll); return true;
        case 0x060790BCu: native_060790BC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
