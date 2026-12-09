/// @file standalone_0th2_p120_147_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 19.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Shared internal body for `0x06051FFC` (tail-branched or `bsr`-called by `0x060519E6`).
inline void native_060519E6_06051FFC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P124_1_SUB_06019344_ADDR;
    m.st32(c.r[15], c.r[4]);

    {
        const uint32_t target_9344 = c.r[3];
        c.r[4] = 1u; // Delay slot of jsr @r3
        poll();
        call(c, 0x06052008u, target_9344);
    }

    c.t = p124_1_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[0]; // Delay slot of bt/s 0x06052020
        if (k) {
            goto L_06052020;
        }
    }

    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = P124_1_519E6_OFFSET_114;
    c.r[3] = P124_1_SUB_0606DF28_ADDR;
    {
        const uint32_t target_df28 = c.r[3];
        c.r[1] = c.r[4]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06052018u, target_df28);
    }

    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[2] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[2];
        c.r[5] = 0x1Fu; // Delay slot of jsr @r2
        poll();
        call(c, 0x06052020u, target_bf98);
    }

L_06052020:
    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[5] = 0x1Fu;
    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[3] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.pr = m.ld32(c.r[15]); // Delay slot of jmp @r3
        c.r[15] += 4u;
        tail(c, target_bf98);
    }
}

/// @brief Native override for `0x0607CC92`.
/// @details
/// Saves `r14..r8` and `pr`, allocates 8 bytes on stack, and loops up to 100
/// iterations masking interrupts (`SR[7:4] = 0xF`), calling `0x06078158(r4)`
/// and `0x06078158(r15)`, restoring `SR[7:4]`, and comparing the 8-byte buffers.
/// Returns `0` on match or `-3` (`0xFFFFFFFD`) after 100 mismatches.
inline void native_0607CC92([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[8] = P124_1_7CC92_MAX_ITERS;
    c.r[12] = 0u;
    c.r[14] = P124_1_SUB_06078158_ADDR;
    c.r[11] = c.r[4];
    c.r[10] = P124_1_7CC92_ERR_TIMEOUT;
    c.r[13] = c.r[12];

L_0607CCB0:
    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2u;
    c.r[0] >>= 2u;
    c.r[0] &= 0xFu;
    c.r[9] = c.r[0];

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P124_1_7CC92_SR_MASK_CLR;
    c.r[0] &= c.r[3];
    c.r[0] |= P124_1_7CC92_SR_MASK_HI;
    sh2_set_sr(c, c.r[0] & P124_1_7CC92_SR_VALID_MASK);
    poll();

    {
        const uint32_t target_8158 = c.r[14];
        c.r[4] = c.r[11]; // Delay slot of jsr @r14
        poll();
        call(c, 0x0607CCC8u, target_8158);
    }
    {
        const uint32_t target_8158 = c.r[14];
        c.r[4] = c.r[15]; // Delay slot of jsr @r14
        poll();
        call(c, 0x0607CCCCu, target_8158);
    }

    c.r[0] = c.r[9];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2u;
    c.r[0] <<= 2u;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P124_1_7CC92_SR_MASK_CLR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P124_1_7CC92_SR_VALID_MASK);
    poll();

    c.r[4] = c.r[11];
    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[4]);
    c.r[2] = m.ld32(c.r[2]);
    c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607CCF8;
    }

    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[4] + 4u);
    c.r[2] = m.ld32(c.r[2] + 4u);
    c.t = (c.r[3] == c.r[2]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_0607CCF8;
    }

    c.r[10] = c.r[12]; // Delay slot of bra 0x0607CCFE
    goto L_0607CCFE;

L_0607CCF8:
    c.r[13] += 1u;
    c.t = p124_1_is_ge(c.r[13], c.r[8]) ? 1u : 0u;
    if (c.t == 0u) {
        poll();
        goto L_0607CCB0;
    }

L_0607CCFE:
    c.r[0] = c.r[10];
    c.r[15] += 8u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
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

/// @brief Native override for `0x060519E6`.
/// @details
/// Checks `*(int16_t*)(r4 + 0x80) < 0`; if negative, tail-jumps to `0x0600B1E6`
/// with `r5 = 22`. Otherwise tests bit 0 of `*(r4 + 5)` and bit 5 of `*(r4 + 2)`,
/// allocating/initializing child entities via `0x06019344(1)`, `0x0606DF28`, and
/// `0x0601BF98`.
inline void native_060519E6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = P124_1_519E6_OFFSET_80;
    c.r[3] = p124_1_exts_w(m.ld16(c.r[0] + c.r[4]));
    c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060519F4;
    }

    c.r[2] = P124_1_SUB_0600B1E6_ADDR;
    {
        const uint32_t target_b1e6 = c.r[2];
        c.r[5] = 0x16u; // Delay slot of jmp @r2
        tail(c, target_b1e6);
        return;
    }

L_060519F4:
    c.r[0] = p124_1_exts_b(m.ld8(c.r[4] + 5u));
    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pc = c.pr;
        return;
    }

    c.r[0] = p124_1_exts_w(m.ld16(c.r[4] + 2u));
    c.t = ((c.r[0] & 0x20u) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        native_060519E6_06051FFC(c, m, call, tail, poll);
        return;
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[3] = P124_1_SUB_06019344_ADDR;
    {
        const uint32_t target_9344 = c.r[3];
        c.r[4] = 1u; // Delay slot of jsr @r3
        poll();
        call(c, 0x06051F96u, target_9344);
    }

    c.t = p124_1_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[0]; // Delay slot of bt/s 0x06051FB4
        if (k) {
            goto L_06051FB4;
        }
    }

    c.r[0] = P124_1_519E6_OFFSET_114;
    c.r[1] = c.r[4];
    c.r[3] = P124_1_SUB_0606DF28_ADDR;
    {
        const uint32_t target_df28 = c.r[3];
        c.r[2] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06051FA6u, target_df28);
    }

    c.r[0] = 0x20u;
    c.r[5] = P124_1_519E6_OFFSET_D4;
    m.st16(c.r[4] + 2u, c.r[0]);
    c.r[5] += c.r[4];
    m.st32(c.r[5], c.r[14]);

    c.pr = 0x06051FB4u;
    m.st32(c.r[5] + 16u, c.r[14]); // Delay slot of bsr 0x06051FFC
    poll();
    native_060519E6_06051FFC(c, m, call, tail, poll);

L_06051FB4:
    c.r[6] = P124_1_DAT_06085E34_ADDR;
    c.r[5] = 0x13u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[2] = P124_1_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[2];
        c.r[14] = m.ld32(c.r[15]); // Delay slot of jmp @r2
        c.r[15] += 4u;
        tail(c, target_bf98);
    }
}

} // namespace

bool dispatch_0th2_p120_147_s19(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607CC92u: native_0607CC92(c, m, call, tail, poll); return true;
        case 0x060519E6u: native_060519E6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
