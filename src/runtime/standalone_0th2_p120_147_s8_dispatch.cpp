/// @file standalone_0th2_p120_147_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 8.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p121_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06050B56`.
/// @details
/// Saves `r14` and `pr`, allocates a 4-byte local slot for `r4`, and calls `0x06019344(1)`.
/// If `r0 != 0`, initializes the returned object via `0x0606DF28`, sets fields at
/// `+2`, `+93`, `+38`, `+40`, transforms `+38` and `+40` through `0x0600406C`, clears
/// `+92`, copies `+24` to `+42`, and calls `0x0600DEDC` and `0x0601BF98` before
/// returning `r14`.
inline void native_06050B56([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P121_4_SUB_06019344_ADDR;
    m.st32(c.r[15], c.r[4]);
    {
        const uint32_t x = c.r[3];
        c.r[4] = 1u; // Delay slot of jsr @r3
        poll();
        call(c, 0x06050B64u, x);
    }

    c.t = p121_4_is_zero(c.r[0]) ? 1u : 0u;
    const bool skip_init = (c.t != 0u);
    c.r[14] = c.r[0]; // Delay slot of bt/s 0x06050BCC
    if (!skip_init) {
        c.r[2] = m.ld32(c.r[15]);
        c.r[0] = P121_4_0B56_ARG_114;
        c.r[3] = P121_4_SUB_0606DF28_ADDR;
        {
            const uint32_t x = c.r[3];
            c.r[1] = c.r[14]; // Delay slot of jsr @r3
            poll();
            call(c, 0x06050B74u, x);
        }

        c.r[0] = P121_4_0B56_VAL_100;
        c.r[3] = 0x20u;
        m.st16(c.r[14] + 2u, static_cast<uint16_t>(c.r[0]));
        c.r[2] = 0xAu;
        c.r[0] = 0x5Du;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
        c.r[0] = 0x26u;
        c.r[3] = 0x9u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
        c.r[0] = 0x28u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = 0x58u;
        c.r[3] = P121_4_SUB_0600406C_ADDR;
        c.r[5] = p121_4_sign_extend_16(m.ld16(c.r[0] + c.r[14]));
        c.r[0] = 0x26u;
        {
            const uint32_t x = c.r[3];
            c.r[4] = p121_4_sign_extend_16(m.ld16(c.r[0] + c.r[14])); // Delay slot of jsr @r3
            poll();
            call(c, 0x06050B96u, x);
        }

        c.r[1] = 0x26u;
        c.r[3] = P121_4_SUB_0600406C_ADDR;
        c.r[1] += c.r[14];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[0] = 0x5Au;
        c.r[5] = p121_4_sign_extend_16(m.ld16(c.r[0] + c.r[14]));
        c.r[0] = 0x28u;
        {
            const uint32_t x = c.r[3];
            c.r[4] = p121_4_sign_extend_16(m.ld16(c.r[0] + c.r[14])); // Delay slot of jsr @r3
            poll();
            call(c, 0x06050BA8u, x);
        }

        c.r[1] = 0x28u;
        c.r[1] += c.r[14];
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));
        c.r[3] = 0u;
        c.r[0] = 0x5Cu;
        c.r[1] = 0x2Au;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3]));
        c.r[1] += c.r[14];
        c.r[0] = p121_4_sign_extend_16(m.ld16(c.r[14] + 24u));
        m.st16(c.r[1], static_cast<uint16_t>(c.r[0]));

        c.r[3] = P121_4_SUB_0600DEDC_ADDR;
        {
            const uint32_t x = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            poll();
            call(c, 0x06050BC2u, x);
        }

        c.r[5] = 0x27u;
        c.r[2] = P121_4_SUB_0601BF98_ADDR;
        c.r[6] = P121_4_0B56_DATA_06085E34;
        {
            const uint32_t x = c.r[2];
            c.r[4] = c.r[14]; // Delay slot of jsr @r2
            poll();
            call(c, 0x06050BCCu, x);
        }
    }

    c.r[0] = c.r[14];
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B124`.
/// @details
/// Saves `r14`, `r13`, and `pr`, sets `r14 = r4`, clears `*(r14 + 48)` when `> 0`,
/// ticks down `*(int8_t*)(r14 + 98)` while incrementing `*(int16_t*)(r14 + 80)`, and
/// processes `*(int8_t*)(r14 + 102)` via `0x060180B8` followed by either
/// `0x0601980E` (returning `1`) or `0x0606B056` (returning `0`).
inline void native_0606B124([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[3] = m.ld32(c.r[14] + 48u);
    c.t = p121_4_is_pos(c.r[3]) ? 1u : 0u;
    const bool clear_48 = (c.t != 0u);
    c.r[13] = 0u; // Delay slot of bf/s 0x0606B136
    if (clear_48) {
        m.st32(c.r[14] + 48u, c.r[13]);
    }

    bool early_minus_1 = false;
    c.r[0] = 0x62u;
    c.r[0] = p121_4_sign_extend_8(m.ld8(c.r[0] + c.r[14]));
    c.t = p121_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 0x50u;
        c.r[3] = p121_4_sign_extend_16(m.ld16(c.r[0] + c.r[14]));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
        c.r[0] = 0x62u;
        c.r[2] = p121_4_sign_extend_8(m.ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = p121_4_sign_extend_8(static_cast<uint8_t>(c.r[2]));
        c.t = p121_4_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P121_4_B124_MINUS_1;
            early_minus_1 = true;
        }
    }

    if (!early_minus_1) {
        c.r[0] = 0x66u;
        c.r[1] = p121_4_sign_extend_8(m.ld8(c.r[0] + c.r[14]));
        c.t = p121_4_is_zero(c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
        } else {
            c.r[3] = P121_4_SUB_060180B8_ADDR;
            c.r[5] = 8u;
            {
                const uint32_t x = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                poll();
                call(c, 0x0606B168u, x);
            }

            c.r[0] = 0x66u;
            c.r[3] = 0x20u;
            c.r[4] = p121_4_sign_extend_8(m.ld8(c.r[0] + c.r[14]));
            m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13]));
            c.r[0] = 0x68u;
            c.t = p121_4_is_zero(c.r[4] & c.r[3]) ? 1u : 0u;
            const bool bit5_clear = (c.t != 0u);
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[13])); // Delay slot of bt/s 0x0606B18E
            if (!bit5_clear) {
                c.r[2] = P121_4_B124_OFFSET_D4;
                c.r[4] = c.r[14];
                c.r[5] = P121_4_B124_FLAG_00010000;
                c.r[4] += c.r[2];
                c.r[1] = m.ld32(c.r[4]);
                m.st32(c.r[4] + 8u, c.r[1]);
                c.r[1] = P121_4_SUB_0601980E_ADDR;
                {
                    const uint32_t x = c.r[1];
                    c.r[4] = c.r[14]; // Delay slot of jsr @r1
                    poll();
                    call(c, 0x0606B18Au, x);
                }
                c.r[0] = 1u;
            } else {
                c.r[4] = c.r[14]; // Delay slot of bsr 0x0606B056
                poll();
                call(c, 0x0606B192u, P121_4_SUB_0606B056_ADDR);
                c.r[0] = 0u;
            }
        }
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078BBA`.
/// @details
/// Saves `r14`..`r12` and `pr`, allocates a 4-byte slot for `r4`, sets `r13 = *0x06088504 + 52`,
/// and loops `r14` from `0` while `r14 < *(int32_t*)(r13 + 96)`, calling `0x06078B42(*(r13 + r14 * 4))`
/// until `< 0` (repeating the current index when `r0 == 0`). Writes `0` or `*r13` to `*r4`
/// and returns `1` if `r0 == -20` and `r14 > 0`, otherwise `r4`.
inline void native_06078BBA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[12] = 0u;
    m.st32(c.r[15], c.r[4]);
    c.r[13] = P121_4_8BBA_PTR_06088504;
    c.r[13] = m.ld32(c.r[13]);
    c.r[13] += 52u;
    c.r[14] = c.r[12]; // Delay slot of bra 0x06078BF0

    for (;;) {
        c.r[0] = 0x60u;
        c.r[3] = m.ld32(c.r[0] + c.r[13]);
        c.t = p121_4_is_ge(c.r[14], c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();

        c.r[4] = c.r[14];
        c.r[3] = c.r[13];
        c.r[4] <<= 2u;
        c.r[4] += c.r[3];
        c.r[4] = m.ld32(c.r[4]); // Delay slot of bsr 0x06078B42
        poll();
        call(c, 0x06078BDEu, P121_4_SUB_06078B42_ADDR);

        c.r[4] = c.r[0];
        c.t = p121_4_is_nonneg(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        c.t = p121_4_is_zero(c.r[4]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[14] -= 1u;
        }
        c.r[14] += 1u;
    }

    c.r[0] = 0x60u;
    c.r[0] = m.ld32(c.r[0] + c.r[13]);
    c.t = p121_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = m.ld32(c.r[15]);
        m.st32(c.r[3], c.r[12]);
        c.r[4] = c.r[12]; // Delay slot of bra 0x06078C1E
    } else {
        c.r[2] = m.ld32(c.r[15]);
        c.r[0] = c.r[4];
        c.r[3] = m.ld32(c.r[13]);
        m.st32(c.r[2], c.r[3]);
        c.t = (c.r[0] == P121_4_8BBA_ERR_MINUS_20) ? 1u : 0u;
        if (c.t != 0u) {
            c.t = p121_4_is_pos(c.r[14]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[4] = 1u;
            }
        }
    }

    c.r[0] = c.r[4];
    c.r[15] += 4u;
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

bool dispatch_0th2_p120_147_s8(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06050B56u: native_06050B56(c, m, call, tail, poll); return true;
        case 0x0606B124u: native_0606B124(c, m, call, tail, poll); return true;
        case 0x06078BBAu: native_06078BBA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
