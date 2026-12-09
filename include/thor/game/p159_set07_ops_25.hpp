#pragma once
/** @file p159_set07_ops_25.hpp @brief SET07 P159 entries: 0x060DEF1A, 0x060DEF96, 0x060DF0E8, 0x060DF1CC. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DEF1A.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DEF1A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[11] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[13] = 0x060E75B8u;
    c.r[0] = 0xA8u;
    c.r[4] = m.ld32(c.r[13]);
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = c.r[4] == c.r[12];
    { const bool k = c.t; c.r[14] += 12; if (k) { goto L_060DEF3E; } }
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DEF64; }
L_060DEF3E:
    c.r[5] = 0x1u;
    c.r[3] = m.ld32(c.r[13]);
    c.r[0] = 0xA8u;
    m.st32(c.r[0] + c.r[3], c.r[11]);
    c.r[3] = m.ld32(c.r[13]);
    c.r[2] = m.ld32(c.r[14] + 28);
    c.r[3] += 4;
    c.r[2] <<= 2;
    c.r[2] <<= 2;
    c.r[2] += c.r[3];
    c.r[3] = c.r[2];
    m.st32(c.r[15], c.r[2]);
    c.r[3] = m.ld32(c.r[3] + 4);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DEF5Cu, c.r[3]);
    c.r[0] = 0x50u;
    m.st32(c.r[0] + c.r[14], c.r[11]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[14], c.r[11]);
L_060DEF64:
    c.r[3] = m.ld32(c.r[13]);
    c.r[0] = 0xB4u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = c.r[2] == c.r[12];
    if (!c.t) { goto L_060DEF88; }
    c.r[2] = m.ld32(c.r[13]);
    c.r[0] = 0xB4u;
    m.st32(c.r[0] + c.r[2], c.r[11]);
    c.r[5] = 0xFFFFFFFFu;
    c.r[4] = c.r[12];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060E182Eu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060DEF88:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[10] = 0x0u;
    c.r[11] = 0x00600000u;
    c.r[12] = 0x060E75B8u;
    c.r[13] = c.r[4];
    m.st32(c.r[15] + 4, c.r[5]);
    c.r[14] = c.r[13];
    c.r[3] = m.ld32(c.r[12]);
    c.r[0] = 0xC8u;
    m.st32(c.r[0] + c.r[3], c.r[10]);
    c.r[14] += 108; goto L_060E1874;
L_060E185C:
    c.r[5] = c.r[15];
    c.r[4] = c.r[13]; poll(); call(c, 0x060E1862u, 0x060E19BAu);
    c.r[2] = m.ld32(c.r[12]);
    c.r[0] = 0xC8u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[0] + c.r[2], c.r[3]);
    c.t = (int32_t)c.r[3] > (int32_t)c.r[11];
    if (!c.t) { goto L_060E1874; }
    goto L_060E1886;
L_060E1874:
    c.r[4] = m.ld32(c.r[14] + 52);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E1886; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x6u;
    if (c.t) { goto L_060E1886; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x7u;
    if (!c.t) { poll(); goto L_060E185C; }
L_060E1886:
    c.r[0] = m.ld32(c.r[14] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E18A2; }
    c.r[6] = m.ld32(c.r[15] + 4);
    c.r[5] = m.ld32(c.r[14] + 12);
    c.r[3] = 0x060E175Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060E1896u, c.r[3]);
    c.r[2] = m.ld32(c.r[14] + 12);
    c.r[3] = m.ld32(c.r[2] + 12);
    c.r[2] = m.ld32(c.r[14] + 28);
    c.r[2] += c.r[3];
    m.st32(c.r[14] + 28, c.r[2]);
    m.st32(c.r[14] + 12, c.r[10]);
L_060E18A2:
    c.r[0] = m.ld32(c.r[14] + 16);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E18B0; }
    c.r[5] = m.ld32(c.r[14] + 16);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E18AEu, 0x060E2040u);
    m.st32(c.r[14] + 16, c.r[10]);
L_060E18B0:
    c.r[2] = 0x6u;
    m.st32(c.r[14] + 52, c.r[2]);
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DEF96.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DEF96(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060E75B8u;
    c.r[3] = 0xB8u;
    c.r[14] = m.ld32(c.r[14]);
    c.r[14] += c.r[3];
    c.t = (c.r[13] & c.r[13]) == 0;
    { const bool k = c.t; m.st32(c.r[14] + 8, c.r[4]); if (k) { goto L_060DEFBA; } }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DEFBA; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[5] = c.r[13];
    c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x060DEFBAu, c.r[3]);
L_060DEFBA:
    c.r[0] = c.r[13];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF0E8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF0E8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[5] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 28;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = 0x060E25E2u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060DF0FCu, c.r[3]);
    goto L_060DF118;
L_060DF100:
    c.r[0] = 0xFFFFFFFEu; goto L_060DF1B0;
L_060DF104:
    c.r[0] = 0xFFFFFFFFu; goto L_060DF1B0;
L_060DF108:
    c.r[0] = 0xFFFFFFE7u; goto L_060DF1B0;
L_060DF118:
    c.t = c.r[0] == 0x4u;
    if (c.t) { poll(); goto L_060DF100; }
    c.t = c.r[0] == 0x5u;
    if (c.t) { poll(); goto L_060DF104; }
    c.t = c.r[0] == 0x6u;
    if (c.t) { poll(); goto L_060DF108; }
    c.r[2] = c.r[15];
    c.r[3] = 0x060E3170u;
    c.r[2] += 16;
    c.r[8] = c.r[2]; poll(); call(c, 0x060DF12Eu, c.r[3]);
    c.r[2] = 0xA6u;
    c.r[3] = c.r[15];
    c.r[4] = 0x0u;
    c.r[0] += c.r[2];
    c.r[3] += 16;
    c.r[2] = c.r[15];
    m.st32(c.r[8], c.r[0]);
    c.r[2] += 16;
    c.r[13] = 0x800u;
    m.st32(c.r[3] + 4, c.r[13]);
    c.r[3] = c.r[4] & 0xFFu;
    c.r[0] = c.r[3];
    m.st8(c.r[2] + 10, c.r[0]);
    c.r[3] = c.r[15];
    c.r[0] = c.r[4] & 0xFFu;
    c.r[3] += 16;
    m.st8(c.r[3] + 11, c.r[0]);
    c.r[3] = c.r[15];
    c.r[0] = c.r[4] & 0xFFu;
    c.r[3] += 16;
    c.r[4] = c.r[4] & 0xFFu;
    m.st8(c.r[3] + 8, c.r[0]);
    c.r[3] = c.r[15];
    c.r[0] = c.r[4];
    c.r[3] += 16;
    m.st8(c.r[3] + 9, c.r[0]);
    poll(); call(c, 0x060DF166u, 0x060DEECAu);
    c.r[4] = c.r[0];
    c.r[6] = 0x0u;
    c.r[5] = c.r[15];
    c.r[5] += 16; poll(); call(c, 0x060DF170u, 0x060DF094u);
    c.r[14] = c.r[0];
    c.t = (c.r[14] & c.r[14]) == 0;
    if (c.t) { goto L_060DF196; }
    c.r[7] = c.r[13];
    c.r[6] = m.ld32(c.r[15]);
    c.r[5] = 0x1u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF180u, 0x060DE6BCu);
    c.r[4] = c.r[0];
    c.t = c.r[4] == c.r[13];
    if (c.t) { goto L_060DF18A; }
    c.r[0] = 0xFFFFFFFFu; goto L_060DF1B0;
L_060DF18A:
    c.r[4] = c.r[15];
    c.r[4] += 4; poll(); call(c, 0x060DF190u, 0x060DED1Cu);
    c.r[13] = c.r[15];
    c.r[13] += 4;
    c.r[13] = m.ld32(c.r[13] + 8);
L_060DF196:
    c.t = (c.r[13] & c.r[13]) == 0;
    if (!c.t) { goto L_060DF1AA; }
    c.r[6] = 0x6u;
    c.r[5] = 0x060E5EDCu;
    c.r[3] = 0x060D95FCu;
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060DF1A4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DF1AA; }
    c.r[13] = 0xFFFFFFFDu;
L_060DF1AA:
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF1AEu, 0x060DE3B0u);
    c.r[0] = c.r[13];
L_060DF1B0:
    c.r[15] += 28;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF1CC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF1CC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 4;
    c.r[13] = 0x060E75B8u;
    c.r[1] = 0xC4u;
    c.r[0] = m.ld32(c.r[13]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] & 0x1u) == 0;
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_060DF1E8; } }
    c.r[0] = 0xFFFFFFFEu; goto L_060DF27A;
L_060DF1E8:
    c.r[4] = m.ld32(c.r[13]);
    c.r[3] = 0x460u;
    c.r[4] += c.r[3];
    poll(); call(c, 0x060DF1F2u, 0x060DF0E8u);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DF1FC; }
    c.r[0] = c.r[4]; goto L_060DF27A;
L_060DF1FC:
    c.r[3] = m.ld32(c.r[13]);
    c.r[6] = 0x4u;
    c.r[2] = 0x9Cu;
    c.r[13] = 0x460u;
    c.r[13] += c.r[3];
    c.r[13] += c.r[2];
    c.r[3] = 0x060D9630u;
    c.r[5] = c.r[13];
    c.r[5] += 6;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF212u, c.r[3]);
    c.r[2] = 0x96u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += c.r[2];
    m.st32(c.r[14], c.r[3]);
    c.r[2] = c.r[3];
    c.r[3] = 0xA6u;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (c.t) { goto L_060DF226; }
    c.r[0] = 0xFFFFFFFDu; goto L_060DF27A;
L_060DF226:
    c.r[6] = 0x4u;
    c.r[5] = c.r[13];
    c.r[3] = 0x060D9630u;
    c.r[5] += 14;
    c.r[4] = c.r[15]; poll(); call(c, 0x060DF232u, c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060DF250; }
    c.r[0] = 0xFFFFFFFDu; goto L_060DF27A;
L_060DF250:
    c.r[4] = 0x800u;
    c.r[1] = m.ld32(c.r[15]);
    c.r[3] = c.r[4];
    c.r[3] -= 1;
    c.r[1] += c.r[3];
    c.r[3] = 0x060D92B8u;
    c.r[0] = c.r[4]; poll(); call(c, 0x060DF260u, c.r[3]);
    c.macl = c.r[0] * c.r[4];
    c.r[0] = c.macl;
    m.st32(c.r[14] + 4, c.r[0]);
    c.r[4] = 0x0u;
    c.r[0] = c.r[4] & 0xFFu;
    m.st8(c.r[14] + 10, c.r[0]);
    c.r[0] = 0x80u;
    m.st8(c.r[14] + 11, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu;
    m.st8(c.r[14] + 8, c.r[0]);
    c.r[0] = c.r[4] & 0xFFu;
    m.st8(c.r[14] + 9, c.r[0]);
    c.r[0] = c.r[4];
L_060DF27A:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
