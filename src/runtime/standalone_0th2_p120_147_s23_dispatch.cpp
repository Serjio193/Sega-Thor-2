/// @file standalone_0th2_p120_147_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 23.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604336E`.
/// @details
/// Saves `r14` and `pr`, allocates a 4-byte stack slot holding `r4 + 0xD4`, and calls
/// `0x06042506(r4, 90, 24)`. If nonzero and `*(uint8_t*)(r14 + 0x61) > 2`, calls
/// `0x06019492(r14, *(r14 + 0xD4), 0xF6)`. If nonzero, selects `r5 = 26` or `25` using
/// `0x06009F44()` when `*(uint8_t*)(r14 + 0x61) > 5`, calls `0x0601BF98`, and returns `1`.
/// Otherwise falls back to `0x0604342C(r14)` and returns `1` if nonzero, else `0`.
inline void native_0604336E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[6] = 0x18u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[5] = 0x5Au;
    c.r[3] = P124_4_4336E_OFFSET_D4;
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[3] += c.r[14];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x06042506
    poll();
    call(c, 0x06043384u, P124_4_SUB_06042506_ADDR);

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043410;
    }

    c.r[0] = P124_4_4336E_OFFSET_61;
    c.r[2] = 0x2u;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    c.r[3] = p124_4_extu_b(c.r[3]);
    c.t = p124_4_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06043410;
    }

    c.r[6] = P124_4_4336E_ARG_F6;
    c.r[5] = m.ld32(c.r[15]);
    c.r[3] = P124_4_SUB_06019492_ADDR;
    c.r[5] = m.ld32(c.r[5]);
    {
        const uint32_t x = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x060433A0u, x);
    }

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043410;
    }

    c.r[0] = P124_4_4336E_OFFSET_61;
    c.r[3] = 0x5u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])));
    c.r[2] = p124_4_extu_b(c.r[2]);
    c.t = p124_4_is_gt(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_060433F8;
    }

    c.r[1] = P124_4_SUB_06009F44_ADDR;
    {
        const uint32_t x = c.r[1];
        poll();
        call(c, 0x060433B6u, x);
    }

    c.r[0] &= 0xFu;
    c.r[3] = P124_4_4336E_OFFSET_61;
    c.r[3] += c.r[14];
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.r[3] = p124_4_extu_b(c.r[3]);
    c.r[3] += 4u;
    c.t = p124_4_is_hi(c.r[0], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060433F8;
    }
    c.r[3] = 0x1Au; // Delay slot of bra 0x060433FA
    goto L_060433FA;

L_060433F8:
    c.r[3] = 0x19u;

L_060433FA:
    c.r[5] = c.r[3];
    c.r[2] = P124_4_SUB_0601BF98_ADDR;
    m.st32(c.r[15], c.r[3]);
    c.r[6] = P124_4_PTR_06085A70_ADDR;
    {
        const uint32_t x = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x06043406u, x);
    }

    c.r[0] = 0x1u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06043410:
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0604342C
    poll();
    call(c, 0x06043414u, P124_4_SUB_0604342C_ADDR);

    c.t = p124_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06043422;
    }
    c.r[0] = 0x1u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06043422:
    c.r[0] = 0x0u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060784B4`.
/// @details
/// Saves `r14..r11` and `pr`, allocates 8 bytes of stack (`@r15` = stream limit, `@(4, r15)` =
/// seek result). Rejects null handle `r4 == 0` with `0x0607907E(-11)`. Computes vtable entry
/// `r11 = *(0x06088504) + 4 + (*(r13 + 28) << 4)` where `r13 = r4 + 12`, calls `0x0607862C`,
/// adjusts `r14` by mode `r12` (`0`: SET, `1`: CUR via vtable `+12`, `2`: END via `@r15`, else
/// `0x0607907E(-13)`), checks `0 <= r14 <= *r15` (else `0x0607907E(-12)`), calls vtable `+8`,
/// calls `0x0607907E(0)`, and returns the vtable `+8` result.
inline void native_060784B4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.t = p124_4_is_zero(c.r[4]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[12] = c.r[6]; // Delay slot of bf/s 0x060784DC
        if (k) {
            goto L_060784DC;
        }
    }
    c.r[4] = P124_4_784B4_ERR_NULL_HANDLE; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x060784CCu, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_060784DC:
    c.r[13] = c.r[4];
    c.r[7] = 0x0u;
    c.r[6] = c.r[15];
    c.r[11] = P124_4_PTR_06088504_ADDR;
    c.r[13] += 12u;
    c.r[11] = m.ld32(c.r[11]);
    c.r[5] = c.r[13];
    c.r[11] += 4u;
    c.r[3] = m.ld32(c.r[5] + 28u);
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[11] += c.r[3];
    c.r[5] = c.r[7]; // Delay slot of bsr 0x0607862C
    poll();
    call(c, 0x060784F8u, P124_4_SUB_0607862C_ADDR);

    c.r[0] = c.r[12];
    c.t = (c.r[0] == 0x1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078508;
    }
    c.r[3] = m.ld32(c.r[11] + 12u);
    {
        const uint32_t x = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06078504u, x);
    }
    c.r[14] += c.r[0]; // Delay slot of bra 0x06078520
    goto L_06078520;

L_06078508:
    c.r[0] = c.r[12];
    c.t = (c.r[0] == 0x2u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06078514;
    }
    c.r[3] = m.ld32(c.r[15]);
    c.r[14] += c.r[3]; // Delay slot of bra 0x06078520
    goto L_06078520;

L_06078514:
    c.t = p124_4_is_zero(c.r[12]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06078520;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_MODE; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x0607851Cu, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_06078520:
    c.t = p124_4_is_pz(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0607852C;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_RANGE; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x06078528u, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_0607852C:
    c.r[2] = m.ld32(c.r[15]);
    c.t = p124_4_is_gt(c.r[14], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607853A;
    }
    c.r[4] = P124_4_784B4_ERR_BAD_RANGE; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x06078536u, P124_4_SUB_0607907E_ADDR);
    goto L_0607854A;

L_0607853A:
    c.r[5] = c.r[14];
    c.r[2] = m.ld32(c.r[11] + 8u);
    {
        const uint32_t x = c.r[2];
        c.r[4] = c.r[13]; // Delay slot of jsr @r2
        poll();
        call(c, 0x06078542u, x);
    }
    m.st32(c.r[15] + 4u, c.r[0]);
    c.r[4] = 0x0u; // Delay slot of bsr 0x0607907E
    poll();
    call(c, 0x06078548u, P124_4_SUB_0607907E_ADDR);
    c.r[0] = m.ld32(c.r[15] + 4u);

L_0607854A:
    c.r[15] += 8u;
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

} // namespace

bool dispatch_0th2_p120_147_s23(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0604336Eu: native_0604336E(c, m, call, tail, poll); return true;
        case 0x060784B4u: native_060784B4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
