#pragma once
/**
 * @file p158_set01_ops_12.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060FA63E
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060FA63E (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA63E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x97u;
    c.r[12] = 0x060FB0C4u;
    c.r[9] = c.r[8];
    c.r[13] = 0x060FB074u;
    c.r[14] = 0x060FB06Cu;
    { const bool k = c.t; c.r[9] += 1; if (k) { goto L_060FA674; } }
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060FA668; }
    goto L_060FA7A0;
L_060FA668:
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FA670; }
    goto L_060FAAAC;
L_060FA670:
    goto L_060FAB96;
L_060FA674:
    c.r[11] = 0x060FB044u;
    c.r[14] = 0x060FB04Cu;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA67Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6E4; }
    c.r[4] = 0x060FDFA2u;
    poll(); call(c, 0x060FA688u, c.r[11]);
    c.r[5] = 0x060FDF92u;
    c.r[4] = 0x060FDF8Cu;
    goto L_060FA6F6;
L_060FA6E4:
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA6E8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6FA; }
    c.r[4] = 0x060FDEA8u;
    poll(); call(c, 0x060FA6F2u, c.r[11]);
    c.r[5] = 0x060FDE98u;
    c.r[4] = 0x060FDE90u;
L_060FA6F6:
    goto L_060FA70E;
L_060FA6FA:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FA700u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA712; }
    c.r[4] = 0x060FDDCEu;
    poll(); call(c, 0x060FA70Au, c.r[11]);
    c.r[5] = 0x060FDDBEu;
    c.r[4] = 0x060FDDB8u;
L_060FA70E:
    goto L_060FA726;
L_060FA712:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA718u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72E; }
    c.r[4] = 0x060FDCF6u;
    poll(); call(c, 0x060FA722u, c.r[11]);
    c.r[5] = 0x060FDCE6u;
    c.r[4] = 0x060FDCE0u;
L_060FA726:
    poll(); call(c, 0x060FA72Au, c.r[14]);
    goto L_060FA752;
L_060FA72E:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA732u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA744; }
    c.r[4] = 0x060FDC1Eu;
    poll(); call(c, 0x060FA73Cu, c.r[11]);
    c.r[5] = 0x060FDC0Eu;
    c.r[4] = 0x060FDC08u;
    goto L_060FA74E;
L_060FA744:
    c.r[4] = 0x060FDBA4u;
    poll(); call(c, 0x060FA74Au, c.r[11]);
    c.r[5] = 0x060FDB94u;
    c.r[4] = 0x060FDB90u;
L_060FA74E:
    poll(); call(c, 0x060FA752u, c.r[14]);
L_060FA752:
    c.r[4] = 0x060FEA48u;
    poll(); call(c, 0x060FA758u, c.r[13]);
    goto L_060FAB96;
L_060FA7A0:
    poll(); call(c, 0x060FA7A4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA7A0; }
    c.r[4] = 0x060FEA88u;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060FA7B0u, c.r[2]);
    c.r[10] = 0x060FEE70u;
    c.r[11] = 0x060FB07Cu;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA7BAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA7FE; }
    c.r[4] = 0x060FEE40u;
    poll(); call(c, 0x060FA7C4u, c.r[13]);
L_060FA7C4:
    poll(); call(c, 0x060FA7C8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA7C4; }
    c.r[4] = 0x060FDFC4u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA7D4u, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA7DAu, c.r[11]);
    c.r[4] = 0x060FEF20u;
    poll(); call(c, 0x060FA7E0u, c.r[13]);
L_060FA7E0:
    poll(); call(c, 0x060FA7E4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA7E0; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA7ECu, c.r[11]);
    c.r[4] = 0x060FEF20u;
    poll(); call(c, 0x060FA7F2u, c.r[13]);
L_060FA7F2:
    poll(); call(c, 0x060FA7F6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA7F2; }
    goto L_060FA9C0;
L_060FA7FE:
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA802u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA878; }
    c.r[4] = 0x060FEDC0u;
    poll(); call(c, 0x060FA80Cu, c.r[13]);
L_060FA80C:
    poll(); call(c, 0x060FA810u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA80C; }
    c.r[4] = 0x060FDECCu;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA81Cu, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA822u, c.r[11]);
    c.r[4] = 0x060FEF00u;
    poll(); call(c, 0x060FA828u, c.r[13]);
L_060FA828:
    poll(); call(c, 0x060FA82Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA828; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA834u, c.r[11]);
    c.r[4] = 0x060FEF00u;
    poll(); call(c, 0x060FA83Au, c.r[13]);
L_060FA83A:
    poll(); call(c, 0x060FA83Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA83A; }
    goto L_060FA9C0;
L_060FA878:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FA87Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA8C2; }
    c.r[4] = 0x060FED40u;
    poll(); call(c, 0x060FA888u, c.r[13]);
L_060FA888:
    poll(); call(c, 0x060FA88Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA888; }
    c.r[4] = 0x060FDDF0u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA898u, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA89Eu, c.r[11]);
    c.r[4] = 0x060FEEE0u;
    poll(); call(c, 0x060FA8A4u, c.r[13]);
L_060FA8A4:
    poll(); call(c, 0x060FA8A8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8A4; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA8B0u, c.r[11]);
    c.r[4] = 0x060FEEE0u;
    poll(); call(c, 0x060FA8B6u, c.r[13]);
L_060FA8B6:
    poll(); call(c, 0x060FA8BAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8B6; }
    goto L_060FA9C0;
L_060FA8C2:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA8C8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA90C; }
    c.r[4] = 0x060FED20u;
    poll(); call(c, 0x060FA8D2u, c.r[13]);
L_060FA8D2:
    poll(); call(c, 0x060FA8D6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8D2; }
    c.r[4] = 0x060FDD18u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA8E2u, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA8E8u, c.r[11]);
    c.r[4] = 0x060FEEC0u;
    poll(); call(c, 0x060FA8EEu, c.r[13]);
L_060FA8EE:
    poll(); call(c, 0x060FA8F2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8EE; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA8FAu, c.r[11]);
    c.r[4] = 0x060FEEC0u;
    poll(); call(c, 0x060FA900u, c.r[13]);
L_060FA900:
    poll(); call(c, 0x060FA904u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA900; }
    goto L_060FA9C0;
L_060FA90C:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA910u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA984; }
    c.r[4] = 0x060FED00u;
    poll(); call(c, 0x060FA91Au, c.r[13]);
L_060FA91A:
    poll(); call(c, 0x060FA91Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA91A; }
    c.r[4] = 0x060FDC40u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA92Au, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA930u, c.r[11]);
    c.r[4] = 0x060FEEA0u;
    poll(); call(c, 0x060FA936u, c.r[13]);
L_060FA936:
    poll(); call(c, 0x060FA93Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA936; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA942u, c.r[11]);
    c.r[4] = 0x060FEEA0u;
    poll(); call(c, 0x060FA948u, c.r[13]);
L_060FA948:
    poll(); call(c, 0x060FA94Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA948; }
    goto L_060FA9C0;
L_060FA984:
    c.r[4] = 0x060FECE0u;
    poll(); call(c, 0x060FA98Au, c.r[13]);
L_060FA98A:
    poll(); call(c, 0x060FA98Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA98A; }
    c.r[4] = 0x060FDBC8u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA99Au, c.r[3]);
    c.r[4] = 0x060FEE60u;
    poll(); call(c, 0x060FA9A0u, c.r[11]);
    c.r[4] = 0x060FEE80u;
    poll(); call(c, 0x060FA9A6u, c.r[13]);
L_060FA9A6:
    poll(); call(c, 0x060FA9AAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA9A6; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA9B2u, c.r[11]);
    c.r[4] = 0x060FEE80u;
    poll(); call(c, 0x060FA9B8u, c.r[13]);
L_060FA9B8:
    poll(); call(c, 0x060FA9BCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA9B8; }
L_060FA9C0:
    c.r[4] = 0x195u;
    poll(); call(c, 0x060FA9C6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9D2; }
    c.r[4] = 0x060FECA4u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060FA9D2u, c.r[3]);
L_060FA9D2:
    c.r[4] = 0x126u;
    poll(); call(c, 0x060FA9D8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9E4; }
    c.r[4] = 0x060FECC4u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060FA9E4u, c.r[3]);
L_060FA9E4:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA9EAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9F4; }
    c.r[4] = 0x060FF260u;
    goto L_060FA9FE;
L_060FA9F4:
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA9F8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA02; }
    c.r[4] = 0x060FF1C0u;
L_060FA9FE:
    goto L_060FAA0E;
L_060FAA02:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FAA08u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA12; }
    c.r[4] = 0x060FF120u;
L_060FAA0E:
    goto L_060FAA1E;
L_060FAA12:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FAA18u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA26; }
    c.r[4] = 0x060FF080u;
L_060FAA1E:
    poll(); call(c, 0x060FAA22u, c.r[13]);
    goto L_060FAA3A;
L_060FAA26:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FAA2Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA34; }
    c.r[4] = 0x060FEFE0u;
    goto L_060FAA36;
L_060FAA34:
    c.r[4] = 0x060FEF40u;
L_060FAA36:
    poll(); call(c, 0x060FAA3Au, c.r[13]);
L_060FAA3A:
    c.r[4] = 0x0u;
    c.r[2] = 0x060FFE2Cu;
    c.r[5] = 0x1u;
    c.r[1] = 0x060FB0ECu;
    m.st16(c.r[2], c.r[4]);
    c.r[3] = 0x060FFE2Eu;
    m.st16(c.r[3], c.r[4]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x7u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[1]); return;
L_060FAAAC:
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x2u;
    c.r[5] = 0x3u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAAB6u, c.r[3]);
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x47u; poll(); call(c, 0x060FAABCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAB38; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060FAAC6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB1E; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060FAAD0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAB1E; }
    c.r[3] = 0x2C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xD0u;
    c.r[6] = 0x280u;
    c.r[5] = 0x90u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAAE4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAB18; } }
    c.r[3] = 0x370u;
    c.r[7] = 0x1E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x330u;
    c.r[5] = 0x1A0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAAFAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAB18; } }
    c.r[3] = 0x200u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1F8u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1B0u;
    c.r[6] -= 56;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB12u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAB1E; } }
L_060FAB18:
    c.r[3] = 0x060FB0ACu;
    c.r[4] = 0x46u; poll(); call(c, 0x060FAB1Eu, c.r[3]);
L_060FAB1E:
    c.r[4] = 0x46u; poll(); call(c, 0x060FAB22u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB38; }
    c.r[3] = 0x47u;
    c.r[2] = 0x060F80E4u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xAu;
    c.r[5] = 0xBu;
    c.r[4] = 0x9u; poll(); call(c, 0x060FAB36u, c.r[2]);
    c.r[15] += 4;
L_060FAB38:
    c.r[4] = 0x50u; poll(); call(c, 0x060FAB3Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAB96; }
    c.r[3] = 0x344u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x278u;
    c.r[6] = 0x300u;
    c.r[5] = 0x220u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB50u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAB96; } }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x7u; poll(); call(c, 0x060FAB5Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB96; }
    poll(); call(c, 0x060FAB64u, c.r[14]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060FAB7E; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x50u;
    c.r[2] = 0x060FB0ACu;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FAB7E:
    c.r[4] = 0x7u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0xF0u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0ECu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FAB96:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
