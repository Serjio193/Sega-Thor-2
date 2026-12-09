#pragma once
/**
 * @file oth2_native_game_p128_1.hpp
 * @brief Direct native Master SH-2 overrides for P128 packet 1.
 *
 * Scope: patched NTSC `0TH2.BIN` and `TH2.LOW`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Guest stack memory and all pointers remain Saturn addresses.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p128_0th2_1.hpp"

namespace thor::probe {

/// @brief Translate guest entry `0x002E482C`, using the source's guest local buffer.
/// @param c Master SH-2 state; `r4` and `r5` are guest byte pointers consumed by the routine.
/// @return The routine returns through its incoming guest PR after copying one guest byte.
/// @details Allocates 16 guest local bytes and passes a pointer into that frame to the second
/// helper. Both helper calls retain their original poll after the JSR delay-slot assignment.
/// The `bt/s` slot sign-extends the byte on both edges; reads and the final byte copy stay guest
/// memory operations so aliasing or helper-side changes remain visible.
inline void native_002E482C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[1] = 3u;
    c.r[3] = P128_1_DATA_002EC2FA;
    c.r[15] -= 16u;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[2] = c.r[15];
    st32(c.r[15] + 8u, c.r[5]);
    c.r[2] += 12u;
    c.r[0] = p128_1_exts_b(ld8(c.r[3]));
    st8(c.r[2], c.r[0]);
    c.r[0] = p128_1_exts_b(ld8(c.r[3] + 1u));
    st8(c.r[2] + 1u, c.r[0]);
    c.r[4] = ld32(c.r[15] + 8u);
    c.r[4] = p128_1_exts_b(ld8(c.r[4]));
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[1]) ? 1u : 0u;
    if (c.t) {
        c.r[1] = 0x38u;
    } else {
        c.r[1] = 0x20u; // Delay slot of the unconditional branch on the false edge.
    }
    c.r[2] = p128_1_exts_b(c.r[4]);
    c.r[3] = c.r[2];
    c.t = c.r[2] >> 31u; c.r[2] <<= 1u;
    c.r[2] += c.r[3];
    c.r[2] <<= 2u;
    c.r[3] = 0x11111111u;
    c.r[7] = 8u;
    c.t = c.r[2] >> 31u; c.r[2] <<= 1u;
    c.r[1] += c.r[2];
    st16(c.r[15], c.r[1]);
    c.r[6] = 2u;
    c.r[2] = P128_1_SUB_06004F00;
    c.r[15] -= 4u; st32(c.r[15], c.r[3]);
    c.r[0] = p128_1_exts_w(ld16(c.r[15] + 4u));
    c.r[5] = c.r[0];
    c.r[4] = 12u; // Delay slot of JSR.
    c.pr = 0x002E4874u; SH2_POLL(c); native_jsr(c, 0x002E4874u, c.r[2]);
    c.r[15] += 4u;
    c.r[2] = 3u;
    c.r[4] = ld32(c.r[15] + 4u);
    c.r[4] = p128_1_exts_b(ld8(c.r[4]));
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2]) ? 1u : 0u;
    c.r[1] = p128_1_exts_b(c.r[4]); // Delay slot of BT/S; also runs on the not-taken edge.
    if (!c.t) {
        c.r[3] = 0x20u; // Delay slot of the branch to the common continuation.
    } else {
        c.r[3] = 0x38u;
    }
    c.r[2] = c.r[1];
    c.t = c.r[1] >> 31u; c.r[1] <<= 1u;
    c.r[1] += c.r[2];
    c.r[2] = 0xFFu;
    c.r[7] = 7u;
    c.r[1] <<= 2u;
    c.t = c.r[1] >> 31u; c.r[1] <<= 1u;
    c.r[3] += c.r[1];
    st16(c.r[15], c.r[3]);
    c.r[15] -= 4u; st32(c.r[15], c.r[2]);
    c.r[4] = c.r[15];
    c.r[1] = P128_1_SUB_0600548C;
    c.r[4] += 16u;
    c.r[0] = p128_1_exts_w(ld16(c.r[15] + 4u));
    c.r[6] = c.r[0];
    c.r[5] = 12u; // Delay slot of JSR.
    c.pr = 0x002E48E8u; SH2_POLL(c); native_jsr(c, 0x002E48E8u, c.r[1]);
    c.r[3] = ld32(c.r[15] + 12u);
    c.r[2] = ld32(c.r[15] + 8u);
    c.r[1] = p128_1_exts_b(ld8(c.r[2]));
    st8(c.r[3], c.r[1]);
    c.r[15] += 20u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.pc = c.pr;
}

/// @brief Translate guest entry `0x002EB670`, preserving actor updates and its tail edge.
/// @param c Master SH-2 state; `r4` is a guest actor pointer.
/// @return Normal paths return through the saved guest PR; one helper path tail-enters `0x06013924`.
/// @details Reads actor bytes/halfwords and the guest scratch record at actor `+0xD4`. Calls
/// `0x06018250` and `0x060181E4` retain their source polls. The final JMP path restores PR and
/// r11-r13 before transferring and restores r14 in the JMP delay slot; the AOT has no tail poll.
inline void native_002EB670(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = 0x1Eu;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[12] = P128_1_ACTOR_SCRATCH;
    c.r[3] = p128_1_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[12] += c.r[14];
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    c.r[13] = 2u; // Delay slot of BT/S; executes when the branch is taken too.
    if (!c.t) {
        c.r[11] = 0u;
        c.r[0] = p128_1_exts_w(ld16(c.r[12] + 4u));
        c.r[3] = P128_1_SUB_06018250;
        c.r[4] = c.r[0]; // Delay slot of JSR.
        c.pr = 0x002EB694u; SH2_POLL(c); native_jsr(c, 0x002EB694u, c.r[3]);
        c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
        if (!c.t) {
            c.r[0] = P128_1_ACTOR_FIELD_7E;
            st16(c.r[0] + c.r[14], c.r[11]);
            c.r[0] = P128_1_ACTOR_FIELD_4C;
            st16(c.r[0] + c.r[14], c.r[11]); // Delay slot of BRA.
            goto L_002EB6BC;
        }
        c.r[0] = P128_1_ACTOR_FIELD_7E;
        st16(c.r[0] + c.r[14], c.r[13]);
        c.r[0] = P128_1_ACTOR_FIELD_4C;
        st16(c.r[0] + c.r[14], c.r[13]);
L_002EB6BC:
        c.r[0] = 0x1Eu;
        st8(c.r[0] + c.r[14], c.r[11]);
        c.r[0] = P128_1_ACTOR_FIELD_76;
        st16(c.r[0] + c.r[14], c.r[11]); // Delay slot of BRA.
        goto L_002EB712;
    }

    c.r[0] = P128_1_ACTOR_FIELD_7E;
    c.r[0] = p128_1_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 0u ? 1u : 0u;
    c.r[4] = 1u; // Delay slot of BT/S; executes on both branch edges.
    if (c.t) goto L_002EB6D8;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t) goto L_002EB704;
    goto L_002EB712;
L_002EB6D8:
    c.r[0] = P128_1_ACTOR_FIELD_76;
    c.r[1] = p128_1_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_002EB712;
    c.r[3] = P128_1_SUB_060181E4;
    c.r[0] = P128_1_ACTOR_FIELD_7E;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = P128_1_ACTOR_FIELD_4C;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = p128_1_exts_w(ld16(c.r[12] + 4u));
    c.r[4] = c.r[0]; // Delay slot of JSR.
    c.pr = 0x002EB6F0u; SH2_POLL(c); native_jsr(c, 0x002EB6F0u, c.r[3]);
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[6] = 0x20u;
    c.r[2] = P128_1_SUB_06013924;
    c.r[5] = P128_1_ACTOR_FIELD_4C;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of JMP.
    native_tail_jmp(c, c.r[2]);
    return;
L_002EB704:
    c.r[0] = p128_1_exts_b(ld8(c.r[14] + 5u));
    c.t = (c.r[0] & c.r[4]) == 0u ? 1u : 0u;
    if (c.t) goto L_002EB712;
    c.r[0] = P128_1_ACTOR_FIELD_7E;
    st16(c.r[0] + c.r[14], c.r[13]);
    c.r[0] = P128_1_ACTOR_FIELD_4C;
    st16(c.r[0] + c.r[14], c.r[13]);
L_002EB712:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Translate guest entry `0x06076F74`, masking eight guest halfwords in source order.
/// @param c Master SH-2 state; `r4` is not an input and the guest globals are fixed by the body.
/// @return Returns through the entry's guest PR after eight ordered calls to `0x0606EC54`.
/// @details Updates words at `0x06087E8A` and offsets `+0`, `+2`, `+4`, and `+6` from
/// `0x06087EA4`. Each JSR slot assigns `r2` from the guest pointer, and each call poll remains
/// immediately before the helper. The repeated read-mask-write operations are intentionally
/// retained as distinct guest memory effects.
inline void native_06076F74(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[0] = c.r[6];
    c.r[7] = 0xFF00u;
    c.r[5] = 0x06087EA4u;
    c.r[4] = 0x06087E8Au;
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076F8Au; SH2_POLL(c); native_jsr(c, 0x06076F8Au, c.r[3]);
    c.r[0] = c.r[6];
    c.r[2] = p128_1_exts_w(ld16(c.r[4]));
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    st16(c.r[4], c.r[2]);

    c.r[14] = 0xFFu;
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076F9Eu; SH2_POLL(c); native_jsr(c, 0x06076F9Eu, c.r[3]);
    c.r[0] = c.r[6];
    c.r[2] = p128_1_exts_w(ld16(c.r[4]));
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    st16(c.r[4], c.r[2]);

    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FB0u; SH2_POLL(c); native_jsr(c, 0x06076FB0u, c.r[3]);
    c.r[0] = p128_1_exts_w(ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[4] + 2u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FC6u; SH2_POLL(c); native_jsr(c, 0x06076FC6u, c.r[3]);
    c.r[0] = p128_1_exts_w(ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[4] + 2u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FDCu; SH2_POLL(c); native_jsr(c, 0x06076FDCu, c.r[3]);
    c.r[0] = 0u;
    st16(c.r[4] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FEAu; SH2_POLL(c); native_jsr(c, 0x06076FEAu, c.r[3]);
    c.r[0] = p128_1_exts_w(ld16(c.r[4] + 6u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[4] + 6u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06077000u; SH2_POLL(c); native_jsr(c, 0x06077000u, c.r[3]);
    c.r[0] = p128_1_exts_w(ld16(c.r[4] + 6u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    st16(c.r[4] + 6u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06077016u; SH2_POLL(c); native_jsr(c, 0x06077016u, c.r[3]);
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace thor::probe
