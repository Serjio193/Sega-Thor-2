#pragma once
/** @file p159_set07_ops_30.hpp @brief SET07 P159 entries: 0x060E2AF0, 0x060E2D54, 0x060E2DDA, 0x060E2DE6. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E2AF0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E2AF0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[11] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.t = (int32_t)c.r[13] >= 0;
    { const bool k = c.t; c.r[14] += 28; if (k) { goto L_060E2B0C; } }
    c.r[13] = c.r[12];
L_060E2B0C:
    c.r[0] = c.r[6];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E2B1E; }
    m.st32(c.r[15], c.r[13]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2B18u, 0x060E2AD4u);
    c.r[13] = m.ld32(c.r[15]);
    c.r[13] += c.r[0]; goto L_060E2B68;
L_060E2B1E:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2B22u, 0x060E2AD4u);
    c.t = c.r[0] == c.r[13];
    if (!c.t) { goto L_060E2B2A; }
    c.r[0] = c.r[13]; goto L_060E2BDA;
L_060E2B2A:
    c.r[5] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[7] = c.r[15];
    c.r[6] = 0xFFFFu;
    c.r[3] = 0x060E33C6u;
    c.r[7] += 4;
    c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x060E2B3Au, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060E2B46; } }
    c.r[0] = 0xFFFFFFFFu; goto L_060E2BDA;
L_060E2B46:
    c.r[3] = 0x060E3B52u;
    poll(); call(c, 0x060E2B4Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2B60; }
    c.r[0] = 0xFFFFFFFFu; goto L_060E2BDA;
L_060E2B60:
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[3] >= 0;
    if (c.t) { goto L_060E2B68; }
    m.st32(c.r[15], c.r[12]);
L_060E2B68:
    c.r[0] = 0x4Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E2BAA; }
    c.r[3] = m.ld32(c.r[14] + 32);
    c.t = (int32_t)c.r[3] > (int32_t)c.r[13];
    if (c.t) { goto L_060E2B86; }
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2B7Au, 0x060E2AD4u);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[0];
    if (c.t) { goto L_060E2B86; }
    c.r[3] = m.ld32(c.r[14] + 32);
    c.r[2] = c.r[13];
    c.r[2] -= c.r[3];
    m.st32(c.r[15], c.r[2]);
L_060E2B86:
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[3] > 0;
    if (!c.t) { goto L_060E2BA4; }
    c.r[5] = 0x0u;
    c.r[3] = 0x060E34CEu;
    c.r[6] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x060E2B96u, c.r[3]);
    c.r[3] = 0x060E3B52u;
    poll(); call(c, 0x060E2B9Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2BA4; }
    c.r[0] = 0xFFFFFFFFu; goto L_060E2BDA;
L_060E2BA4:
    m.st32(c.r[14] + 32, c.r[13]);
    m.st32(c.r[14] + 36, c.r[12]); goto L_060E2BD6;
L_060E2BAA:
    c.r[0] = 0x4Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[11]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E2BD6; }
    c.r[2] = m.ld32(c.r[14] + 32);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E2BC2; }
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2BBCu, 0x060E2AD4u);
    c.r[0] += 1;
    c.t = (int32_t)c.r[13] > (int32_t)c.r[0];
    if (!c.t) { goto L_060E2BD0; }
L_060E2BC2:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2BC6u, 0x060E2ABCu);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E2BCE; }
    c.r[0] = 0xFFFFFFFFu; goto L_060E2BDA;
L_060E2BCE:
    m.st32(c.r[14] + 32, c.r[13]);
L_060E2BD0:
    c.r[3] = m.ld32(c.r[14] + 32);
    c.r[13] -= c.r[3];
    m.st32(c.r[14] + 36, c.r[13]);
L_060E2BD6:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E2BDAu, 0x060E2AD4u);
L_060E2BDA:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E2D54.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E2D54(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 8;
    m.st32(c.r[15] + 4, c.r[4]);
    m.st32(c.r[15], c.r[5]);
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[5] = m.ld32(c.r[5] + 28);
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E35C2u;
    c.r[15] += 8; tail(c, c.r[3]); return;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = 0x060E763Cu;
    c.r[3] = m.ld32(c.r[3]);
    c.r[2] = m.ld32(c.r[3] + 56);
    c.t = c.r[2] == c.r[5];
    if (c.t) { goto L_060E35DA; }
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = 0xFFFFFFF7u; c.pc = c.pr; return;
L_060E35DA:
    c.r[4] = c.r[15];
    c.r[4] += 4; poll(); call(c, 0x060E35E0u, 0x060E3548u);
    c.r[4] = c.r[0];
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = (c.r[0] & 0x20u) == 0;
    if (c.t) { goto L_060E35F0; }
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = 0xFFFFFFF3u; c.pc = c.pr; return;
L_060E35F0:
    c.r[0] = c.r[15];
    c.r[0] += 4;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFu;
    c.t = c.r[0] == 0x7u;
    if (!c.t) { goto L_060E3620; }
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = 0xFFFFFFF2u; c.pc = c.pr; return;
L_060E3620:
    c.r[3] = 0x060E5996u;
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060E3626u, c.r[3]);
    c.r[0] = 0x0u;
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E2DDA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E2DDA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = m.ld32(c.r[4] + 28);
    c.r[3] = 0x060E31FAu;
    c.r[15] += 4; tail(c, c.r[3]); return;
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

/// @brief Execute SET07 0x060E2DE6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E2DE6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = m.ld32(c.r[4] + 28);
    c.r[3] = 0x060E31D4u;
    c.r[15] += 4; tail(c, c.r[3]); return;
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

} // namespace thor::game::set07
