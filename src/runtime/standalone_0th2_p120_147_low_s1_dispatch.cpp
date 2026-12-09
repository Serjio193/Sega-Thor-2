/// @file standalone_0th2_p120_147_low_s1_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 1.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p121_0th2_2.hpp"
#include "thor/game/p121_0th2_5.hpp"
#include "thor/game/p123_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002EB9F0`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4`. Clears `*(r14 + 48)` if positive.
/// If `*(int8_t*)(r14 + 98)` is non-zero, increments `*(int16_t*)(r14 + 80)` and
/// decrements `*(int8_t*)(r14 + 98)`, returning `-1` if still non-zero. Otherwise,
/// if `*(int8_t*)(r14 + 102)` is non-zero, calls `0x060180B8(r14, 8)`, tests bit
/// masks on bytes `102` and `100`, clears both bytes, and returns `1` or `0`.
inline void native_002EB9F0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[3] = m.ld32(c.r[14] + P121_2_B9F0_OFF_48);
    c.t = p121_2_is_pl(c.r[3]) ? 1u : 0u;
    c.r[13] = 0u; // Delay slot of bf/s 0x002EBA02
    if (c.t != 0u) {
        m.st32(c.r[14] + P121_2_B9F0_OFF_48, c.r[13]);
    }

    c.r[0] = P121_2_B9F0_OFF_98;
    c.r[0] = p121_2_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = p121_2_is_zero(c.r[0]) ? 1u : 0u;
    bool skip_ret_minus1 = false;
    if (c.t == 0u) {
        c.r[0] = P121_2_B9F0_OFF_80;
        c.r[3] = p121_2_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));

        c.r[0] = P121_2_B9F0_OFF_98;
        c.r[2] = p121_2_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = p121_2_exts_b(c.r[2]);
        c.t = p121_2_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            skip_ret_minus1 = true;
        } else {
            c.r[0] = P121_2_B9F0_RET_MINUS_1; // Delay slot of bra 0x002EBA5C
        }
    } else {
        skip_ret_minus1 = true;
    }

    if (skip_ret_minus1) {
        c.r[0] = P121_2_B9F0_OFF_102;
        c.r[1] = p121_2_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.t = p121_2_is_zero(c.r[1]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
        } else {
            c.r[3] = P121_2_SUB_060180B8_ADDR;
            c.r[5] = 8u;
            {
                const uint32_t target = c.r[3];
                c.r[4] = c.r[14]; // Delay slot of jsr @r3
                poll();
                call(c, 0x002EBA34u, target);
            }

            c.r[0] = P121_2_B9F0_OFF_102;
            c.r[4] = 0x7Eu;
            c.r[0] = p121_2_exts_b(m.ld8(c.r[0] + c.r[14]));
            c.r[5] = 2u;
            c.r[4] &= c.r[0];

            c.r[0] = P121_2_B9F0_OFF_100;
            c.r[0] = p121_2_exts_b(m.ld8(c.r[0] + c.r[14]));
            c.r[3] = 16u;
            c.r[5] &= c.r[0];

            c.r[0] = P121_2_B9F0_OFF_102;
            m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13]));
            c.t = ((c.r[4] & c.r[3]) == 0u) ? 1u : 0u;
            c.r[0] = P121_2_B9F0_OFF_100;
            m.st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13])); // Delay slot of bt/s 0x002EBA5A
            if (c.t != 0u) {
                c.r[0] = 0u;
            } else {
                c.t = p121_2_is_zero(c.r[5]) ? 1u : 0u;
                if (c.t == 0u) {
                    c.r[0] = 0u;
                } else {
                    c.r[0] = 1u; // Delay slot of bra 0x002EBA5C
                }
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

/// @brief Native override for `0x002E35CA`.
/// @details
/// Saves `r14`..`r11` and `pr`, allocates 12 bytes for `(int8_t)r5`, `(int16_t)r6`,
/// and `(int16_t)r7`. Calls `0x06009F7C`, skips leading spaces (`0x20`), accumulates
/// total width (`6` for space, `0x060070F4(ch, 0, 0)` otherwise), computes
/// `r5 = (int16_t)r6 + ((int8_t)r5 << 3) - r12`, restores registers, and tail-jumps
/// to `0x060051F6`.
inline void native_002E35CA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = c.r[6];
    c.r[3] = P121_5_SUB_06009F7C_ADDR;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= P121_5_35CA_FRAME_SIZE_12;
    m.st8(c.r[15], c.r[5]);
    m.st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7];
    m.st16(c.r[15] + 8u, c.r[0]);
    c.r[5] = p121_5_sign_extend_8(m.ld8(c.r[15]));
    {
        const uint32_t target = c.r[3];
        poll();
        call(c, 0x002E35E8u, target);
    }

    c.r[14] = c.r[0]; // Delay slot of bra 0x002E35EE
    for (;;) {
        c.r[0] = p121_5_sign_extend_8(m.ld8(c.r[14]));
        c.t = (c.r[0] == P121_5_ASCII_SPACE) ? 1u : 0u;
        if (c.t == 0u) {
            break;
        }
        poll();
        c.r[14] += 1u;
    }

    c.r[12] = 0u;
    c.r[11] = c.r[14]; // Delay slot of bra 0x002E363C
    for (;;) {
        c.r[13] = p121_5_sign_extend_8(m.ld8(c.r[11]));
        c.r[11] += 1u;
        c.r[3] = p121_5_sign_extend_8(c.r[13]);
        c.t = p121_5_is_zero(c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();

        c.r[0] = p121_5_sign_extend_8(c.r[13]);
        c.t = (c.r[0] == P121_5_ASCII_SPACE) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = P121_5_SPACE_WIDTH_6;
        } else {
            c.r[2] = P121_5_SUB_060070F4_ADDR;
            c.r[6] = 0u;
            c.r[5] = c.r[6];
            {
                const uint32_t target = c.r[2];
                c.r[4] = c.r[13]; // Delay slot of jsr @r2
                poll();
                call(c, 0x002E360Au, target);
            }
            c.r[3] = p121_5_sign_extend_8(c.r[0]); // Delay slot of bra 0x002E363A
        }
        c.r[12] += c.r[3];
    }

    c.r[0] = p121_5_sign_extend_16(m.ld16(c.r[15] + 8u));
    c.r[4] = c.r[14];
    c.r[3] = P121_5_SUB_060051F6_ADDR;
    c.r[6] = c.r[0];
    c.r[5] = p121_5_sign_extend_8(m.ld8(c.r[15]));
    c.r[5] <<= 2u;
    c.r[0] = p121_5_sign_extend_16(m.ld16(c.r[15] + 4u));
    c.t = (c.r[5] >> 31) & 1u;
    c.r[5] <<= 1u;
    c.r[0] += c.r[5];
    c.r[5] = c.r[0];
    c.r[5] -= c.r[12];
    c.r[15] += P121_5_35CA_FRAME_SIZE_12;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    {
        const uint32_t target = c.r[3];
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, target);
    }
}

/// @brief Native override for `0x002E9C54`.
/// @details
/// Saves `r14`, `r13`, `r10`, `r9`, `r8`. Initializes scalar state bytes/words at
/// `0x060889BE..0x060889C7` (storing input byte `r0` at `0x060889C0` and `30` at
/// `0x060889C3`), then loops 5 times (`r13 = 0..4`) filling the parallel status
/// arrays at `0x0608893C..0x060889B4`.
inline void native_002E9C54([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[4] = 0u;
    c.r[3] = P123_4_2E9C54_ADDR_060889BE;
    c.r[7] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[2] = P123_4_2E9C54_ADDR_060889C0;
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);

    m.st16(c.r[3], c.r[4]);
    m.st8(c.r[2], c.r[0]);
    c.r[3] = 1u;
    c.r[0] = P123_4_2E9C54_ADDR_060889C2;
    c.r[2] = P123_4_2E9C54_VAL_30;
    c.r[8] = P123_4_2E9C54_ARR_0608898C;
    c.r[1] = P123_4_2E9C54_ADDR_060889C1;
    c.r[9] = P123_4_2E9C54_ARR_06088978;
    m.st8(c.r[1], c.r[4]);
    m.st8(c.r[0], c.r[3]);
    c.r[3] = P123_4_2E9C54_ADDR_060889C3;
    c.r[1] = P123_4_2E9C54_ADDR_060889C4;
    m.st8(c.r[3], c.r[2]);
    m.st8(c.r[1], c.r[4]);
    c.r[2] = P123_4_2E9C54_ADDR_060889C5;
    c.r[3] = P123_4_2E9C54_ADDR_060889C6;
    m.st8(c.r[2], c.r[4]);
    m.st8(c.r[3], c.r[4]);
    c.r[1] = P123_4_2E9C54_ADDR_060889C7;
    m.st8(c.r[1], c.r[4]);

    c.r[2] = 0xFFFFFFFFu;
    c.r[5] = P123_4_2E9C54_FILL_FFFF;
    c.r[1] = P123_4_2E9C54_COUNT_5;
    c.r[4] = P123_4_2E9C54_FILL_DASH;
    c.r[10] = P123_4_2E9C54_ARR_0608893C;

L_002E9C9C:
    c.r[6] = c.r[14];
    c.r[0] = c.r[10];
    m.st32(c.r[0] + c.r[14], c.r[4]);
    c.r[13] += 1u;
    c.r[0] = P123_4_2E9C54_ARR_06088950;
    c.t = p123_4_is_ge(c.r[13], c.r[1]) ? 1u : 0u;
    m.st32(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = P123_4_2E9C54_ARR_06088964;
    m.st32(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = c.r[9];
    m.st32(c.r[0] + c.r[6], c.r[4]);
    c.r[6] += c.r[8];
    c.r[0] = P123_4_2E9C54_ARR_060889A0;
    m.st32(c.r[6], c.r[2]);
    m.st16(c.r[0] + c.r[7], c.r[5]);
    c.r[6] = c.r[7];
    c.r[0] = P123_4_2E9C54_ARR_060889AA;
    c.r[7] += 2u;
    m.st16(c.r[0] + c.r[6], c.r[5]);
    c.r[0] = P123_4_2E9C54_ARR_060889B4;
    m.st16(c.r[0] + c.r[6], c.r[5]);
    {
        const bool k = (c.t == 0u);
        c.r[14] += 4u; // Delay slot of bf/s 0x002E9C9C
        if (k) {
            poll();
            goto L_002E9C9C;
        }
    }

    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_low_s1(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002EB9F0u: native_002EB9F0(c, m, call, tail, poll); return true;
        case 0x002E35CAu: native_002E35CA(c, m, call, tail, poll); return true;
        case 0x002E9C54u: native_002E9C54(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
