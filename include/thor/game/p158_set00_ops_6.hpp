#pragma once
/**
 * @file p158_set00_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F91AC
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F91AC (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F91AC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB158u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 12;
    c.r[9] = 0x060FB108u;
    c.r[10] = 0x1D9u;
    c.r[11] = 0x060FB118u;
    c.r[12] = 0x060FB170u;
    if (c.t) { goto L_060F91DE; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9200; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F91DA; }
    goto L_060F92F0;
L_060F91DA:
    goto L_060F94BA;
L_060F91DE:
    c.r[4] = 0x060FCE68u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F91E6u, c.r[3]);
    c.r[15] += 12;
    c.r[2] = 0x060FB0F8u;
    c.r[5] = 0x060FCE7Eu;
    c.r[4] = 0x060FCE7Au;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9200:
    c.r[4] = 0x196u;
    poll(); call(c, 0x060F9206u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F920E; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060F920Eu, c.r[14]);
L_060F920E:
    c.r[4] = 0x14u; poll(); call(c, 0x060F9212u, c.r[14]);
    c.r[4] = 0x1C9u;
    poll(); call(c, 0x060F9218u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9224; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9220u, c.r[14]);
    c.r[4] = 0x20u; poll(); call(c, 0x060F9224u, c.r[14]);
L_060F9224:
    c.r[4] = 0x060FD230u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F922Cu, c.r[3]);
    c.r[4] = 0x060FD1B4u;
    c.r[2] = 0x060FB140u;
    poll(); call(c, 0x060F9234u, c.r[2]);
    c.r[4] = 0x060FCEC4u;
    poll(); call(c, 0x060F923Au, c.r[9]);
    c.r[4] = 0x060FD084u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F9242u, c.r[3]);
L_060F9242:
    poll(); call(c, 0x060F9246u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9242; }
    c.r[4] = 0x060FD164u;
    c.r[2] = 0x060FB128u;
    poll(); call(c, 0x060F9252u, c.r[2]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F9256u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F926C; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F925Eu, c.r[14]);
    c.r[4] = 0x060FD280u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F9266u, c.r[3]);
    c.r[4] = 0x060FCEA8u;
    poll(); call(c, 0x060F926Cu, c.r[9]);
L_060F926C:
    c.r[4] = 0x1DDu;
    poll(); call(c, 0x060F9272u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F927A; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F927Au, c.r[14]);
L_060F927A:
    c.r[5] = 0x0u;
    c.r[3] = 0x060FB198u;
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = c.r[5];
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F92F0:
    c.r[8] = 0x060FB178u;
    c.r[13] = 0x060FB150u;
    c.r[4] = c.r[10]; poll(); call(c, 0x060F92F8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9348; }
    c.r[4] = 0x1DBu;
    poll(); call(c, 0x060F9302u, c.r[12]);
    m.st32(c.r[15] + 4, c.r[0]);
    c.r[4] = 0x1DCu;
    poll(); call(c, 0x060F930Au, c.r[12]);
    m.st32(c.r[15] + 8, c.r[0]);
    c.r[4] = 0x1DDu;
    poll(); call(c, 0x060F9312u, c.r[12]);
    m.st32(c.r[15], c.r[0]);
    c.r[2] = m.ld32(c.r[15] + 4);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F9332; }
    c.r[2] = m.ld32(c.r[15] + 8);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F9332; }
    c.r[2] = m.ld32(c.r[15]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F9332; }
    c.r[4] = 0xFu; poll(); call(c, 0x060F932Au, c.r[14]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F932Eu, c.r[8]);
    goto L_060F9348;
L_060F9332:
    c.r[4] = 0xAu; poll(); call(c, 0x060F9336u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9348; }
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9348; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F9344u, c.r[14]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9348u, c.r[14]);
L_060F9348:
    c.r[4] = 0x10u; poll(); call(c, 0x060F934Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F938A; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9356u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9436; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F935Eu, c.r[14]);
    c.r[4] = 0x060FCEA8u;
    poll(); call(c, 0x060F9364u, c.r[9]);
    c.r[4] = 0x060FD280u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F936Cu, c.r[3]);
    c.r[7] = 0x4002u;
    c.r[6] = 0x180u;
    c.r[5] = 0xE0u;
    c.r[4] = 0x03300251u;
    c.r[2] = 0x060FB304u;
    poll(); call(c, 0x060F937Au, c.r[2]);
    c.r[7] = 0x4002u;
    c.r[6] = 0x100u;
    c.r[4] = 0x02E00291u;
    c.r[3] = 0x060FB304u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F9386u, c.r[3]);
    goto L_060F9436;
L_060F938A:
    c.r[10] = 0x060FB160u;
    c.r[4] = 0xFu; poll(); call(c, 0x060F9390u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F940C; }
    c.r[2] = 0x060F80E4u;
    c.r[3] = 0x10u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x11u;
    c.r[5] = 0xCu;
    c.r[4] = 0x4u; poll(); call(c, 0x060F93A4u, c.r[2]);
    c.r[15] += 4;
    c.r[4] = 0x10u; poll(); call(c, 0x060F93AAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9436; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F93B6u, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[2] = 0x060FB198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93BEu, c.r[2]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F93C2u, c.r[10]);
    goto L_060F9436;
L_060F940C:
    c.r[4] = 0x11u; poll(); call(c, 0x060F9410u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9436; }
    c.r[2] = 0x060F80E4u;
    c.r[3] = 0x12u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x0u;
    c.r[6] = 0xCu;
    c.r[5] = 0x5u;
    c.r[4] = 0x8u; poll(); call(c, 0x060F9424u, c.r[2]);
    c.r[15] += 4;
    c.r[4] = 0x12u; poll(); call(c, 0x060F942Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9436; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F9432u, c.r[10]);
    c.r[4] = 0x12u; poll(); call(c, 0x060F9436u, c.r[10]);
L_060F9436:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F943Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9458; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9442u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9458; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F944Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9458; }
    c.r[4] = 0x1C9u;
    poll(); call(c, 0x060F9454u, c.r[8]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9458u, c.r[14]);
L_060F9458:
    c.r[4] = 0x196u;
    poll(); call(c, 0x060F945Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9488; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060F9466u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9488; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F9472u, c.r[3]);
    c.r[4] = 0x060FD194u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F947Au, c.r[2]);
L_060F947A:
    poll(); call(c, 0x060F947Eu, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F947A; }
    c.r[4] = 0x196u;
    poll(); call(c, 0x060F9488u, c.r[8]);
L_060F9488:
    c.r[3] = 0x340u;
    c.r[5] = 0x0u;
    c.r[2] = 0x060FB1C8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2C0u;
    c.r[6] = c.r[7];
    c.r[6] += 32;
    c.r[4] = c.r[5]; poll(); call(c, 0x060F949Au, c.r[2]);
    c.r[15] += 4;
    c.r[5] = 0xB4u;
    c.r[6] = c.r[0];
    c.r[4] = 0x28010202u;
    c.r[15] += 12;
    c.r[3] = 0x060F81ECu;
    c.r[7] = 0x060FD174u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F94BA:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
