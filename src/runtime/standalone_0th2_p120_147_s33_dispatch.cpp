/// @file standalone_0th2_p120_147_s33_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 33.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p127_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Update actor status from guest flags and tail-enter shared entry `0x06012E48`.
/// @details Input `r4` is the guest actor record. The routine writes the global state byte
/// `0x06094F53`, may update actor halfword `+0x4C`, and calls the exact guest helpers listed
/// above. The shared tail is kept inline because it consumes the original stack/PR state and
/// writes actor byte `+0x60` around helper `0x0600E384`. The five original call polls remain;
/// both `jmp` tails retain their AOT no-poll behavior.
inline void native_06010C32([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = 2u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[2] = 0x06094F48u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[3] = m.ld32(c.r[2]);
    m.st8(c.r[3] + 11u, c.r[0]);
    c.r[0] = p127_1_exts_b(m.ld8(c.r[14] + 5u));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_06010C80;
    c.r[4] = c.r[14]; // Delay slot of BSR.
    poll();
    call(c, 0x06010C4Au, P127_1_SUB_06010BC2);
    c.r[2] = P127_1_SUB_06012D52;
    c.r[4] = 12u; // Delay slot of JSR.
    poll();
    call(c, 0x06010C50u, c.r[2]);
    c.r[0] = p127_1_exts_b(c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06010C7A;
    c.r[0] = 0x4Cu;
    c.r[0] = p127_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 0x3Fu ? 1u : 0u;
    c.r[6] = 0x20u; // Delay slot of BF/S.
    if (c.t) {
        c.r[2] = 0x40u;
        c.r[0] = 0x4Cu;
        m.st16(c.r[0] + c.r[14], c.r[2]); // Delay slot of BRA.
    } else {
        c.r[1] = 0x3Fu;
        c.r[0] = 0x4Cu;
        m.st16(c.r[0] + c.r[14], c.r[1]);
    }
    c.r[5] = 0u;
    c.r[3] = P127_1_SUB_06013924;
    c.r[4] = c.r[14];
    poll();
    call(c, 0x06010C76u, c.r[3]);
    goto L_06010C80;
L_06010C7A:
    c.r[3] = P127_1_SUB_06012D90;
    c.r[4] = c.r[14];
    poll();
    call(c, 0x06010C80u, c.r[3]);
L_06010C80:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = 8u;
    c.r[2] = 0x06012E48u;
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of JMP.
    if (c.r[2] != 0x06012E48u) { tail(c, c.r[2]); return; }

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P127_1_MODE_BYTE;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = p127_1_exts_b(m.ld8(c.r[3]));
    c.t = c.r[0] == 2u ? 1u : 0u;
    c.r[4] = c.r[0]; // Delay slot of BF/S.
    if (!c.t) goto L_06012E5C;
    c.r[1] = 4u; // Delay slot of BRA.
    goto L_06012E64;
L_06012E5C:
    c.r[0] = c.r[4];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (!c.t) goto L_06012E80;
    c.r[1] = 16u;
L_06012E64:
    c.r[3] = P127_1_SUB_0600E384;
    c.r[0] = 0x60u;
    m.st8(c.r[0] + c.r[14], c.r[1]);
    c.r[6] = 0u;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    poll();
    call(c, 0x06012E70u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = 0u;
    c.r[0] = 0x60u;
    m.st8(c.r[0] + c.r[14], c.r[2]);
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[0] = c.r[4];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
    return;
L_06012E80:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[6] = 0u;
    c.r[2] = P127_1_SUB_0600E384;
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of JMP.
    tail(c, c.r[2]);
}

/// @brief Execute the guest status action selected by a signed halfword branch table.
/// @details Input `r4` is the actor pointer. The AOT reads `0x06088AFC` and the signed
/// halfword table at `0x0604FB78`; all 18 table indices select seven exact local continuations.
/// The dynamic default remains a guest `sh2_call` with no added poll. The routine may write
/// actor bytes/halfwords at `+5`, `+0x61`, `+0x6A`, `+0x7C`, `+0x8A`, and guest word `0x06088AF8`.
inline void native_0604FB34([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[5] = P127_1_STATUS_BYTE;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = 0xD4u;
    c.r[3] = p127_1_exts_w(m.ld16(c.r[5]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of BF/S.
    if (c.t) {
        c.r[2] = 0x06088AF8u;
        c.r[3] = 2u;
        m.st32(c.r[2], c.r[4]);
        m.st16(c.r[5], c.r[3]);
    }
    c.r[2] = P127_1_SUB_06018754;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    poll();
    call(c, 0x0604FB56u, c.r[2]);
    c.r[1] = 0x12u;
    c.t = c.r[0] >= c.r[1] ? 1u : 0u;
    if (c.t) goto L_0604FC00;
    c.t = c.r[0] >> 31; c.r[0] <<= 1u;
    c.r[1] = c.r[0];
    c.r[0] = P127_1_BRANCH_TABLE_0604FB78;
    c.r[0] = p127_1_exts_w(m.ld16(c.r[0] + c.r[1]));
    {
        const uint32_t target = P127_1_BRANCH_BASE_0604FB68 + c.r[0];
        switch (target) {
            case 0x0604FBFEu: goto L_0604FBFE;
            case 0x0604FB9Cu: goto L_0604FB9C;
            case 0x0604FBB4u: goto L_0604FBB4;
            case 0x0604FBA6u: goto L_0604FBA6;
            case 0x0604FBE0u: goto L_0604FBE0;
            case 0x0604FC00u: goto L_0604FC00;
            case 0x0604FBF8u: goto L_0604FBF8;
            default: tail(c, target); return;
        }
    }
L_0604FB9C:
    c.r[3] = P127_1_SUB_06052984;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    poll();
    call(c, 0x0604FBA2u, c.r[3]);
    c.r[0] = 0xFFFFFFFFu; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBA6:
    c.r[5] = 8u;
    c.r[2] = P127_1_SUB_0601BF98;
    c.r[6] = 0x06085E34u;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    poll();
    call(c, 0x0604FBB0u, c.r[2]);
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBB4:
    c.r[6] = 0x06085E34u;
    c.r[0] = 0x61u;
    c.r[5] = p127_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[3] = 0u;
    c.r[0] = p127_1_exts_w(m.ld16(c.r[13] + 14u));
    c.r[5] &= 0xFFu;
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[5]) ? 1u : 0u;
    { const uint64_t sum = static_cast<uint64_t>(c.r[5]) + c.r[3] + c.t;
      c.t = static_cast<uint32_t>(sum >> 32u); c.r[5] = static_cast<uint32_t>(sum); }
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1u);
    c.r[5] = 0u - c.r[5];
    c.r[5] += 3u;
    c.t = static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[0]) ? 1u : 0u;
    c.r[4] = c.r[14]; // Delay slot of BF/S.
    if (!c.t) c.r[5] = 8u;
    else c.r[5] = 7u; // Delay slot of BRA.
    c.r[2] = P127_1_SUB_0601BF98;
    poll();
    call(c, 0x0604FBDCu, c.r[2]);
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBE0:
    c.r[3] = 0u;
    c.r[0] = 0x6Au;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[1] = 0x7Cu;
    c.r[0] = p127_1_exts_b(m.ld8(c.r[14] + 5u));
    c.r[1] += c.r[14];
    c.r[3] = 0xFFF0u;
    c.r[0] &= 0xF7u;
    m.st8(c.r[14] + 5u, c.r[0]);
    c.r[0] = p127_1_exts_w(m.ld16(c.r[13] + 4u));
    c.r[0] += c.r[3];
    m.st16(c.r[1], c.r[0]);
L_0604FBF8:
    c.r[0] = 0x8Au;
    c.r[3] = 0u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
L_0604FBFE:
    c.r[0] = 0u;
L_0604FC00:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
}

/// @brief Decrement the actor timer and run the matching signed status update.
/// @details Input `r4` is an actor record. It clears guest longword `actor+48`, decrements the
/// signed byte at `actor+0x62`, and may update halfwords at `+0x50`, `+0x6A`, `+0x68`, `+0x7C`
/// and bytes at `+0x62`, `+0x66`, `+0x64`. The four AOT helper calls retain their polls; the
/// final helper and `0x0601BF98` tails remain no-poll guest transfers after the original pops.
inline void native_060517C4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = 0x62u;
    c.r[5] = 0xD4u;
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[4] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    m.st32(c.r[14] + 48u, c.r[4]);
    c.r[0] = p127_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    c.r[5] += c.r[14]; // Delay slot of BT/S.
    if (!c.t) {
        c.r[0] = 0x50u;
        c.r[3] = p127_1_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[3] += 1u;
        m.st16(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = 0x62u;
        c.r[2] = p127_1_exts_b(m.ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        m.st8(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = p127_1_exts_b(c.r[2]);
        c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
        if (!c.t) {
            c.r[3] = P127_1_SUB_06052984;
            c.r[4] = c.r[14]; // Delay slot of JSR.
            poll();
            call(c, 0x060517F8u, c.r[3]);
            c.r[0] = 0xFFFFFFFFu; // Delay slot of BRA.
            goto L_06051880;
        }
    }
    c.r[0] = 0x6Au;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x66u;
    c.r[1] = p127_1_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_0605187E;
    c.r[3] = 0xFFF0u;
    c.r[1] = 0x7Cu;
    c.r[0] = 0x68u;
    c.r[1] += c.r[14];
    c.r[13] = p127_1_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x66u;
    m.st8(c.r[0] + c.r[14], c.r[4]);
    c.t = (c.r[13] & c.r[13]) == 0u ? 1u : 0u;
    c.r[0] = 0x68u;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = p127_1_exts_w(m.ld16(c.r[5] + 4u));
    c.r[0] += 0xFFF0u;
    m.st16(c.r[1], c.r[0]); // Delay slot of BT/S.
    if (c.t) goto L_0605187E;
    c.r[0] = p127_1_exts_b(m.ld8(c.r[14] + 0x64u));
    c.t = (c.r[0] & 2u) == 0u ? 1u : 0u;
    if (c.t) goto L_06051858;
    m.st8(c.r[14] + 0x64u, c.r[4]); // Delay slot of BRA.
    goto L_0605187E;
L_06051858:
    c.r[0] = 0xC0u;
    c.r[6] = c.r[13];
    c.r[5] = m.ld32(c.r[0] + c.r[14]);
    c.r[4] = c.r[14]; // Delay slot of BSR.
    poll();
    call(c, 0x06051862u, P127_1_SUB_0605170C);
    c.r[0] = p127_1_exts_w(m.ld16(c.r[14] + 2u));
    c.t = (c.r[0] & 0x20u) == 0u ? 1u : 0u;
    if (!c.t) {
        c.r[6] = 0x06085E34u;
        c.r[5] = 0x16u;
        c.r[3] = P127_1_SUB_0601BF98;
        c.r[4] = c.r[14]; // Delay slot of JSR.
        poll();
        call(c, 0x06051872u, c.r[3]);
        goto L_0605187A;
    }
    c.r[4] = c.r[14]; // Delay slot of BSR.
    poll();
    call(c, 0x0605187Au, P127_1_SUB_060515DC);
L_0605187A:
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_06051880;
L_0605187E:
    c.r[0] = 0u;
L_06051880:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s33(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06010C32u: native_06010C32(c, m, call, tail, poll); return true;
        case 0x0604FB34u: native_0604FB34(c, m, call, tail, poll); return true;
        case 0x060517C4u: native_060517C4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
