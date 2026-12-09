/// @file standalone_0th2_p120_147_s24_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 24.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607E618`.
/// @details
/// Saves `r14`, `r13`, `r8`, and `pr`; allocates 12 bytes on the stack and spills `r5` at `@r15`.
/// Calls `0x0607E6FE(0)`; if non-zero, returns `-20`. Calls `0x0607EEBE(r14 + 28)`; if zero,
/// returns `-20`. Otherwise initializes local args at `r15 + 4` and `r15 + 8`, calls
/// `0x0607E6B4(r14)` and `0x0607EE70(r14 + 28, r15 + 4, @r15)`, maps return status
/// (`0 -> 0`, `-9 -> -20`, `-13 -> -23`, else `-1`), calls `0x0607EF02(r14 + 28)`,
/// restores registers, and returns the mapped status in `r0`.
inline void native_0607E618([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    m.st32(c.r[15], c.r[5]);
    c.r[5] = 0u;
    c.r[4] = c.r[5]; // Delay slot of bsr 0x0607E6FE
    poll();
    call(c, 0x0607E62Eu, P124_5_SUB_0607E6FE_ADDR);

    c.t = p124_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E69C
        goto L_0607E69C;
    }

    c.r[4] = c.r[14];
    c.r[3] = P124_5_SUB_0607EEBE_ADDR;
    {
        const uint32_t target_eebe = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E63Eu, target_eebe);
    }

    c.t = p124_5_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E69C
        goto L_0607E69C;
    }

    c.r[3] = c.r[15];
    c.r[2] = 1u;
    c.r[3] += 4u;
    m.st32(c.r[3], c.r[2]);
    c.r[3] = c.r[15];
    c.r[5] = m.ld32(c.r[15]);
    c.r[3] += 4u;
    c.r[8] = c.r[3];
    c.r[8] += 4u;
    c.r[4] = c.r[13]; // Delay slot of bsr 0x0607E6B4
    poll();
    call(c, 0x0607E65Cu, P124_5_SUB_0607E6B4_ADDR);

    c.r[2] = m.ld32(c.r[13] + 4u);
    c.r[5] = c.r[15];
    c.r[4] = c.r[14];
    c.r[0] += c.r[2];
    c.r[5] += 4u;
    m.st32(c.r[8], c.r[0]);
    c.r[3] = P124_5_SUB_0607EE70_ADDR;
    {
        const uint32_t target_ee70 = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E66Eu, target_ee70);
    }
    goto L_0607E682;

L_0607E672:
    c.r[13] = 0u; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E676:
    c.r[13] = P124_5_7E618_ERR_MINUS_20; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E67A:
    c.r[13] = P124_5_7E618_ERR_MINUS_23; // Delay slot of bra 0x0607E692
    goto L_0607E692;
L_0607E67E:
    c.r[13] = P124_5_7E618_ERR_MINUS_1; // Delay slot of bra 0x0607E692
    goto L_0607E692;

L_0607E682:
    c.t = (c.r[0] == P124_5_7E618_CODE_MINUS_13) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0607E67A;
    }
    c.t = (c.r[0] == P124_5_7E618_CODE_MINUS_9) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0607E676;
    }
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_0607E672;
    }
    poll();
    goto L_0607E67E;

L_0607E692:
    c.r[4] = c.r[14];
    c.r[3] = P124_5_SUB_0607EF02_ADDR;
    {
        const uint32_t target_ef02 = c.r[3];
        c.r[4] += 28u; // Delay slot of jsr @r3
        poll();
        call(c, 0x0607E69Au, target_ef02);
    }
    c.r[0] = c.r[13];

L_0607E69C:
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060050C4`.
/// @details
/// Saves `r14..r10` and `pr`, allocates 8 bytes for `int16_t` delay (`@r15`) and step
/// (`@(4, r15)`). Initializes level `r14 = -255`, calls `0x0607772C(0, 0x0008013D, -255, -255, -255)`,
/// waits for `*0x06096514` to change, and calls `0x06004AD2()`. Then loops stepping `r14`
/// by `step` (clamped at `0`), calling `0x0607772C` and waiting `delay` ticks of `*0x06096514`
/// until `(int16_t)r14 == 0`, then restores registers and returns.
inline void native_060050C4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    c.r[14] = P124_5_50C4_INIT_LEVEL;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[4]));
    m.st16(c.r[15] + 4u, static_cast<uint16_t>(c.r[0]));
    c.r[7] = c.r[14];
    c.r[11] = P124_5_SUB_0607772C_ADDR;
    c.r[6] = c.r[14];
    c.r[12] = P124_5_50C4_ARG_R5;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[5] = c.r[12];
    {
        const uint32_t target_772c = c.r[11];
        c.r[4] = 0u; // Delay slot of jsr @r11
        poll();
        call(c, 0x060050EAu, target_772c);
    }

    c.r[15] += 4u;
    c.r[3] = P124_5_PTR_06096514_ADDR;
    c.r[13] = m.ld32(c.r[3]);

L_060050F0:
    c.r[2] = P124_5_PTR_06096514_ADDR;
    c.r[1] = m.ld32(c.r[2]);
    c.t = (c.r[13] == c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_060050F0;
    }

    c.r[3] = P124_5_SUB_06004AD2_ADDR;
    {
        const uint32_t target_4ad2 = c.r[3];
        poll();
        call(c, 0x060050FEu, target_4ad2);
    }
    c.r[10] = 0u;

L_06005100:
    c.r[0] = p124_5_exts_w(m.ld16(c.r[15] + 4u));
    c.r[14] += c.r[0];
    c.r[3] = p124_5_exts_w(c.r[14]);
    c.t = p124_5_is_pl(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] = c.r[10];
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[7] = c.r[14];
    c.r[6] = c.r[14];
    c.r[5] = c.r[12];
    {
        const uint32_t target_772c = c.r[11];
        c.r[4] = 0u; // Delay slot of jsr @r11
        poll();
        call(c, 0x06005118u, target_772c);
    }

    c.r[3] = p124_5_exts_w(c.r[14]);
    c.t = p124_5_is_zero(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[15] += 4u; // Delay slot of bt/s 0x0600513E
        if (k) {
            goto L_0600513E;
        }
    }

    c.r[4] = p124_5_exts_w(m.ld16(c.r[15]));
    goto L_06005134;

L_06005126:
    c.r[2] = P124_5_PTR_06096514_ADDR;
    c.r[3] = m.ld32(c.r[2]);
    c.t = (c.r[13] == c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06005126;
    }
    c.r[4] -= 1u;
    c.r[0] = P124_5_PTR_06096514_ADDR;
    c.r[13] = m.ld32(c.r[0]);

L_06005134:
    c.r[3] = p124_5_exts_w(c.r[4]);
    c.t = p124_5_is_pl(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06005126;
    }
    poll();
    goto L_06005100;

L_0600513E:
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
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

} // namespace

bool dispatch_0th2_p120_147_s24(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607E618u: native_0607E618(c, m, call, tail, poll); return true;
        case 0x060050C4u: native_060050C4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
