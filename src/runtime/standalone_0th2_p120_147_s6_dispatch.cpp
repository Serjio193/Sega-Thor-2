/// @file standalone_0th2_p120_147_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 6.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p121_0th2_1.hpp"
#include "thor/game/p121_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060734BC`.
/// @details
/// Pushes `r5` (expects `r3`/`r4` already pushed by caller), compares 32-bit words
/// from `r0` and `r1` using `cmp/str` for NUL detection and `cmp/eq` for equality,
/// falls back to byte-by-byte comparison on NUL word, returns `r3 - r4` in `r0`,
/// and pops `r5`, `r4`, `r3`.
inline void native_060734BC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[5]);
    c.r[3] = m.ld32(c.r[0]);
    c.r[0] += 4u;
    c.r[4] = m.ld32(c.r[1]);
    c.r[1] += 4u;
    c.r[5] = 0u;

    for (;;) {
        c.t = p121_1_cmp_str(c.r[5], c.r[4]) ? 1u : 0u;
        if (c.t != 0u) {
            goto L_060734F6;
        }
        c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
        if (c.t == 0u) {
            goto L_06073522;
        }

        for (int i = 0; i < 3; ++i) {
            c.r[4] = m.ld32(c.r[1]);
            c.r[1] += 4u;
            c.r[3] = m.ld32(c.r[0]);
            c.r[0] += 4u;
            c.t = p121_1_cmp_str(c.r[5], c.r[4]) ? 1u : 0u;
            const bool k = (c.t != 0u);
            c.t = (c.r[4] == c.r[3]) ? 1u : 0u; // Delay slot of bt/s 0x060734F6
            if (k) {
                goto L_060734F6;
            }
            if (c.t == 0u) {
                goto L_06073522;
            }
        }

        c.r[3] = m.ld32(c.r[0]);
        c.r[0] += 4u;
        c.r[4] = m.ld32(c.r[1]); // Delay slot of bra 0x060734C4
        c.r[1] += 4u;
        poll();
    }

L_060734F6:
    c.r[1] -= 4u;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
    c.r[1] += 1u;
    c.r[0] -= 4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
    c.r[0] += 1u;
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06073522;
    }
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06073522;
    }

    for (int i = 0; i < 2; ++i) {
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
        c.r[1] += 1u;
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
        c.r[0] += 1u;
        c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
        if (c.t != 0u) {
            goto L_06073522;
        }
        c.t = (c.r[4] == c.r[3]) ? 1u : 0u;
        if (c.t == 0u) {
            goto L_06073522;
        }
    }

    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0])));
    c.r[0] += 1u;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
    c.r[1] += 1u;

L_06073522:
    c.r[0] = c.r[3];
    c.r[5] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] -= c.r[4];
    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06076E08`.
/// @details
/// Saves `pr`, initializes `r4 = 0x06087E7C`, `r5 = 1`, `r6 = 0x06087EA4`, `r7 = 0xFF00`,
/// and issues six calls to `0x0606EC54` while updating the 16-bit fields at
/// `*(r4 + 0)`, `*(r4 + 2)`, and `*(r4 + 4)` before returning.
inline void native_06076E08([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[5] = 1u;
    c.r[7] = P121_2_6E08_MASK_FF00;
    c.r[6] = P121_2_6E08_ARG2_PTR;
    c.r[4] = P121_2_6E08_STATE_PTR;
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    c.r[0] = c.r[5];
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E1Cu, target);
    }

    c.r[0] = p121_2_exts_w(m.ld16(c.r[4]));
    c.r[0] &= 0xFFFFu;
    c.r[0] &= c.r[7];
    c.r[0] |= 3u;
    m.st16(c.r[4], static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E30u, target);
    }

    c.r[0] = p121_2_exts_w(m.ld16(c.r[4]));
    c.r[3] = P121_2_6E08_VAL_0200;
    c.r[0] &= 0xFFFFu;
    c.r[0] &= 0xFFu;
    c.r[0] |= c.r[3];
    m.st16(c.r[4], static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E46u, target);
    }

    c.r[0] = p121_2_exts_w(m.ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[2] |= c.r[5];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E5Eu, target);
    }

    c.r[0] = p121_2_exts_w(m.ld16(c.r[4] + 2u));
    c.r[0] &= 0xFFFFu;
    c.r[0] &= 0xFFu;
    m.st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E70u, target);
    }

    c.r[0] = 4u;
    m.st16(c.r[4] + 4u, static_cast<uint16_t>(c.r[0]));

    c.r[0] = c.r[5];
    c.r[1] = P121_2_6E08_CMD_0201;
    c.r[3] = P121_2_SUB_0606EC54_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[2] = c.r[6]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06076E7Eu, target);
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0600447C`.
/// @details
/// Saves `r14`, `r13`, `pr`. Calls `0x06004AF0`, masks interrupts in `SR` (`0xF0`),
/// initializes state variables (`0x06096520`, `0x06096510`, `0x0609651E`, `0x060931E8`),
/// invokes initialization/BIOS subroutines, restores `SR` interrupt mask to `0`, and
/// loops calling `0x0600A0C8` until `(int32_t)r0 >= 2`.
inline void native_0600447C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    poll();
    call(c, 0x06004486u, P121_2_SUB_06004AF0_ADDR);

    c.r[0] = sh2_get_sr(c);
    c.r[1] = P121_2_447C_SR_CLEAR_IMASK;
    c.r[0] &= c.r[1];
    c.r[0] |= P121_2_447C_SR_IMASK_F0;
    sh2_set_sr(c, c.r[0] & P121_2_447C_SR_MASK);
    poll();

    c.r[3] = P121_2_447C_ADDR_06096520;
    c.r[5] = 3u;
    c.r[2] = P121_2_447C_ADDR_06096A70;
    c.r[14] = 0u;
    c.r[1] = P121_2_447C_ADDR_06096510;
    m.st8(c.r[3], static_cast<uint8_t>(c.r[14]));
    m.st32(c.r[1], c.r[2]);
    c.r[3] = P121_2_447C_ADDR_0609651E;
    c.r[0] = P121_2_447C_VEC_06000344;
    m.st16(c.r[3], static_cast<uint16_t>(c.r[14]));
    c.r[2] = m.ld32(c.r[0]);
    {
        const uint32_t target = c.r[2];
        c.r[4] = 0xFFFFFFFFu; // Delay slot of jsr @r2
        poll();
        call(c, 0x060044AAu, target);
    }

    c.r[3] = P121_2_SUB_06077534_ADDR;
    {
        const uint32_t target = c.r[3];
        poll();
        call(c, 0x060044B0u, target);
    }

    c.r[5] = P121_2_447C_ARG_06004B1C;
    c.r[2] = P121_2_SUB_06073970_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = 64u; // Delay slot of jsr @r2
        poll();
        call(c, 0x060044B8u, target);
    }

    c.r[5] = P121_2_447C_ARG_06004BCA;
    c.r[3] = P121_2_SUB_06073970_ADDR;
    {
        const uint32_t target = c.r[3];
        c.r[4] = 65u; // Delay slot of jsr @r3
        poll();
        call(c, 0x060044C0u, target);
    }

    c.r[2] = P121_2_447C_ADDR_060931E8;
    m.st32(c.r[2], c.r[14]); // Delay slot of bsr 0x06004760
    poll();
    call(c, 0x060044C6u, P121_2_SUB_06004760_ADDR);

    poll();
    call(c, 0x060044CAu, P121_2_SUB_060046DC_ADDR);

    poll();
    call(c, 0x060044CEu, P121_2_SUB_06004AF0_ADDR);

    poll();
    call(c, 0x060044D2u, P121_2_SUB_060049B8_ADDR);

    c.r[4] = P121_2_447C_MAGIC_AA55AA55;
    c.r[3] = P121_2_SUB_06077F1C_ADDR;
    {
        const uint32_t target = c.r[3];
        poll();
        call(c, 0x060044DAu, target);
    }

    c.r[2] = P121_2_SUB_0607744C_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x060044E0u, target);
    }

    c.r[2] = P121_2_447C_VEC_06000344;
    c.r[5] = c.r[14];
    c.r[3] = m.ld32(c.r[2]);
    {
        const uint32_t target = c.r[3];
        c.r[4] = 0xFFFFFFFCu; // Delay slot of jsr @r3
        poll();
        call(c, 0x060044EAu, target);
    }

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P121_2_447C_SR_CLEAR_IMASK;
    c.r[0] &= c.r[3];
    sh2_set_sr(c, c.r[0] & P121_2_447C_SR_MASK);
    poll();

    c.r[14] = 2u;
    c.r[13] = P121_2_SUB_0600A0C8_ADDR;
    for (;;) {
        const uint32_t target = c.r[13];
        poll();
        call(c, 0x060044FAu, target);
        c.t = p121_2_is_ge(c.r[0], c.r[14]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        poll();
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

bool dispatch_0th2_p120_147_s6(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060734BCu: native_060734BC(c, m, call, tail, poll); return true;
        case 0x06076E08u: native_06076E08(c, m, call, tail, poll); return true;
        case 0x0600447Cu: native_0600447C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
