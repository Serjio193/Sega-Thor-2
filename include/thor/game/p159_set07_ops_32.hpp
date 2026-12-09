#pragma once
/** @file p159_set07_ops_32.hpp @brief SET07 P159 entries: 0x060E35C2, 0x060E378C, 0x060E3884. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E35C2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E35C2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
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

/// @brief Execute SET07 0x060E378C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E378C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    c.r[0] = 0x1DCu;
    c.r[7] = 0xFFu;
    c.r[1] = m.ld32(c.r[14]);
    c.t = c.r[4] == c.r[7];
    { const bool k = c.t; c.r[1] = m.ld32(c.r[0] + c.r[1]); if (k) { goto L_060E37B0; } }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (c.t) { goto L_060E37B0; }
    c.t = (int32_t)c.r[4] >= 0;
    if (!c.t) { goto L_060E37CE; }
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];
    if (c.t) { goto L_060E37CE; }
L_060E37B0:
    c.t = (int32_t)c.r[5] >= 0;
    if (!c.t) { goto L_060E37CE; }
    c.r[3] = 0x18u;
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];
    if (c.t) { goto L_060E37CE; }
    c.t = c.r[6] == c.r[7];
    if (c.t) { goto L_060E37D8; }
    c.r[0] = c.r[6];
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (c.t) { goto L_060E37D8; }
    c.t = (int32_t)c.r[6] >= 0;
    if (!c.t) { goto L_060E37CE; }
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E37D8; }
L_060E37CE:
    c.r[0] = 0xFFFFFFFAu;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E37D8:
    c.t = c.r[4] == c.r[7];
    if (c.t) { goto L_060E37EE; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (c.t) { goto L_060E37EE; }
    c.r[0] = 0x060E763Cu;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E380E; }
L_060E37EE:
    c.t = c.r[6] == c.r[7];
    if (c.t) { goto L_060E3804; }
    c.r[0] = c.r[6];
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (c.t) { goto L_060E3804; }
    c.r[0] = 0x060E763Cu;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E380E; }
L_060E3804:
    c.r[0] = 0x060E763Cu;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060E3820; }
L_060E380E:
    c.r[0] = 0xFFFFFFF9u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E3820:
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E3830; }
    c.r[0] = 0xFFFFFFF8u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E3830:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x1E0u;
    c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3842; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x1u;
    c.r[0] = 0x1E0u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3842:
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[1];
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = c.r[7];
    c.r[7] <<= 2;
    c.r[2] <<= 2;
    c.t = c.r[2] >> 31; c.r[2] <<= 1;
    c.r[7] += c.r[2];
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];
    c.r[2] = 0x1E4u;
    c.r[3] += c.r[2];
    c.r[3] += c.r[7];
    m.st32(c.r[3], c.r[4]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] += c.r[3];
    c.r[2] += c.r[7];
    m.st32(c.r[2] + 4, c.r[5]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x1E4u;
    c.r[2] += c.r[3];
    c.r[7] += c.r[2];
    m.st32(c.r[7] + 8, c.r[6]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[2] += 1;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    c.r[4] = c.r[15]; poll(); call(c, 0x060E387Au, 0x060E439Eu);
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E3884.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3884(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    c.r[6] = c.r[15];
    c.r[13] = 0x200u;
    c.r[6] += 8;
    m.st32(c.r[15] + 12, c.r[5]);
    c.r[5] = c.r[15];
    c.r[3] = 0x060E56B8u;
    c.r[5] += 4;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E38A0u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E38B8; }
    c.r[0] = 0xFFFFFFF5u; goto L_060E3948;
L_060E38B8:
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[14] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E38C8; }
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] += c.r[3];
    c.t = (int32_t)c.r[2] > (int32_t)c.r[14];
    if (c.t) { goto L_060E390A; }
L_060E38C8:
    c.r[5] = c.r[14];
    c.r[3] = 0x060E5670u;
    c.r[4] = 0x17u; poll(); call(c, 0x060E38D0u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E38DA; }
    c.r[0] = 0xFFFFFFF5u; goto L_060E3948;
L_060E38DA:
    c.r[4] = c.r[13] & 0xFFFFu; poll(); call(c, 0x060E38DEu, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060E38DA; }
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[3] = 0x060E56B8u;
    c.r[6] += 8;
    c.r[5] += 4;
    c.r[4] = c.r[15]; poll(); call(c, 0x060E38F0u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E3906; }
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[14] >= (int32_t)c.r[3];
    if (c.t) { goto L_060E390A; }
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] += c.r[3];
    c.t = (int32_t)c.r[2] > (int32_t)c.r[14];
    if (c.t) { goto L_060E390A; }
L_060E3906:
    c.r[0] = 0xFFFFFFF5u; goto L_060E3948;
L_060E390A:
    c.r[5] = m.ld32(c.r[15] + 12);
    c.r[3] = 0x060E571Au;
    c.r[4] = c.r[14]; poll(); call(c, 0x060E3912u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3928; }
    c.r[0] = 0xFFFFFFF5u; goto L_060E3948;
L_060E3928:
    c.r[0] = m.ld32(c.r[15] + 8);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3942; }
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] = m.ld32(c.r[15] + 4);
    c.r[3] += c.r[2];
    c.r[3] -= 1;
    c.t = c.r[3] == c.r[14];
    if (!c.t) { goto L_060E3942; }
    c.r[3] = m.ld32(c.r[15] + 12);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 11);
    c.r[0] |= 0x1u;
    m.st8(c.r[3] + 11, c.r[0]);
L_060E3942:
    poll(); call(c, 0x060E3946u, 0x060E45E2u);
    c.r[0] = 0x0u;
L_060E3948:
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
