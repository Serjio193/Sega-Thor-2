/// @file standalone_0th2_p100_119_s62_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 62.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p117_0th2_1.hpp"
#include "thor/game/p117_0th2_2.hpp"
#include "thor/game/p117_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607EE34`.
/// @details
/// Saves `r14` and `pr`, reserves 12 stack bytes (`@r15 = r5`, `@(4, r15) = r4`),
/// calls `0x0607F5A4(r15 + 8)`, resolves `r14 = (r6 == -1) ? *(r5 + 12) : r6`,
/// calls `0x0607EC0C(r4, r14, 1)`, clears `*(uint32_t*)(r5 + 16)`, and returns.
inline void native_0607EE34(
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
    c.r[14] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P117_1_STACK_FRAME_SIZE;
    m.st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15], c.r[5]);

    c.r[3] = P117_1_SUB_0607F5A4_ADDR;
    c.r[4] += 8u; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607EE48u, c.r[3]);

    c.r[0] = c.r[14];
    c.t = (c.r[0] == P117_1_INVALID_PARAM) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] = m.ld32(c.r[15]);
        c.r[14] = m.ld32(c.r[14] + P117_1_NODE_FALLBACK_OFFSET_12);
    }

    c.r[6] = P117_1_ARG6_1;
    c.r[5] = c.r[14];
    c.r[4] = m.ld32(c.r[15] + 4u); // Delay slot of bsr 0x0607EC0C
    poll();
    call(c, 0x0607EE5Au, P117_1_SUB_0607EC0C_ADDR);

    c.r[3] = 0u;
    c.r[2] = m.ld32(c.r[15]);
    m.st32(c.r[2] + P117_1_NODE_CLEAR_OFFSET_16, c.r[3]);
    c.r[15] += P117_1_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06004FAE`.
/// @details
/// Polls `*(int8_t*)0x06096524` until zero, writes `r4` to `0x06093202` and `0xFF01`
/// to `0x06093200`, reads three signed 16-bit values from `0x06093200` (pushing the first
/// on stack and passing the next two in `r7`, `r6`), calls `0x0607772C(0, 0x0008013D, r6, r7)`,
/// writes `2` to `0x06096524`, pops the stack argument, and returns.
inline void native_06004FAE(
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

    for (;;) {
        c.r[1] = P117_1_FLAG_06096524;
        c.r[0] = static_cast<uint32_t>(p117_1_exts_b(m.ld8(c.r[1])));
        c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();
    }

    c.r[0] = P117_1_REG_06093202;
    c.r[14] = P117_1_REG_06093200;
    m.st16(c.r[0], static_cast<uint16_t>(c.r[4]));
    c.r[3] = P117_1_CMD_FF01;
    m.st16(c.r[14], static_cast<uint16_t>(c.r[3]));

    c.r[2] = static_cast<uint32_t>(p117_1_exts_w(m.ld16(c.r[14])));
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[2]);
    c.r[7] = static_cast<uint32_t>(p117_1_exts_w(m.ld16(c.r[14])));
    c.r[6] = static_cast<uint32_t>(p117_1_exts_w(m.ld16(c.r[14])));
    c.r[5] = P117_1_ARG5_0008013D;
    c.r[3] = P117_1_SUB_0607772C_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06004FD4u, c.r[3]);

    c.r[3] = P117_1_FLAG_06096524;
    c.r[2] = P117_1_DONE_FLAG_2;
    m.st8(c.r[3], static_cast<uint8_t>(c.r[2]));

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0600A0F8`.
/// @details
/// Saves `r14`, `pr`, and `r5` on the stack, calls `0x06078358`, and stores result in `r14`.
/// If `(int32_t)r14 < 0`, calls `0x0600A428(1)`.
/// Then calls `0x060786FA(r14, 0, saved_r5, -1)`, stores result in `r14`, and if
/// `(int32_t)r14 < 0`, calls `0x0600A428(2)`. Returns `r14` in `r0`.
inline void native_0600A0F8(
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
    c.r[3] = P117_2_SUB_06078358_ADDR;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    poll();
    call(c, 0x0600A106u, c.r[3]);

    c.r[14] = c.r[0];
    c.t = p117_2_is_nonneg_s32(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = P117_2_ERR_STAGE1; // Delay slot of bsr 0x0600A428
        poll();
        call(c, 0x0600A110u, P117_2_SUB_0600A428_ADDR);
    }

    c.r[6] = m.ld32(c.r[15]);
    c.r[5] = P117_2_STAGE2_ARG5;
    c.r[3] = P117_2_SUB_060786FA_ADDR;
    c.r[7] = P117_2_STAGE2_ARG7;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0600A11Cu, c.r[3]);

    c.r[14] = c.r[0];
    c.t = p117_2_is_nonneg_s32(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = P117_2_ERR_STAGE2; // Delay slot of bsr 0x0600A428
        poll();
        call(c, 0x0600A126u, P117_2_SUB_0600A428_ADDR);
    }

    c.r[0] = c.r[14];
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059248`.
/// @details
/// Saves `r14`, `r13`, and `pr`, sets `r14 = r4`, `r13 = r14 + 0xD4`, and calls
/// `0x0601AA98(r4, *(uint32_t*)r13)`. If `(int16_t)r0 > 65`, calls
/// `0x0601BF98(r14, 15, 0x06085F40)`, writes `40` to `*(uint16_t*)(r13 + 18)`, and returns `1`.
/// Otherwise returns `0`.
inline void native_06059248(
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
    c.r[3] = P117_2_SUB_0601AA98_ADDR;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = P117_2_SUBSTRUCT_D4_OFFSET;
    c.r[13] += c.r[14];
    c.r[5] = m.ld32(c.r[13]); // Delay slot of jsr @r3
    poll();
    call(c, 0x0605925Au, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p117_2_exts_w(c.r[0]));
    c.r[2] = static_cast<uint32_t>(P117_2_THRESHOLD_65);
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P117_2_ARG5_15;
        c.r[1] = P117_2_SUB_0601BF98_ADDR;
        c.r[6] = P117_2_DATA_06085F40_ADDR;
        c.r[4] = c.r[14]; // Delay slot of jsr @r1
        poll();
        call(c, 0x0605926Cu, c.r[1]);

        c.r[0] = P117_2_VALUE_40;
        m.st16(c.r[13] + P117_2_SUBSTRUCT_FIELD_18_OFFSET, static_cast<uint16_t>(c.r[0]));
        c.r[0] = 1u; // Delay slot of bra 0x06059276
    } else {
        c.r[0] = 0u;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606AC6C`.
/// @details
/// Saves `r14` and `pr`, allocates 4 bytes of stack scratch, and checks `*(int16_t*)(r4 + 0x80)`.
/// If `< 0`, computes `r2 = r14 + 0xD4`, stores it at `@r15`, calls `0x0600B1E6(r14, 4)`,
/// copies `*(int8_t*)(r2 + 6)` to `*(uint8_t*)(r14 + 0x95)`, and writes `-106` to `*(uint8_t*)(r14 + 7)`.
inline void native_0606AC6C(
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
    c.r[0] = P117_2_ENTITY_CHECK_80_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[3] = static_cast<uint32_t>(p117_2_exts_w(m.ld16(c.r[0] + c.r[14])));
    c.t = p117_2_is_nonneg_s32(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P117_2_SUBSTRUCT_D4_OFFSET;
        c.r[5] = P117_2_ARG5_4;
        c.r[3] = P117_2_SUB_0600B1E6_ADDR;
        c.r[2] += c.r[14];
        m.st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0606AC8Au, c.r[3]);

        c.r[2] = m.ld32(c.r[15]);
        c.r[1] = P117_2_ENTITY_BYTE_95_OFFSET;
        c.r[0] = static_cast<uint32_t>(p117_2_exts_b(m.ld8(c.r[2] + P117_2_SUBSTRUCT_BYTE_6_OFFSET)));
        c.r[1] += c.r[14];
        m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[0] = P117_2_NEGATIVE_106_U32;
        m.st8(c.r[14] + P117_2_ENTITY_BYTE_7_OFFSET, static_cast<uint8_t>(c.r[0]));
    }

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F16E`.
/// @details
/// Scans the 24-byte slot table at `*0x06088648 + 24` for the first zero byte.
/// On match, marks the slot `1`, writes the slot index to `*r4`, and returns `r0 = 0`.
/// If all 24 slots are non-zero, writes `-1` to `*r4` and returns `r0 = -3`.
inline void native_0607F16E(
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

    c.r[1] = P117_3_SLOT_OCCUPIED;
    c.r[7] = P117_3_SLOT_COUNT;
    c.r[6] = P117_3_PTR_06088648;
    c.r[5] = 0u;

    while (true) {
        c.r[3] = m.ld32(c.r[6]);
        c.r[3] += P117_3_SLOT_TABLE_OFFSET_24;
        c.r[3] += c.r[5];
        c.r[2] = static_cast<uint32_t>(p117_3_exts_b(m.ld8(c.r[3])));
        c.t = ((c.r[2] & c.r[2]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = m.ld32(c.r[6]);
            c.r[3] += P117_3_SLOT_TABLE_OFFSET_24;
            c.r[3] += c.r[5];
            m.st8(c.r[3], static_cast<uint8_t>(c.r[1]));
            m.st32(c.r[4], c.r[5]);
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }

        c.r[5] += 1u;
        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u;
        if (c.t == 0u) {
            poll();
            continue;
        }

        c.r[2] = P117_3_INVALID_SLOT;
        m.st32(c.r[4], c.r[2]);
        c.r[0] = P117_3_ERR_NO_FREE_SLOT;
        c.pc = c.pr;
        return;
    }
}

} // namespace

bool dispatch_0th2_p100_119_s62(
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
        case 0x0607EE34u: native_0607EE34(c, m, call, tail, poll); return true;
        case 0x06004FAEu: native_06004FAE(c, m, call, tail, poll); return true;
        case 0x0600A0F8u: native_0600A0F8(c, m, call, tail, poll); return true;
        case 0x06059248u: native_06059248(c, m, call, tail, poll); return true;
        case 0x0606AC6Cu: native_0606AC6C(c, m, call, tail, poll); return true;
        case 0x0607F16Eu: native_0607F16E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
