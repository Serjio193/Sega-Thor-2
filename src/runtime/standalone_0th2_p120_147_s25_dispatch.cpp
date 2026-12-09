/// @file standalone_0th2_p120_147_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 25.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_5.hpp"
#include "thor/game/p125_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06030BD8`.
/// @details
/// Saves `r14`, `r13`, and `pr`; allocates 4 bytes holding `r14 + 0xD4`. Samples `0x06009F44()`
/// while loading `r13 = *(int8_t*)(r14 + 0x5C)`. If bit 0 of `r0` is set, samples `0x06009F44()`
/// again to adjust `r13` by `+1` or `-1`, masked to `& 3`. Computes `0x00017000 + ((uint8_t)*(r14 + 0x61) << 11)`,
/// calls `0x0601B1BA(r13)` and `0x06030B58(r14, r0, base)`, selects action `1`/`2`/`3` from
/// `*(int8_t*)(r14 + 0xD4)` bits `0x2`/`0x4`, calls `0x0601BF98(r14, action, 0x060856EC)`,
/// stores `42` into `*(int16_t*)(r14 + 0x80)`, restores registers, and returns.
inline void native_06030BD8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = P124_5_30BD8_OFFSET_5C;
    c.r[2] = P124_5_SUB_06009F44_ADDR;
    c.r[14] = c.r[4];
    c.r[3] = P124_5_30BD8_OFFSET_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    {
        const uint32_t target_9f44 = c.r[2];
        c.r[13] = p124_5_exts_b(m.ld8(c.r[0] + c.r[14])); // Delay slot of jsr @r2
        poll();
        call(c, 0x06030BF0u, target_9f44);
    }

    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[3] = 0u;
    } else {
        c.r[3] = P124_5_SUB_06009F44_ADDR;
        {
            const uint32_t target_9f44 = c.r[3];
            poll();
            call(c, 0x06030BFAu, target_9f44);
        }
        c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[3] = 0xFFFFFFFFu; // Delay slot of bra 0x06030C08
        } else {
            c.r[3] = 1u; // Delay slot of bra 0x06030C08
        }
    }

    c.r[6] = P124_5_30BD8_BASE_17000;
    c.r[13] += c.r[3];
    c.r[3] = 3u;
    c.r[13] &= c.r[3];
    c.r[0] = P124_5_30BD8_OFFSET_61;
    c.r[2] = p124_5_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[2] = p124_5_extu_b(c.r[2]);
    c.r[2] <<= 8u;
    c.r[2] <<= 2u;
    c.t = (c.r[2] >> 31) & 1u; // shll r2 sets T to shifted-out MSB
    c.r[2] <<= 1u;
    c.r[6] += c.r[2];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[6]);
    c.r[2] = P124_5_SUB_0601B1BA_ADDR;
    {
        const uint32_t target_b1ba = c.r[2];
        c.r[4] = c.r[13]; // Delay slot of jsr @r2
        poll();
        call(c, 0x06030C26u, target_b1ba);
    }

    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    c.r[6] = m.ld32(c.r[15]); // Delay slot of bsr 0x06030B58
    c.r[15] += 4u;
    poll();
    call(c, 0x06030C2Eu, P124_5_SUB_06030B58_ADDR);

    c.r[5] = 2u;
    c.r[4] = m.ld32(c.r[15]);
    c.r[4] = p124_5_exts_b(m.ld8(c.r[4]));
    c.r[3] = c.r[4];
    c.t = ((c.r[3] & c.r[5]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[4] = 1u;
    } else {
        c.r[2] = 4u;
        c.t = ((c.r[2] & c.r[4]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = 3u; // Delay slot of bra 0x06030C4A
        } else {
            c.r[4] = c.r[5]; // Delay slot of bra 0x06030C4A
        }
    }

    c.r[3] = P124_5_30BD8_VAL_42;
    c.r[6] = P124_5_TBL_060856EC_ADDR;
    c.r[5] = c.r[4];
    m.st16(c.r[15], static_cast<uint16_t>(c.r[3]));
    c.r[3] = P124_5_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06030C58u, target_bf98);
    }

    c.r[2] = p124_5_exts_w(m.ld16(c.r[15]));
    c.r[0] = P124_5_30BD8_OFFSET_80;
    m.st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[2]));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Compare actors `r4` and `r5` using state table `r4 + 0xD4`.
/// @details Returns the AOT boolean in r0. Reads signed halfwords at actor
/// offsets 12, 18, and 24, and calls `0x060182CA(r5)` before comparing modes.
inline void native_06029B98([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = P125_1_29B98_VTABLE_OFFSET;
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 12u));
    c.r[3] -= c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[12] + 24u));
    c.r[0] += 80u;
    c.t = p125_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[11] += c.r[12]; // Delay slot of bt/s 0x06029BB4.
    if (c.t == 0u) { c.r[0] = 0u; goto L_06029C32; }
    c.r[3] = P125_1_SUB_060182CA;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x06029BC2u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[11] + 18u));
    c.r[1] = p125_1_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t == 0u) goto L_06029BE8;
    c.r[0] = 1u; goto L_06029C32;
L_06029BE8:
    c.r[0] = p125_1_exts_w(m.ld16(c.r[11] + 18u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C02;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C16;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C26;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C16;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C26;
    c.r[0] = 1u; goto L_06029C32;
L_06029C02:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = p125_1_exts_w(m.ld16(c.r[12] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 24u));
    c.t = p125_1_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C16:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 0u; goto L_06029C32; }
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C26:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C30:
    c.r[0] = 1u;
L_06029C32:
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Compare actors `r4` and `r5` using their mode table at `r4 + 0xD4`.
/// @details Returns the AOT boolean in r0; this sibling reads the mode halfword
/// at table offset `+10` and otherwise follows the same signed actor checks.
inline void native_0602B934([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = P125_1_2B934_VTABLE_OFFSET;
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 12u)); c.r[3] -= c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[12] + 24u)); c.r[0] += 80u;
    c.t = p125_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[11] += c.r[12]; // Delay slot of bt/s 0x0602B950.
    if (c.t == 0u) { c.r[0] = 0u; goto L_0602B9B6; }
    c.r[3] = P125_1_SUB_060182CA;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0602B95Eu, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[11] + 10u));
    c.r[1] = p125_1_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t == 0u) goto L_0602B96C;
    c.r[0] = 1u; goto L_0602B9B6;
L_0602B96C:
    c.r[0] = p125_1_exts_w(m.ld16(c.r[11] + 10u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B986;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B99A;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B9AA;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B99A;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B9AA;
    c.r[0] = 1u; goto L_0602B9B6;
L_0602B986:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = p125_1_exts_w(m.ld16(c.r[12] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(m.ld16(c.r[13] + 24u));
    c.t = p125_1_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B99A:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 0u; goto L_0602B9B6; }
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B9AA:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B9B4:
    c.r[0] = 1u;
L_0602B9B6:
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Apply one indexed item update to the guest player's record.
/// @details Inputs are `r4` player record and `r4/r5/r6/r7` item operands.
/// Error paths return -7 or -8. Success writes two item bytes, stores the
/// callee's result into the record, increments its count, and calls `0x0607FCA0`.
inline void native_0607F33C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = 84u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[14] = P125_1_7F33C_STATUS_TABLE;
    c.r[1] = m.ld32(c.r[14]);
    c.r[1] = m.ld32(c.r[0] + c.r[1]);
    c.r[0] = m.ld32(c.r[14]); c.r[0] += 24u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4])));
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = P125_1_7F33C_ERROR_MINUS_7; goto L_0607F3C4; }
    c.r[2] = 24u;
    c.t = static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[2]) ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = P125_1_7F33C_ERROR_MINUS_8; goto L_0607F3C4; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 88u;
    c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t == 0u) goto L_0607F376;
    c.r[3] = m.ld32(c.r[14]); c.r[2] = 1u; c.r[0] = 88u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_0607F376:
    c.r[13] = c.r[1];
    c.r[4] &= 0xFFu;
    c.r[5] &= 0xFFu;
    c.r[2] = m.ld32(c.r[14]);
    c.r[13] <<= 2u;
    c.r[0] = c.r[5];
    c.r[2] += 92u;
    c.r[13] <<= 2u;
    c.r[2] += c.r[13];
    m.st8(c.r[2], c.r[4]);
    c.r[2] = m.ld32(c.r[14]); c.r[2] += 92u; c.r[2] += c.r[13];
    m.st8(c.r[2] + 1u, c.r[0]);
    c.r[2] = c.r[6];
    c.r[3] = P125_1_7F33C_SUB_06071AE4;
    c.r[1] = m.ld32(c.r[14]); c.r[1] += 92u; c.r[1] += c.r[13]; c.r[1] += 2u;
    c.r[0] = 6u; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0607F3A2u, c.r[3]);
    c.r[0] = 84u;
    c.r[3] = m.ld32(c.r[14]); c.r[3] += 92u; c.r[3] += c.r[13];
    m.st32(c.r[3] + 8u, c.r[7]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[15] + 16u);
    c.r[3] += 92u;
    c.r[13] += c.r[3];
    m.st32(c.r[13] + 12u, c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[2] += 1u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    c.r[4] = c.r[15]; // Delay slot of bsr 0x0607FCA0.
    poll();
    call(c, 0x0607F3C2u, P125_1_7F33C_SUB_0607FCA0);
    c.r[0] = 0u;
L_0607F3C4:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s25(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06030BD8u: native_06030BD8(c, m, call, tail, poll); return true;
        case 0x06029B98u: native_06029B98(c, m, call, tail, poll); return true;
        case 0x0602B934u: native_0602B934(c, m, call, tail, poll); return true;
        case 0x0607F33Cu: native_0607F33C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
