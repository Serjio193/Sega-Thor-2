/// @file standalone_0th2_p100_119_s66_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 66.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p118_0th2_4.hpp"
#include "thor/game/p118_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06080C94`.
/// @details
/// Saves `pr`, reserves 24 stack bytes (`@r15 = r5`, `@(4, r15) = r4`), calls `0x06081898(r15 + 16)`,
/// writes command byte `0x51` at `r15 + 16` and `r4 & 0xFF` at `r15 + 20`, calls
/// `0x060818AA(0, r15 + 16, r15 + 8)`, stores zero-extended `*(int16_t*)(r15 + 14)` into `*r5`,
/// and returns the `0x060818AA` result in `r0`.
inline void native_06080C94(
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
    c.r[15] -= P118_4_STACK_FRAME_SIZE;
    m.st32(c.r[15] + P118_4_ARG_OFFSET_4, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15], c.r[5]);

    c.r[3] = P118_4_SUB_06081898_ADDR;
    c.r[4] += P118_4_CMD_OFFSET_16; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080CA4u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_4_OPCODE_51;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[6] += P118_4_RSP_OFFSET_8;
    c.r[5] += P118_4_CMD_OFFSET_16;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15] + P118_4_ARG_OFFSET_4);
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[0] = p118_4_extu_b(c.r[3]);
    m.st8(c.r[2] + P118_4_ARG_OFFSET_4, static_cast<uint8_t>(c.r[0]));

    c.r[3] = P118_4_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080CC4u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] += P118_4_RSP_OFFSET_8;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3] + P118_4_RESULT_OFFSET_6))));
    c.r[1] = p118_4_extu_w(c.r[0]);
    m.st32(c.r[2], c.r[1]);

    c.r[15] += P118_4_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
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
inline void native_0607CF48(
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
    c.r[15] -= P118_4_STACK_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];

    c.r[3] = P118_4_SUB_06081898_ADDR;
    c.r[4] += P118_4_CMD_OFFSET_16; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607CF56u, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_4_OPCODE_06;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P118_4_CMD_OFFSET_16;
    c.r[6] += P118_4_RSP_OFFSET_8;
    c.r[5] += P118_4_CMD_OFFSET_16;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[3] = P118_4_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607CF6Cu, c.r[3]);

    m.st32(c.r[15] + P118_4_ARG_OFFSET_4, c.r[0]);
    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] += P118_4_RSP_OFFSET_8;
    c.r[1] = m.ld32(c.r[2]);
    m.st32(c.r[3], c.r[1]);

    c.r[3] = m.ld32(c.r[15]);
    c.r[2] = P118_4_MASK_24BIT;
    c.r[1] = m.ld32(c.r[3]);
    c.r[1] &= c.r[2];
    m.st32(c.r[3], c.r[1]);

    c.r[4] = P118_4_ARG_FFFD;
    c.r[3] = P118_4_SUB_06077F5C_ADDR;
    poll();
    call(c, 0x0607CF8Au, c.r[3]);

    c.r[0] = m.ld32(c.r[15] + P118_4_ARG_OFFSET_4);
    c.r[15] += P118_4_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080738`.
/// @details
/// Saves `r14..r9` and `pr`, polls `0x06077F42()` up to `0x5F34` times until `(r0 & 0x0400) != 0`.
/// When bit `0x0400` is set, calls `0x06077F48(0xFBFF)` and returns `0`; on timeout, returns `1`.
inline void native_06080738(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[9] = P118_4_SUB_06077F48_ADDR;
    c.r[10] = P118_4_SUB_06077F42_ADDR;
    c.r[11] = P118_4_ACK_MASK_FBFF;
    c.r[12] = P118_4_MAX_POLL_ITERS;
    c.r[13] = P118_4_STATUS_BIT_0400;
    c.r[14] = 0u;

    for (;;) {
        poll();
        call(c, 0x06080756u, c.r[10]);

        c.r[0] = p118_4_extu_w(c.r[0]);
        c.r[0] &= c.r[13];
        c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[4] = p118_4_extu_w(c.r[11]); // Delay slot of jsr @r9
            poll();
            call(c, 0x06080762u, c.r[9]);
            c.r[0] = 0u;
            break;
        }

        c.r[14] += 1u;
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[12])) ? 1u : 0u;
        if (c.t == 0u) {
            poll();
            continue;
        }

        c.r[0] = 1u;
        break;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607CC3A`.
/// @details
/// Saves `r14` and `pr`, reserves 12 stack bytes (`@r15 = r4`), calls `0x0607CC92(r15 + 4)`.
/// If `r0 != 0`, returns `r0`. Otherwise calls `0x06081974(r15 + 4, @r15)` and checks
/// `*(uint8_t*)(@r15)`: if `0xFF` or bit `0x20` is clear, returns `-8` (`0xFFFFFFF8`), else `0`.
inline void native_0607CC3A(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P118_5_CC3A_STACK_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];

    c.r[4] += 4u; // Delay slot of bsr 0x0607CC92
    poll();
    call(c, 0x0607CC48u, P118_5_SUB_0607CC92_ADDR);

    c.r[14] = c.r[0];
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = m.ld32(c.r[15]);
        c.r[4] = c.r[15];
        c.r[3] = P118_5_SUB_06081974_ADDR;
        c.r[4] += 4u; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607CC72u, c.r[3]);

        c.r[4] = m.ld32(c.r[15]);
        c.r[3] = P118_5_MASK_FF;
        c.r[4] = static_cast<uint32_t>(p118_5_exts_b(m.ld8(c.r[4]))) & P118_5_MASK_FF;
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
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D8E6`.
/// @details
/// Saves `pr` and `macl`, stores `r5` at `*(r4 + 24)` and `0` at `*(r4 + 28)`.
/// When `*(r4 + 52) == 6`, clears `*(r4 + 52)` and if `*(r4 + 56)` is `1`, `2`, or `3`,
/// updates `*(r4 + 8)` to `0x0606DDB8(r0=4, r1=old+3) * 4`, then restores `macl` and `pr`.
inline void native_0607D8E6(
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
    m.st32(c.r[15], c.macl);

    m.st32(c.r[4] + P118_5_D8E6_OFF_24, c.r[5]);
    c.r[5] = 0u;
    m.st32(c.r[4] + P118_5_D8E6_OFF_28, c.r[5]);
    c.r[0] = m.ld32(c.r[4] + P118_5_D8E6_OFF_52);
    c.t = (c.r[0] == P118_5_D8E6_STATE_6) ? 1u : 0u;
    if (c.t != 0u) {
        m.st32(c.r[4] + P118_5_D8E6_OFF_52, c.r[5]);
        c.r[5] = m.ld32(c.r[4] + P118_5_D8E6_OFF_56);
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
            c.r[3] = m.ld32(c.r[4] + P118_5_D8E6_OFF_8);
            c.r[5] = P118_5_D8E6_ALIGN_4;
            c.r[3] += P118_5_D8E6_BIAS_3;
            c.r[0] = c.r[5];
            m.st32(c.r[4] + P118_5_D8E6_OFF_8, c.r[3]);
            c.r[2] = P118_5_SUB_0606DDB8_ADDR;
            c.r[1] = c.r[3]; // Delay slot of jsr @r2
            poll();
            call(c, 0x0607D91Cu, c.r[2]);
            c.r[3] = c.r[0];
            c.macl = c.r[3] * c.r[5];
            c.r[3] = c.macl;
            m.st32(c.r[4] + P118_5_D8E6_OFF_8, c.r[3]);
        }
    }

    c.macl = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s66(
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
        case 0x06080C94u: native_06080C94(c, m, call, tail, poll); return true;
        case 0x0607CF48u: native_0607CF48(c, m, call, tail, poll); return true;
        case 0x06080738u: native_06080738(c, m, call, tail, poll); return true;
        case 0x0607CC3Au: native_0607CC3A(c, m, call, tail, poll); return true;
        case 0x0607D8E6u: native_0607D8E6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
