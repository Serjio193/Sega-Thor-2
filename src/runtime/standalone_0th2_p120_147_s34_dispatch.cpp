/// @file standalone_0th2_p120_147_s34_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 34.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p127_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Compare two guest actors using a signed incoming word and return the pair-match flag.
/// @details Inputs are actors in `r4/r5` and the incoming word in `r7`; result is `r0` (0/1).
/// The function makes five polled guest calls. Its final `ld16(SP+26)` reads the original
/// caller's `SP+2`, because the routine has pushed 24 bytes before reading that argument.
inline void native_0601BB50([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[5] = c.r[13];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[12] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    m.st16(c.r[15], c.r[7]);
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0601BB6Au, P127_2_SUB_0601B1E8);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601BBD8;

    c.r[11] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15]))));
    c.r[3] = 0xB4u;
    c.t = static_cast<int32_t>(c.r[11]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    if (c.t) goto L_0601BB98;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 20u))));
    c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 16u))));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 20u))));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u))));
    poll();
    call(c, 0x0601BB88u, P127_2_SUB_0601B44C);
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15] + 26u))));
    c.r[4] = c.r[0]; // Guest argument is prepared before the BSR's nop delay slot.
    poll();
    call(c, 0x0601BB92u, P127_2_SUB_0601B526);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.t = static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[11]) ? 1u : 0u;
    if (c.t) goto L_0601BBD8;

L_0601BB98:
    c.r[5] = c.r[13];
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0601BB9Eu, P127_2_SUB_0601B112);
    c.r[11] = c.r[0];
    c.r[2] = 0x000FFFFFu;
    c.r[11] &= c.r[2];
    c.r[3] = 0x00080000u;
    c.t = c.r[11] >= c.r[3] ? 1u : 0u;
    if (c.t) goto L_0601BBD8;
    c.r[0] = m.ld32(c.r[13] + 24u);
    c.r[1] = m.ld32(c.r[14] + 24u);
    c.t = static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[0]) ? 1u : 0u;
    if (c.t) goto L_0601BBBE;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u))));
    c.r[4] = c.r[0];
    c.r[0] = 0x24u;
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14]))));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u))));
    goto L_0601BBC8;
L_0601BBBE:
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 24u))));
    c.r[4] = c.r[0];
    c.r[0] = 0x24u;
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[13]))));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 24u))));
L_0601BBC8:
    c.r[3] = P127_2_SUB_0600DCFE;
    c.r[5] = c.r[0];
    {
        const uint32_t target = c.r[3];
        c.r[5] += c.r[1]; // Delay slot: sum the selected actor coordinate before the call.
        poll();
        call(c, 0x0601BBD0u, target);
    }
    c.r[4] = c.r[0];
    c.t = (c.r[11] & c.r[4]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0601BBD8;
    c.r[12] = 1u;
L_0601BBD8:
    c.r[0] = c.r[12];
    c.r[15] += 4u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Validate an actor's ordered state predicates and update its guest countdown.
/// @details Input actor pointer is `r4`; result is `r0` (1 for an early state rejection or timer
/// update, 0 after the final helper path). State checks are called in order and each call poll is
/// retained. The guest timer at `actor+0xE6` is reread before decrement, and the byte at `actor+0x61`
/// is reread when a new timer value is computed.
inline void native_06058DA0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P127_2_ACTOR_FLAGS_OFFSET;
    c.r[13] += c.r[14];
    poll();
    call(c, 0x06058DAEu, P127_2_SUB_060583DA);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DB6;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DB6:
    {
        const uint32_t target = P127_2_SUB_0605A896;
        c.r[4] = c.r[14];
        poll();
        call(c, 0x06058DBCu, target);
    }
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DC4;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DC4:
    {
        const uint32_t target = P127_2_SUB_0605A8D8;
        c.r[4] = c.r[14];
        poll();
        call(c, 0x06058DCAu, target);
    }
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DD2;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DD2:
    {
        const uint32_t target = P127_2_SUB_0605A770;
        c.r[4] = c.r[14];
        poll();
        call(c, 0x06058DD8u, target);
    }
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DE0;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DE0:
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058DE4u, P127_2_SUB_0605954A);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DEC;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DEC:
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058DF0u, P127_2_SUB_06059998);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058DF8;
    c.r[0] = 1u; goto L_06058E4E;
L_06058DF8:
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058DFCu, P127_2_SUB_06058ECC);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058E04;
    c.r[0] = 1u; goto L_06058E4E;
L_06058E04:
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 18u))));
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06058E12;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 18u))));
    c.r[0] -= 1u;
    m.st16(c.r[13] + 18u, c.r[0]); goto L_06058E44;
L_06058E12:
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058E18u, P127_2_SUB_0601BCE4);
    m.st32(c.r[13], c.r[0]);
    c.r[5] = c.r[0];
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058E22u, P127_2_SUB_0601AA98);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    c.r[2] = 0x82u;
    c.t = static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[2]) ? 1u : 0u;
    if (c.t) goto L_06058E44;
    c.r[5] = 5u;
    c.r[6] = 0x06085F40u;
    poll();
    call(c, 0x06058E34u, P127_2_SUB_0601BF98);
    c.r[0] = 0x61u;
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
    c.r[0] &= 0xFFu;
    c.r[0] = 0u - c.r[0];
    c.r[0] += 30u;
    m.st16(c.r[13] + 18u, c.r[0]);
    c.r[0] = 1u; goto L_06058E4E;
L_06058E44:
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058E48u, P127_2_SUB_06058BB4);
    c.r[4] = c.r[14]; poll();
    call(c, 0x06058E4Cu, P127_2_SUB_06058B22);
    c.r[0] = 0u;
L_06058E4E:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Toggle an actor's `0x00200000` flag and select the corresponding visual-state result.
/// @details Input actor pointer is `r4`; output `r0` is 0, 1, or -1 according to the original
/// helper results. The flag word at `actor+0xD4` is XORed and stored in the conditional branch's
/// delay slot, so the guest store occurs before either branch path. `r1` is an SH-2 signed byte.
inline void native_0603D058([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P127_2_ACTOR_FLAGS_OFFSET;
    c.r[15] -= 4u;
    c.r[4] = 0x00200000u;
    c.r[13] += c.r[14];
    c.r[3] = m.ld32(c.r[13]);
    c.r[3] ^= c.r[4];
    c.t = (c.r[3] & c.r[4]) == 0u ? 1u : 0u;
    {
        const bool branch_on_clear = c.t == 0u;
        m.st32(c.r[13], c.r[3]); // Delay slot of bf/s: write the XORed guest flag on both paths.
        if (branch_on_clear) goto L_0603D09C;
    }
    c.r[5] = 2u;
    c.r[3] = P127_2_SUB_0600E384;
    c.r[6] = 0x0603D134u;
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0603D07Cu, c.r[3]);
    c.t = static_cast<int32_t>(c.r[0]) > 0 ? 1u : 0u;
    if (c.t) goto L_0603D10A;
    c.r[5] = 0xF0u;
    c.r[3] = P127_2_SUB_0600ED3C;
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0603D088u, c.r[3]);
    m.st32(c.r[15], c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603D09C;
    c.r[3] = m.ld32(c.r[13] + 24u);
    c.t = c.r[0] == c.r[3] ? 1u : 0u;
    if (!c.t) goto L_0603D10A;
    c.r[0] = m.ld32(c.r[13] + 24u);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[0]))));
    c.t = c.r[0] == 0x52u ? 1u : 0u;
    if (!c.t) goto L_0603D10A;
L_0603D09C:
    c.r[0] = m.ld32(c.r[14] + P127_2_ACTOR_STATE_OFFSET);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0603D0F8;
    c.r[3] = 0x80000000u;
    c.r[0] = 0xBCu;
    c.r[2] = m.ld32(c.r[0] + c.r[14]);
    c.t = (c.r[2] & c.r[3]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603D0F8;
    c.r[6] = 0x060859A0u;
    c.r[5] = 0x13u;
    c.r[3] = P127_2_SUB_0601BF98;
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0603D0B6u, c.r[3]);
    c.r[0] = 0xFFFFFFFFu; goto L_0603D12A;
L_0603D0F8:
    c.r[3] = P127_2_SUB_0601985E;
    poll();
    call(c, 0x0603D0FEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0603D10A;
    c.r[3] = 0x1F80u;
    c.r[2] = m.ld32(c.r[14] + 8u);
    c.t = (c.r[2] & c.r[3]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603D128;
L_0603D10A:
    c.r[0] = P127_2_ACTOR_COUNTDOWN_OFFSET;
    c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603D11A;
    c.r[0] = P127_2_ACTOR_COUNTDOWN_OFFSET;
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))));
    c.r[3] += 1u;
    m.st8(c.r[0] + c.r[14], c.r[3]);
L_0603D11A:
    c.r[5] = 0x12u;
    c.r[2] = P127_2_SUB_0601BF98;
    c.r[6] = 0x060859A0u;
    c.r[4] = c.r[14]; // BSR delay slot.
    poll();
    call(c, 0x0603D124u, c.r[2]);
    c.r[0] = 1u; goto L_0603D12A;
L_0603D128:
    c.r[0] = 0u;
L_0603D12A:
    c.r[15] += 4u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace

bool dispatch_0th2_p120_147_s34(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601BB50u: native_0601BB50(c, m, call, tail, poll); return true;
        case 0x06058DA0u: native_06058DA0(c, m, call, tail, poll); return true;
        case 0x0603D058u: native_0603D058(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
