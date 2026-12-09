/// @file standalone_0th2_p100_119_s59_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 59.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p115_0th2_2.hpp"
#include "thor/game/p116_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060656C6`.
/// @details
/// - If `@(103, r4) == 2`: selects `r5` = `78` when `(@(6, r4 + 0x00D4) & 3) == 1` else `0x009C`,
///   sets `r6 = 32`, and tail-jumps to `0x06013924`.
/// - Otherwise if `@(30, r4) != 0`: queries `0x06018250(*(int16_t*)(r4 + 0x00D8))`; if non-zero,
///   clears `*(uint16_t*)r4 = 0` and returns. If zero, clears `@(92, r4) = 0`, calls `0x060655F0(r4)`,
///   loads a 10-byte entry from `0x06086254` indexed by `(@(30, r4) & 0x70) >> 4`, updates entity
///   and sub-object fields, dispatches `0x0601BF98` for low nibble `1` (`r5=0`) or `2` (`r5=3`),
///   sets `@(103, r4) = 1`, clears `@(30, r4) = 0`, and returns.
/// - Otherwise (`@(30, r4) == 0`): calls `0x06018090(r4)`, clamps `*(int32_t*)(r4 + 48) > 0` to `0`,
///   ticks `@(98, r4)` while incrementing `*(uint16_t*)(r4 + 80)` (returning early if `@(98, r4) != 0`),
///   processes `@(102, r4)` via `0x060180B8(r4, 8)` and conditional `0x0601BF98(r4, 1, 0x06086240)`,
///   and tail-jumps via `0x06086240[*(int16_t*)(r4 + 126) * 4]`.
inline void native_060656C6(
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

    c.r[0] = P115_2_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P115_2_SUB_OBJECT_OFFSET_00D4;
    c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of bf/s 0x6065724

    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET))) & 0xFFu;
        c.r[0] &= P115_2_SUBOBJ_LOW2_MASK;
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        c.r[6] = P115_2_ARG6_32; // Delay slot of bf/s 0x60656f0
        if (c.t != 0u) {
            c.r[5] = P115_2_ARG5_78;
        } else {
            c.r[5] = P115_2_ARG5_009C;
        }
        c.r[4] = c.r[14];
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[2] = P115_2_SUB_06013924_ADDR;
        c.r[11] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[10] = P115_2_SUB_0601BF98_ADDR;
    c.r[0] = P115_2_ENTITY_STATE_30_OFFSET;
    c.r[11] = P115_2_JUMPTABLE_06086240;
    c.r[2] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    c.r[12] = 0u; // Delay slot of bt/s 0x60657cc

    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[13] + P115_2_SUB_OBJECT_FIELD_4_OFFSET)));
        c.r[3] = P115_2_SUB_06018250_ADDR;
        c.r[4] = c.r[0]; // Delay slot of jsr @r3
        call(c, 0x0606573Au, c.r[3]);
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            m.st16(c.r[14], static_cast<uint16_t>(c.r[12])); // Delay slot of bra 0x6065844
        } else {
            c.r[0] = P115_2_ENTITY_STATE_92_OFFSET;
            m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
            c.r[4] = c.r[14]; // Delay slot of bsr 0x60655f0
            call(c, 0x0606574Au, P115_2_SUB_060655F0_ADDR);

            c.r[0] = P115_2_ENTITY_STATE_30_OFFSET;
            c.r[2] = P115_2_ATTR_TABLE_06086254;
            c.r[1] = P115_2_ENTITY_FIELD_112_OFFSET;
            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
            c.r[5] = P115_2_STATE30_HI_MASK;
            c.r[5] &= c.r[0];
            // 4x arithmetic right shift on 0..0x70 produces 0..7 and clears T on last shift.
            c.r[5] = p115_2_state30_hi_nibble(c.r[5]);
            c.r[4] = static_cast<uint32_t>(p115_2_table_byte_offset(c.r[5]));
            c.r[4] += c.r[2];

            c.r[0] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[4] + 4u)));
            c.r[1] += c.r[14];
            m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));

            c.r[3] = P115_2_ENTITY_STATE_95_OFFSET;
            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[4] + 6u)));
            c.r[1] = P115_2_ENTITY_STATE_94_OFFSET;
            c.r[3] += c.r[14];
            c.r[1] += c.r[14];
            m.st8(c.r[3], static_cast<uint8_t>(c.r[0]));
            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[4] + 7u)));
            m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));

            c.r[0] = P115_2_ENTITY_FIELD_38_OFFSET;
            c.r[3] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[4])));
            m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

            c.r[0] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[4] + 2u)));
            c.r[1] = P115_2_ENTITY_FIELD_40_OFFSET;
            c.r[1] += c.r[14];
            m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));

            c.r[0] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[4] + 8u)));
            m.st16(c.r[13] + P115_2_SUB_OBJECT_FIELD_10_OFFSET, static_cast<uint16_t>(c.r[0]));

            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET)));
            c.r[0] &= P115_2_SUBOBJ_CLEAR_LOW2_MASK;
            m.st8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));
            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET)));
            c.r[0] |= c.r[5];
            m.st8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET, static_cast<uint8_t>(c.r[0]));

            c.r[0] = P115_2_ENTITY_STATE_30_OFFSET;
            c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
            c.r[0] &= P115_2_STATE30_LO_MASK;
            if (c.r[0] == 1u) {
                c.t = 1u;
                c.r[6] = c.r[11];
                c.r[5] = 0u;
                c.r[4] = c.r[14];
                call(c, 0x060657C0u, c.r[10]);
            } else if (c.r[0] == 2u) {
                c.t = 1u;
                c.r[6] = c.r[11];
                c.r[5] = 3u;
                c.r[4] = c.r[14];
                call(c, 0x060657C0u, c.r[10]);
            } else {
                c.t = 0u;
            }

            c.r[3] = 1u;
            c.r[0] = P115_2_ENTITY_STATE_103_OFFSET;
            m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
            c.r[0] = P115_2_ENTITY_STATE_30_OFFSET;
            m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
        }

        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[2] = P115_2_SUB_06018090_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2
    call(c, 0x060657D2u, c.r[2]);

    c.r[3] = m.ld32(c.r[14] + P115_2_ENTITY_FIELD_48_OFFSET);
    c.t = (static_cast<int32_t>(c.r[3]) > 0) ? 1u : 0u;
    c.r[0] = P115_2_ENTITY_TIMER_98_OFFSET; // Delay slot of bf/s 0x60657dc
    if (c.t != 0u) {
        m.st32(c.r[14] + P115_2_ENTITY_FIELD_48_OFFSET, c.r[12]);
    }

    c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P115_2_ENTITY_FIELD_80_OFFSET;
        c.r[3] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[14] + c.r[0]))) + 1u;
        m.st16(c.r[14] + c.r[0], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P115_2_ENTITY_TIMER_98_OFFSET;
        c.r[2] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0]))) - 1u;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p115_2_exts_b(c.r[2]));
        c.t = (c.r[2] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[10] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[11] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[12] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }
    }

    c.r[0] = P115_2_ENTITY_FLAG_102_OFFSET;
    c.r[1] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P115_2_SUB_060180B8_ADDR;
        c.r[5] = P115_2_ARG5_8;
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        call(c, 0x06065808u, c.r[3]);

        c.r[0] = P115_2_ENTITY_FLAG_102_OFFSET;
        c.r[4] = P115_2_FLAG102_MASK_7E;
        c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[14] + c.r[0])));
        c.r[4] &= c.r[0];
        c.r[0] = P115_2_ENTITY_FLAG_102_OFFSET;
        m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));

        c.r[0] = static_cast<uint32_t>(p115_2_exts_b(m.ld8(c.r[13] + P115_2_SUB_OBJECT_FLAGS_6_OFFSET))) & 0xFFu;
        c.r[0] &= P115_2_SUBOBJ_LOW2_MASK;
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        bool call_bf98 = true;
        if (c.t != 0u) {
            c.r[2] = P115_2_FLAG102_BIT5_MASK;
            c.t = ((c.r[2] & c.r[4]) == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                call_bf98 = false;
            }
        }
        if (call_bf98) {
            c.r[6] = c.r[11];
            c.r[5] = 1u;
            c.r[4] = c.r[14]; // Delay slot of jsr @r10
            call(c, 0x0606582Cu, c.r[10]);
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = P115_2_ENTITY_MODE_126_OFFSET;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[0] = static_cast<uint32_t>(p115_2_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
    c.r[3] = m.ld32(c.r[11] + c.r[0]);
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/// @brief Native override for `0x060818AA`.
/// @details Sets `r7 = 0` in the delay slot of `bra 0x060818C0` and tail-jumps to `0x060818C0`.
inline void native_060818AA(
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

    c.r[7] = P116_1_ARG7_0; // Delay slot of bra 0x060818C0
    tail(c, P116_1_SUB_060818C0_ADDR);
}

/// @brief Native override for `0x06048334`.
/// @details Loads `r3 = 0x06018CC0`, sets `r5 = 0` in the delay slot of `jmp @r3`, and tail-jumps to `@r3`.
inline void native_06048334(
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

    c.r[3] = P116_1_SUB_06018CC0_ADDR;
    c.r[5] = P116_1_ARG5_0; // Delay slot of jmp @r3
    tail(c, c.r[3]);
}

/// @brief Native override for `0x06081898`.
/// @details Saves `pr` on the stack, moves `r4 -> r1`, loads `r2 = 0x06082CE4` and `r3 = 0x0606DF28`,
///   sets `r0 = 8` in the delay slot of `jsr @r3`, calls `0x0606DF28`, restores `pr`, and returns.
inline void native_06081898(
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
    c.r[1] = c.r[4];
    c.r[2] = P116_1_DATA_06082CE4_ADDR;
    c.r[3] = P116_1_SUB_0606DF28_ADDR;
    c.r[0] = P116_1_ARG0_8; // Delay slot of jsr @r3
    poll();
    call(c, P116_1_RET_060818A4_ADDR, c.r[3]);
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s59(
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
        case 0x060656C6u: native_060656C6(c, m, call, tail, poll); return true;
        case 0x060818AAu: native_060818AA(c, m, call, tail, poll); return true;
        case 0x06048334u: native_06048334(c, m, call, tail, poll); return true;
        case 0x06081898u: native_06081898(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
