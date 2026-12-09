#pragma once
/** @file p159_set07_ops_29.hpp @brief SET07 P159 entries: 0x060E1DC0, 0x060E1FB8, 0x060E24E2, 0x060E28C0, 0x060E29AC. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E1DC0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1DC0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[6];
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_060E1DD0; } }
    goto L_060E1E02;
L_060E1DD0:
    c.r[4] = 0x0u;
    c.r[0] = c.r[5];
    c.r[6] = m.ld32(c.r[15] + 8);
    c.r[3] = c.r[4];
    c.r[0] <<= 2;
    c.r[5] = c.r[7];
    c.r[6] >>= 2;
    c.t = c.r[3] >= c.r[6];
    { const bool k = c.t; c.r[5] <<= 2; if (k) { goto L_060E1DF2; } }
L_060E1DE4:
    c.r[3] = m.ld32(c.r[13]);
    c.r[4] += 1;
    m.st32(c.r[14], c.r[3]);
    c.r[14] += c.r[0];
    c.t = c.r[4] >= c.r[6];
    { const bool k = !c.t; c.r[13] += c.r[5]; if (k) { poll(); goto L_060E1DE4; } }
L_060E1DF2:
    c.r[6] = c.r[13];
    c.r[5] = c.r[14];
    c.r[0] = m.ld32(c.r[15] + 8);
    c.r[0] &= 0x3u;
    c.r[4] = c.r[0];
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060E1FB8;
L_060E1E02:
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E1FB8:
    c.r[15] -= 4;
    c.t = (int32_t)c.r[4] > 0;
    if (!c.t) { goto L_060E1FDA; }
    c.r[7] = c.r[5];
    c.r[2] = m.ld32(c.r[6]);
    c.r[6] = 0x0u;
    m.st32(c.r[15], c.r[2]);
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[4];
    { const bool k = c.t; c.r[5] = c.r[6]; if (k) { goto L_060E1FDA; } }
L_060E1FCC:
    c.r[0] = c.r[15];
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);
    c.r[5] += 1;
    m.st8(c.r[7], c.r[3]);
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];
    { const bool k = !c.t; c.r[7] += 1; if (k) { poll(); goto L_060E1FCC; } }
L_060E1FDA:
    c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E1FB8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1FB8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4;
    c.t = (int32_t)c.r[4] > 0;
    if (!c.t) { goto L_060E1FDA; }
    c.r[7] = c.r[5];
    c.r[2] = m.ld32(c.r[6]);
    c.r[6] = 0x0u;
    m.st32(c.r[15], c.r[2]);
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[4];
    { const bool k = c.t; c.r[5] = c.r[6]; if (k) { goto L_060E1FDA; } }
L_060E1FCC:
    c.r[0] = c.r[15];
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);
    c.r[5] += 1;
    m.st8(c.r[7], c.r[3]);
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];
    { const bool k = !c.t; c.r[7] += 1; if (k) { poll(); goto L_060E1FCC; } }
L_060E1FDA:
    c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E24E2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E24E2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[3] = 0x060E2AF0u;
    c.r[6] = 0x0u; tail(c, c.r[3]); return;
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

/// @brief Execute SET07 0x060E28C0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E28C0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    c.r[5] = c.r[4];
    c.r[14] = c.r[4];
    c.r[14] += 28;
    c.r[13] = 0x0u;
    m.st32(c.r[14], c.r[13]);
    c.r[3] = 0x1u;
    m.st32(c.r[14] + 24, c.r[3]);
    c.r[2] = c.r[15];
    c.r[2] += 8;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 14);
    c.r[3] = c.r[0];
    m.st8(c.r[2], c.r[3]);
    c.r[3] = c.r[15];
    c.r[3] += 8;
    c.r[0] = c.r[13] & 0xFFu;
    m.st8(c.r[3] + 1, c.r[0]);
    c.r[3] = c.r[15];
    c.r[3] += 8;
    c.r[0] = c.r[13] & 0xFFu;
    m.st8(c.r[3] + 2, c.r[0]);
    c.r[3] = c.r[15];
    c.r[3] += 8;
    c.r[0] = c.r[13] & 0xFFu;
    m.st8(c.r[3] + 3, c.r[0]);
    c.r[3] = c.r[15];
    c.r[3] += 8;
    c.r[0] = c.r[13] & 0xFFu;
    m.st8(c.r[3] + 4, c.r[0]);
    c.r[2] = c.r[13] & 0xFFu;
    c.r[1] = c.r[14];
    c.r[3] = c.r[15];
    c.r[0] = c.r[2];
    c.r[1] += 16;
    c.r[3] += 8;
    c.r[2] = c.r[15];
    m.st8(c.r[3] + 5, c.r[0]);
    c.r[2] += 8;
    c.r[3] = 0x060D973Cu;
    c.r[0] = 0x6u; poll(); call(c, 0x060E2918u, c.r[3]);
    c.r[2] = 0xFFFFFFFFu;
    c.r[3] = c.r[13];
    c.r[4] = c.r[15];
    m.st32(c.r[14] + 28, c.r[2]);
    m.st32(c.r[14] + 36, c.r[13]);
    m.st32(c.r[14] + 32, c.r[13]);
    m.st32(c.r[14] + 44, c.r[13]);
    m.st32(c.r[14] + 40, c.r[13]);
    c.r[3] = 0x060E30BAu;
    c.r[4] += 4; poll(); call(c, 0x060E292Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2936; }
    c.r[0] = 0x0u; goto L_060E29A2;
L_060E2936:
    c.r[3] = m.ld32(c.r[15] + 4);
    m.st32(c.r[14] + 4, c.r[3]);
    c.r[3] = 0x060E3052u;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E2940u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E294E; }
    c.r[3] = 0x060E30E8u;
    c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, 0x060E294Au, c.r[3]);
    c.r[0] = 0x0u; goto L_060E29A2;
L_060E294E:
    c.r[7] = c.r[13];
    c.r[2] = m.ld32(c.r[15]);
    m.st32(c.r[14] + 12, c.r[2]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[6] = c.r[15];
    c.r[5] = m.ld32(c.r[14] + 24);
    c.r[3] = 0x060E3220u;
    c.r[6] += 12;
    c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, 0x060E2962u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060E2980; } }
    c.r[0] = 0x0u; goto L_060E29A2;
L_060E2980:
    c.r[6] = 0xFFu;
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[3] = 0x060E378Cu;
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060E298Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E2992; }
    c.r[0] = 0x0u; goto L_060E29A2;
L_060E2992:
    c.r[3] = 0x060E3B52u;
    poll(); call(c, 0x060E2998u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E29A0; }
    c.r[0] = 0x0u; goto L_060E29A2;
L_060E29A0:
    c.r[0] = 0x1u;
L_060E29A2:
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E29AC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E29AC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = 0x060E30E8u;
    c.r[4] = m.ld32(c.r[4] + 4); poll(); call(c, 0x060E29B8u, c.r[3]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[4] + 12);
    c.r[15] += 4;
    c.r[3] = 0x060E308Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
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

} // namespace thor::game::set07
