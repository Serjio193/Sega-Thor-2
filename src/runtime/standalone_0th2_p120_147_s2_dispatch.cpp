/// @file standalone_0th2_p120_147_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 2.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p120_0th2_2.hpp"
#include "thor/game/p120_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0608145E`.
/// @details
/// Saves `pr`, loads `*(uint32_t*)r4` into `r0`, and dispatches cases `0..3`
/// (with default falling through to case `0`) to populate 3 bytes at `r5` directly
/// or via `0x06071AE4`.
inline void native_0608145E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[0] = m.ld32(c.r[4]); // Delay slot of bra 0x060814C4

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_060814A0;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06081470;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06081464;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06081492;
    }
    poll();
    goto L_060814A0;

L_06081464:
    c.r[2] = 0u;
    m.st8(c.r[5], static_cast<uint8_t>(c.r[2]));
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(m.ld8(c.r[4] + 4u)));
    m.st8(c.r[5] + 1u, static_cast<uint8_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(m.ld8(c.r[4] + 5u))); // Delay slot of bra 0x0608148E
    goto L_0608148E;

L_06081470:
    c.r[0] = c.r[4];
    c.r[0] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(m.ld8(c.r[0] + 1u)));
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] |= P120_2_145E_FLAG_80;
    c.r[0] = c.r[0] & 0xFFu;
    m.st8(c.r[5], static_cast<uint8_t>(c.r[0]));
    c.r[3] = c.r[4];
    c.r[3] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(m.ld8(c.r[3] + 2u)));
    m.st8(c.r[5] + 1u, static_cast<uint8_t>(c.r[0]));
    c.r[3] = c.r[4];
    c.r[3] += 4u;
    c.r[0] = static_cast<uint32_t>(p120_2_exts_b(m.ld8(c.r[3] + 3u)));
    c.r[2] = c.r[0];

L_0608148E:
    m.st8(c.r[5] + 2u, static_cast<uint8_t>(c.r[0])); // Delay slot of bra 0x060814D8
    goto L_060814D8;

L_06081492:
    c.r[1] = c.r[5];
    c.r[2] = P120_2_STR_06082CDF_ADDR;
    c.r[3] = P120_2_SUB_06071AE4_ADDR;
    c.r[0] = P120_2_145E_LEN_3; // Delay slot of jsr @r3
    poll();
    call(c, 0x0608149Cu, c.r[3]);
    goto L_060814D8;

L_060814A0:
    c.r[1] = c.r[5];
    c.r[2] = P120_2_STR_06082CDC_ADDR;
    c.r[3] = P120_2_SUB_06071AE4_ADDR;
    c.r[0] = P120_2_145E_LEN_3; // Delay slot of jsr @r3
    poll();
    call(c, 0x060814AAu, c.r[3]);

L_060814D8:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607E518`.
/// @details
/// Saves `r14`, `r13`, and `pr`, allocates 12 stack bytes, sets `r14 = 0x06088504`,
/// advances `r13 = r4 + 28`. If `r5 != 0`, clears `*(*r14 + 0xB0)` and `*(*r14 + 0xAC)`,
/// calls `0x0607EBD8(r13)` and `0x0607EE70(r13, sp + 4)` with `r3 = 3`. Always calls
/// `0x0607EEF6(r13)` and, if nonzero, calls `0x0607EF02(r13)` and `0x0607E6FE(sp, 0)`,
/// then copies `*(*r14 + 0xB0)` to `+0xAC` when `<= *(int32_t*)sp`.
inline void native_0607E518([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[15] -= P120_2_E518_STACK_FRAME_12;
    c.r[14] = P120_2_PTR_06088504;
    c.t = p120_2_is_zero(c.r[5]) ? 1u : 0u;
    c.r[13] += P120_2_E518_CTX_OFFSET_28; // Delay slot of bt/s 0x0607E552
    if (c.t == 0u) {
        c.r[1] = 0u;
        c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
        c.r[3] = m.ld32(c.r[14]);
        c.r[2] = c.r[3];
        m.st32(c.r[0] + c.r[2], c.r[1]);
        c.r[2] = c.r[1];
        c.r[0] -= 4u;
        m.st32(c.r[0] + c.r[3], c.r[1]);

        c.r[3] = P120_2_SUB_0607EBD8_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E540u, c.r[3]);

        c.r[2] = c.r[15];
        c.r[3] = P120_2_E518_ARG_3;
        c.r[5] = c.r[15];
        c.r[2] += 4u;
        c.r[5] += 4u;
        m.st32(c.r[2], c.r[3]);

        c.r[3] = P120_2_SUB_0607EE70_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E552u, c.r[3]);
    }

    c.r[3] = P120_2_SUB_0607EEF6_ADDR;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3
    poll();
    call(c, 0x0607E558u, c.r[3]);

    c.t = p120_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P120_2_SUB_0607EF02_ADDR;
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E562u, c.r[3]);

        c.r[5] = 0u;
        c.r[4] = c.r[15]; // Delay slot of bsr 0x0607E6FE
        poll();
        call(c, 0x0607E568u, P120_2_SUB_0607E6FE_ADDR);

        c.r[2] = m.ld32(c.r[14]);
        c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
        c.r[3] = m.ld32(c.r[0] + c.r[2]);
        c.r[2] = m.ld32(c.r[15]);
        c.t = p120_2_cmp_gt(c.r[3], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[2] = m.ld32(c.r[14]);
            c.r[3] = c.r[2];
            c.r[0] = P120_2_E518_FIELD_OFFSET_B0;
            c.r[1] = m.ld32(c.r[0] + c.r[3]);
            c.r[0] -= 4u;
            m.st32(c.r[0] + c.r[2], c.r[1]);
        }
    }

    c.r[15] += P120_2_E518_STACK_FRAME_12;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059928`.
/// @details
/// Saves `r14`, `r13`, `pr` and allocates 8 stack bytes. Checks `*(int16_t*)0x06088F3C`
/// in `[5, 10]` and rejects `(== 8 && *(int16_t*)(0x06088F3C + 0x7E) == 19)`.
/// Calls `0x0600406C` with `(24, *(int16_t*)(r13 + 0x5A))` and `(70, *(int16_t*)(r13 + 0x5A))`,
/// passes both sign-extended results to `0x06018DB4`, then calls `0x06018D5E`, returning
/// `1` if both return non-zero, otherwise `0`.
inline void native_06059928([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[3] = P120_3_9928_MIN_STATE_5;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[14] = P120_3_PTR_06088F3C;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P120_3_9928_STACK_FRAME_8;

    auto epilogue = [&]() {
        c.r[15] += P120_3_9928_STACK_FRAME_8;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
    };

    c.r[4] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[14])));
    c.t = p120_3_cmp_ge(c.r[4], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[1] = P120_3_9928_MAX_STATE_10;
    c.t = p120_3_cmp_gt(c.r[4], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[14])));
    c.t = (c.r[0] == P120_3_9928_SPECIAL_STATE_8) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P120_3_9928_SUBSTATE_OFFSET_7E;
        c.r[0] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P120_3_9928_EXCLUDED_SUBSTATE_19) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
            epilogue();
            return;
        }
    }

    c.r[3] = P120_3_SUB_0600406C_ADDR;
    c.r[0] = P120_3_9928_ARG_OFFSET_5A;
    c.r[5] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[0] + c.r[13])));
    {
        const uint32_t target = c.r[3];
        c.r[4] = P120_3_9928_CALL1_ARG4_24; // Delay slot of jsr @r3
        poll();
        call(c, 0x0605995Au, target);
    }

    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(c.r[0]));
    c.r[3] = P120_3_SUB_0600406C_ADDR;
    m.st32(c.r[15] + 4u, c.r[0]);
    c.r[0] = P120_3_9928_ARG_OFFSET_5A;
    c.r[5] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[0] + c.r[13])));
    {
        const uint32_t target = c.r[3];
        c.r[4] = P120_3_9928_CALL2_ARG4_70; // Delay slot of jsr @r3
        poll();
        call(c, 0x06059968u, target);
    }

    c.r[3] = P120_3_SUB_06018DB4_ADDR;
    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(c.r[0]));
    m.st32(c.r[15], c.r[0]);
    c.r[7] = c.r[0];
    c.r[6] = m.ld32(c.r[15] + 4u);
    c.r[5] = c.r[14];
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06059978u, target);
    }

    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[3] = P120_3_SUB_06018D5E_ADDR;
    c.r[5] = c.r[14];
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06059984u, target);
    }

    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    c.r[0] = (c.t != 0u) ? 0u : 1u;
    epilogue();
}

} // namespace

bool dispatch_0th2_p120_147_s2(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0608145Eu: native_0608145E(c, m, call, tail, poll); return true;
        case 0x0607E518u: native_0607E518(c, m, call, tail, poll); return true;
        case 0x06059928u: native_06059928(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
