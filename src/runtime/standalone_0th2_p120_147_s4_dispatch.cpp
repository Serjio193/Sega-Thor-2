/// @file standalone_0th2_p120_147_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 4.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p120_0th2_4.hpp"
#include "thor/game/p120_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06054094`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, `pr`. When bit 2 of `*(uint8_t*)(r4 + 5)`
/// is set, reads `r13 = r4 + 0xD4`, adjusts `*(int16_t*)(r13 + 12)` into `r12`,
/// calls `0x0601B394(r12)`, stores `(uint8_t)r0` at `*(r13 + 18)`, adds
/// `2 * (int8_t)r0` to `r5`, and updates `*(int16_t*)(r4 + 0x4E/0x4C)` if changed.
inline void native_06054094([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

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
    m.st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p120_4_exts_b(m.ld8(c.r[14] + P120_4_4094_FLAGS5_OFFSET)));
    c.t = p120_4_tst_zero(c.r[0], P120_4_4094_FLAGS5_BIT_4) ? 1u : 0u;
    c.r[11] = c.r[5]; // Delay slot of bt/s 0x060540F6
    if (c.t == 0u) {
        c.r[13] = P120_4_4094_SUB_OFFSET_D4;
        c.r[13] += c.r[14];
        c.r[0] = static_cast<uint32_t>(p120_4_exts_w(m.ld16(c.r[13] + P120_4_4094_ANGLE_14)));
        c.r[4] = c.r[0];
        c.r[3] = P120_4_4094_LIMIT_POS_150;
        c.t = p120_4_cmp_gt(c.r[4], c.r[3]) ? 1u : 0u;
        bool use_raw_angle = (c.t == 0u);
        if (!use_raw_angle) {
            c.r[1] = P120_4_4094_LIMIT_NEG_30;
            c.t = p120_4_cmp_gt(c.r[4], c.r[1]) ? 1u : 0u;
            use_raw_angle = (c.t != 0u);
        }

        if (use_raw_angle) {
            c.r[0] = static_cast<uint32_t>(p120_4_exts_w(m.ld16(c.r[13] + P120_4_4094_ANGLE_12)));
            c.r[12] = c.r[0];
        } else {
            c.r[4] = P120_4_4094_ANGLE_180;
            c.r[0] = static_cast<uint32_t>(p120_4_exts_w(m.ld16(c.r[13] + P120_4_4094_ANGLE_12)));
            c.r[12] = c.r[0];
            c.r[12] += c.r[4];
            c.t = p120_4_cmp_gt(c.r[12], c.r[4]) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[2] = P120_4_4094_ANGLE_360;
                c.r[12] -= c.r[2]; // Delay slot of bra 0x060540D2
            }
        }

        c.r[3] = P120_4_SUB_0601B394_ADDR;
        c.r[4] = c.r[12]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060540D8u, c.r[3]);

        c.r[1] = P120_4_4094_OUT_BYTE_18;
        c.r[1] += c.r[13];
        m.st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[4] = static_cast<uint32_t>(p120_4_exts_b(c.r[0]));
        c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p120_4_shll(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
        c.r[11] += c.r[4];
        c.r[0] = P120_4_4094_FIELD_4C;
        c.r[2] = static_cast<uint32_t>(p120_4_exts_w(c.r[11]));
        c.r[3] = static_cast<uint32_t>(p120_4_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_4_4094_FIELD_4E;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[11]));
            c.r[0] = P120_4_4094_FIELD_4C;
            m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[11]));
        }
    }

    c.pr = m.ld32(c.r[15]);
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

/// @brief Native override for `0x06067FCC`.
/// @details
/// Clears `*(r4 + 48)` if `> 0`. Checks `*(int8_t*)(r4 + 0x62)`: if non-zero,
/// increments `*(int16_t*)(r4 + 0x50)` and decrements `*(int8_t*)(r4 + 0x62)`,
/// returning `-1` if still non-zero. Otherwise if `*(int8_t*)(r4 + 0x66) != 0`,
/// calls `0x060180B8(r4, 8)`, clears `*(r4 + 0x66)`, and if bit 1 of
/// `(*(int8_t*)(r4 + 0x66) & 0x7E)` was set, calls `0x0601BF98(r4, 3, 0x06086328)`
/// and returns `1`; else returns `0`.
inline void native_06067FCC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[3] = m.ld32(c.r[14] + P120_5_FIELD_OFFSET_48);
    c.t = p120_5_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P120_5_FIELD_OFFSET_62; // Delay slot of bf/s 0x06067FDE
        if (!k) {
            c.r[1] = 0u;
            m.st32(c.r[14] + P120_5_FIELD_OFFSET_48, c.r[1]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[0], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_5_FIELD_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_5_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P120_5_FIELD_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(c.r[2]));
        c.t = p120_5_tst_zero(c.r[2], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_5_MINUS_1;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[1], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[5] = P120_5_ARG5_8;
    c.r[3] = P120_5_SUB_060180B8_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x06068012u, c.r[3]);

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.r[4] = P120_5_MASK_7E;
    c.r[4] &= c.r[0];
    c.r[3] = 0u;
    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[2] = P120_5_BIT_2;
    c.t = p120_5_tst_zero(c.r[4], c.r[2]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3])); // Delay slot of bt/s 0x06068038
        if (k) {
            c.r[0] = 0u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[5] = P120_5_ARG5_3;
    c.r[3] = P120_5_SUB_0601BF98_ADDR;
    c.r[6] = P120_5_PTR_06086328;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x06068030u, c.r[3]);

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = 1u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06069EE6`.
/// @details
/// Same state-timer/flag pattern as `0x06067FCC`, but calls
/// `0x0601BF98(r4, 1, 0x06086408)` when bit 1 of `(*(int8_t*)(r4 + 0x66) & 0x7E)`
/// is set and returns `1`; else returns `0`.
inline void native_06069EE6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];

    c.r[3] = m.ld32(c.r[14] + P120_5_FIELD_OFFSET_48);
    c.t = p120_5_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[0] = P120_5_FIELD_OFFSET_62; // Delay slot of bf/s 0x06069EF8
        if (!k) {
            c.r[1] = 0u;
            m.st32(c.r[14] + P120_5_FIELD_OFFSET_48, c.r[1]);
        }
    }

    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[0], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_5_FIELD_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_5_exts_w(m.ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P120_5_FIELD_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_5_exts_b(c.r[2]));
        c.t = p120_5_tst_zero(c.r[2], c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[0] = P120_5_MINUS_1;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.t = p120_5_tst_zero(c.r[1], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[3] = P120_5_SUB_060180B8_ADDR;
    c.r[5] = P120_5_ARG5_8;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x06069F2Cu, c.r[3]);

    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[4] = P120_5_MASK_7E;
    c.r[0] = static_cast<uint32_t>(p120_5_exts_b(m.ld8(c.r[0] + c.r[14])));
    c.r[3] = 0u;
    c.r[4] &= c.r[0];
    c.r[0] = P120_5_FIELD_OFFSET_66;
    c.r[2] = P120_5_BIT_2;
    c.t = p120_5_tst_zero(c.r[4], c.r[2]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[3])); // Delay slot of bt/s 0x06069F52
        if (k) {
            c.r[0] = 0u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
    }

    c.r[6] = P120_5_PTR_06086408;
    c.r[5] = P120_5_ARG5_1;
    c.r[3] = P120_5_SUB_0601BF98_ADDR;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    poll();
    call(c, 0x06069F4Au, c.r[3]);

    c.r[0] = 1u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s4(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06054094u: native_06054094(c, m, call, tail, poll); return true;
        case 0x06067FCCu: native_06067FCC(c, m, call, tail, poll); return true;
        case 0x06069EE6u: native_06069EE6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
