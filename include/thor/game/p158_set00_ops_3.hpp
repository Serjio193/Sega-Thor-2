#pragma once
/**
 * @file p158_set00_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F869A
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F869A (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F869A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[15] -= 4;
    c.r[9] = 0x060FB120u;
    c.r[10] = 0x060FB108u;
    c.r[11] = 0x060FB170u;
    c.r[12] = 0x060FB118u;
    c.r[14] = 0x060FB158u;
    if (c.t) { goto L_060F86C8; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8730; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F878E; }
    goto L_060F8A20;
L_060F86C8:
    c.r[4] = 0x060FBD1Cu;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F86D0u, c.r[3]);
    c.r[5] = 0x060FBD3Cu;
    c.r[15] += 4;
    c.r[2] = 0x060FB0F8u;
    c.r[4] = 0x060FBD34u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8730:
    c.r[4] = 0x1DBu;
    poll(); call(c, 0x060F8736u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8742; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F873Eu, c.r[14]);
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F8742u, c.r[14]);
L_060F8742:
    c.r[4] = 0x1DCu;
    poll(); call(c, 0x060F8748u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8750; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F8750u, c.r[14]);
L_060F8750:
    c.r[4] = 0x060FBFF0u;
    poll(); call(c, 0x060F8756u, c.r[9]);
L_060F8756:
    poll(); call(c, 0x060F875Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8756; }
    c.r[4] = 0x060FBD88u;
    poll(); call(c, 0x060F8764u, c.r[10]);
    c.r[4] = 0x060FC1A0u;
    c.r[3] = 0x060FB140u;
    poll(); call(c, 0x060F876Cu, c.r[3]);
    c.r[4] = 0x060FC260u;
    c.r[2] = 0x060FB130u;
    poll(); call(c, 0x060F8774u, c.r[2]);
    c.r[3] = 0x060FB198u;
    c.r[5] = 0x0u;
    c.r[4] = c.r[5];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F878E:
    c.r[13] = 0x060FB150u;
    c.r[4] = 0x1D9u;
    poll(); call(c, 0x060F8796u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87F8; }
    c.r[4] = 0x1DBu;
    poll(); call(c, 0x060F87A0u, c.r[11]);
    m.st32(c.r[15], c.r[0]);
    c.r[4] = 0x1DCu;
    poll(); call(c, 0x060F87A8u, c.r[11]);
    c.r[4] = 0x1DDu;
    c.r[8] = c.r[0]; poll(); call(c, 0x060F87AEu, c.r[11]);
    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F87CE; }
    c.t = (c.r[8] & c.r[8]) == 0;
    if (c.t) { goto L_060F87CE; }
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060F87CE; }
    c.r[4] = 0xFu; poll(); call(c, 0x060F87C2u, c.r[14]);
    c.r[4] = 0x1D9u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F87CAu, c.r[3]);
    goto L_060F87F8;
L_060F87CE:
    c.r[4] = 0xAu; poll(); call(c, 0x060F87D2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87E4; }
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87E4; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F87E0u, c.r[14]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F87E4u, c.r[14]);
L_060F87E4:
    c.r[4] = 0xBu; poll(); call(c, 0x060F87E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87F8; }
    c.t = (c.r[8] & c.r[8]) == 0;
    if (c.t) { goto L_060F87F8; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F87F4u, c.r[14]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F87F8u, c.r[14]);
L_060F87F8:
    c.r[8] = 0x060FB22Cu;
    c.r[11] = 0x80u;
    c.r[4] = 0xFu; poll(); call(c, 0x060F8800u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8860; }
    c.r[3] = 0x10u;
    c.r[7] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xFu;
    c.r[5] = 0xAu;
    c.r[4] = 0x5u; poll(); call(c, 0x060F8812u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x10u; poll(); call(c, 0x060F8818u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F888C; }
    c.r[4] = c.r[11]; poll(); call(c, 0x060F8820u, c.r[8]);
    c.r[3] = 0x060FB160u;
    c.r[4] = 0xFu; poll(); call(c, 0x060F8826u, c.r[3]);
    goto L_060F888C;
L_060F8860:
    c.r[4] = 0x11u; poll(); call(c, 0x060F8864u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F888C; }
    c.r[3] = 0x12u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xCu;
    c.r[5] = 0x5u;
    c.r[4] = 0x8u; poll(); call(c, 0x060F8876u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x12u; poll(); call(c, 0x060F887Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F888C; }
    c.r[3] = 0x060FB160u;
    c.r[4] = 0x11u; poll(); call(c, 0x060F8886u, c.r[3]);
    c.r[2] = 0x060FB160u;
    c.r[4] = 0x12u; poll(); call(c, 0x060F888Cu, c.r[2]);
L_060F888C:
    c.r[4] = 0x17u; poll(); call(c, 0x060F8890u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8918; }
    c.r[4] = 0x18u; poll(); call(c, 0x060F8898u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88F8; }
    c.r[4] = 0x19u; poll(); call(c, 0x060F88A0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88CA; }
    c.r[3] = 0x180u;
    c.r[7] = c.r[11];
    c.r[6] = 0x120u;
    c.r[5] = 0x50u;
    c.r[2] = 0x060FB1C8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F88B4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8918; } }
    c.r[4] = 0xD5u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F88C2u, c.r[3]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F88C6u, c.r[14]);
    goto L_060F8918;
L_060F88CA:
    c.r[3] = 0x180u;
    c.r[7] = 0x100u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0xE0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB1C8u;
    c.r[6] += 32;
    c.r[4] = 0x0u; poll(); call(c, 0x060F88DCu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8918; } }
    c.r[4] = 0x060FC0B0u;
    poll(); call(c, 0x060F88E8u, c.r[9]);
L_060F88E8:
    poll(); call(c, 0x060F88ECu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F88E8; }
    c.r[4] = 0x18u; poll(); call(c, 0x060F88F4u, c.r[14]);
    goto L_060F8918;
L_060F88F8:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F88FEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8918; }
    c.r[4] = 0x060FBF2Cu;
    poll(); call(c, 0x060F8908u, c.r[10]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060F890Cu, c.r[8]);
    c.r[4] = 0xD5u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F8914u, c.r[3]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8918u, c.r[14]);
L_060F8918:
    c.r[4] = 0x21u; poll(); call(c, 0x060F891Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8988; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F8924u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8970; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F892Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8988; }
    c.r[4] = 0x060FC110u;
    poll(); call(c, 0x060F8936u, c.r[9]);
L_060F8936:
    poll(); call(c, 0x060F893Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8936; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F8942u, c.r[14]);
    goto L_060F8988;
L_060F8970:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F8976u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8988; }
    c.r[4] = 0x060FBF64u;
    poll(); call(c, 0x060F8980u, c.r[10]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060F8984u, c.r[8]);
    c.r[4] = 0x21u; poll(); call(c, 0x060F8988u, c.r[14]);
L_060F8988:
    c.r[4] = 0x2Du; poll(); call(c, 0x060F898Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A00; }
    c.r[4] = 0x2Eu; poll(); call(c, 0x060F8994u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89DA; }
    c.r[3] = 0x200u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1D0u;
    c.r[6] = c.r[7];
    c.r[5] = 0x110u;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F89A8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8A00; } }
    c.r[4] = 0x060FC150u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F89B6u, c.r[3]);
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F89BAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89C4; }
    c.r[4] = 0x060FC180u;
    goto L_060F89C6;
L_060F89C4:
    c.r[4] = 0x060FC160u;
L_060F89C6:
    poll(); call(c, 0x060F89CAu, c.r[9]);
L_060F89CA:
    poll(); call(c, 0x060F89CEu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F89CA; }
    c.r[4] = 0x2Eu; poll(); call(c, 0x060F89D6u, c.r[14]);
    goto L_060F8A00;
L_060F89DA:
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x4u; poll(); call(c, 0x060F89E0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A00; }
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F89E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89F2; }
    c.r[4] = 0x060FBF80u;
    goto L_060F89F4;
L_060F89F2:
    c.r[4] = 0x060FBF9Cu;
L_060F89F4:
    poll(); call(c, 0x060F89F8u, c.r[10]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060F89FCu, c.r[8]);
    c.r[4] = 0x2Du; poll(); call(c, 0x060F8A00u, c.r[14]);
L_060F8A00:
    c.r[4] = 0x41u; poll(); call(c, 0x060F8A04u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A20; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A0Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A20; }
    c.r[4] = c.r[11]; poll(); call(c, 0x060F8A16u, c.r[8]);
    c.r[4] = 0x060FBFB8u;
    poll(); call(c, 0x060F8A1Cu, c.r[10]);
    c.r[4] = 0x41u; poll(); call(c, 0x060F8A20u, c.r[14]);
L_060F8A20:
    c.r[15] += 4;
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
