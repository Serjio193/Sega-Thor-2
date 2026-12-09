#pragma once
/**
 * @file oth2_native_game_p127_5.hpp
 * @brief Direct native Master SH-2 overrides for P127 packet 5.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`. Guest calls, stack,
 * WRAM addresses, and TH2.LOW data pointers remain in Saturn's 32-bit address space.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p127_0th2_5.hpp"

namespace thor::probe {

/// @brief Allocate and initialize a guest-side loader record, returning its exact status in `r0`.
/// @param c Master SH-2 state; `r4` is the caller's guest record pointer.
/// @return Guest status (`-2`/`-3` on the observed rejection paths, zero on initialization).
/// @details Uses a four-byte guest local buffer and preserves the original `MACL` stack save.
/// Calls `0x060791D0`, `0x0606EE8C` (twice), and `0x0606DD04` each keep their AOT scheduler poll.
inline void native_060792B4(SH2Context& c) {
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u; st32(c.r[15], c.macl);
    c.r[15] -= 4u;
    c.r[13] = game::P127_5_GLOBAL_06088504;
    c.r[1] = 0xC4u;
    c.r[0] = ld32(c.r[13]); c.r[0] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    { const bool valid = c.t == 0u; c.r[14] = c.r[4]; if (!valid) { c.r[0] = 0xFFFFFFFEu; goto L_06079362; } }
    c.r[4] = ld32(c.r[13]); c.r[3] = 0x460u; c.r[4] += c.r[3];
    SH2_POLL(c); native_jsr(c, 0x060792DAu, 0x060791D0u);
    c.r[4] = c.r[0]; c.t = (c.r[4] & c.r[4]) == 0u ? 1u : 0u;
    if (c.t) goto L_060792E4;
    c.r[0] = c.r[4]; goto L_06079362;
L_060792E4:
    c.r[3] = ld32(c.r[13]); c.r[6] = 4u; c.r[2] = 0x9Cu;
    c.r[13] = 0x460u; c.r[13] += c.r[3]; c.r[13] += c.r[2];
    c.r[3] = 0x0606EE8Cu; c.r[5] = c.r[13]; c.r[5] += 6u; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x060792FAu, c.r[3]);
    c.r[2] = 0x96u; c.r[3] = ld32(c.r[14]); c.r[3] += c.r[2]; st32(c.r[14], c.r[3]);
    c.r[2] = c.r[3]; c.r[3] = 0xA6u;
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    if (!c.t) { c.r[0] = 0xFFFFFFFDu; goto L_06079362; }
    c.r[6] = 4u; c.r[5] = c.r[13]; c.r[3] = 0x0606EE8Cu; c.r[5] += 14u; c.r[4] = c.r[15];
    SH2_POLL(c); native_jsr(c, 0x0607931Au, c.r[3]);
    c.r[2] = ld32(c.r[15]); c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    if (!c.t) { c.r[0] = 0xFFFFFFFDu; goto L_06079362; }
    c.r[4] = 0x800u; c.r[1] = ld32(c.r[15]); c.r[3] = c.r[4]; c.r[3] -= 1u;
    c.r[1] += c.r[3]; c.r[3] = 0x0606DD04u; c.r[0] = c.r[4];
    SH2_POLL(c); native_jsr(c, 0x06079348u, c.r[3]);
    c.macl = c.r[0] * c.r[4]; c.r[0] = c.macl; st32(c.r[14] + 4u, c.r[0]);
    c.r[4] = 0u; c.r[0] = c.r[4] & 0xFFu; st8(c.r[14] + 10u, c.r[0]);
    c.r[0] = 0x80u; st8(c.r[14] + 11u, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu; st8(c.r[14] + 8u, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu; st8(c.r[14] + 9u, c.r[0]); c.r[0] = c.r[4];
L_06079362:
    c.r[15] += 4u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Apply one of the guest's four signed movement modes to the actor selected by `r4`.
/// @param c Master SH-2 state; `r4` points to the actor whose data record is in `r4+0xD4`.
/// @return Returns through the caller PR after guest helper calls and state updates.
/// @details `0x002FD62C` and `0x002F0390` are guest data pointers passed to a helper, not call
/// targets. Five call sites keep their AOT polls; the routine has no local loop or MMIO access.
inline void native_06026BB4(SH2Context& c) {
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[3] = game::P127_5_ACTOR_FIELD; c.r[15] -= 4u; st32(c.r[15], c.r[4]); c.r[4] += c.r[3];
    c.r[14] = ld32(c.r[4] + 16u); c.r[0] = game::p127_5_exts_w(ld16(c.r[14]));
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u;
    if (!c.t) goto L_06026C56;
    c.r[1] = 0x060186F0u; c.r[4] = 0x20u;
    SH2_POLL(c); native_jsr(c, 0x06026BCEu, c.r[1]);
    c.r[4] = ld32(c.r[15]); c.r[3] = 0x06019386u; c.r[5] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06026BD6u, c.r[3]);
    c.r[6] = 0x002FD62Cu; c.r[5] = 0x002F0390u; c.r[2] = 0x06019A34u; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06026BE0u, c.r[2]);
    c.r[0] = game::p127_5_exts_b(ld8(c.r[14] + 0x5Cu));
    c.t = c.r[0] == 0u ? 1u : 0u; if (c.t) goto L_06026BF8;
    c.t = c.r[0] == 1u ? 1u : 0u; if (c.t) goto L_06026BFE;
    c.t = c.r[0] == 2u ? 1u : 0u; if (c.t) goto L_06026C04;
    c.t = c.r[0] == 3u ? 1u : 0u; if (c.t) goto L_06026C0E;
    goto L_06026C16;
L_06026BF8:
    c.r[3] = 0xFFEC0000u; goto L_06026C06;
L_06026BFE:
    c.r[3] = 0x00180000u; goto L_06026C10;
L_06026C04:
    c.r[3] = 0x00140000u;
L_06026C06:
    c.r[2] = ld32(c.r[14] + 60u); c.r[2] += c.r[3]; st32(c.r[14] + 60u, c.r[2]); goto L_06026C16;
L_06026C0E:
    c.r[3] = 0xFFE80000u;
L_06026C10:
    c.r[1] = ld32(c.r[14] + 56u); c.r[1] += c.r[3]; st32(c.r[14] + 56u, c.r[1]);
L_06026C16:
    c.r[1] = 4u; c.r[3] = 0x00480000u; c.r[0] = 38u;
    c.r[2] = ld32(c.r[14] + 52u); c.r[6] = 0u; c.r[2] += c.r[3]; c.r[5] = 8u;
    st32(c.r[14] + 52u, c.r[2]); c.r[2] = 3u; st16(c.r[0] + c.r[14], c.r[1]);
    c.r[0] = 40u; st16(c.r[0] + c.r[14], c.r[2]); c.r[1] = 2u;
    c.r[2] = 0x0600B204u; c.r[0] = 30u; st8(c.r[0] + c.r[14], c.r[1]); c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06026C3Au, c.r[2]);
    c.r[4] = 64u; c.r[5] = 0x00028000u; c.r[0] = 88u; c.r[3] = 0x0601980Eu;
    st16(c.r[0] + c.r[14], c.r[4]); c.r[0] = 90u; st16(c.r[0] + c.r[14], c.r[4]); c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06026C4Cu, c.r[3]);
    c.r[0] = 0x80u; st16(c.r[14] + 2u, c.r[0]);
    c.r[0] = game::p127_5_exts_b(ld8(c.r[14] + 6u)); c.r[0] &= 0xFBu; st8(c.r[14] + 6u, c.r[0]);
L_06026C56:
    c.r[15] += 4u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Update one entity's mode-dependent fields and tail-call the guest effect routine.
/// @param c Master SH-2 state; `r4` is the guest entity pointer.
/// @return The two original `0x0601BF98` tails inherit the caller PR and do not add a poll.
/// @details Calls the reviewed entity helpers in AOT order. The actor byte store in the JSR
/// delay slot precedes its scheduler poll; signed byte comparisons and all stack exits are exact.
inline void native_060385F2(SH2Context& c) {
    c.r[6] = 0x73u; c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[15] -= 4u;
    c.r[13] = game::P127_5_ACTOR_FIELD; c.r[13] += c.r[14]; c.r[5] = 0x37u;
    SH2_POLL(c); native_jsr(c, 0x06038608u, 0x06038008u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) {
        c.r[6] = 0x0608585Cu; c.r[5] = 0x23u; c.r[3] = 0x0601BF98u; c.r[4] = c.r[14];
        c.r[15] += 4u;
        { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
        c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]); return;
    }
    c.r[0] = game::p127_5_exts_b(ld8(c.r[13] + 5u));
    c.t = c.r[0] == 0xFFFFFFFDu ? 1u : 0u; if (c.t) goto L_0603865E;
    c.t = c.r[0] == 0xFFFFFFFEu ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 0u ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 1u ? 1u : 0u; if (c.t) goto L_06038686;
    c.t = c.r[0] == 2u ? 1u : 0u; if (c.t) goto L_0603865E;
    c.t = c.r[0] == 3u ? 1u : 0u; if (c.t) goto L_06038666;
    c.t = c.r[0] == 4u ? 1u : 0u; if (c.t) goto L_06038666;
    c.t = c.r[0] == 5u ? 1u : 0u; if (c.t) goto L_06038666;
    goto L_060386A2;
L_0603865E:
    c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06038662u, 0x06037F8Cu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_060386A2;
L_06038666:
    c.r[12] = c.r[14]; c.r[3] = 0x0601B5C6u; c.r[7] = 1u; c.r[6] = 0xFFFFFFFEu;
    c.r[0] = 0x5Cu; c.r[5] = game::p127_5_exts_b(ld8(c.r[0] + c.r[12])); c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06038676u, c.r[3]);
    c.r[4] = c.r[0]; c.r[3] = 0x0601B1BAu; st32(c.r[15], c.r[0]); c.r[0] = 0x5Cu;
    st8(c.r[0] + c.r[14], c.r[4]); // SH-2 JSR delay slot; this write precedes its poll.
    SH2_POLL(c); native_jsr(c, 0x06038682u, c.r[3]);
    st16(c.r[13] + 14u, c.r[0]); st16(c.r[13] + 12u, c.r[0]);
L_06038686:
    c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0603868Au, 0x060384ECu);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_060386A2;
    c.r[5] = 0x23u; c.r[3] = 0x0601BF98u; c.r[4] = c.r[14]; c.r[6] = 0x0608585Cu;
    c.r[15] += 4u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]); return;
L_060386A2:
    c.r[15] += 4u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace thor::probe
