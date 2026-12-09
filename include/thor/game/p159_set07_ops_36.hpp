#pragma once
/** @file p159_set07_ops_36.hpp @brief SET07 P159 entries: 0x060E439E, 0x060E4678, 0x060E46FC, 0x060E4758, 0x060E4784. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E439E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E439E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060E5C4Cu;
    c.r[9] = 0x2u;
    c.r[10] = 0x1u;
    c.r[11] = 0xFFu;
    c.r[12] = 0x0u;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[13] = c.r[12]; goto L_060E4480;
L_060E43D8:
    c.r[0] = m.ld32(c.r[14]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[2] = c.r[3];
    c.r[2] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] += c.r[3];
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[3] = 0x1E4u;
    c.r[0] += c.r[3];
    c.r[0] += c.r[2];
    c.r[0] = m.ld32(c.r[0] + 4);
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (!c.t) { goto L_060E43FA; }
    c.r[5] = c.r[12];
    c.r[6] = c.r[11]; goto L_060E4414;
L_060E43FA:
    c.r[5] = c.r[10];
    c.r[6] = m.ld32(c.r[14]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[2] = c.r[3];
    c.r[2] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] += c.r[3];
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[3] = 0x1E4u;
    c.r[6] += c.r[3];
    c.r[6] += c.r[2];
    c.r[6] = m.ld32(c.r[6] + 4);
L_060E4414:
    c.r[0] = m.ld32(c.r[14]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[2] = c.r[3];
    c.r[2] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] += c.r[3];
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[3] = 0x1E4u;
    c.r[0] += c.r[3];
    c.r[0] += c.r[2];
    c.r[0] = m.ld32(c.r[0] + 8);
    c.t = c.r[0] == 0xFFFFFFFEu;
    if (!c.t) { goto L_060E4434; }
    c.r[7] = c.r[11]; goto L_060E444E;
L_060E4434:
    c.r[5] |= c.r[9];
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[7] = m.ld32(c.r[14]);
    c.r[2] = c.r[3];
    c.r[2] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] += c.r[3];
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[3] = 0x1E4u;
    c.r[7] += c.r[3];
    c.r[7] += c.r[2];
    c.r[7] = m.ld32(c.r[7] + 8);
L_060E444E:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[4] = m.ld32(c.r[14]);
    c.r[2] = c.r[3];
    c.r[2] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] += c.r[3];
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[3] = 0x1E4u;
    c.r[4] += c.r[3];
    c.r[4] += c.r[2];
    c.r[4] = m.ld32(c.r[4]); poll(); call(c, 0x060E4468u, c.r[8]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E4472; }
    goto L_060E448A;
L_060E4472:
    poll(); call(c, 0x060E4476u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[2], c.r[3]);
    c.r[13] += 1;
L_060E4480:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { poll(); goto L_060E43D8; }
L_060E448A:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E449C; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    m.st32(c.r[0] + c.r[2], c.r[12]); goto L_060E4506;
L_060E449C:
    c.r[5] = c.r[12]; goto L_060E44F6;
L_060E44A4:
    c.r[7] = m.ld32(c.r[14]);
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[5];
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[13];
    c.r[3] = 0x1E4u;
    c.r[7] += c.r[3];
    c.r[3] = c.r[4];
    c.r[2] = c.r[7];
    c.r[4] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[4] += c.r[3];
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];
    c.r[3] = c.r[6];
    c.r[2] += c.r[4];
    c.r[6] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += c.r[3];
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];
    c.r[1] = c.r[7];
    c.r[1] += c.r[6];
    c.r[3] = m.ld32(c.r[1]);
    m.st32(c.r[2], c.r[3]);
    c.r[7] = m.ld32(c.r[14]);
    c.r[3] = 0x1E4u;
    c.r[7] += c.r[3];
    c.r[2] = c.r[7];
    c.r[2] += c.r[4];
    c.r[3] = c.r[7];
    c.r[3] += c.r[6];
    c.r[1] = m.ld32(c.r[3] + 4);
    m.st32(c.r[2] + 4, c.r[1]);
    c.r[7] = m.ld32(c.r[14]);
    c.r[3] = 0x1E4u;
    c.r[7] += c.r[3];
    c.r[4] += c.r[7];
    c.r[6] += c.r[7];
    c.r[2] = m.ld32(c.r[6] + 8);
    m.st32(c.r[4] + 8, c.r[2]);
    c.r[13] += 1;
    c.r[5] += 1;
L_060E44F6:
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];
    if (!c.t) { poll(); goto L_060E44A4; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    m.st32(c.r[0] + c.r[2], c.r[5]);
L_060E4506:
    c.r[4] = 0x40u; poll(); call(c, 0x060E450Au, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E451E; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x1DCu;
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E451E; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x1E0u;
    m.st32(c.r[0] + c.r[3], c.r[12]);
L_060E451E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x1DCu;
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

/// @brief Execute SET07 0x060E4678.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4678(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[9] = 0x3Fu;
    c.r[10] = 0x40u;
    c.r[11] = 0x60000000u;
    c.r[12] = 0x100u;
    c.r[7] = 0x0u;
    c.r[5] = 0xFFFFFE92u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] = c.r[0] & 0xFFu;
    m.st8(c.r[5], c.r[0]);
    c.r[13] = c.r[7];
L_060E469A:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[3] = c.r[3] & 0xFFu;
    c.r[3] &= c.r[9];
    c.r[2] = c.r[13] & 0xFFu;
    c.r[3] |= c.r[2];
    c.r[3] = c.r[3] & 0xFFu;
    m.st8(c.r[5], c.r[3]);
    c.r[6] = c.r[11];
    c.r[1] = c.r[10];
L_060E46AC:
    m.st32(c.r[6], c.r[7]);
    c.r[1] -= 2;
    c.r[6] += 16;
    m.st32(c.r[6], c.r[7]);
    c.t = (c.r[1] & c.r[1]) == 0;
    { const bool k = !c.t; c.r[6] += 16; if (k) { poll(); goto L_060E46AC; } }
    c.r[13] += 64;
    c.t = c.r[13] >= c.r[12];
    if (!c.t) { poll(); goto L_060E469A; }
    c.r[4] = c.r[4] & 0xFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xF7u;
    c.r[0] |= c.r[4];
    m.st8(c.r[5], c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFDu;
    m.st8(c.r[5], c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFBu;
    m.st8(c.r[5], c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] |= 0x1u;
    c.r[0] = c.r[0] & 0xFFu;
    m.st8(c.r[5], c.r[0]);
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E46FC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E46FC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[10] = 0x40u;
    c.r[11] = 0x3Fu;
    c.r[12] = 0x100u;
    c.r[13] = 0x60000000u;
    c.r[7] = 0x0u;
    c.r[5] = 0xFFFFFE92u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] = c.r[0] & 0xFFu;
    m.st8(c.r[5], c.r[0]);
    c.r[1] = c.r[7];
L_060E471C:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[3] = c.r[3] & 0xFFu;
    c.r[3] &= c.r[11];
    c.r[2] = c.r[1] & 0xFFu;
    c.r[3] |= c.r[2];
    c.r[3] = c.r[3] & 0xFFu;
    m.st8(c.r[5], c.r[3]);
    c.r[4] = c.r[13];
    c.r[6] = c.r[10];
L_060E472E:
    c.r[6] -= 2;
    m.st32(c.r[4], c.r[7]);
    c.r[4] += 16;
    m.st32(c.r[4], c.r[7]);
    c.t = (c.r[6] & c.r[6]) == 0;
    { const bool k = !c.t; c.r[4] += 16; if (k) { poll(); goto L_060E472E; } }
    c.r[1] += 64;
    c.t = c.r[1] >= c.r[12];
    if (!c.t) { poll(); goto L_060E471C; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFEu;
    c.r[0] |= 0x1u;
    c.r[0] = c.r[0] & 0xFFu;
    m.st8(c.r[5], c.r[0]);
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4758.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4758(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[6] = 0x0u;
    c.r[3] = 0x1FFFFFFFu;
    c.r[4] &= c.r[3];
    c.r[2] = 0x40000000u;
    c.r[4] |= c.r[2];
    c.r[5] += c.r[4];
    c.r[3] = 0xFFFFFFF0u;
    c.r[4] &= c.r[3];
L_060E4768:
    m.st32(c.r[4], c.r[6]);
    c.r[4] += 16;
    c.t = c.r[4] >= c.r[5];
    if (!c.t) { poll(); goto L_060E4768; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4784.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4784(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[6] = 0x1u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E479C; }
    c.r[3] = c.r[5];
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] = m.ld32(c.r[4]);
    c.r[0] = 0x25FE0000u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E479C:
    c.r[6] = 0x2u;
    c.r[3] = m.ld32(c.r[4] + 36);
    c.r[3] &= c.r[6];
    c.t = c.r[3] == c.r[6];
    if (!c.t) { goto L_060E47B4; }
    c.r[3] = c.r[5];
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[2] = m.ld32(c.r[4] + 4);
    c.r[0] = 0x25FE0004u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E47B4:
    c.r[6] = c.r[5];
    c.r[3] = m.ld32(c.r[4] + 8);
    c.r[0] = 0x25FE0008u;
    c.r[6] <<= 2;
    c.r[6] <<= 2;
    c.t = c.r[6] >> 31; c.r[6] <<= 1;
    m.st32(c.r[0] + c.r[6], c.r[3]);
    c.r[0] += 4;
    c.r[3] = m.ld32(c.r[4] + 12);
    c.r[2] = m.ld32(c.r[4] + 16);
    c.r[3] |= c.r[2];
    m.st32(c.r[0] + c.r[6], c.r[3]);
    c.r[3] = m.ld32(c.r[4] + 24);
    c.r[0] += 8;
    c.r[2] = m.ld32(c.r[4] + 20);
    c.r[1] = m.ld32(c.r[4] + 28);
    c.r[3] <<= 16;
    c.r[1] <<= 8;
    c.r[3] |= c.r[2];
    c.r[3] |= c.r[1];
    c.r[2] = m.ld32(c.r[4] + 32);
    c.r[3] |= c.r[2];
    m.st32(c.r[0] + c.r[6], c.r[3]); c.pc = c.pr; return;
}

} // namespace thor::game::set07
