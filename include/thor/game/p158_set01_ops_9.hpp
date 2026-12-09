#pragma once
/**
 * @file p158_set01_ops_9.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F9B60
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F9B60 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9B60(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB0C4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F9B84; }
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9B78; }
    goto L_060F9C74;
L_060F9B78:
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F9B80; }
    goto L_060F9D6C;
L_060F9B80:
    goto L_060F9DF8;
L_060F9B84:
    c.r[12] = 0x060FB04Cu;
    c.r[13] = 0x060FB044u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F9B8Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BA0; }
    c.r[4] = 0x060FDFA2u;
    poll(); call(c, 0x060F9B98u, c.r[13]);
    c.r[5] = 0x060FDF92u;
    c.r[4] = 0x060FDF8Cu;
    goto L_060F9BE4;
L_060F9BA0:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F9BA6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BB8; }
    c.r[4] = 0x060FDEA8u;
    poll(); call(c, 0x060F9BB0u, c.r[13]);
    c.r[5] = 0x060FDE98u;
    c.r[4] = 0x060FDE90u;
    goto L_060F9BE4;
L_060F9BB8:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F9BBEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BD0; }
    c.r[4] = 0x060FDDCEu;
    poll(); call(c, 0x060F9BC8u, c.r[13]);
    c.r[5] = 0x060FDDBEu;
    c.r[4] = 0x060FDDB8u;
    goto L_060F9BE4;
L_060F9BD0:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F9BD6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BEC; }
    c.r[4] = 0x060FDCF6u;
    poll(); call(c, 0x060F9BE0u, c.r[13]);
    c.r[5] = 0x060FDCE6u;
    c.r[4] = 0x060FDCE0u;
L_060F9BE4:
    poll(); call(c, 0x060F9BE8u, c.r[12]);
    goto L_060F9DF8;
L_060F9BEC:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9BF2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C04; }
    c.r[4] = 0x060FDC1Eu;
    poll(); call(c, 0x060F9BFCu, c.r[13]);
    c.r[5] = 0x060FDC0Eu;
    c.r[4] = 0x060FDC08u;
    goto L_060F9C0E;
L_060F9C04:
    c.r[4] = 0x060FDBA4u;
    poll(); call(c, 0x060F9C0Au, c.r[13]);
    c.r[5] = 0x060FDB94u;
    c.r[4] = 0x060FDB90u;
L_060F9C0E:
    poll(); call(c, 0x060F9C12u, c.r[12]);
    goto L_060F9DF8;
L_060F9C74:
    c.r[4] = 0x060FE0C4u;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F9C7Cu, c.r[2]);
    c.r[12] = 0x060FB054u;
    c.r[13] = 0x060FB074u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F9C86u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C96; }
    c.r[4] = 0x060FE334u;
    poll(); call(c, 0x060F9C90u, c.r[13]);
    c.r[4] = 0x060FDFC4u;
    goto L_060F9CA8;
L_060F9C96:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F9C9Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CAC; }
    c.r[4] = 0x060FE234u;
    poll(); call(c, 0x060F9CA6u, c.r[13]);
    c.r[4] = 0x060FDECCu;
L_060F9CA8:
    goto L_060F9CBE;
L_060F9CAC:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F9CB2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CC2; }
    c.r[4] = 0x060FE194u;
    poll(); call(c, 0x060F9CBCu, c.r[13]);
    c.r[4] = 0x060FDDF0u;
L_060F9CBE:
    goto L_060F9CD4;
L_060F9CC2:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F9CC8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CDC; }
    c.r[4] = 0x060FE174u;
    poll(); call(c, 0x060F9CD2u, c.r[13]);
    c.r[4] = 0x060FDD18u;
L_060F9CD4:
    poll(); call(c, 0x060F9CD8u, c.r[12]);
    goto L_060F9CFE;
L_060F9CDC:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9CE2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CF2; }
    c.r[4] = 0x060FE154u;
    poll(); call(c, 0x060F9CECu, c.r[13]);
    c.r[4] = 0x060FDC40u;
    goto L_060F9CFA;
L_060F9CF2:
    c.r[4] = 0x060FE134u;
    poll(); call(c, 0x060F9CF8u, c.r[13]);
    c.r[4] = 0x060FDBC8u;
L_060F9CFA:
    poll(); call(c, 0x060F9CFEu, c.r[12]);
L_060F9CFE:
    c.r[14] = 0x060FB06Cu;
L_060F9D00:
    poll(); call(c, 0x060F9D04u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D00; }
    c.r[2] = 0x060FFE2Cu;
    c.r[4] = 0x0u;
    c.r[3] = 0x060FFE2Eu;
    m.st16(c.r[2], c.r[4]);
    m.st16(c.r[3], c.r[4]); goto L_060F9DF8;
L_060F9D6C:
    c.r[2] = 0x060F8044u;
    c.r[6] = 0x2u;
    c.r[5] = 0x6u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9D76u, c.r[2]);
    c.r[3] = 0x060FB0A4u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F9D7Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DF8; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F9D86u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DDC; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9D90u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DDC; }
    c.r[3] = 0x170u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2F0u;
    c.r[6] = 0x130u;
    c.r[5] = 0x280u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9DA4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9DD6; } }
    c.r[5] = 0x50u;
    c.r[2] = 0x060FB11Cu;
    c.r[3] = 0x1B0u;
    c.r[7] = 0xB0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x160u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9DBAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9DD6; } }
    c.r[3] = 0x3B0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x270u;
    c.r[6] = 0x358u;
    c.r[5] = 0x188u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9DD0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9DDC; } }
L_060F9DD6:
    c.r[3] = 0x060FB0ACu;
    c.r[4] = 0x46u; poll(); call(c, 0x060F9DDCu, c.r[3]);
L_060F9DDC:
    c.r[2] = 0x060FB0A4u;
    c.r[4] = 0x46u; poll(); call(c, 0x060F9DE2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DF8; }
    c.r[3] = 0x47u;
    c.r[2] = 0x060F80E4u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xEu;
    c.r[5] = 0xCu;
    c.r[4] = 0x8u; poll(); call(c, 0x060F9DF6u, c.r[2]);
    c.r[15] += 4;
L_060F9DF8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
