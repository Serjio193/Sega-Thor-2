/// @file standalone_0th2_p100_119_s67_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 67.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p118_0th2_5.hpp"
#include "thor/game/p119_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06080F38`.
/// @details
/// Saves `pr`, reserves 20 stack bytes (`@r15 = r4`, `@(8, r15) = r5`, `@(4, r15) = r6`),
/// calls `0x06081898(r15 + 12)`, populates the 8-byte packet at `r15 + 12`
/// (`+0: 0x61`, `+2: (uint16_t)r5`, `+4: (uint8_t)r4`, `+6: (uint16_t)r6`),
/// calls `0x060818AE(0x80, r15 + 12)`, and returns.
inline void native_06080F38(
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
    c.r[15] -= P118_5_0F38_STACK_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 8u, c.r[5]);
    m.st32(c.r[15] + 4u, c.r[6]);

    c.r[3] = P118_5_SUB_06081898_ADDR;
    c.r[4] += P118_5_0F38_PKT_OFFSET; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080F4Au, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_5_0F38_CMD_OPCODE_61;
    c.r[5] = c.r[15];
    c.r[2] += P118_5_0F38_PKT_OFFSET;
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[15] + 8u);
    c.r[2] += P118_5_0F38_PKT_OFFSET;
    c.r[3] &= 0xFFFFu;
    c.r[0] = c.r[3];
    c.r[3] = c.r[15];
    m.st16(c.r[2] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[3] += P118_5_0F38_PKT_OFFSET;
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = c.r[2] & P118_5_MASK_FF;
    m.st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0]));

    c.r[3] = c.r[15];
    c.r[2] = m.ld32(c.r[15] + 4u);
    c.r[3] += P118_5_0F38_PKT_OFFSET;
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[3] + 6u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = P118_5_0F38_DISPATCH_ARG_80;
    c.r[3] = P118_5_SUB_060818AE_ADDR;
    c.r[5] += P118_5_0F38_PKT_OFFSET; // Delay slot of jsr @r3
    poll();
    call(c, 0x06080F7Cu, c.r[3]);

    c.r[15] += P118_5_0F38_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606707A`.
/// @details
/// Saves `r14` and `pr`, checks `*(int16_t*)(r4 + 0x80)`. If negative, calls
/// `0x0600B1E6(r4, 6)`, writes `2` to `*(r4 + 0x5F)`, sets `0x1D` in `*(r4 + 7)`,
/// restores `pr`/`r14`, and tail-jumps to `0x060180B8(r4, -1)`. Otherwise tests
/// bit 0 of `*(r4 + 5)` and tail-jumps to `0x0601A7C0(r4, 0)` or `0x0600E380(r4, 2)`.
inline void native_0606707A(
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
    c.r[14] = c.r[4];
    c.r[0] = P119_1_707A_CHECK_OFFSET_80;
    c.r[3] = static_cast<uint32_t>(p119_1_exts_w(m.ld16(c.r[0] + c.r[14])));
    c.t = p119_1_is_nonneg(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p119_1_exts_b(m.ld8(c.r[14] + P119_1_707A_FLAGS5_OFFSET)));
        c.t = p119_1_tst_zero(c.r[0], P119_1_707A_FLAGS5_BIT_1) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[5] = P119_1_707A_STATE_VAL_2;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = c.r[14];
            c.r[3] = P119_1_SUB_0600E380_ADDR;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
            c.r[15] += 4u;
            tail(c, c.r[3]);
            return;
        }
        c.r[5] = 0u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[3] = P119_1_SUB_0601A7C0_ADDR;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.r[2] = P119_1_SUB_0600B1E6_ADDR;
    c.r[5] = P119_1_707A_ARG5_6;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2
    poll();
    call(c, 0x06067090u, c.r[2]);

    c.r[3] = P119_1_707A_STATE_VAL_2;
    c.r[0] = P119_1_707A_STATE_OFFSET_5F;
    m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
    c.r[5] = P119_1_707A_MINUS_1;
    c.r[0] = static_cast<uint32_t>(p119_1_exts_b(m.ld8(c.r[14] + P119_1_707A_FLAGS7_OFFSET)));
    c.r[4] = c.r[14];
    c.r[3] = P119_1_SUB_060180B8_ADDR;
    c.r[0] |= P119_1_707A_FLAGS7_MASK_1D;
    m.st8(c.r[14] + P119_1_707A_FLAGS7_OFFSET, static_cast<uint8_t>(c.r[0]));
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/// @brief Native override for `0x06079660`.
/// @details
/// Saves `r14` and `pr`, allocates 8 stack bytes (`r15 + 4 = r4 + 12`), pushes
/// `r15`, calls `0x06078690(r4, 0, 0, 0)`, pops stack arg, checks
/// `*(*(r15 + 4) + 0x50) == 4`, and if equal calls `0x0607D816(r14)`, returning
/// `1` when `r0 == 0` or `(*(uint32_t*)r15 & 0x40) != 0`, else `0`.
inline void native_06079660(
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
    c.r[3] = c.r[4];
    c.r[7] = 0u;
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] += P119_1_9660_CTX_OFFSET_12;
    c.r[6] = c.r[7];
    c.r[5] = c.r[7];
    c.r[15] -= P119_1_9660_STACK_FRAME_8;
    c.r[2] = c.r[15];
    m.st32(c.r[15] + 4u, c.r[3]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[2]);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x06078690
    poll();
    call(c, 0x0607967Cu, P119_1_SUB_06078690_ADDR);

    c.r[15] += 4u;
    c.r[1] = P119_1_9660_FIELD_OFFSET_80;
    c.r[0] = m.ld32(c.r[15] + 4u);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] == P119_1_9660_EXPECTED_4) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 0u;
        c.r[15] += P119_1_9660_STACK_FRAME_8;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[3] = P119_1_SUB_0607D816_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607968Eu, c.r[3]);

    c.t = p119_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = m.ld32(c.r[15]);
        c.t = p119_1_tst_zero(c.r[0], P119_1_9660_MASK_64) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
            c.r[15] += P119_1_9660_STACK_FRAME_8;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = 1u;
    c.r[15] += P119_1_9660_STACK_FRAME_8;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F41A`.
/// @details
/// Saves `pr` and 4 stack bytes. Checks `r4 == 0xFF` or `*(*0x06088648 + 24 + r4) == 1`
/// (else returns `-7`), checks `*(*0x06088648 + 56) == r5` (else returns `-9`),
/// stores `1` at `+0x304` and `r4` at `+0x308`, calls `0x0607FE38(r15)`, and returns `0`.
inline void native_0607F41A(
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
    c.r[3] = P119_1_F41A_SENTINEL_FF;
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P119_1_PTR_06088648;
        c.r[0] = m.ld32(c.r[0]);
        c.r[0] += P119_1_F41A_ARRAY_OFFSET_24;
        c.r[0] = static_cast<uint32_t>(p119_1_exts_b(m.ld8(c.r[0] + c.r[4])));
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = P119_1_F41A_ERR_MINUS_7; // Delay slot of rts
            c.pc = c.pr;
            return;
        }
    }

    c.r[6] = P119_1_PTR_06088648;
    c.r[2] = m.ld32(c.r[6]);
    c.r[3] = m.ld32(c.r[2] + P119_1_F41A_FIELD_OFFSET_56);
    c.t = (c.r[3] == c.r[5]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_1_F41A_ERR_MINUS_9; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[2] = 1u;
    c.r[0] = P119_1_F41A_FLAG_OFFSET_304;
    c.r[3] = m.ld32(c.r[6]);
    m.st32(c.r[0] + c.r[3], c.r[2]);
    c.r[0] += 4u;
    c.r[3] = m.ld32(c.r[6]);
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.r[4] = c.r[15]; // Delay slot of bsr 0x0607FE38
    poll();
    call(c, 0x0607F470u, P119_1_SUB_0607FE38_ADDR);

    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s67(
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
        case 0x06080F38u: native_06080F38(c, m, call, tail, poll); return true;
        case 0x0606707Au: native_0606707A(c, m, call, tail, poll); return true;
        case 0x06079660u: native_06079660(c, m, call, tail, poll); return true;
        case 0x0607F41Au: native_0607F41A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
