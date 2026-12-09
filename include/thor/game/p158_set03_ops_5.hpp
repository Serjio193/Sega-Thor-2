#pragma once
/**
 * @file p158_set03_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F9178, 0x060F9196
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F9178 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9178(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[4] = 0xC2u;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F9182u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F918E; }
    c.r[4] = 0xC8u;
    c.r[3] = 0x060FA634u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
L_060F918E:
    c.r[4] = 0xC8u;
    c.r[3] = 0x060FA62Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
}

/// @brief Execute SET03 0x060F9196 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9196(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = 0x060FF095u;
    c.r[12] = 0x060FA5CCu;
    c.r[13] = 0x060FA60Cu;
    if (c.t) { goto L_060F91C2; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9238; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F91BE; }
    goto L_060F9350;
L_060F91BE:
    goto L_060F960C;
L_060F91C2:
    c.r[4] = 0x060FC614u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F91CAu, c.r[3]);
    c.r[4] = 0x9Au;
    c.r[2] = 0x060FA624u;
    poll(); call(c, 0x060F91D2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F91E8; }
    c.r[4] = 0x1D4u;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F91DEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F91E8; }
    c.r[5] = 0x060FC646u;
    goto L_060F91EA;
L_060F91E8:
    c.r[5] = 0x060FC63Au;
L_060F91EA:
    c.r[4] = 0x060FC634u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FA5ACu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9238:
    c.r[2] = 0x0u;
    m.st8(c.r[8], c.r[2]); poll(); call(c, 0x060F923Eu, 0x060F9178u);
    c.r[1] = 0x148u;
    c.r[7] = 0x390u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);
    c.r[6] = 0x100u;
    c.r[5] = 0x300u;
    c.r[3] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F924Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9298; } }
    c.r[3] = 0x350u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x330u;
    c.r[2] = 0x060FA67Cu;
    c.r[5] = c.r[6];
    c.r[5] += 112;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9266u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9298; } }
    c.r[3] = 0x1E8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x370u;
    c.r[6] = 0x190u;
    c.r[5] = 0x320u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F927Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9298; } }
    c.r[3] = 0x3B8u;
    c.r[7] = 0x2B0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x380u;
    c.r[5] = 0x270u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9292u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F92B4; } }
L_060F9298:
    c.r[4] = 0x060FC834u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F92A0u, c.r[3]);
L_060F92A0:
    poll(); call(c, 0x060F92A4u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92A0; }
    c.r[4] = 0x060FCB2Cu;
    c.r[2] = 0x060FA5BCu;
    poll(); call(c, 0x060F92B0u, c.r[2]);
    goto L_060F92D4;
L_060F92B4:
    c.r[4] = 0x060FC714u;
    c.r[2] = 0x060FA5D4u;
    poll(); call(c, 0x060F92BCu, c.r[2]);
L_060F92BC:
    poll(); call(c, 0x060F92C0u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92BC; }
    c.r[4] = 0x34u; poll(); call(c, 0x060F92C8u, c.r[13]);
    c.r[4] = 0x35u; poll(); call(c, 0x060F92CCu, c.r[13]);
    c.r[4] = 0x060FCA14u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F92D4u, c.r[3]);
L_060F92D4:
    c.r[4] = 0x060FCBB8u;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F92DCu, c.r[2]);
    c.r[4] = 0xFDu;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F92E4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92EC; }
    goto L_060F960C;
L_060F92EC:
    c.r[4] = 0x060FCC44u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F92F4u, c.r[3]);
L_060F92F4:
    poll(); call(c, 0x060F92F8u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92F4; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9300u, c.r[13]);
    goto L_060F960C;
L_060F9350:
    c.r[14] = 0x060FA604u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9356u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F937A; }
    c.r[4] = 0xFDu;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F9362u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F937A; }
    c.r[4] = 0x060FCC44u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F936Eu, c.r[3]);
L_060F936E:
    poll(); call(c, 0x060F9372u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F936E; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F937Au, c.r[13]);
L_060F937A:
    c.r[11] = 0x060FA614u;
    c.r[4] = 0x35u; poll(); call(c, 0x060F9380u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93A8; }
    c.r[4] = 0x34u; poll(); call(c, 0x060F9388u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F93A8; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F9390u, c.r[11]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F9394u, c.r[11]);
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9398u, c.r[11]);
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F939Cu, c.r[11]);
    c.r[4] = 0x32u; poll(); call(c, 0x060F93A0u, c.r[11]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F93A4u, c.r[11]);
    c.r[4] = 0x35u; poll(); call(c, 0x060F93A8u, c.r[13]);
L_060F93A8:
    c.r[9] = 0x060FA64Cu;
    c.r[10] = 0x060FA654u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F93B0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93D2; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F93B8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9460; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F93C0u, c.r[13]);
    c.r[4] = 0x34u; poll(); call(c, 0x060F93C4u, c.r[11]);
    c.r[4] = 0x35u; poll(); call(c, 0x060F93C8u, c.r[11]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F93CEu, c.r[9]);
    goto L_060F9460;
L_060F93D2:
    c.r[4] = 0x28u; poll(); call(c, 0x060F93D6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93F0; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F93DEu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9460; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F93E6u, c.r[13]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F93ECu, c.r[9]);
    goto L_060F9460;
L_060F93F0:
    c.r[4] = 0x29u; poll(); call(c, 0x060F93F4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F940E; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F93FCu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9460; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F9404u, c.r[13]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F940Au, c.r[9]);
    goto L_060F9460;
L_060F940E:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9412u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F944C; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F941Au, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9460; }
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9422u, c.r[13]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9428u, c.r[9]);
    goto L_060F9460;
L_060F944C:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F9450u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9460; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F9458u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9460; }
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F9460u, c.r[13]);
L_060F9460:
    c.r[4] = 0x1D4u;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F9468u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94FC; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9470u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94AC; }
    c.r[4] = 0x9Au;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F947Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94FC; }
    c.r[3] = 0x148u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x390u;
    c.r[6] = 0x100u;
    c.r[5] = 0x300u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9490u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F94FC; } }
    c.r[4] = 0x060FCC08u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F949Eu, c.r[3]);
    c.r[5] = 0x1Fu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F94A4u, c.r[9]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F94A8u, c.r[13]);
    goto L_060F94FC;
L_060F94AC:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F94B0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94DA; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F94B8u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94FC; }
    c.r[4] = 0x060FCC24u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F94C4u, c.r[3]);
L_060F94C4:
    poll(); call(c, 0x060F94C8u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F94C4; }
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F94D2u, c.r[9]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F94D6u, c.r[13]);
    goto L_060F94FC;
L_060F94DA:
    c.r[4] = 0x20u; poll(); call(c, 0x060F94DEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94FC; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F94E6u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94FC; }
    c.r[3] = 0x060FA65Cu;
    c.r[4] = 0x63u; poll(); call(c, 0x060F94F0u, c.r[3]);
    c.r[4] = 0x20u; poll(); call(c, 0x060F94F4u, c.r[13]);
    c.r[4] = 0x1D4u;
    c.r[2] = 0x060FA62Cu;
    poll(); call(c, 0x060F94FCu, c.r[2]);
L_060F94FC:
    poll(); call(c, 0x060F9500u, 0x060F9178u);
    c.r[4] = 0xCAu;
    c.r[2] = 0x060FA624u;
    poll(); call(c, 0x060F9508u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95D6; }
    c.r[4] = 0x18u; poll(); call(c, 0x060F9510u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9568; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9518u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95D6; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F9520u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[4] = 0x17u; poll(); call(c, 0x060F9528u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[3] = 0x1u;
    m.st8(c.r[8], c.r[3]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F9534u, c.r[13]);
    goto L_060F95D6;
L_060F9568:
    c.r[4] = 0x19u; poll(); call(c, 0x060F956Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9594; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9574u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F957Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95D6; }
    c.r[4] = 0x17u; poll(); call(c, 0x060F9584u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[3] = 0x2u;
    m.st8(c.r[8], c.r[3]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F9590u, c.r[13]);
    goto L_060F95D6;
L_060F9594:
    c.r[4] = 0x1Au; poll(); call(c, 0x060F9598u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95C6; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F95A0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F95A8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95D6; }
    c.r[4] = 0x17u; poll(); call(c, 0x060F95B0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95D6; }
    c.r[4] = 0x1Au; poll(); call(c, 0x060F95B8u, c.r[13]);
    c.r[3] = 0x3u;
    c.r[5] = 0x78u;
    m.st8(c.r[8], c.r[3]);
    c.r[4] = 0x2u; poll(); call(c, 0x060F95C2u, c.r[9]);
    goto L_060F95D6;
L_060F95C6:
    c.r[4] = 0x2u; poll(); call(c, 0x060F95CAu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95D6; }
    c.r[4] = 0xCAu;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F95D6u, c.r[3]);
L_060F95D6:
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F95DAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95F8; }
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[8]);
    c.t = (int32_t)c.r[3] > 0;
    if (!c.t) { goto L_060F960C; }
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[8]);
    c.r[5] = 0x1Eu;
    c.r[3] -= 1;
    m.st8(c.r[8], c.r[3]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F95F0u, c.r[9]);
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F95F4u, c.r[13]);
    goto L_060F960C;
L_060F95F8:
    c.r[4] = 0x1u; poll(); call(c, 0x060F95FCu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F960C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F9608u, c.r[3]);
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F960Cu, c.r[11]);
L_060F960C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
