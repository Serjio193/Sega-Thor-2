/// @file standalone_0th2_p100_119_s68_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 68.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p119_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607862C`.
/// @details
/// Saves `r14`, `pr`, and allocates a 20-byte stack frame. If `r4 == 0`, calls
/// `0x0607907E(-11)` then `0x0607907E(0)`. Otherwise pushes stack args and calls
/// `0x060795C2`, clears `*r5` if bits 3 and 4 of `*(uint32_t*)sp` are both set,
/// calls `0x0607907E(0)`, and returns its result.
inline void native_0607862C(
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
    c.r[15] -= P119_2_862C_FRAME_SIZE;
    m.st32(c.r[15] + 4u, c.r[5]);
    m.st32(c.r[15] + 12u, c.r[6]);
    m.st32(c.r[15] + 8u, c.r[7]);
    c.t = p119_2_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = c.r[4];
        c.r[14] = 0u;
        c.r[3] = c.r[15];
        c.r[2] += P119_2_862C_CTX_OFFSET_12;
        c.r[6] = c.r[14];
        c.r[5] = c.r[14];
        m.st32(c.r[15] + 16u, c.r[2]);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[14]);
        c.r[1] = m.ld32(c.r[15] + 16u);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[1]);
        c.r[3] = m.ld32(c.r[15] + 24u);
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[3]);
        c.r[7] = m.ld32(c.r[15] + 20u);
        c.r[3] = P119_2_SUB_060795C2_ADDR;
        c.r[4] = m.ld32(c.r[15] + 32u); // Delay slot of jsr @r3
        poll();
        call(c, 0x06078666u, c.r[3]);

        c.r[15] += 16u;
        c.r[0] = m.ld32(c.r[15]);
        c.t = p119_2_tst_mask_zero(c.r[0], P119_2_862C_FLAG_BIT3) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = m.ld32(c.r[15]);
            c.t = p119_2_tst_mask_zero(c.r[0], P119_2_862C_FLAG_BIT4) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[2] = m.ld32(c.r[15] + 4u);
                m.st32(c.r[2], c.r[14]);
            }
        }
    } else {
        c.r[4] = P119_2_ERR_MINUS_11; // Delay slot of bsr 0x0607907E
        poll();
        call(c, 0x06078640u, P119_2_SUB_0607907E_ADDR);
    }

    c.r[4] = 0u; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x06078684u, P119_2_SUB_0607907E_ADDR);

    c.r[15] += P119_2_862C_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607D018`.
/// @details
/// Saves `r14`-`r10` and `pr`, allocates 4 stack bytes for `r5`, and iterates up to
/// `r6` entries of stride 24 starting at `r4`. Calls `0x06071E74(r5, entry + 12, 12)`;
/// returns the matching index on `r0 == 0`, or `-1` if bit 0 of `*(entry + 11)` is set
/// or the loop finishes.
inline void native_0607D018(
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
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[12] = 1u;
    c.r[4] = 0u;
    c.r[11] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[10] = P119_2_SUB_06071E74_ADDR;
    m.st32(c.r[15], c.r[5]);
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[11])) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[14] = c.r[4]; // Delay slot of bt/s
        if (k) {
            goto L_0607D062;
        }
    }

L_0607D038:
    c.r[6] = P119_2_D018_NAME_LEN_12;
    c.r[5] = c.r[13];
    c.r[5] += P119_2_D018_NAME_OFFSET_12;
    c.r[4] = m.ld32(c.r[15]); // Delay slot of jsr @r10
    poll();
    call(c, 0x0607D042u, c.r[10]);

    c.t = p119_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = c.r[14]; // Delay slot of bra 0x0607D064
        goto L_0607D064;
    }

    c.r[0] = static_cast<uint32_t>(p119_2_exts_b(m.ld8(c.r[13] + P119_2_D018_FLAGS_OFFSET_11)));
    c.r[3] = c.r[0];
    c.r[3] = p119_2_extu_b(c.r[3]);
    c.r[3] &= c.r[12];
    c.t = p119_2_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607D062;
    }

    c.r[14] += 1u;
    c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[11])) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[13] += P119_2_D018_ENTRY_STRIDE; // Delay slot of bf/s
        if (k) {
            poll();
            goto L_0607D038;
        }
    }

L_0607D062:
    c.r[0] = P119_2_ERR_MINUS_1;

L_0607D064:
    c.r[15] += 4u;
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
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F47A`.
/// @details
/// Saves `pr` and allocates 16 stack bytes (`@r15 = r4`). Verifies `*(uint32_t*)(*(0x06088648) + 56) == r5`
/// (returning `-9` on mismatch), calls `0x0607F664(sp + 4)`, rejects bit 5 (`-13`) and low nibble `== 7`
/// (`-14`), calls `0x06077F48(0xFFEB)` and `0x06081420(r4)`, writes `1` to `*(uint32_t*)0x0608864C`,
/// and returns `0`.
inline void native_0607F47A(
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
    c.r[15] -= P119_2_F47A_FRAME_SIZE;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = P119_2_PTR_06088648;
    c.r[3] = m.ld32(c.r[3]);
    c.r[2] = m.ld32(c.r[3] + P119_2_F47A_STATE_OFFSET_56);
    c.t = (c.r[2] == c.r[5]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += P119_2_F47A_FRAME_SIZE;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_2_ERR_MINUS_9; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[4] = c.r[15];
    c.r[4] += 4u; // Delay slot of bsr 0x0607F664
    poll();
    call(c, 0x0607F498u, P119_2_SUB_0607F664_ADDR);

    c.r[4] = c.r[0];
    c.r[0] = p119_2_extu_w(c.r[4]);
    c.t = p119_2_tst_mask_zero(c.r[0], P119_2_F47A_STAT_BIT5) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += P119_2_F47A_FRAME_SIZE;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_2_ERR_MINUS_13; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[0] = c.r[15];
    c.r[0] += 4u;
    c.r[0] = static_cast<uint32_t>(p119_2_exts_b(m.ld8(c.r[0])));
    c.r[0] = p119_2_extu_b(c.r[0]);
    c.r[0] &= P119_2_F47A_TYPE_MASK_15;
    c.t = (c.r[0] == P119_2_F47A_TYPE_7) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += P119_2_F47A_FRAME_SIZE;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P119_2_ERR_MINUS_14; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[4] = P119_2_F47A_ARG_0000FFEB;
    c.r[3] = P119_2_SUB_06077F48_ADDR;
    poll();
    call(c, 0x0607F4CCu, c.r[3]);

    c.r[3] = P119_2_SUB_06081420_ADDR;
    c.r[4] = m.ld32(c.r[15]); // Delay slot of jsr @r3
    poll();
    call(c, 0x0607F4D2u, c.r[3]);

    c.r[2] = 1u;
    c.r[3] = P119_2_PTR_0608864C;
    m.st32(c.r[3], c.r[2]);
    c.r[0] = 0u;
    c.r[15] += P119_2_F47A_FRAME_SIZE;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p100_119_s68(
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
        case 0x0607862Cu: native_0607862C(c, m, call, tail, poll); return true;
        case 0x0607D018u: native_0607D018(c, m, call, tail, poll); return true;
        case 0x0607F47Au: native_0607F47A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
