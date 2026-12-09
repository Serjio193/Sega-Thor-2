#pragma once
/** @file p159_set07_ops_31.hpp @brief SET07 P159 entries: 0x060E2DFC, 0x060E308C, 0x060E31D4, 0x060E31FA, 0x060E3220. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E2DFC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E2DFC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[10] = 0xFu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 24;
    c.r[11] = 0xFFu;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15] + 4, c.r[5]);
    m.st32(c.r[14], c.r[4]);
    c.r[3] = 0x060E7640u;
    m.st32(c.r[3], c.r[13]);
    c.r[3] = 0x060E4568u;
    c.r[12] = 0x1u; poll(); call(c, 0x060E2E24u, c.r[3]);
    c.r[0] = m.ld32(c.r[15] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2E3C; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[2] += 23;
    m.st8(c.r[2], c.r[12]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += 47;
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[12];
    m.st8(c.r[3], c.r[2]);
    goto L_060E2E4A;
L_060E2E3C:
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += 23;
    m.st8(c.r[3], c.r[13]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[2] += 47;
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[13];
    m.st8(c.r[2], c.r[3]);
L_060E2E4A:
    c.r[4] = c.r[15];
    c.r[4] += 12; poll(); call(c, 0x060E2E50u, 0x060E3548u);
    c.r[0] = c.r[15];
    c.r[0] += 12;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= c.r[10]; goto L_060E2E6C;
L_060E2E5C:
    c.r[0] = 0xFFFFFFF3u; goto L_060E303E;
L_060E2E60:
    c.r[0] = 0xFFFFFFF2u; goto L_060E303E;
L_060E2E64:
    c.r[0] = 0xFFFFFFF6u; goto L_060E303E;
L_060E2E68:
    c.r[0] = 0xFFFFFFF0u; goto L_060E303E;
L_060E2E6C:
    c.t = c.r[0] == 0x6u;
    if (c.t) { poll(); goto L_060E2E5C; }
    c.t = c.r[0] == 0x7u;
    if (c.t) { poll(); goto L_060E2E60; }
    c.t = c.r[0] == 0x9u;
    if (c.t) { poll(); goto L_060E2E64; }
    c.t = c.r[0] == 0xAu;
    if (c.t) { poll(); goto L_060E2E68; }
    c.r[3] = 0x060DDE5Au;
    poll(); call(c, 0x060E2E82u, c.r[3]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & 0x20u) == 0;
    if (c.t) { goto L_060E2EA0; }
    c.r[0] = 0xFFFFFFF3u; goto L_060E303E;
L_060E2EA0:
    c.r[3] = 0x060E57E0u;
    poll(); call(c, 0x060E2EA6u, c.r[3]);
    c.r[7] = 0xFu;
    c.r[6] = 0x4u;
    c.r[5] = 0x0u;
    c.r[3] = 0x060DDCC8u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060E2EB2u, c.r[3]);
    m.st32(c.r[15], c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2EBC; }
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E2EBC:
    c.r[9] = c.r[13];
L_060E2EBE:
    c.r[5] = c.r[11];
    c.r[3] = 0x060E53B0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060E2EC6u, c.r[3]);
    m.st32(c.r[15], c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E2ED6; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x00030000u;
    m.st32(c.r[2] + 60, c.r[3]);
    goto L_060E2EFA;
L_060E2ED6:
    c.r[0] = m.ld32(c.r[15]);
    c.t = c.r[0] == 0xFFFFFFFFu;
    if (!c.t) { goto L_060E2EE2; }
    c.r[2] = 0x00030000u;
    c.t = (int32_t)c.r[9] > (int32_t)c.r[2];
    if (!c.t) { goto L_060E2EE6; }
L_060E2EE2:
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E2EE6:
    c.r[9] += 1; poll(); goto L_060E2EBE;
L_060E2EEA:
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = m.ld32(c.r[2] + 60);
    c.r[3] -= 1;
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; m.st32(c.r[2] + 60, c.r[3]); if (k) { goto L_060E2EFA; } }
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E2EFA:
    c.r[3] = 0x060E4538u;
    c.r[4] = 0x40u; poll(); call(c, 0x060E2F00u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060E2EEA; }
    c.r[3] = m.ld32(c.r[14]);
    m.st32(c.r[3] + 60, c.r[13]);
    c.r[4] = 0xFFE7u;
    c.r[3] = 0x060DDE60u;
    poll(); call(c, 0x060E2F10u, c.r[3]);
    c.r[9] = c.r[13];
    c.r[8] = c.r[13]; goto L_060E2F8E;
L_060E2F16:
    c.r[4] = 0x400u;
    c.r[3] = 0x060E4538u;
    poll(); call(c, 0x060E2F1Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E2F26; }
    goto L_060E2F8E;
L_060E2F26:
    c.r[4] = 0xFBFFu;
    c.r[3] = 0x060DDE60u;
    poll(); call(c, 0x060E2F2Eu, c.r[3]);
    c.r[9] += 1;
    c.r[2] = 0x258u;
    c.t = (int32_t)c.r[9] > (int32_t)c.r[2];
    if (!c.t) { goto L_060E2F60; }
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E2F60:
    c.r[4] = c.r[15];
    c.r[4] += 12; poll(); call(c, 0x060E2F66u, 0x060E3548u);
    c.r[0] = c.r[15];
    c.r[0] += 12;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= c.r[10]; goto L_060E2F7E;
L_060E2F72:
    c.r[0] = 0xFFFFFFF6u; goto L_060E303E;
L_060E2F76:
    c.r[0] = 0xFFFFFFF0u; goto L_060E303E;
L_060E2F7A:
    c.r[8] = c.r[12]; goto L_060E2F8E;
L_060E2F7E:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060E2F7A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060E2F7A; }
    c.t = c.r[0] == 0x9u;
    if (c.t) { poll(); goto L_060E2F72; }
    c.t = c.r[0] == 0xAu;
    if (c.t) { poll(); goto L_060E2F76; }
L_060E2F8E:
    c.t = (c.r[8] & c.r[8]) == 0;
    if (c.t) { poll(); goto L_060E2F16; }
    c.r[3] = 0x060DDDF4u;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E2F98u, c.r[3]);
    c.r[9] = 0x060E75B8u;
    c.r[3] = 0x460u;
    c.r[9] = m.ld32(c.r[9]);
    c.r[9] += c.r[3];
    c.r[3] = 0x060DDC1Cu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060E2FA6u, c.r[3]);
    m.st32(c.r[15], c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2FB0; }
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E2FB0:
    c.r[5] = c.r[15];
    c.r[3] = 0x060DDC74u;
    c.r[5] += 8;
    c.r[4] = 0x0u; poll(); call(c, 0x060E2FBAu, c.r[3]);
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[3] = 0x060DDC74u;
    c.r[5] += 8;
    c.r[4] += 8;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E2FCAu, c.r[3]);
    c.r[0] = c.r[15];
    c.r[2] = 0x40000000u;
    c.r[0] += 8;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] -= 1;
    c.r[0] <<= 2;
    c.r[3] = m.ld32(c.r[0] + c.r[9]);
    c.r[3] &= c.r[2];
    c.t = (c.r[3] & c.r[3]) == 0;
    if (!c.t) { goto L_060E2FE4; }
    c.r[0] = 0xFFFFFFF1u; goto L_060E303E;
L_060E2FE4:
    c.r[4] = 0xFCu;
    c.r[3] = 0x060E5D04u;
    c.r[5] = c.r[11]; poll(); call(c, 0x060E2FECu, c.r[3]);
    m.st32(c.r[15], c.r[0]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x00030000u;
    m.st32(c.r[3] + 60, c.r[2]);
    goto L_060E3028;
L_060E3018:
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = m.ld32(c.r[2] + 60);
    c.r[3] -= 1;
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; m.st32(c.r[2] + 60, c.r[3]); if (k) { goto L_060E3028; } }
    c.r[0] = 0xFFFFFFFEu; goto L_060E303E;
L_060E3028:
    c.r[3] = 0x060E4538u;
    c.r[4] = 0x40u; poll(); call(c, 0x060E302Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060E3018; }
    c.r[3] = m.ld32(c.r[14]);
    m.st32(c.r[3] + 60, c.r[13]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[4] += 64; poll(); call(c, 0x060E303Cu, 0x060E3548u);
    c.r[0] = c.r[13];
L_060E303E:
    c.r[15] += 24;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E308C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E308C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.t = (int32_t)c.r[4] >= 0;
    if (!c.t) { goto L_060E3096; }
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E309A; }
L_060E3096:
    c.r[0] = 0xFFFFFFFAu; c.pc = c.pr; return;
L_060E309A:
    c.r[5] = 0x060E763Cu;
    c.r[0] = m.ld32(c.r[5]);
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060E30AA; }
    c.r[0] = 0xFFFFFFF9u; c.pc = c.pr; return;
L_060E30AA:
    c.r[3] = m.ld32(c.r[5]);
    c.r[3] += 24;
    c.r[4] += c.r[3];
    c.r[2] = 0x0u;
    m.st8(c.r[4], c.r[2]);
    c.r[0] = c.r[2];
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E31D4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E31D4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[5] = 0x060E763Cu;
    c.r[3] = m.ld32(c.r[5]);
    c.r[0] = m.ld32(c.r[3] + 48);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E31E2; }
    c.r[0] = 0xFFFFFFF9u; c.pc = c.pr; return;
L_060E31E2:
    c.r[3] = m.ld32(c.r[5]);
    c.r[2] = m.ld32(c.r[3] + 56);
    c.t = c.r[2] == c.r[4];
    if (c.t) { goto L_060E31EE; }
    c.r[0] = 0xFFFFFFF7u; c.pc = c.pr; return;
L_060E31EE:
    c.r[4] = 0x0u;
    c.r[2] = m.ld32(c.r[5]);
    m.st32(c.r[2] + 48, c.r[4]);
    c.r[0] = c.r[4];
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E31FA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E31FA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[5] = 0x060E763Cu;
    c.r[3] = m.ld32(c.r[5]);
    c.r[0] = m.ld32(c.r[3] + 48);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3208; }
    c.r[0] = 0x0u; c.pc = c.pr; return;
L_060E3208:
    c.r[0] = m.ld32(c.r[5]);
    c.r[3] = m.ld32(c.r[0] + 56);
    c.t = c.r[3] == c.r[4];
    if (!c.t) { goto L_060E3214; }
    c.r[0] = 0x1u; goto L_060E3216;
L_060E3214:
    c.r[0] = 0x0u;
L_060E3216:
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E3220.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3220(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = 0x54u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    c.r[1] = m.ld32(c.r[14]);
    c.r[1] = m.ld32(c.r[0] + c.r[1]);
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060E323E; }
    c.r[0] = 0xFFFFFFF9u; goto L_060E32A8;
L_060E323E:
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E3248; }
    c.r[0] = 0xFFFFFFF8u; goto L_060E32A8;
L_060E3248:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E325A; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x1u;
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E325A:
    c.r[13] = c.r[1];
    c.r[4] = c.r[4] & 0xFFu;
    c.r[5] = c.r[5] & 0xFFu;
    c.r[2] = m.ld32(c.r[14]);
    c.r[13] <<= 2;
    c.r[0] = c.r[5];
    c.r[2] += 92;
    c.r[13] <<= 2;
    c.r[2] += c.r[13];
    m.st8(c.r[2], c.r[4]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[2] += 92;
    c.r[2] += c.r[13];
    m.st8(c.r[2] + 1, c.r[0]);
    c.r[2] = c.r[6];
    c.r[3] = 0x060D973Cu;
    c.r[1] = m.ld32(c.r[14]);
    c.r[1] += 92;
    c.r[1] += c.r[13];
    c.r[1] += 2;
    c.r[0] = 0x6u; poll(); call(c, 0x060E3286u, c.r[3]);
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += 92;
    c.r[3] += c.r[13];
    m.st32(c.r[3] + 8, c.r[7]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[15] + 16);
    c.r[3] += 92;
    c.r[13] += c.r[3];
    m.st32(c.r[13] + 12, c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[2] += 1;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    c.r[4] = c.r[15]; poll(); call(c, 0x060E32A6u, 0x060E3B84u);
    c.r[0] = 0x0u;
L_060E32A8:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
