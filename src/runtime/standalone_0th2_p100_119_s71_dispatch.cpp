/// @file standalone_0th2_p100_119_s71_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 71.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p119_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06081B24`.
/// @details
/// Allocates a 64-byte stack frame, saves `r4`, `r5`, `r6`, initializes descriptor
/// structs on the stack, calls `0x06081AE6(0)`, `0x06081998(sp + 52)`,
/// `0x060819E0(sp + 12, 0)`, and `0x06081AD4(0)`, and writes `r4` and `r6 << 2`
/// to `0x06088678` and `0x0608867C`.
inline void native_06081B24(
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
    c.r[15] -= P119_5_1B24_STACK_FRAME_SIZE;
    m.st32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4, c.r[4]);
    m.st32(c.r[15] + P119_5_1B24_R5_SAVE_OFFSET_8, c.r[5]);
    m.st32(c.r[15], c.r[6]);

    c.r[3] = P119_5_SUB_06081AE6_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081B36u, c.r[3]);

    c.r[2] = 0u;
    c.r[14] = 1u;
    c.r[3] = P119_5_1B24_VAL_15;
    c.r[4] = c.r[15];
    m.st32(c.r[15] + P119_5_1B24_AUX_OFFSET_52, c.r[2]);
    m.st32(c.r[15] + 56u, c.r[14]);
    m.st32(c.r[15] + 60u, c.r[3]);
    c.r[3] = P119_5_SUB_06081998_ADDR;
    c.r[4] += P119_5_1B24_AUX_OFFSET_52; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081B4Au, c.r[3]);

    c.r[5] = 0u;
    c.r[4] = c.r[15];
    c.r[2] = m.ld32(c.r[15] + P119_5_1B24_R5_SAVE_OFFSET_8);
    m.st32(c.r[15] + P119_5_1B24_CFG_OFFSET_12, c.r[2]);
    c.r[3] = m.ld32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4);
    m.st32(c.r[15] + 16u, c.r[3]);
    c.r[3] = m.ld32(c.r[15]);
    m.st32(c.r[15] + 20u, c.r[3]);
    m.st32(c.r[15] + 24u, c.r[14]);
    m.st32(c.r[15] + 28u, c.r[14]);
    c.r[3] = P119_5_1B24_VAL_0x800;
    m.st32(c.r[15] + 32u, c.r[3]);
    c.r[3] >>= 2u;
    m.st32(c.r[15] + 36u, c.r[3]);
    c.r[3] = 0u;
    m.st32(c.r[15] + 40u, c.r[3]);
    c.r[3] = P119_5_1B24_VAL_0x2FF;
    m.st32(c.r[15] + 48u, c.r[3]);
    c.r[3] = P119_5_SUB_060819E0_ADDR;
    c.r[4] += P119_5_1B24_CFG_OFFSET_12; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081B74u, c.r[3]);

    c.r[3] = P119_5_SUB_06081AD4_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x06081B7Au, c.r[3]);

    c.r[2] = m.ld32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4);
    c.r[3] = P119_5_ADDR_06088678;
    m.st32(c.r[3], c.r[2]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = P119_5_ADDR_0608867C;
    c.r[2] <<= 2u;
    m.st32(c.r[3], c.r[2]);

    c.r[15] += P119_5_1B24_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060699A4`.
/// @details
/// Checks `*(uint32_t*)(r4 + 0xD4)`. If zero, returns `0`. Otherwise copies 28 bytes
/// from that pointer to `0x060964BC`, writes 3 halfwords from `r4 + 16/20/24` into
/// `0x060964BC + 6/8/10`, calls `0x06017D54(0x060964BC)`, and if `r0 == 0` and
/// `*(int16_t*)r4 > 0`, clears `*(uint32_t*)(r4 + 0xD4)`.
inline void native_060699A4(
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
    c.r[0] = P119_5_99A4_PTR_OFFSET_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P119_5_99A4_STACK_FRAME_SIZE;

    c.r[5] = m.ld32(c.r[0] + c.r[14]);
    c.t = p119_5_is_zero(c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.r[15] += P119_5_99A4_STACK_FRAME_SIZE;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[2] = static_cast<uint32_t>(p119_5_exts_w(m.ld16(c.r[14])));
    c.r[4] = P119_5_ADDR_060964BC;
    m.st32(c.r[15], c.r[2]);
    for (uint32_t off = 0u; off <= 24u; off += 4u) {
        c.r[3] = m.ld32(c.r[5] + off);
        m.st32(c.r[4] + off, c.r[3]);
    }
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(m.ld16(c.r[14] + P119_5_99A4_SRC_W16_OFFSET)));
    m.st16(c.r[4] + P119_5_99A4_DST_W6_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(m.ld16(c.r[14] + P119_5_99A4_SRC_W20_OFFSET)));
    m.st16(c.r[4] + P119_5_99A4_DST_W8_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(m.ld16(c.r[14] + P119_5_99A4_SRC_W24_OFFSET)));
    c.r[3] = P119_5_SUB_06017D54_ADDR;
    m.st16(c.r[4] + P119_5_99A4_DST_W10_OFFSET, static_cast<uint16_t>(c.r[0])); // Delay slot of jsr @r3
    poll();
    call(c, 0x060699F0u, c.r[3]);

    c.t = p119_5_is_zero(c.r[0]) ? 1u : 0u;
    c.r[5] = c.r[0]; // Delay slot of bf/s
    if (c.t != 0u) {
        c.r[3] = m.ld32(c.r[15]);
        c.t = p119_5_cmp_pl(c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P119_5_99A4_PTR_OFFSET_D4;
            c.r[1] = 0u;
            m.st32(c.r[0] + c.r[14], c.r[1]);
        }
    }

    c.r[0] = c.r[5];
    c.r[15] += P119_5_99A4_STACK_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s71(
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
        case 0x06081B24u: native_06081B24(c, m, call, tail, poll); return true;
        case 0x060699A4u: native_060699A4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
