#pragma once
/**
 * @file p158_set00_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F8F14, 0x060F90F8
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F8F14 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8F14(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060FB198u;
    c.r[10] = 0x060FB108u;
    c.r[12] = 0x060FB118u;
    if (c.t) { goto L_060F8F3A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8F58; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8F80; }
    goto L_060F90E8;
L_060F8F3A:
    c.r[4] = 0x060FC870u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F8F42u, c.r[3]);
    c.r[5] = 0x060FC87Au;
    c.r[4] = 0x060FC876u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8F58:
    c.r[4] = 0x060FC880u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F8F60u, c.r[3]);
L_060F8F60:
    poll(); call(c, 0x060F8F64u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F60; }
    c.r[4] = 0x060FC91Cu;
    poll(); call(c, 0x060F8F6Eu, c.r[10]);
    c.r[4] = 0x060FCA18u;
    c.r[2] = 0x060FB140u;
    poll(); call(c, 0x060F8F76u, c.r[2]);
    c.r[5] = 0xAu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8F7Cu, c.r[9]);
    goto L_060F90E8;
L_060F8F80:
    c.r[11] = 0x060FB1C8u;
    c.r[13] = 0x060FB150u;
    c.r[14] = 0x060FB158u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8F8Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FB6; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8F94u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FB6; }
    c.r[3] = 0x130u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x300u;
    c.r[6] = 0x100u;
    c.r[5] = 0x240u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8FA6u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8FB6; } }
    c.r[3] = 0x060FB1A8u;
    c.r[4] = 0x5Eu; poll(); call(c, 0x060F8FB2u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8FB6u, c.r[14]);
L_060F8FB6:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8FBAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F905C; }
    c.r[3] = 0x290u;
    c.r[7] = 0x3C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x220u;
    c.r[5] = 0x300u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8FCCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9078; } }
    c.r[4] = 0x060FCA40u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F8FDAu, c.r[3]);
    c.r[4] = 0x060FCA50u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F8FE2u, c.r[2]);
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060F8FE8u, c.r[9]);
    c.r[4] = 0x060FCA70u;
    poll(); call(c, 0x060F8FEEu, c.r[10]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8FF2u, c.r[14]);
    goto L_060F9078;
L_060F905C:
    c.r[2] = 0x060FB1A0u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9062u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9078; }
    poll(); call(c, 0x060F906Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (c.t) { goto L_060F9078; }
    c.r[5] = 0xAu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9074u, c.r[9]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9078u, c.r[14]);
L_060F9078:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F907Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F90E8; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F9084u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90E8; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F908Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90B8; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F909Au, c.r[3]);
    c.r[4] = 0x060FCB00u;
    poll(); call(c, 0x060F90A0u, c.r[10]);
    c.r[4] = 0x20u; poll(); call(c, 0x060F90A4u, c.r[14]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x21u;
    c.r[2] = 0x060FB160u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F90B8:
    c.r[2] = 0x290u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x220u;
    c.r[5] = 0x2D0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90C6u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F90D4; } }
    c.r[4] = 0x21u; poll(); call(c, 0x060F90D0u, c.r[14]);
    goto L_060F90E8;
L_060F90D4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x21u;
    c.r[2] = 0x060FB160u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F90E8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET00 0x060F90F8 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F90F8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.t = c.r[0] == 0x0u;
    if (c.t) { goto L_060F910E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9122; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F914E; }
    goto L_060F914E;
L_060F910E:
    c.r[4] = 0x060FCB1Cu;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F9116u, c.r[3]);
    c.r[5] = 0x060FCB28u;
    c.r[4] = 0x060FCB26u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB0F8u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9122:
    c.r[4] = 0x060FCB32u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F912Au, c.r[3]);
    c.r[4] = 0x060FCC10u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F9132u, c.r[2]);
    c.r[14] = 0x060FB118u;
L_060F9134:
    poll(); call(c, 0x060F9138u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9134; }
    c.r[4] = 0x060FCB4Cu;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060F9144u, c.r[3]);
    c.r[4] = 0x060FCE08u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB130u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F914E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
