#pragma once
/**
 * @file p158_set01_ops_10.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F9E02
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F9E02 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9E02(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FB05Cu;
    c.r[13] = 0x060FB074u;
    c.r[14] = 0x060FB0C4u;
    if (c.t) { goto L_060F9E2A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9F14; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F9E26; }
    goto L_060FA064;
L_060F9E26:
    goto L_060FA116;
L_060F9E2A:
    c.r[11] = 0x060FB04Cu;
    c.r[12] = 0x060FB044u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F9E34u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9E98; }
    c.r[4] = 0x060FDFA2u;
    poll(); call(c, 0x060F9E3Eu, c.r[12]);
    c.r[5] = 0x060FDF92u;
    c.r[4] = 0x060FDF8Cu;
    goto L_060F9EAC;
L_060F9E98:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F9E9Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EB0; }
    c.r[4] = 0x060FDEA8u;
    poll(); call(c, 0x060F9EA8u, c.r[12]);
    c.r[5] = 0x060FDE98u;
    c.r[4] = 0x060FDE90u;
L_060F9EAC:
    goto L_060F9EC4;
L_060F9EB0:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F9EB6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EC8; }
    c.r[4] = 0x060FDDCEu;
    poll(); call(c, 0x060F9EC0u, c.r[12]);
    c.r[5] = 0x060FDDBEu;
    c.r[4] = 0x060FDDB8u;
L_060F9EC4:
    goto L_060F9EDC;
L_060F9EC8:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F9ECEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EE4; }
    c.r[4] = 0x060FDCF6u;
    poll(); call(c, 0x060F9ED8u, c.r[12]);
    c.r[5] = 0x060FDCE6u;
    c.r[4] = 0x060FDCE0u;
L_060F9EDC:
    poll(); call(c, 0x060F9EE0u, c.r[11]);
    goto L_060F9F0A;
L_060F9EE4:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9EEAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EFC; }
    c.r[4] = 0x060FDC1Eu;
    poll(); call(c, 0x060F9EF4u, c.r[12]);
    c.r[5] = 0x060FDC0Eu;
    c.r[4] = 0x060FDC08u;
    goto L_060F9F06;
L_060F9EFC:
    c.r[4] = 0x060FDBA4u;
    poll(); call(c, 0x060F9F02u, c.r[12]);
    c.r[5] = 0x060FDB94u;
    c.r[4] = 0x060FDB90u;
L_060F9F06:
    poll(); call(c, 0x060F9F0Au, c.r[11]);
L_060F9F0A:
    c.r[4] = 0x060FE354u;
    poll(); call(c, 0x060F9F10u, c.r[13]);
    goto L_060FA116;
L_060F9F14:
    c.r[12] = 0x060FB06Cu;
L_060F9F16:
    poll(); call(c, 0x060F9F1Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F16; }
    c.r[4] = 0x060FE3B4u;
    poll(); call(c, 0x060F9F24u, c.r[10]);
    c.r[11] = 0x060FB054u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F9F2Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F3C; }
    c.r[4] = 0x060FE624u;
    poll(); call(c, 0x060F9F36u, c.r[13]);
    c.r[4] = 0x060FDFC4u;
    goto L_060F9FE0;
L_060F9F3C:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F9F42u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FB8; }
    c.r[4] = 0x060FE564u;
    poll(); call(c, 0x060F9F4Cu, c.r[13]);
    c.r[4] = 0x060FDECCu;
    goto L_060F9FE0;
L_060F9FB8:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F9FBEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FCE; }
    c.r[4] = 0x060FE4C4u;
    poll(); call(c, 0x060F9FC8u, c.r[13]);
    c.r[4] = 0x060FDDF0u;
    goto L_060F9FE0;
L_060F9FCE:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F9FD4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FE8; }
    c.r[4] = 0x060FE4A4u;
    poll(); call(c, 0x060F9FDEu, c.r[13]);
    c.r[4] = 0x060FDD18u;
L_060F9FE0:
    poll(); call(c, 0x060F9FE4u, c.r[11]);
    goto L_060FA00A;
L_060F9FE8:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9FEEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FFE; }
    c.r[4] = 0x060FE484u;
    poll(); call(c, 0x060F9FF8u, c.r[13]);
    c.r[4] = 0x060FDC40u;
    goto L_060FA006;
L_060F9FFE:
    c.r[4] = 0x060FE464u;
    poll(); call(c, 0x060FA004u, c.r[13]);
    c.r[4] = 0x060FDBC8u;
L_060FA006:
    poll(); call(c, 0x060FA00Au, c.r[11]);
L_060FA00A:
    poll(); call(c, 0x060FA00Eu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA00A; }
    c.r[4] = 0x196u;
    poll(); call(c, 0x060FA018u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA022; }
    c.r[4] = 0x060FE42Cu;
    poll(); call(c, 0x060FA022u, c.r[10]);
L_060FA022:
    c.r[4] = 0x0u;
    c.r[3] = 0x060FFE2Cu;
    m.st16(c.r[3], c.r[4]);
    c.r[2] = 0x060FFE2Eu;
    m.st16(c.r[2], c.r[4]); goto L_060FA116;
L_060FA064:
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060FA06Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA08A; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA072u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA08A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060FA07Eu, c.r[3]);
    c.r[4] = 0x060FE448u;
    poll(); call(c, 0x060FA084u, c.r[10]);
    c.r[2] = 0x060FB0ACu;
    c.r[4] = 0x15u; poll(); call(c, 0x060FA08Au, c.r[2]);
L_060FA08A:
    c.r[6] = 0x2u;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x5u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA094u, c.r[3]);
    c.r[4] = 0x47u; poll(); call(c, 0x060FA098u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA116; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060FA0A2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA0FC; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060FA0ACu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA0FC; }
    c.r[3] = 0x350u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x340u;
    c.r[6] = c.r[7];
    c.r[5] = 0x2D0u;
    c.r[6] -= 80;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0C2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA0F6; } }
    c.r[3] = 0x340u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x180u;
    c.r[6] = 0x300u;
    c.r[5] = 0x108u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0D8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA0F6; } }
    c.r[3] = 0x1B0u;
    c.r[7] = 0x1D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x160u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB11Cu;
    c.r[6] -= 128;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0F0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA0FC; } }
L_060FA0F6:
    c.r[3] = 0x060FB0ACu;
    c.r[4] = 0x46u; poll(); call(c, 0x060FA0FCu, c.r[3]);
L_060FA0FC:
    c.r[4] = 0x46u; poll(); call(c, 0x060FA100u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA116; }
    c.r[2] = 0x060F80E4u;
    c.r[3] = 0x47u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0xEu;
    c.r[5] = 0xCu;
    c.r[4] = 0x9u; poll(); call(c, 0x060FA114u, c.r[2]);
    c.r[15] += 4;
L_060FA116:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
