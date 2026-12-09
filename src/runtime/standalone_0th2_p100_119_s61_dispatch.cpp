/// @file standalone_0th2_p100_119_s61_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 61.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p116_0th2_4.hpp"
#include "thor/game/p116_0th2_5.hpp"
#include "thor/game/p117_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06035F96`.
/// @details
/// - Saves `r14`, `pr`, and 16-bit `r5` on the stack; sets `r14 = r4` and calls `0x0600B1E6(r14, 40)`.
/// - Sets `@(7, r14) |= 0x19`, clears `*(uint32_t*)(r14 + 48) = 0` and `@(92, r14) = 0`.
/// - Restores `r5` from the stack, sets `r4 = r14`, `r6 = 40`, restores `pr` and `r14`,
///   and tail-jumps to `0x06013924`.
inline void native_06035F96(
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
    c.r[3] = P116_4_SUB_0600B1E6_ADDR;
    c.r[15] -= 4u;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[5]));
    c.r[5] = P116_4_ARG_40;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x06035FA8u, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p116_4_exts_b(m.ld8(c.r[14] + P116_4_ENTITY_FLAGS_7_OFFSET)));
    c.r[4] = 0u;
    c.r[3] = P116_4_SUB_06013924_ADDR;
    c.r[6] = P116_4_ARG_40;
    c.r[0] |= P116_4_FLAGS7_OR_MASK_19;
    m.st8(c.r[14] + P116_4_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
    m.st32(c.r[14] + P116_4_ENTITY_FIELD_48_OFFSET, c.r[4]);
    c.r[0] = P116_4_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[4]));
    c.r[4] = c.r[14];
    c.r[5] = static_cast<uint32_t>(p116_4_exts_w(m.ld16(c.r[15])));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    tail(c, c.r[3]);
}

/// @brief Native override for `0x0601B820`.
/// @details
/// - Saves `pr` and allocates a 16-byte stack frame storing `r4` (32-bit) and `r5..r7` (16-bit).
/// - Calls `0x0600406C` with `r4 = exts.w(r7)` and `r5 = exts.w(*(int16_t*)(r15 + 22))`.
/// - Restores `r4`, `r5`, `r6`, sets `r7 = r0`, deallocates the frame, restores `pr`,
///   and tail-jumps to `0x0601B792`.
inline void native_0601B820(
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
    c.r[0] = c.r[5];
    c.r[3] = P116_4_SUB_0600406C_ADDR;
    c.r[15] -= P116_4_FRAME_16_BYTES;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + P116_4_SAVE_R5_OFFSET_4, static_cast<uint16_t>(c.r[0]));
    c.r[0] = c.r[6];
    m.st16(c.r[15] + P116_4_SAVE_R6_OFFSET_8, static_cast<uint16_t>(c.r[0]));
    c.r[0] = c.r[7];
    m.st16(c.r[15] + P116_4_SAVE_R7_OFFSET_12, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(m.ld16(c.r[15] + P116_4_CALLER_ARG_OFFSET_22)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(m.ld16(c.r[15] + P116_4_SAVE_R7_OFFSET_12)));
    c.r[4] = c.r[0];
    poll();
    call(c, 0x0601B840u, c.r[3]);

    c.r[4] = m.ld32(c.r[15]);
    c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(m.ld16(c.r[15] + P116_4_SAVE_R6_OFFSET_8)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(m.ld16(c.r[15] + P116_4_SAVE_R5_OFFSET_4)));
    c.r[15] += P116_4_FRAME_16_BYTES;
    c.r[5] = c.r[0];
    c.pr = m.ld32(c.r[15]); // Delay slot of bra 0x0601B792
    c.r[15] += 4u;
    tail(c, P116_4_SUB_0601B792_ADDR);
}

/// @brief Native override for `0x060790F0`.
/// @details
/// Saves `pr` and original `r4` on the stack, calls `0x060790BC(r4)`, and sets `r4 = r0`.
/// If `r0 == 0xFFFFFFFF`, loads `base = *0x06088504 + 52`, appends saved `r4` at
/// `base + (*(uint32_t*)(base + 96) << 2)`, and increments `*(uint32_t*)(base + 96)`.
inline void native_060790F0(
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
    m.st32(c.r[15], c.r[4]); // Delay slot of bsr 0x060790BC
    poll();
    call(c, 0x060790F8u, P116_5_SUB_060790BC_ADDR);

    c.t = (c.r[0] == P116_5_INVALID_HANDLE) ? 1u : 0u;
    c.r[4] = c.r[0]; // Delay slot of bf/s 0x0607911A
    if (c.t != 0u) {
        c.r[4] = P116_5_PTR_06088504;
        c.r[4] = m.ld32(c.r[4]);
        c.r[4] += P116_5_OBJ_BASE_OFFSET_52;
        c.r[0] = P116_5_OBJ_COUNT_OFFSET_96;
        c.r[3] = m.ld32(c.r[0] + c.r[4]);
        c.r[3] <<= 2;
        c.r[2] = c.r[4];
        c.r[3] += c.r[2];
        c.r[1] = m.ld32(c.r[15]);
        m.st32(c.r[3], c.r[1]);
        c.r[0] = P116_5_OBJ_COUNT_OFFSET_96;
        c.r[3] = m.ld32(c.r[0] + c.r[4]);
        c.r[3] += 1u;
        m.st32(c.r[0] + c.r[4], c.r[3]);
    }

    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06049C2E`.
/// @details
/// Saves `r14` and `pr`, sets `r14 = r4`, and calls `0x0600E380(r4, 4)`.
/// If bit 0 of `*(int8_t*)(r14 + 5)` is set:
/// - If `*(int16_t*)(r14 + 76) == 30`, clears `*(uint16_t*)r14 = 0`.
/// - If `*(int16_t*)(r14 + 76) == 29`, sets `*(uint16_t*)(r14 + 76) = 30`.
inline void native_06049C2E(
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

    c.r[3] = P116_5_SUB_0600E380_ADDR;
    c.r[5] = P116_5_SUB_0600E380_ARG5; // Delay slot of jsr @r3
    poll();
    call(c, 0x06049C3Au, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p116_5_exts_b(m.ld8(c.r[14] + P116_5_ENTITY_FLAGS_5_OFFSET)));
    c.t = ((c.r[0] & P116_5_ENTITY_FLAG_BIT0) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P116_5_ENTITY_STATE_76_OFFSET;
        c.r[0] = static_cast<uint32_t>(p116_5_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P116_5_STATE_30) ? 1u : 0u;
        c.r[0] = P116_5_ENTITY_STATE_76_OFFSET; // Delay slot of bf/s 0x06049C4E
        if (c.t != 0u) {
            c.r[2] = 0u;
            m.st16(c.r[14], static_cast<uint16_t>(c.r[2]));
        }

        c.r[0] = static_cast<uint32_t>(p116_5_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P116_5_STATE_29) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[2] = P116_5_STATE_30;
            c.r[0] = P116_5_ENTITY_STATE_76_OFFSET;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D816`.
/// @details
/// Advances `r4 += 12`, reads `index = *(uint32_t*)(r4 + 28)`, looks up target
/// `*(uint32_t*)(0x06082C7C + (index << 4))`, sets `r5 = 0xFFFF`, `r6 = 0`,
/// and tail-jumps to the target address.
inline void native_0607D816(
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
    c.r[4] += P116_5_PARAM_ADD_12;
    c.r[3] = m.ld32(c.r[4] + P116_5_PARAM_FIELD_28_OFFSET);
    m.st32(c.r[15], c.r[3]);
    c.r[0] = c.r[3];
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = P116_5_TABLE_06082C7C;
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.r[6] = P116_5_TAIL_ARG6_0;
    c.r[5] = P116_5_TAIL_ARG5_FFFF;
    c.r[15] += 4u; // Delay slot of jmp @r0
    poll();
    tail(c, c.r[0]);
}

/// @brief Native override for `0x0607D8A0`.
/// @details
/// Saves `r14`, `r13`, and `pr`, initializes fields `[0..32]` at `r4` (`+20 = 1`, others `0`),
/// calls `0x0607D8E2(r4, 1)`, clears `*(uint32_t*)(r4 + 52)`, calls `0x0607D8D6(r4, 3)`,
/// returns `r4` in `r0`, and restores `pr`, `r13`, `r14`.
inline void native_0607D8A0(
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
    c.r[3] = P117_1_INIT_VAL_1;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[5] = c.r[3];
    c.r[13] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    m.st32(c.r[14], c.r[13]);
    m.st32(c.r[14] + 4u, c.r[13]);
    m.st32(c.r[14] + 8u, c.r[13]);
    m.st32(c.r[14] + 12u, c.r[13]);
    m.st32(c.r[14] + 16u, c.r[13]);
    m.st32(c.r[14] + P117_1_FIELD_20_OFFSET, c.r[3]);
    m.st32(c.r[14] + 24u, c.r[13]);
    m.st32(c.r[14] + 28u, c.r[13]);
    m.st32(c.r[14] + 32u, c.r[13]);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607D8E2
    poll();
    call(c, 0x0607D8C4u, P117_1_SUB_0607D8E2_ADDR);

    m.st32(c.r[14] + P117_1_FIELD_52_OFFSET, c.r[13]);
    c.r[5] = P117_1_ARG5_3;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607D8D6
    poll();
    call(c, 0x0607D8CCu, P117_1_SUB_0607D8D6_ADDR);

    c.r[0] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s61(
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
        case 0x06035F96u: native_06035F96(c, m, call, tail, poll); return true;
        case 0x0601B820u: native_0601B820(c, m, call, tail, poll); return true;
        case 0x060790F0u: native_060790F0(c, m, call, tail, poll); return true;
        case 0x06049C2Eu: native_06049C2E(c, m, call, tail, poll); return true;
        case 0x0607D816u: native_0607D816(c, m, call, tail, poll); return true;
        case 0x0607D8A0u: native_0607D8A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
