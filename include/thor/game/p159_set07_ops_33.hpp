#pragma once
/** @file p159_set07_ops_33.hpp @brief SET07 P159 entries: 0x060E3B84, 0x060E3D1C, 0x060E3D88. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E3B84.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3B84(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[8] = 0x0u;
    c.r[9] = 0x3u;
    c.r[10] = 0x2u;
    c.r[12] = 0x1u;
    c.r[14] = 0x060E763Cu;
    c.r[11] = c.r[4];
    c.r[13] = c.r[8]; goto L_060E3C92;
L_060E3BA6:
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3BE8; }
    c.r[3] = c.r[13];
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] <<= 2;
    c.r[5] += 92;
    c.r[3] <<= 2;
    c.r[5] += c.r[3];
    m.st32(c.r[15], c.r[5]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5BAEu;
    c.r[5] = c.r[0];
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[5] = c.r[5] & 0xFFu;
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3BCEu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3BD8; }
    goto L_060E3C9C;
L_060E3BD8:
    poll(); call(c, 0x060E3BDCu, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[10]);
L_060E3BE8:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3C4E; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = c.r[13];
    c.r[5] += 92;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[5] += c.r[3];
    m.st32(c.r[15], c.r[5]);
    c.r[5] += 2;
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5ACCu;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3C0Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3C16; }
    goto L_060E3C9C;
L_060E3C16:
    poll(); call(c, 0x060E3C1Au, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = c.r[13];
    c.r[3] += 92;
    c.r[2] <<= 2;
    c.r[2] <<= 2;
    c.r[2] += c.r[3];
    c.r[0] = m.ld32(c.r[2] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3C48; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[9]);
    goto L_060E3C4E;
L_060E3C48:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[2], c.r[12]);
L_060E3C4E:
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E3C90; }
    c.r[3] = c.r[13];
    c.r[6] = m.ld32(c.r[14]);
    c.r[3] <<= 2;
    c.r[6] += 92;
    c.r[3] <<= 2;
    c.r[6] += c.r[3];
    m.st32(c.r[15], c.r[6]);
    c.r[6] = m.ld32(c.r[6] + 12);
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5A0Cu;
    c.r[5] = m.ld32(c.r[5] + 8);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3C76u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3C80; }
    goto L_060E3C9C;
L_060E3C80:
    poll(); call(c, 0x060E3C84u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[12]);
L_060E3C90:
    c.r[13] += 1;
L_060E3C92:
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];
    if (!c.t) { poll(); goto L_060E3BA6; }
L_060E3C9C:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E3CAE; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    m.st32(c.r[0] + c.r[2], c.r[8]); goto L_060E3CE0;
L_060E3CAE:
    c.r[4] = c.r[8]; goto L_060E3CD0;
L_060E3CB2:
    c.r[1] = c.r[4];
    c.r[2] = c.r[13];
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = 0x060D947Cu;
    c.r[1] <<= 2;
    c.r[2] <<= 2;
    c.r[5] += 92;
    c.r[1] <<= 2;
    c.r[2] <<= 2;
    c.r[1] += c.r[5];
    c.r[2] += c.r[5];
    c.r[0] = 0x10u; poll(); call(c, 0x060E3CCCu, c.r[3]);
    c.r[13] += 1;
    c.r[4] += 1;
L_060E3CD0:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { poll(); goto L_060E3CB2; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    m.st32(c.r[0] + c.r[2], c.r[4]);
L_060E3CE0:
    c.r[4] = 0x40u; poll(); call(c, 0x060E3CE4u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3CF8; }
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3CF8; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[8]);
L_060E3CF8:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x54u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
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

/// @brief Execute SET07 0x060E3D1C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3D1C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3D54; }
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x308u;
    c.r[3] = 0x060E5818u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3D3Au, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; m.st32(c.r[2], c.r[3]); if (k) { goto L_060E3D50; } }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x304u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3D50:
    poll(); call(c, 0x060E3D54u, 0x060E45E2u);
L_060E3D54:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3D6E; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E3D62u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3D6E; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x0u;
    c.r[0] = 0x304u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3D6E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E3D88.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3D88(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[14] = 0x060E763Cu;
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[12] = c.r[4]; if (k) { goto L_060E3E12; } }
    c.r[5] = c.r[15];
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x310u;
    c.r[3] = 0x060E514Cu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3DAEu, c.r[3]);
    poll(); call(c, 0x060E3DB2u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x314u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15]);
    c.r[3] -= c.r[2];
    m.st32(c.r[15], c.r[3]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x318u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];
    if (c.t) { goto L_060E3DD2; }
    goto L_060E3DD4;
L_060E3DD2:
    m.st32(c.r[15], c.r[4]);
L_060E3DD4:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x320u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.r[2] = m.ld32(c.r[15]);
    m.st32(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x324u;
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3DF2; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3DF2:
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[3] > 0;
    if (c.t) { goto L_060E3E0A; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[2], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 24;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[13]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3E0A:
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3E12:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3E7A; }
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + 52);
    c.t = c.r[0] == 0xFFFFFFFFu;
    if (c.t) { goto L_060E3E3C; }
    c.r[0] = 0x2u; goto L_060E3EBE;
L_060E3E3C:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x310u;
    c.r[3] = c.r[2];
    c.r[1] = m.ld32(c.r[0] + c.r[3]);
    c.r[0] += 16;
    m.st32(c.r[2] + 52, c.r[1]);
    c.r[6] = m.ld32(c.r[14]);
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E519Cu;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 12;
    c.r[6] = m.ld32(c.r[6]);
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3E5Eu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3E68; }
    c.r[0] = 0x2u; goto L_060E3EBE;
L_060E3E68:
    poll(); call(c, 0x060E3E6Cu, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3E7A:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E3EBC; }
    c.r[4] = c.r[15];
    c.r[3] = 0x060E51E8u;
    c.r[4] += 4; poll(); call(c, 0x060E3E8Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3E96; }
    c.r[0] = 0x1u; goto L_060E3EBE;
L_060E3E96:
    poll(); call(c, 0x060E3E9Au, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[0] += 24;
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    m.st32(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0xFFFFFFFFu;
    m.st32(c.r[3] + 52, c.r[2]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3EBC:
    c.r[0] = 0x1u;
L_060E3EBE:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
