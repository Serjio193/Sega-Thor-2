#pragma once
/** @file p159_set07_ops_38.hpp @brief SET07 P159 entries: 0x060E5D98. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E5D98.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E5D98(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[6] = 0x1u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E5DB0; }
    c.r[3] = c.r[5];
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] -= 128;
    c.r[2] = m.ld32(c.r[4]);
    m.st32(c.r[3], c.r[2]);
L_060E5DB0:
    c.r[6] = 0x2u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E5DC6; }
    c.r[3] = c.r[5];
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] -= 124;
    c.r[2] = m.ld32(c.r[4] + 4);
    m.st32(c.r[3], c.r[2]);
L_060E5DC6:
    c.r[6] = 0x4u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E5DDC; }
    c.r[3] = c.r[5];
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] -= 120;
    c.r[2] = m.ld32(c.r[4] + 8);
    m.st32(c.r[3], c.r[2]);
L_060E5DDC:
    c.r[7] = c.r[5];
    c.r[0] = m.ld32(c.r[4] + 36);
    c.r[7] <<= 2;
    c.r[0] &= 0x8u;
    c.r[7] <<= 2;
    c.r[7] -= 116;
    c.t = c.r[0] == 0x8u;
    { const bool k = !c.t; c.r[6] = m.ld32(c.r[7]); if (k) { goto L_060E5DFA; } }
    c.r[2] = 0xFFFF3FFFu;
    c.r[3] = 0x060D9BC2u;
    c.r[6] &= c.r[2];
    c.r[0] = m.ld32(c.r[4] + 12); poll(); call(c, 0x060E5DF8u, c.r[3]);
    c.r[6] |= c.r[0];
L_060E5DFA:
    c.r[0] = m.ld32(c.r[4] + 36);
    c.r[0] &= 0x10u;
    c.t = c.r[0] == 0x10u;
    if (!c.t) { goto L_060E5E10; }
    c.r[3] = 0xFFFFCFFFu;
    c.r[6] &= c.r[3];
    c.r[2] = m.ld32(c.r[4] + 16);
    c.r[2] <<= 8;
    c.r[2] <<= 2;
    c.r[2] <<= 2;
    c.r[6] |= c.r[2];
L_060E5E10:
    c.r[0] = m.ld32(c.r[4] + 36);
    c.r[0] &= 0x20u;
    c.t = c.r[0] == 0x20u;
    if (!c.t) { goto L_060E5E20; }
    c.r[2] = 0xFFFFF3FFu;
    c.r[6] &= c.r[2];
    c.r[3] = m.ld32(c.r[4] + 20);
    c.r[6] |= c.r[3];
L_060E5E20:
    c.r[0] = m.ld32(c.r[4] + 36);
    c.r[0] &= 0x40u;
    c.t = c.r[0] == 0x40u;
    if (!c.t) { goto L_060E5E30; }
    c.r[3] = 0xFFFFFDFFu;
    c.r[6] &= c.r[3];
    c.r[2] = m.ld32(c.r[4] + 24);
    c.r[6] |= c.r[2];
L_060E5E30:
    c.r[3] = 0xFFFFFFEFu;
    c.r[2] = 0xFFFFFFF7u;
    c.r[0] = m.ld32(c.r[4] + 36);
    c.r[6] &= c.r[3];
    c.r[0] &= 0x80u;
    c.r[6] &= c.r[2];
    c.r[3] = 0x80u;
    c.t = c.r[0] == c.r[3];
    if (!c.t) { goto L_060E5E4A; }
    c.r[3] = 0xFFFFFFFBu;
    c.r[6] &= c.r[3];
    c.r[2] = m.ld32(c.r[4] + 28);
    c.r[6] |= c.r[2];
L_060E5E4A:
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[2] = 0x200u;
    c.r[3] &= c.r[2];
    c.r[1] = c.r[2];
    c.t = c.r[3] == c.r[1];
    if (!c.t) { goto L_060E5E5A; }
    c.r[2] = 0xFFFFFFFDu;
    c.r[6] &= c.r[2];
L_060E5E5A:
    m.st32(c.r[7], c.r[6]);
    c.r[6] = 0x100u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E5E70; }
    c.r[3] = 0xFFFFFE71u;
    c.r[5] += c.r[3];
    c.r[2] = m.ld32(c.r[4] + 32);
    c.r[2] = c.r[2] & 0xFFu;
    m.st8(c.r[5], c.r[2]);
L_060E5E70:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set07
