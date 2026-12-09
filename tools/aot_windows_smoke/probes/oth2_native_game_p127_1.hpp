#pragma once
/**
 * @file oth2_native_game_p127_1.hpp
 * @brief Direct native Master SH-2 overrides for P127 packet 1.
 *
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Guest actor records and stack arguments remain Saturn-addressed memory.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p127_0th2_1.hpp"

namespace thor::probe {

/// @brief Update actor status from guest flags and tail-enter shared entry `0x06012E48`.
/// @details Input `r4` is the guest actor record. The routine writes the global state byte
/// `0x06094F53`, may update actor halfword `+0x4C`, and calls the exact guest helpers listed
/// above. The shared tail is kept inline because it consumes the original stack/PR state and
/// writes actor byte `+0x60` around helper `0x0600E384`. The five original call polls remain;
/// both `jmp` tails retain their AOT no-poll behavior.
inline void native_06010C32(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = 2u;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[2] = 0x06094F48u;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[3] = ld32(c.r[2]);
    st8(c.r[3] + 11u, c.r[0]);
    c.r[0] = p127_1_exts_b(ld8(c.r[14] + 5u));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_06010C80;
    c.r[4] = c.r[14]; // Delay slot of BSR.
    SH2_POLL(c);
    native_jsr(c, 0x06010C4Au, P127_1_SUB_06010BC2);
    c.r[2] = P127_1_SUB_06012D52;
    c.r[4] = 12u; // Delay slot of JSR.
    SH2_POLL(c);
    native_jsr(c, 0x06010C50u, c.r[2]);
    c.r[0] = p127_1_exts_b(c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06010C7A;
    c.r[0] = 0x4Cu;
    c.r[0] = p127_1_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 0x3Fu ? 1u : 0u;
    c.r[6] = 0x20u; // Delay slot of BF/S.
    if (c.t) {
        c.r[2] = 0x40u;
        c.r[0] = 0x4Cu;
        st16(c.r[0] + c.r[14], c.r[2]); // Delay slot of BRA.
    } else {
        c.r[1] = 0x3Fu;
        c.r[0] = 0x4Cu;
        st16(c.r[0] + c.r[14], c.r[1]);
    }
    c.r[5] = 0u;
    c.r[3] = P127_1_SUB_06013924;
    c.r[4] = c.r[14];
    SH2_POLL(c);
    native_jsr(c, 0x06010C76u, c.r[3]);
    goto L_06010C80;
L_06010C7A:
    c.r[3] = P127_1_SUB_06012D90;
    c.r[4] = c.r[14];
    SH2_POLL(c);
    native_jsr(c, 0x06010C80u, c.r[3]);
L_06010C80:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = 8u;
    c.r[2] = 0x06012E48u;
    c.r[4] = c.r[14];
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of JMP.
    if (c.r[2] != 0x06012E48u) { sh2_call(c, c.r[2]); return; }

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P127_1_MODE_BYTE;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[0] = p127_1_exts_b(ld8(c.r[3]));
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
    st8(c.r[0] + c.r[14], c.r[1]);
    c.r[6] = 0u;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    SH2_POLL(c);
    native_jsr(c, 0x06012E70u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = 0u;
    c.r[0] = 0x60u;
    st8(c.r[0] + c.r[14], c.r[2]);
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[0] = c.r[4];
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
    return;
L_06012E80:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[6] = 0u;
    c.r[2] = P127_1_SUB_0600E384;
    c.r[4] = c.r[14];
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of JMP.
    native_tail_jmp(c, c.r[2]);
}

/// @brief Execute the guest status action selected by a signed halfword branch table.
/// @details Input `r4` is the actor pointer. The AOT reads `0x06088AFC` and the signed
/// halfword table at `0x0604FB78`; all 18 table indices select seven exact local continuations.
/// The dynamic default remains a guest `sh2_call` with no added poll. The routine may write
/// actor bytes/halfwords at `+5`, `+0x61`, `+0x6A`, `+0x7C`, `+0x8A`, and guest word `0x06088AF8`.
inline void native_0604FB34(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[5] = P127_1_STATUS_BYTE;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[13] = 0xD4u;
    c.r[3] = p127_1_exts_w(ld16(c.r[5]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    c.r[13] += c.r[14]; // Delay slot of BF/S.
    if (c.t) {
        c.r[2] = 0x06088AF8u;
        c.r[3] = 2u;
        st32(c.r[2], c.r[4]);
        st16(c.r[5], c.r[3]);
    }
    c.r[2] = P127_1_SUB_06018754;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    SH2_POLL(c);
    native_jsr(c, 0x0604FB56u, c.r[2]);
    c.r[1] = 0x12u;
    c.t = c.r[0] >= c.r[1] ? 1u : 0u;
    if (c.t) goto L_0604FC00;
    c.t = c.r[0] >> 31; c.r[0] <<= 1u;
    c.r[1] = c.r[0];
    c.r[0] = P127_1_BRANCH_TABLE_0604FB78;
    c.r[0] = p127_1_exts_w(ld16(c.r[0] + c.r[1]));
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
            default: sh2_call(c, target); return;
        }
    }
L_0604FB9C:
    c.r[3] = P127_1_SUB_06052984;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    SH2_POLL(c);
    native_jsr(c, 0x0604FBA2u, c.r[3]);
    c.r[0] = 0xFFFFFFFFu; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBA6:
    c.r[5] = 8u;
    c.r[2] = P127_1_SUB_0601BF98;
    c.r[6] = 0x06085E34u;
    c.r[4] = c.r[14]; // Delay slot of JSR.
    SH2_POLL(c);
    native_jsr(c, 0x0604FBB0u, c.r[2]);
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBB4:
    c.r[6] = 0x06085E34u;
    c.r[0] = 0x61u;
    c.r[5] = p127_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[3] = 0u;
    c.r[0] = p127_1_exts_w(ld16(c.r[13] + 14u));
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
    SH2_POLL(c);
    native_jsr(c, 0x0604FBDCu, c.r[2]);
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_0604FC00;
L_0604FBE0:
    c.r[3] = 0u;
    c.r[0] = 0x6Au;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[1] = 0x7Cu;
    c.r[0] = p127_1_exts_b(ld8(c.r[14] + 5u));
    c.r[1] += c.r[14];
    c.r[3] = 0xFFF0u;
    c.r[0] &= 0xF7u;
    st8(c.r[14] + 5u, c.r[0]);
    c.r[0] = p127_1_exts_w(ld16(c.r[13] + 4u));
    c.r[0] += c.r[3];
    st16(c.r[1], c.r[0]);
L_0604FBF8:
    c.r[0] = 0x8Au;
    c.r[3] = 0u;
    st16(c.r[0] + c.r[14], c.r[3]);
L_0604FBFE:
    c.r[0] = 0u;
L_0604FC00:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
}

/// @brief Decrement the actor timer and run the matching signed status update.
/// @details Input `r4` is an actor record. It clears guest longword `actor+48`, decrements the
/// signed byte at `actor+0x62`, and may update halfwords at `+0x50`, `+0x6A`, `+0x68`, `+0x7C`
/// and bytes at `+0x62`, `+0x66`, `+0x64`. The four AOT helper calls retain their polls; the
/// final helper and `0x0601BF98` tails remain no-poll guest transfers after the original pops.
inline void native_060517C4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = 0x62u;
    c.r[5] = 0xD4u;
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[4] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    st32(c.r[14] + 48u, c.r[4]);
    c.r[0] = p127_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    c.r[5] += c.r[14]; // Delay slot of BT/S.
    if (!c.t) {
        c.r[0] = 0x50u;
        c.r[3] = p127_1_exts_w(ld16(c.r[0] + c.r[14]));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], c.r[3]);
        c.r[0] = 0x62u;
        c.r[2] = p127_1_exts_b(ld8(c.r[0] + c.r[14]));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], c.r[2]);
        c.r[2] = p127_1_exts_b(c.r[2]);
        c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
        if (!c.t) {
            c.r[3] = P127_1_SUB_06052984;
            c.r[4] = c.r[14]; // Delay slot of JSR.
            SH2_POLL(c);
            native_jsr(c, 0x060517F8u, c.r[3]);
            c.r[0] = 0xFFFFFFFFu; // Delay slot of BRA.
            goto L_06051880;
        }
    }
    c.r[0] = 0x6Au;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x66u;
    c.r[1] = p127_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_0605187E;
    c.r[3] = 0xFFF0u;
    c.r[1] = 0x7Cu;
    c.r[0] = 0x68u;
    c.r[1] += c.r[14];
    c.r[13] = p127_1_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x66u;
    st8(c.r[0] + c.r[14], c.r[4]);
    c.t = (c.r[13] & c.r[13]) == 0u ? 1u : 0u;
    c.r[0] = 0x68u;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = p127_1_exts_w(ld16(c.r[5] + 4u));
    c.r[0] += 0xFFF0u;
    st16(c.r[1], c.r[0]); // Delay slot of BT/S.
    if (c.t) goto L_0605187E;
    c.r[0] = p127_1_exts_b(ld8(c.r[14] + 0x64u));
    c.t = (c.r[0] & 2u) == 0u ? 1u : 0u;
    if (c.t) goto L_06051858;
    st8(c.r[14] + 0x64u, c.r[4]); // Delay slot of BRA.
    goto L_0605187E;
L_06051858:
    c.r[0] = 0xC0u;
    c.r[6] = c.r[13];
    c.r[5] = ld32(c.r[0] + c.r[14]);
    c.r[4] = c.r[14]; // Delay slot of BSR.
    SH2_POLL(c);
    native_jsr(c, 0x06051862u, P127_1_SUB_0605170C);
    c.r[0] = p127_1_exts_w(ld16(c.r[14] + 2u));
    c.t = (c.r[0] & 0x20u) == 0u ? 1u : 0u;
    if (!c.t) {
        c.r[6] = 0x06085E34u;
        c.r[5] = 0x16u;
        c.r[3] = P127_1_SUB_0601BF98;
        c.r[4] = c.r[14]; // Delay slot of JSR.
        SH2_POLL(c);
        native_jsr(c, 0x06051872u, c.r[3]);
        goto L_0605187A;
    }
    c.r[4] = c.r[14]; // Delay slot of BSR.
    SH2_POLL(c);
    native_jsr(c, 0x0605187Au, P127_1_SUB_060515DC);
L_0605187A:
    c.r[0] = 1u; // Delay slot of BRA.
    goto L_06051880;
L_0605187E:
    c.r[0] = 0u;
L_06051880:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of RTS.
    c.pc = c.pr;
}

} // namespace thor::probe
