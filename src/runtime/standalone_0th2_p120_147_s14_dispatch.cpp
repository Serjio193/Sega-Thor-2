/// @file standalone_0th2_p120_147_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 14.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p123_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06018C30`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Checks bit 0 of `*(r14 + 8)` and
/// `*(int16_t*)(r14 + 0x76) >= 16` (subtracting 16), `*(r14 + 0xC8) == 0`, and bit 31
/// of `*(r14 + 0xBC)` clear. Selects `(r13, r5)` from `*(int16_t*)(r14 + 0x70)` against
/// thresholds `60` and `120`, overrides `r5 = r13` if bit 29 of `*(r14 + 0xB8)` is clear,
/// calls `0x06013924(r14, r5, 32)`, restores registers, and tail-jumps to `0x06018BD4`.
inline void native_06018C30([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[0] = m.ld32(c.r[14] + 8u);
    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06018CB6;
    }

    c.r[0] = P123_1_18C30_OFFSET_76;
    c.r[3] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[2] = P123_1_18C30_MIN_VAL;
    c.t = p123_1_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06018CB6;
    }

    c.r[0] = P123_1_18C30_OFFSET_76;
    c.r[2] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[2] -= P123_1_18C30_MIN_VAL;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] += 82u;
    c.r[0] = m.ld32(c.r[0] + c.r[14]);
    c.t = p123_1_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06018CB6;
    }

    c.r[3] = P123_1_18C30_BIT_31;
    c.r[0] = P123_1_18C30_OFFSET_BC;
    c.r[1] = m.ld32(c.r[0] + c.r[14]);
    c.t = ((c.r[1] & c.r[3]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06018CB6;
    }

    c.r[0] = P123_1_18C30_OFFSET_70;
    c.r[3] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[2] = P123_1_18C30_THRESH_60;
    c.t = p123_1_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P123_1_18C30_OFFSET_70;
        c.r[3] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[1] = P123_1_18C30_THRESH_120;
        c.t = p123_1_is_gt(c.r[3], c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[13] = 0x55u;
            c.r[5] = 0x1Au;
        } else {
            c.r[13] = 0x54u;
            c.r[5] = 0x18u; // Delay slot of bra 0x06018C9C
        }
    } else {
        c.r[13] = 0x53u;
        c.r[5] = 0x19u; // Delay slot of bra 0x06018C9C
    }

    c.r[3] = P123_1_18C30_BIT_29;
    c.r[0] = P123_1_18C30_OFFSET_B8;
    c.r[2] = m.ld32(c.r[0] + c.r[14]);
    c.t = ((c.r[2] & c.r[3]) == 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[14]; // Delay slot of bt/s 0x06018CAC
        c.r[6] = 0x20u;
        if (k) {
            c.r[5] = c.r[13];
        }
    }

    c.r[2] = P123_1_SUB_06013924_ADDR;
    {
        const uint32_t target_3924 = c.r[2];
        poll();
        call(c, 0x06018CB6u, target_3924);
    }

L_06018CB6:
    c.r[4] = c.r[14];
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of bra 0x06018BD4
    c.r[15] += 4u;
    poll();
    tail(c, P123_1_SUB_06018BD4_ADDR);
}

/// @brief Native override for `0x06044D8E`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Clears `*(r14 + 48)` and decrements
/// `*(int16_t*)(r14 + 0x80)` (resetting `0x7E=0`, `0x4C=0`, `+48=0xD000`, `0x80=20` when
/// `<= 0`). If `*(int16_t*)(r14 + 0x80) < 0x618`, calls `0x0601A4C6(r14, 2)` and
/// `0x0606BEAC` distance check; if result `< 63`, sets `0x7E=1`, `0x4C=2`, `+48=0xD000`,
/// and `0x80=10`. Restores registers and returns.
inline void native_06044D8E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[0] = P123_1_44D8E_OFFSET_80;
    c.r[4] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    m.st32(c.r[14] + 48u, c.r[4]);

    c.r[3] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[3] -= 1u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = p123_1_exts_w(c.r[3]);
    c.t = p123_1_is_gt(c.r[3], c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P123_1_44D8E_VAL_D000;
        c.r[2] = 0x14u;
        c.r[0] = P123_1_44D8E_OFFSET_7E;
        m.st16(c.r[0] + c.r[14], c.r[4]);
        c.r[0] = P123_1_44D8E_OFFSET_4C;
        m.st16(c.r[0] + c.r[14], c.r[4]);
        m.st32(c.r[14] + 48u, c.r[3]);
        c.r[0] += 52u;
        m.st16(c.r[0] + c.r[14], c.r[2]);
    }

    c.r[0] = P123_1_44D8E_OFFSET_80;
    c.r[2] = P123_1_44D8E_LIMIT_618;
    c.r[3] = p123_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = p123_1_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06044E02;
    }

    c.r[1] = P123_1_SUB_0601A4C6_ADDR;
    c.r[5] = 2u;
    {
        const uint32_t target_a4c6 = c.r[1];
        c.r[4] = c.r[14]; // Delay slot of jsr @r1
        poll();
        call(c, 0x06044DCCu, target_a4c6);
    }

    c.r[13] = c.r[0];
    c.t = p123_1_is_zero(c.r[13]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06044E02;
    }

    c.r[0] = p123_1_exts_w(m.ld16(c.r[13] + 20u));
    c.r[3] = P123_1_SUB_0606BEAC_ADDR;
    c.r[7] = c.r[0];
    c.r[0] = p123_1_exts_w(m.ld16(c.r[13] + 16u));
    c.r[6] = c.r[0];
    c.r[0] = p123_1_exts_w(m.ld16(c.r[14] + 20u));
    c.r[5] = c.r[0];
    c.r[0] = p123_1_exts_w(m.ld16(c.r[14] + 16u));
    {
        const uint32_t target_beac = c.r[3];
        c.r[4] = c.r[0]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06044DE6u, target_beac);
    }

    c.r[2] = P123_1_44D8E_DIST_63;
    c.t = p123_1_is_ge(c.r[0], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06044E02;
    }

    c.r[1] = 1u;
    c.r[0] = P123_1_44D8E_OFFSET_7E;
    m.st16(c.r[0] + c.r[14], c.r[1]);
    c.r[3] = 2u;
    c.r[1] = P123_1_44D8E_VAL_D000;
    c.r[0] = P123_1_44D8E_OFFSET_4C;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = 0xAu;
    m.st32(c.r[14] + 48u, c.r[1]);
    c.r[0] += 52u;
    m.st16(c.r[0] + c.r[14], c.r[3]);

L_06044E02:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607FFF4`.
/// @details
/// Saves `r14` and `pr`, spills `r4` onto a 4-byte stack slot, and reads state
/// `*(*(0x06088648) + 0x328)`. In state `1`, calls `0x06080F38` with args at
/// `+0x32C..+0x334`; if zero, calls `0x060806FE`, increments `*r4`, and sets state `2`.
/// In state `2`, calls `0x0607CEE8(0)`; if zero, clears state to `0` and returns `0`;
/// otherwise returns `1`.
inline void native_0607FFF4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[14] = P123_1_PTR_06088648_ADDR;
    m.st32(c.r[15], c.r[4]);

    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = P123_1_7FFF4_OFFSET_328;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[6] = m.ld32(c.r[14]);
        c.r[0] = P123_1_7FFF4_OFFSET_334;
        c.r[5] = m.ld32(c.r[14]);
        c.r[4] = m.ld32(c.r[14]);
        c.r[3] = P123_1_SUB_06080F38_ADDR;
        c.r[6] = m.ld32(c.r[0] + c.r[6]);
        c.r[0] -= 4u;
        c.r[5] = m.ld32(c.r[0] + c.r[5]);
        c.r[0] -= 4u;
        {
            const uint32_t target_0f38 = c.r[3];
            c.r[4] = m.ld32(c.r[0] + c.r[4]); // Delay slot of jsr @r3
            poll();
            call(c, 0x0608001Eu, target_0f38);
        }

        c.r[4] = c.r[0];
        c.t = p123_1_is_zero(c.r[4]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = 1u;
            goto L_0607FFF4_RET;
        }

        poll();
        call(c, 0x06080032u, P123_1_SUB_060806FE_ADDR);

        c.r[2] = m.ld32(c.r[15]);
        c.r[3] = m.ld32(c.r[2]);
        c.r[3] += 1u;
        m.st32(c.r[2], c.r[3]);
        c.r[2] = m.ld32(c.r[14]);
        c.r[3] = 2u;
        c.r[0] = P123_1_7FFF4_OFFSET_328;
        m.st32(c.r[0] + c.r[2], c.r[3]);
    }

    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = P123_1_7FFF4_OFFSET_328;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = P123_1_SUB_0607CEE8_ADDR;
        {
            const uint32_t target_cee8 = c.r[3];
            c.r[4] = 0u; // Delay slot of jsr @r3
            poll();
            call(c, 0x06080052u, target_cee8);
        }

        c.r[4] = c.r[0];
        c.t = p123_1_is_zero(c.r[4]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = 0u;
            c.r[3] = m.ld32(c.r[14]);
            c.r[0] = P123_1_7FFF4_OFFSET_328;
            m.st32(c.r[0] + c.r[3], c.r[4]);
            c.r[0] = c.r[4];
            goto L_0607FFF4_RET;
        }
    }

    c.r[0] = 1u;

L_0607FFF4_RET:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s14(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06018C30u: native_06018C30(c, m, call, tail, poll); return true;
        case 0x06044D8Eu: native_06044D8E(c, m, call, tail, poll); return true;
        case 0x0607FFF4u: native_0607FFF4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
