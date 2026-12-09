/// @file standalone_0th2_p120_147_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 9.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p121_0th2_5.hpp"
#include "thor/game/p122_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607961A` (including tail-chained `0x0607EAC8` and `0x0607F1A8`).
/// @details
/// Saves `r14` and `pr`, allocates a 4-byte slot, and returns immediately if `r4 == 0`.
/// Otherwise stores `r4 + 40` at `@r15`, calls `0x06079128(r4)` and `0x06078FFA(r4)`,
/// restores `r4 = @r15`, pops `pr` and `r14`, and tail-chains into `0x0607EAC8`, which
/// calls `0x0607F204(*(r4 + 4))` and tail-chains into `0x0607F1A8` to validate and clear
/// the handle entry at `*0x06088648 + 24 + *(r4 + 12)`.
inline void native_0607961A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    c.t = p121_5_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[4] = c.r[14];
    c.r[4] += 12u;
    c.r[3] = c.r[4];
    c.r[3] += 28u;
    m.st32(c.r[15], c.r[3]);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x06079128
    poll();
    call(c, 0x0607963Cu, P121_5_SUB_06079128_ADDR);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06078FFA
    poll();
    call(c, 0x06079640u, P121_5_SUB_06078FFA_ADDR);

    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P121_5_SUB_0607EAC8_ADDR;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;

    // 0x0607EAC8:
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = P121_5_SUB_0607F204_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = m.ld32(c.r[4] + 4u); // Delay slot of jsr @r3
        poll();
        call(c, 0x0607EAD4u, target);
    }
    c.r[4] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[4] + 12u);
    c.r[15] += 4u;
    c.r[3] = P121_5_SUB_0607F1A8_ADDR;
    c.pr = m.ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;

    // 0x0607F1A8:
    c.t = p121_5_is_nonneg(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P121_5_LIMIT_24;
        c.t = p121_5_is_ge(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[5] = P121_5_PTR_06088648_ADDR;
            c.r[0] = m.ld32(c.r[5]);
            c.r[0] += P121_5_LIMIT_24;
            c.r[0] = p121_5_sign_extend_8(m.ld8(c.r[0] + c.r[4]));
            c.t = (c.r[0] == 1u) ? 1u : 0u;
            if (c.t == 0u) {
                c.r[0] = P121_5_ERR_MINUS_7; // Delay slot of rts
                c.pc = c.pr;
                return;
            }
            c.r[3] = m.ld32(c.r[5]);
            c.r[3] += P121_5_LIMIT_24;
            c.r[4] += c.r[3];
            c.r[2] = 0u;
            m.st8(c.r[4], c.r[2]);
            c.r[0] = c.r[2];
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P121_5_ERR_MINUS_6; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607F204`.
/// @details
/// Validates `r4` in `[0, 24)` (else `-6`) and `*(int8_t*)(*0x06088648 + r4) == 1`
/// (else `-7`). Calls `0x0607F5EA(r4, 0, 0xFFFF)` and `0x0607FC66(0x00030000)`, then
/// loops polling `0x0607FAA0()` (returning `-12` on `3`, `-16` on `2`) and `0x0607F644(r4)`
/// until `1`. Clears `*(uint8_t*)(*0x06088648 + r4)` after `0x0607FC66(0)` and returns `0`.
inline void native_0607F204([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.t = p121_5_is_nonneg(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P121_5_LIMIT_24;
        c.t = p121_5_is_ge(c.r[14], c.r[2]) ? 1u : 0u;
    }
    if (c.t != 0u || !p121_5_is_nonneg(c.r[14])) {
        c.r[0] = P121_5_ERR_MINUS_6;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[0] = P121_5_PTR_06088648_ADDR;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] = p121_5_sign_extend_8(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P121_5_ERR_MINUS_7;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[5] = 0u;
    c.r[6] = P121_5_F204_ARG_FFFF;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607F5EA
    poll();
    call(c, 0x0607F236u, P121_5_SUB_0607F5EA_ADDR);

    c.r[4] = P121_5_F204_ARG_30000;
    poll();
    call(c, 0x0607F23Cu, P121_5_SUB_0607FC66_ADDR);

    for (;;) {
        poll();
        call(c, 0x0607F240u, P121_5_SUB_0607FAA0_ADDR);
        c.t = (c.r[0] == 3u) ? 1u : 0u;
        const bool not_three = (c.t == 0u);
        c.r[4] = c.r[0]; // Delay slot of bf/s 0x0607F24E
        if (!not_three) {
            c.r[0] = P121_5_F204_ERR_MINUS_12;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[0] = c.r[4];
        c.t = (c.r[0] == 2u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P121_5_F204_ERR_MINUS_16;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }

        c.r[4] = c.r[14]; // Delay slot of bsr 0x0607F644
        poll();
        call(c, 0x0607F260u, P121_5_SUB_0607F644_ADDR);
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();
    }

    c.r[4] = 0u; // Delay slot of bsr 0x0607FC66
    poll();
    call(c, 0x0607F270u, P121_5_SUB_0607FC66_ADDR);

    c.r[0] = P121_5_PTR_06088648_ADDR;
    c.r[0] = m.ld32(c.r[0]);
    c.r[3] = 0u;
    m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = c.r[3];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06063294`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Clears `*(r14 + 48)` when `> 0`.
/// If `*(int8_t*)(r14 + 0x62) != 0`, increments `*(int16_t*)(r14 + 0x50)`, decrements
/// `*(int8_t*)(r14 + 0x62)`, and returns `-1` if still non-zero. Otherwise checks
/// `*(int8_t*)(r14 + 0x66)`: if non-zero, calls `0x060180B8(r14, 8)`, masks with `0x7E`,
/// clears `*(r14 + 0x66)`, and if bit `0x04` is set calls `0x0601890A` and `0x0601BF98`
/// returning `1`; otherwise returns `0`.
inline void native_06063294([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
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
    c.t = p122_1_is_pos(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P122_1_63294_OFFSET_62; // Delay slot of bf/s 0x060632A8
        if (!k) {
            c.r[1] = 0u;
            m.st32(c.r[14] + 48u, c.r[1]);
        }
    }

    c.r[0] = p122_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = p122_1_is_zero(c.r[0]) ? 1u : 0u;
    bool done_return = false;
    if (c.t == 0u) {
        c.r[0] = P122_1_63294_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], c.r[3]);

        c.r[0] = P122_1_63294_OFFSET_62;
        c.r[2] = p122_1_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = p122_1_exts_b(c.r[2]);
        c.t = p122_1_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = 0xFFFFFFFFu;
            done_return = true;
        }
    }

    if (!done_return) {
        c.r[0] = P122_1_63294_OFFSET_66;
        c.r[1] = p122_1_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.t = p122_1_is_zero(c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
        } else {
            c.r[3] = P122_1_SUB_060180B8_ADDR;
            c.r[5] = 8u;
            const uint32_t target_80b8 = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            poll();
            call(c, 0x060632D8u, target_80b8);

            c.r[0] = P122_1_63294_OFFSET_66;
            c.r[13] = P122_1_63294_MASK_7E;
            c.r[0] = p122_1_exts_b(m.ld8(c.r[0] + c.r[14]));
            c.r[3] = 0u;
            c.r[13] &= c.r[0];
            c.r[0] = P122_1_63294_OFFSET_66;
            c.r[2] = P122_1_63294_FLAG_04;
            c.t = ((c.r[2] & c.r[13]) == 0u) ? 1u : 0u;
            const bool k = (c.t != 0u);
            m.st8(c.r[0] + c.r[14], c.r[3]); // Delay slot of bt/s 0x06063306
            if (k) {
                c.r[0] = 0u;
            } else {
                c.r[3] = P122_1_SUB_0601890A_ADDR;
                c.r[0] = P122_1_63294_OFFSET_68;
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
                c.r[5] = c.r[13];
                const uint32_t target_890a = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                poll();
                call(c, 0x060632F8u, target_890a);

                c.r[6] = P122_1_DATA_06086130_ADDR;
                c.r[5] = 21u;
                c.r[2] = P122_1_SUB_0601BF98_ADDR;
                const uint32_t target_bf98 = c.r[2];
                c.r[4] = c.r[14]; // Delay slot of jsr @r2
                poll();
                call(c, 0x06063302u, target_bf98);

                c.r[0] = 1u;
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

} // namespace

bool dispatch_0th2_p120_147_s9(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607961Au: native_0607961A(c, m, call, tail, poll); return true;
        case 0x0607F204u: native_0607F204(c, m, call, tail, poll); return true;
        case 0x06063294u: native_06063294(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
