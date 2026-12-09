#pragma once
/** @file p159_set07_ops_18.hpp @brief SET07 P159 entries: 0x060D8C20, 0x060D915C, 0x060D947C, 0x060D9492, 0x060D9496, 0x060D949A, 0x060D949E. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D8C20.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D8C20(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = 0x27u;
    c.r[2] = 0xFFFFu;
    c.r[3] = c.r[5] & 0xFFFFu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[3] == c.r[2];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 12;
    c.r[8] = 0x0u;
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);
    m.st32(c.r[15] + 8, c.r[8]);
    if (!c.t) { goto L_060D8C4A; }
    c.r[1] = 0x1u;
    c.r[3] = 0x060E5F62u;
    m.st32(c.r[15] + 8, c.r[1]);
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[1] = 0x060E5F64u;
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[1]);
L_060D8C4A:
    c.r[3] = c.r[5] & 0xFFFFu;
    c.r[2] = 0x140u;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060D8C56; }
    c.r[5] = c.r[8];
    c.r[6] += 8;
L_060D8C56:
    c.r[2] = c.r[6] & 0xFFFFu;
    c.r[3] = 0xE0u;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060D8C60; }
    c.r[6] = c.r[8];
L_060D8C60:
    c.r[2] = 0x25E00000u;
    c.r[14] = c.r[6] & 0xFFFFu;
    c.r[10] = 0xFFu;
    c.r[3] = c.r[5] & 0xFFFFu;
    c.r[11] = 0x80000000u;
    c.r[14] <<= 8;
    c.t = c.r[14] >> 31; c.r[14] <<= 1;
    c.r[14] += c.r[3];
    c.r[14] += c.r[2]; goto L_060D8D4A;
L_060D8C74:
    c.r[2] = 0x060EB71Cu;
    c.r[1] = c.r[1] & 0xFFu;
    c.r[1] -= 32;
    c.r[1] <<= 2;
    c.t = c.r[1] >> 31; c.r[1] <<= 1;
    c.r[1] += c.r[2];
    m.st32(c.r[15] + 4, c.r[1]);
    m.st32(c.r[15], c.r[8]);
L_060D8C84:
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & 0x3u) == 0;
    { const bool k = !c.t; c.r[1] = 0x8u; if (k) { goto L_060D8C96; } }
    c.r[13] = m.ld32(c.r[15] + 4);
    c.r[13] += 4;
    m.st32(c.r[15] + 4, c.r[13]);
    c.r[13] -= 4;
    c.r[13] = m.ld32(c.r[13]);
L_060D8C96:
    c.t = c.r[13] >= c.r[11];
    if (!c.t) { goto L_060D8C9E; }
    m.st8(c.r[14], c.r[7]); goto L_060D8CA6;
L_060D8C9E:
    c.r[3] = c.r[12] & 0xFFu;
    c.t = c.r[3] == c.r[10];
    if (c.t) { goto L_060D8CA6; }
    m.st8(c.r[14], c.r[12]);
L_060D8CA6:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[14] += 1;
    c.t = c.r[13] >= c.r[11];
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_060D8CB4; } }
    m.st8(c.r[14], c.r[7]); goto L_060D8CBC;
L_060D8CB4:
    c.r[3] = c.r[12] & 0xFFu;
    c.t = c.r[3] == c.r[10];
    if (c.t) { goto L_060D8CBC; }
    m.st8(c.r[14], c.r[12]);
L_060D8CBC:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[14] += 1;
    c.t = c.r[13] >= c.r[11];
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_060D8CCA; } }
    m.st8(c.r[14], c.r[7]); goto L_060D8CD2;
L_060D8CCA:
    c.r[3] = c.r[12] & 0xFFu;
    c.t = c.r[3] == c.r[10];
    if (c.t) { goto L_060D8CD2; }
    m.st8(c.r[14], c.r[12]);
L_060D8CD2:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[14] += 1;
    c.t = c.r[13] >= c.r[11];
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_060D8D00; } }
    m.st8(c.r[14], c.r[7]); goto L_060D8D08;
L_060D8D00:
    c.r[3] = c.r[12] & 0xFFu;
    c.t = c.r[3] == c.r[10];
    if (c.t) { goto L_060D8D08; }
    m.st8(c.r[14], c.r[12]);
L_060D8D08:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[1] -= 1; c.t = c.r[1] == 0;
    { const bool k = !c.t; c.r[14] += 1; if (k) { poll(); goto L_060D8C96; } }
    c.r[3] = 0x1F8u;
    c.r[1] = 0x8u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[2] += 1;
    m.st32(c.r[15], c.r[2]);
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[1];
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { poll(); goto L_060D8C84; } }
    c.r[2] = 0x140u;
    c.r[5] += 8;
    c.r[3] = c.r[5] & 0xFFFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060D8D44; }
    c.r[6] += 8;
    c.r[3] = 0xE0u;
    c.r[1] = c.r[6] & 0xFFFFu;
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];
    { const bool k = !c.t; c.r[5] = c.r[8]; if (k) { goto L_060D8D38; } }
    c.r[6] = c.r[8];
L_060D8D38:
    c.r[3] = 0x25E00000u;
    c.r[14] = c.r[6] & 0xFFFFu;
    c.r[14] <<= 8;
    c.t = c.r[14] >> 31; c.r[14] <<= 1;
    c.r[14] += c.r[3]; goto L_060D8D48;
L_060D8D44:
    c.r[1] = 0xFFFFF008u;
    c.r[14] += c.r[1];
L_060D8D48:
    c.r[4] += 1;
L_060D8D4A:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[0] = c.r[1] & 0xFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { poll(); goto L_060D8C74; }
    c.r[1] = m.ld32(c.r[15] + 8);
    c.t = (c.r[1] & c.r[1]) == 0;
    if (c.t) { goto L_060D8D60; }
    c.r[3] = 0x060E5F62u;
    m.st16(c.r[3], c.r[5]);
    c.r[2] = 0x060E5F64u;
    m.st16(c.r[2], c.r[6]);
L_060D8D60:
    c.r[15] += 12;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D915C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D915C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[3] = 0x060DE3B0u;
    tail(c, c.r[3]); return;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.t = (c.r[14] & c.r[14]) == 0;
    if (c.t) { goto L_060DE3C4; }
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE3BEu, 0x060DEF1Au);
    c.r[3] = 0x060DF532u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE3C4u, c.r[3]);
L_060DE3C4:
    c.r[4] = 0x0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060DEF96;
L_060DEF96:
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

/// @brief Execute SET07 0x060D947C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D947C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[3] = 0x40u;
    c.t = c.r[3] >= c.r[0];
    if (!c.t) { goto L_060D951C; }
    c.r[3] = 0x060D94D8u;
    c.r[3] = m.ld32(c.r[0] + c.r[3]);
    tail(c, c.r[3]); return;
    c.r[0] = m.ld32(c.r[2] + 60);
    m.st32(c.r[1] + 60, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 56);
    m.st32(c.r[1] + 56, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 52);
    m.st32(c.r[1] + 52, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 48);
    m.st32(c.r[1] + 48, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060D951C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[3] = c.r[2];
    c.r[3] += c.r[0];
L_060D9522:
    c.r[0] = m.ld32(c.r[2]); c.r[2] += 4;
    c.t = c.r[3] >= c.r[2];
    if (!c.t) { goto L_060D9536; }
    m.st32(c.r[1], c.r[0]);
    c.r[0] = m.ld32(c.r[2]); c.r[2] += 4;
    c.t = c.r[3] >= c.r[2];
    if (!c.t) { goto L_060D9536; }
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[1] += 8; poll(); goto L_060D9522;
L_060D9536:
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9492.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9492(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 60);
    m.st32(c.r[1] + 60, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 56);
    m.st32(c.r[1] + 56, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 52);
    m.st32(c.r[1] + 52, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 48);
    m.st32(c.r[1] + 48, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9496.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9496(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 56);
    m.st32(c.r[1] + 56, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 52);
    m.st32(c.r[1] + 52, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 48);
    m.st32(c.r[1] + 48, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D949A.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D949A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 52);
    m.st32(c.r[1] + 52, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 48);
    m.st32(c.r[1] + 48, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D949E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D949E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 48);
    m.st32(c.r[1] + 48, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
