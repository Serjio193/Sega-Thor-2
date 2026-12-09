/// @file standalone_0th2_p120_147_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 3.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p120_0th2_3.hpp"
#include "thor/game/p120_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606B0B4`.
/// @details
/// Saves `r14`, `r13`, `pr`. Clears `*(r14 + 48)` when `> 0` and zeroes `r13`.
/// Increments `*(int16_t*)(r14 + 0x50)` and decrements `*(int8_t*)(r14 + 0x62)` if non-zero,
/// returning `-1` if the decremented byte remains non-zero. Otherwise checks `*(int8_t*)(r14 + 0x66)`,
/// calls `0x060180B8(r14, 8)`, clears `+0x66` and `+0x68`, and either calls
/// `0x0601BF98(r14, 1, 0x06086470)` (returning `1`) or `0x0606B056(r14)` (returning `0`).
inline void native_0606B0B4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    auto epilogue = [&]() {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
    };

    c.r[3] = m.ld32(c.r[14] + P120_3_B0B4_TIMER_OFFSET_30);
    c.t = p120_3_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool skip_clear = (c.t == 0u);
        c.r[13] = 0u; // Delay slot of bf/s 0x0606B0C6
        if (!skip_clear) {
            m.st32(c.r[14] + P120_3_B0B4_TIMER_OFFSET_30, c.r[13]);
        }
    }

    c.r[0] = P120_3_B0B4_COUNT_OFFSET_62;
    c.r[0] = static_cast<uint32_t>(p120_3_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_3_B0B4_STEP_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_3_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
        c.r[0] = P120_3_B0B4_COUNT_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_3_exts_b(m.ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_3_exts_b(c.r[2]));
        c.t = p120_3_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_3_B0B4_MINUS_1; // Delay slot of bra 0x0606B11C
            epilogue();
            return;
        }
    }

    c.r[0] = P120_3_B0B4_FLAGS_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_3_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_3_is_zero(c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[3] = P120_3_SUB_060180B8_ADDR;
    c.r[5] = P120_3_B0B4_ARG5_8;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0606B0F8u, target);
    }

    c.r[0] = P120_3_B0B4_FLAGS_OFFSET_66;
    c.r[3] = P120_3_B0B4_FLAG_MASK_20;
    c.r[4] = static_cast<uint32_t>(p120_3_exts_b(m.ld8(c.r[0] + c.r[14])));
    m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13]));
    c.r[0] = P120_3_B0B4_CLEAR_OFFSET_68;
    c.t = p120_3_tst_zero(c.r[4], c.r[3]) ? 1u : 0u;
    {
        const bool branch_taken = (c.t != 0u);
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[13])); // Delay slot of bt/s 0x0606B116
        if (branch_taken) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x0606B056
            poll();
            call(c, 0x0606B11Au, P120_3_SUB_0606B056_ADDR);
            c.r[0] = 0u;
            epilogue();
            return;
        }
    }

    c.r[6] = P120_3_PTR_06086470;
    c.r[5] = 1u;
    c.r[2] = P120_3_SUB_0601BF98_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x0606B112u, target);
    }
    c.r[0] = 1u; // Delay slot of bra 0x0606B11C
    epilogue();
}

/// @brief Native override for `0x060789C6`.
/// @details
/// Saves `r14`, `r13`, `r8`, `pr`, allocates 8 stack bytes (`r15 + 0 = r5`).
/// If `r14 == 0`, tail-jumps to `0x0607907E(-11)`. If `*(r14 + 4) != 0`,
/// tail-jumps to `0x0607907E(-16)`. Otherwise reads `r8 = *(r14 + 12 + 20)`,
/// calls `0x0607855C(r14)`, clamps `r8 - r0` against `r5`, calls `0x0607958A(r14 + 12, clamped)`,
/// writes `*(r14 + 4) = 2`, `*(r14 + 8) = 1`, calls `0x060790F0(r14)`, and tail-jumps to `0x0607907E(0)`.
inline void native_060789C6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P120_3_89C6_STACK_FRAME_8;
    m.st32(c.r[15], c.r[5]);

    auto tail_to_907E = [&](uint32_t arg4) {
        c.r[4] = arg4;
        c.r[15] += P120_3_89C6_STACK_FRAME_8;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[8] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of bra 0x0607907E
        c.r[15] += 4u;
        tail(c, P120_3_SUB_0607907E_ADDR);
    };

    c.t = p120_3_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        tail_to_907E(P120_3_89C6_ERR_NULL_MINUS_11);
        return;
    }

    c.r[13] = c.r[14] + P120_3_89C6_INNER_OFFSET_12;
    m.st32(c.r[15] + 4u, c.r[13]);
    c.r[0] = m.ld32(c.r[14] + P120_3_89C6_STATE_OFFSET_4);
    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        tail_to_907E(P120_3_89C6_ERR_STATE_MINUS_16);
        return;
    }

    c.r[2] = m.ld32(c.r[15] + 4u);
    c.r[8] = m.ld32(c.r[2] + P120_3_89C6_CAP_OFFSET_20);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607855C
    poll();
    call(c, 0x06078A08u, P120_3_SUB_0607855C_ADDR);

    c.r[4] = c.r[8];
    c.r[3] = m.ld32(c.r[15]);
    c.r[4] -= c.r[0];
    c.t = p120_3_cmp_ge(c.r[4], c.r[3]) ? 1u : 0u;
    c.r[5] = (c.t != 0u) ? m.ld32(c.r[15]) : c.r[4];

    c.r[4] = c.r[13]; // Delay slot of bsr 0x0607958A
    poll();
    call(c, 0x06078A2Au, P120_3_SUB_0607958A_ADDR);

    c.r[2] = P120_3_89C6_STATE_VAL_2;
    c.r[3] = P120_3_89C6_FLAG_VAL_1;
    m.st32(c.r[14] + P120_3_89C6_STATE_OFFSET_4, c.r[2]);
    m.st32(c.r[14] + P120_3_89C6_FLAG_OFFSET_8, c.r[3]);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x060790F0
    poll();
    call(c, 0x06078A36u, P120_3_SUB_060790F0_ADDR);

    tail_to_907E(0u);
}

/// @brief Native override for `0x0607F74C`.
/// @details
/// Saves `r14` and `pr`, allocates 8 stack bytes, verifies both `r4` and `r5`
/// byte flags at `*0x06088648 + 24` are non-zero (else returns `-7`), checks
/// `*(*0x06088648 + 0x348) == 0` (else returns `-1`), writes `{1, r4, r5, r6, r7}`
/// at `+0x348..+0x358`, calls `0x060801AC(sp)`, and returns `0`.
inline void native_0607F74C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P120_4_F74C_STACK_FRAME_8;
    c.r[14] = P120_4_PTR_06088648;
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += P120_4_F74C_ARRAY_OFFSET_24;
    m.st32(c.r[15] + 4u, c.r[3]);
    c.r[3] += c.r[4];
    c.r[3] = static_cast<uint32_t>(p120_4_exts_b(m.ld8(c.r[3])));
    c.t = p120_4_is_zero(c.r[3]) ? 1u : 0u;
    bool err_minus_7 = (c.t != 0u);
    if (!err_minus_7) {
        c.r[3] = m.ld32(c.r[15] + 4u);
        c.r[3] += c.r[5];
        c.r[3] = static_cast<uint32_t>(p120_4_exts_b(m.ld8(c.r[3])));
        c.t = p120_4_is_zero(c.r[3]) ? 1u : 0u;
        err_minus_7 = (c.t != 0u);
    }

    if (err_minus_7) {
        c.r[0] = P120_4_F74C_ERR_MINUS_7;
        c.r[15] += P120_4_F74C_STACK_FRAME_8;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = P120_4_F74C_SLOT_OFFSET_348;
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = p120_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_4_F74C_ERR_MINUS_1;
        c.r[15] += P120_4_F74C_STACK_FRAME_8;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[2] = 1u;
    c.r[0] = P120_4_F74C_SLOT_OFFSET_348;
    c.r[3] = m.ld32(c.r[14]);
    m.st32(c.r[0] + c.r[3], c.r[2]);
    c.r[0] += 4u;
    c.r[3] = m.ld32(c.r[14]);
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 4u;
    m.st32(c.r[0] + c.r[3], c.r[5]);
    c.r[0] += 4u;
    c.r[3] = m.ld32(c.r[14]);
    m.st32(c.r[0] + c.r[3], c.r[6]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 4u;
    m.st32(c.r[0] + c.r[3], c.r[7]);
    c.r[4] = c.r[15]; // Delay slot of bsr 0x060801AC
    poll();
    call(c, 0x0607F7AEu, P120_4_SUB_060801AC_ADDR);

    c.r[0] = 0u;
    c.r[15] += P120_4_F74C_STACK_FRAME_8;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601B5C6`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, allocates 16 stack bytes (`r4`, `(int8_t)r5`,
/// `r6`, `r7`), calls `0x06009F44` with `r13 = 0`, selects initial candidate
/// direction `((int8_t)r5 +/- 1) & 3` based on `r0 & 1`, and probes `0x0601ACF8(r4, dir)`
/// across up to three candidate directions until `r6 <= r0 <= r7`, falling back to `r12`.
inline void native_0601B5C6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[3] = P120_4_SUB_06009F44_ADDR;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P120_4_B5C6_STACK_FRAME_16;
    m.st32(c.r[15] + 4u, c.r[4]);
    m.st8(c.r[15] + 12u, static_cast<uint8_t>(c.r[0]));
    m.st32(c.r[15] + 8u, c.r[6]);
    m.st32(c.r[15], c.r[7]);
    c.r[0] = static_cast<uint32_t>(p120_4_exts_b(m.ld8(c.r[15] + 12u)));
    c.r[12] = c.r[0];
    c.r[13] = 0u; // Delay slot of jsr @r3
    poll();
    call(c, 0x0601B5E4u, c.r[3]);

    c.t = p120_4_tst_zero(c.r[0], 1u) ? 1u : 0u;
    c.r[2] = P120_4_B5C6_DIR_MASK_3; // Delay slot of bt/s 0x0601B5F0
    if (c.t != 0u) {
        c.r[14] = c.r[12];
        c.r[14] -= 1u;
    } else {
        c.r[14] = c.r[12];
        c.r[14] += 1u; // Delay slot of bra 0x0601B5F4
    }
    c.r[14] &= c.r[2];

    while (true) {
        c.r[4] = m.ld32(c.r[15] + 4u);
        c.r[5] = c.r[14]; // Delay slot of bsr 0x0601ACF8
        poll();
        call(c, 0x0601B5FCu, P120_4_SUB_0601ACF8_ADDR);

        c.r[2] = m.ld32(c.r[15]);
        c.r[4] = c.r[0];
        c.t = p120_4_cmp_gt(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = m.ld32(c.r[15] + 8u);
            c.t = p120_4_cmp_ge(c.r[4], c.r[1]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = c.r[14];
                break;
            }
        }

        c.t = p120_4_is_nonneg(c.r[13]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = c.r[12];
            break;
        }

        c.t = p120_4_is_zero(c.r[13]) ? 1u : 0u;
        c.r[4] = P120_4_B5C6_DIR_FLIP_2; // Delay slot of bt/s 0x0601B620
        if (c.t != 0u) {
            c.r[14] ^= c.r[4];
            c.r[13] = 1u; // Delay slot of bra 0x0601B5F6
        } else {
            c.r[14] = c.r[12];
            c.r[14] ^= c.r[4];
            c.r[13] = P120_4_B5C6_STATE_MINUS_1; // Delay slot of bra 0x0601B5F6
        }
        poll();
    }

    c.r[15] += P120_4_B5C6_STACK_FRAME_16;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s3(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606B0B4u: native_0606B0B4(c, m, call, tail, poll); return true;
        case 0x060789C6u: native_060789C6(c, m, call, tail, poll); return true;
        case 0x0607F74Cu: native_0607F74C(c, m, call, tail, poll); return true;
        case 0x0601B5C6u: native_0601B5C6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
