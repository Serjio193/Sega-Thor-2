#pragma once
/** @file p159_set07_ops_35.hpp @brief SET07 P159 entries: 0x060E41C0. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E41C0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E41C0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[12] = 0xFFFFFFFFu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 24;
    c.r[10] = 0x060E56B8u;
    c.r[14] = 0x060E763Cu;
    c.r[1] = 0x360u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[11] = c.r[4]; if (k) { goto L_060E427A; } }
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[6] += 8;
    c.r[5] += 4;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E41EEu, c.r[10]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E4206; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 8;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[12]);
    c.r[0] = 0xFFFFFFF5u; goto L_060E438E;
L_060E4206:
    c.r[3] = m.ld32(c.r[11]);
    c.r[3] += 1;
    m.st32(c.r[11], c.r[3]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x364u;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E422C; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060E422C; }
    c.r[2] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];
    if (c.t) { goto L_060E4238; }
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] += c.r[3];
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];
    if (c.t) { goto L_060E4238; }
L_060E422C:
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    goto L_060E427A;
L_060E4238:
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x364u;
    c.r[3] = 0x060E5670u;
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);
    c.r[4] = 0x17u; poll(); call(c, 0x060E4244u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E426C; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 8;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[12]);
    c.r[0] = 0xFFFFFFF5u; goto L_060E438E;
L_060E426C:
    c.r[3] = m.ld32(c.r[11]);
    c.r[3] += 1;
    m.st32(c.r[11], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x2u;
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E427A:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x360u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E42DA; }
    c.r[4] = 0x200u;
    poll(); call(c, 0x060E428Au, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E42DA; }
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[6] += 8;
    c.r[5] += 4;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E429Au, c.r[10]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E42C0; }
    c.r[3] = 0x060E763Cu;
    c.r[0] = 0x364u;
    c.r[3] = m.ld32(c.r[3]);
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (c.t) { goto L_060E42D2; }
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[1] = 0x060E763Cu;
    c.r[0] = 0x364u;
    c.r[2] += c.r[3];
    c.r[1] = m.ld32(c.r[1]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];
    if (c.t) { goto L_060E42D2; }
L_060E42C0:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[2], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 8;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[12]);
    c.r[0] = 0xFFFFFFF5u; goto L_060E438E;
L_060E42D2:
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E42DA:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x360u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E4340; }
    c.r[4] = c.r[15];
    c.r[4] += 12; poll(); call(c, 0x060E42EAu, 0x060E3548u);
    c.r[4] = c.r[0];
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = (c.r[0] & 0x20u) == 0;
    if (c.t) { goto L_060E42F6; }
    c.r[0] = 0xFFFFFFF3u; goto L_060E438E;
L_060E42F6:
    c.r[0] = c.r[15];
    c.r[0] += 12;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFu;
    c.t = c.r[0] == 0x7u;
    if (!c.t) { goto L_060E4314; }
    c.r[0] = 0xFFFFFFF2u; goto L_060E438E;
L_060E4314:
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x364u;
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5634u;
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);
    c.r[0] += 2;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]); poll(); call(c, 0x060E4324u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E432E; }
    c.r[0] = 0x1u; goto L_060E438E;
L_060E432E:
    poll(); call(c, 0x060E4332u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x4u;
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E4340:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x360u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060E4388; }
    c.r[4] = 0x200u;
    poll(); call(c, 0x060E4350u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E4388; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[0] = 0x360u;
    c.r[6] += 8;
    c.r[5] += 4;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[4] = c.r[15]; poll(); call(c, 0x060E4366u, c.r[10]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E437E; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x360u;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 8;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[12]);
    c.r[0] = 0xFFFFFFF5u; goto L_060E438E;
L_060E437E:
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x368u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4);
    m.st32(c.r[2], c.r[3]);
L_060E4388:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x360u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
L_060E438E:
    c.r[15] += 24;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
