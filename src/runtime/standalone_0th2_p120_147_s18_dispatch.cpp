/// @file standalone_0th2_p120_147_s18_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 18.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p123_0th2_5.hpp"
#include "thor/game/p124_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06042506`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, `pr`, and 4 bytes of stack local (`r5`).
/// Computes scaled parameter `(uint8_t)r4[0x61] * 10 + 0x100`, calls `0x0600406C`
/// twice (and once more on `r6` with `* 5 + 0x100` when `(int16_t)r6 < 0xB4`),
/// then invokes `0x0601BBE8(r4, ...)` and stores non-zero result to `*(r4 + 0xD4)`,
/// returning `1` if non-zero or `0` otherwise.
inline void native_06042506([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = P123_5_42506_OFFSET_61;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[11] = P123_5_42506_OFFSET_D4;
    m.st16(c.r[15], c.r[5]);
    c.r[12] = P123_5_SUB_0600406C_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    c.r[5] = P123_5_42506_BASE_100;
    c.r[0] = P123_5_42506_OFFSET_58;
    c.r[3] &= 0xFFu;
    c.r[2] = c.r[3];
    c.r[3] <<= 2;
    c.r[3] += c.r[2];
    c.t = (c.r[3] >> 31) & 1u;
    c.r[3] <<= 1;
    c.r[5] += c.r[3];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 4u)));
    c.r[4] = c.r[0];
    {
        const uint32_t target_406c_1 = c.r[12];
        c.r[11] += c.r[14]; // Delay slot of jsr @r12
        poll();
        call(c, 0x0604253Cu, target_406c_1);
    }
    c.r[4] = c.r[0];
    {
        const uint32_t target_406c_2 = c.r[12];
        c.r[5] = m.ld32(c.r[15]); // Delay slot of jsr @r12
        c.r[15] += 4u;
        poll();
        call(c, 0x06042542u, target_406c_2);
    }

    c.r[3] = p123_5_exts_w(c.r[13]);
    c.r[2] = P123_5_42506_LIMIT_B4;
    m.st16(c.r[15], c.r[0]);
    c.t = p123_5_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[1] = P123_5_42506_BASE_100;
        c.r[0] = P123_5_42506_OFFSET_61;
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
        c.r[5] &= 0xFFu;
        c.r[3] = c.r[5];
        c.r[5] <<= 2;
        c.r[5] += c.r[3];
        c.r[5] += c.r[1];
        const uint32_t target_406c_3 = c.r[12];
        c.r[4] = c.r[13]; // Delay slot of jsr @r12
        poll();
        call(c, 0x06042560u, target_406c_3);
        c.r[13] = c.r[0];
    }

    c.r[6] = c.r[13];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[11] + 6u)));
    c.r[3] = P123_5_SUB_0601BBE8_ADDR;
    c.r[7] = c.r[0];
    {
        const uint32_t target_bbe8 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06042570u, target_bbe8);
    }

    c.r[4] = c.r[0];
    c.t = p123_5_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
    } else {
        m.st32(c.r[11], c.r[4]);
        c.r[0] = 1u;
    }

    c.r[15] += 4u;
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

/// @brief Native override for `0x0605858A`.
/// @details
/// Saves `r14`, `r13`, and `pr`; sets `r14 = r4` and `r13 = r4 + 0xD4`.
/// Calls `0x060583DA`, returning `1` if non-zero. Otherwise decrements
/// `*(int16_t*)(r13 + 18)` if non-zero and returns `0`. If zero, updates `*r13`
/// via `0x0601BCE4(r14)` and sequentially runs `0x0605A896`, `0x0605A8D8`,
/// `0x0605A770`, `0x0605954A`, `0x06059998`, `0x06058ECC`, and `0x06058D1A`,
/// returning `1` on first non-zero result or `0` when all return `0`.
inline void native_0605858A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[13] = P123_5_5858A_OFFSET_D4;
    c.r[13] += c.r[14]; // Delay slot of bsr 0x060583DA
    poll();
    call(c, 0x06058598u, P123_5_SUB_060583DA_ADDR);

    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 18u)));
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 18u)));
        c.r[0] -= 1u;
        m.st16(c.r[13] + 18u, c.r[0]); // Delay slot of bra 0x06058634
        goto L_06058634;
    }

    c.r[2] = P123_5_SUB_0601BCE4_ADDR;
    {
        const uint32_t target_bce4 = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x060585B4u, target_bce4);
    }
    m.st32(c.r[13], c.r[0]);

    c.r[3] = P123_5_SUB_0605A896_ADDR;
    {
        const uint32_t target_a896 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060585BCu, target_a896);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_0605A8D8_ADDR;
    {
        const uint32_t target_a8d8 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060585CAu, target_a8d8);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_0605A770_ADDR;
    {
        const uint32_t target_a770 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060585D8u, target_a770);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0605954A
    poll();
    call(c, 0x060585E4u, P123_5_SUB_0605954A_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[3] = P123_5_SUB_06059998_ADDR;
    {
        const uint32_t target_9998 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060585F2u, target_9998);
    }
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06058ECC
    poll();
    call(c, 0x060585FEu, P123_5_SUB_06058ECC_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06058D1A
    poll();
    call(c, 0x0605860Au, P123_5_SUB_06058D1A_ADDR);
    c.t = p123_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 1u;
        goto L_06058636;
    }

L_06058634:
    c.r[0] = 0u;

L_06058636:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060595E4`.
/// @details
/// Saves `r14` and `pr`, spills `r4` onto a 4-byte stack slot, sets `r14 = r5`,
/// calls `0x0601B23A(r14)`, and checks `(int8_t)r0 == (*(int8_t*)(r4 + 92) ^ 2)`.
/// If equal, dispatches on `*(int16_t*)(r14)` (`1`, `12`, `13`, or default `1`)
/// to return `0` or `1` in `r0`.
inline void native_060595E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[3] = P124_1_SUB_0601B23A_ADDR;
    c.r[5] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[4]);

    {
        const uint32_t target_b23a = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060595F6u, target_b23a);
    }

    c.r[4] = p124_1_exts_b(c.r[0]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[1] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(m.ld8(c.r[0] + c.r[1]));
    c.r[0] ^= P124_1_595E4_XOR_VAL;
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0605965C;
    }

    c.r[0] = p124_1_exts_w(m.ld16(c.r[14]));
    c.t = (c.r[0] == 0x1u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059616;
    }
    c.t = (c.r[0] == 0xCu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059630;
    }
    c.t = (c.r[0] == 0xDu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06059642;
    }
    goto L_06059652;

L_06059616:
    c.r[0] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06059626;
    }
    c.r[0] = P124_1_595E4_OFFSET_DF;
    c.r[2] = p124_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = p124_1_is_zero(c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06059652;
    }

L_06059626:
    c.r[0] = 0u;
    goto L_060595E4_RET;

L_06059630:
    c.r[0] = P124_1_595E4_OFFSET_7E;
    c.r[3] = 2u;
    c.r[0] = p124_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.t = p124_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[0] = c.t;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06059642:
    c.r[0] = P124_1_595E4_OFFSET_5C;
    c.r[0] = p124_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.t = (c.r[4] == c.r[0]) ? 1u : 0u;
    c.r[0] = c.t;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06059652:
    c.r[0] = 1u;
    goto L_060595E4_RET;

L_0605965C:
    c.r[0] = 0u;

L_060595E4_RET:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s18(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06042506u: native_06042506(c, m, call, tail, poll); return true;
        case 0x0605858Au: native_0605858A(c, m, call, tail, poll); return true;
        case 0x060595E4u: native_060595E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
