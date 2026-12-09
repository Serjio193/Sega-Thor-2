#pragma once
/** @file p159_set07_ops_20.hpp @brief SET07 P159 entries: 0x060D9774, 0x060D9960, 0x060D9B44. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D9774.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9774(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[4]);
    c.r[3] = 0x3u;
    c.r[4] = c.r[0];
    c.r[4] &= c.r[3];
    c.r[3] &= c.r[1];
    c.r[3] |= c.r[4];
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060D97B8; }
    c.r[4] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.r[3] = c.r[4];
L_060D978C:
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[3], c.r[0]);
    if (c.t) { goto L_060D97B0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[3] + 1, c.r[0]);
    if (c.t) { goto L_060D97B0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[3] + 2, c.r[0]);
    if (c.t) { goto L_060D97B0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[3] + 3, c.r[0]);
    if (c.t) { goto L_060D97B0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.r[3] += 4; poll(); goto L_060D978C;
L_060D97B0:
    c.r[0] = c.r[4];
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060D97B8:
    c.r[3] = 0x060D9B48u;
    tail(c, c.r[3]); return;
    c.r[15] -= 4; m.st32(c.r[15], c.r[5]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[6]);
    c.r[3] = c.r[0];
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    c.r[6] = 0x0u;
L_060D9B52:
    { uint32_t x = c.r[6] ^ c.r[4]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B80; }
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0], c.r[4]);
    { uint32_t x = c.r[6] ^ c.r[5]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B76; }
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 4, c.r[5]);
    { uint32_t x = c.r[6] ^ c.r[4]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B7A; }
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 8, c.r[4]);
    { uint32_t x = c.r[6] ^ c.r[5]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B7E; }
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 12, c.r[5]);
    c.r[0] += 16; poll(); goto L_060D9B52;
L_060D9B76:
    c.r[0] += 4; goto L_060D9B80;
L_060D9B7A:
    c.r[0] += 8; goto L_060D9B80;
L_060D9B7E:
    c.r[0] += 12;
L_060D9B80:
    c.r[1] -= 4;
    c.r[6] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6], c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6] + 1, c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6] + 2, c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    m.st8(c.r[6] + 3, c.r[0]);
L_060D9BA0:
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] = c.r[3];
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9960.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9960(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060D9960;
L_060D98BC:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060D9956; }
    c.t = (c.r[5] & c.r[5]) == 0;
    if (!c.t) { goto L_060D9956; }
    c.t = c.r[9] == c.r[3];
    if (c.t) { goto L_060D98D8; }
    c.t = (c.r[9] & c.r[9]) == 0;
    if (!c.t) { goto L_060D994E; }
    c.t = (c.r[6] & c.r[6]) == 0;
    if (!c.t) { goto L_060D994E; }
    c.t = (c.r[7] & c.r[7]) == 0;
    if (!c.t) { goto L_060D994E; }
    goto L_060D9956;
L_060D98D8:
    c.t = (c.r[6] & c.r[6]) == 0;
    if (!c.t) { goto L_060D9956; }
    c.t = (c.r[7] & c.r[7]) == 0;
    if (!c.t) { goto L_060D9956; }
    goto L_060D994E;
L_060D98E4:
    c.t = (c.r[6] & c.r[6]) == 0;
    if (!c.t) { goto L_060D9956; }
    c.t = (c.r[7] & c.r[7]) == 0;
    if (!c.t) { goto L_060D9956; }
    c.t = (c.r[8] & c.r[8]) == 0;
    if (!c.t) { goto L_060D994E; }
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060D994E; }
    c.t = (c.r[5] & c.r[5]) == 0;
    if (!c.t) { goto L_060D994E; }
    goto L_060D9956;
L_060D98FC:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060D9908; }
    c.t = (c.r[5] & c.r[5]) == 0;
    if (!c.t) { goto L_060D9908; }
    goto L_060D9944;
L_060D9908:
    c.r[0] = 0x00100000u;
    c.t = c.r[5] >> 31; c.r[5] <<= 1;
    { uint32_t t = c.r[4] >> 31; c.r[4] = c.r[4] << 1 | c.t; c.t = t; }
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[0];
    if (c.t) { goto L_060D991C; }
L_060D9912:
    c.t = c.r[5] >> 31; c.r[5] <<= 1;
    { uint32_t t = c.r[4] >> 31; c.r[4] = c.r[4] << 1 | c.t; c.t = t; }
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[0];
    { const bool k = !c.t; c.r[8] -= 1; if (k) { poll(); goto L_060D9912; } }
L_060D991C:
    goto L_060D99B6;
L_060D9920:
    c.t = (c.r[6] & c.r[6]) == 0;
    if (!c.t) { goto L_060D992C; }
    c.t = (c.r[7] & c.r[7]) == 0;
    if (!c.t) { goto L_060D992C; }
    goto L_060D9944;
L_060D992C:
    c.r[0] = 0x00100000u;
    c.t = c.r[7] >> 31; c.r[7] <<= 1;
    { uint32_t t = c.r[6] >> 31; c.r[6] = c.r[6] << 1 | c.t; c.t = t; }
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[0];
    if (c.t) { goto L_060D9940; }
L_060D9936:
    c.t = c.r[7] >> 31; c.r[7] <<= 1;
    { uint32_t t = c.r[6] >> 31; c.r[6] = c.r[6] << 1 | c.t; c.t = t; }
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[0];
    { const bool k = !c.t; c.r[9] -= 1; if (k) { poll(); goto L_060D9936; } }
L_060D9940:
    goto L_060D99BA;
L_060D9944:
    c.t = c.r[10] >> 31; c.r[10] <<= 1;
    c.r[1] = c.t;
    c.r[0] = 0x0u;
    c.t = c.r[1] & 1; c.r[1] = c.r[1] >> 1 | c.t << 31; goto L_060D9A8A;
L_060D994E:
    c.r[8] = 0x7FFu;
    c.r[1] = 0x0u;
    c.r[0] = 0x0u; goto L_060D9A6C;
L_060D9956:
    c.r[10] = 0x0u;
    c.r[8] = 0x7FFu;
    c.r[1] = 0x0u;
    c.r[0] = 0x8u; goto L_060D9A6C;
L_060D9960:
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[4]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[5]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[6]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[7]);
    c.r[4] = m.ld32(c.r[15] + 28);
    c.r[5] = m.ld32(c.r[15] + 32);
    c.r[6] = m.ld32(c.r[15] + 36);
    c.r[7] = m.ld32(c.r[15] + 40);
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 4; m.st32(c.r[15], c.mach);
    c.r[3] = 0x7FFu;
    c.r[0] = 0x000FFFFFu;
    c.r[10] = c.r[4];
    c.r[10] ^= c.r[6];
    c.r[8] = c.r[4];
    c.r[8] >>= 16;
    c.r[8] >>= 2;
    c.r[8] >>= 2;
    c.r[8] &= c.r[3];
    c.r[9] = c.r[6];
    c.r[9] >>= 16;
    c.r[9] >>= 2;
    c.r[9] >>= 2;
    c.r[9] &= c.r[3];
    c.r[4] &= c.r[0];
    c.r[6] &= c.r[0];
    c.t = c.r[8] == c.r[3];
    if (c.t) { poll(); goto L_060D98BC; }
    c.t = c.r[9] == c.r[3];
    if (c.t) { poll(); goto L_060D98E4; }
    c.t = (c.r[8] & c.r[8]) == 0;
    if (c.t) { poll(); goto L_060D98FC; }
L_060D99B6:
    c.t = (c.r[9] & c.r[9]) == 0;
    if (c.t) { poll(); goto L_060D9920; }
L_060D99BA:
    c.r[2] = 0x3FFu;
    c.r[8] += c.r[9];
    c.r[8] -= c.r[2];
    c.t = (int32_t)c.r[8] >= (int32_t)c.r[3];
    if (c.t) { poll(); goto L_060D994E; }
    c.r[3] = 0xFFFFFFCBu;
    c.t = (int32_t)c.r[3] > (int32_t)c.r[8];
    if (c.t) { poll(); goto L_060D9944; }
    c.r[0] = 0x00100000u;
    c.r[4] |= c.r[0];
    c.r[6] |= c.r[0];
    { uint64_t p = (uint64_t)c.r[7] * c.r[5]; c.mach = (uint32_t)(p >> 32); c.macl = (uint32_t)p; }
    c.r[2] = c.mach;
    c.r[3] = c.macl;
    { uint64_t p = (uint64_t)c.r[6] * c.r[4]; c.mach = (uint32_t)(p >> 32); c.macl = (uint32_t)p; }
    c.r[9] = c.mach;
    c.r[1] = c.macl;
    { uint64_t p = (uint64_t)c.r[7] * c.r[4]; c.mach = (uint32_t)(p >> 32); c.macl = (uint32_t)p; }
    c.r[4] = c.mach;
    c.r[7] = c.macl;
    { uint64_t p = (uint64_t)c.r[6] * c.r[5]; c.mach = (uint32_t)(p >> 32); c.macl = (uint32_t)p; }
    c.r[6] = c.mach;
    c.r[0] = c.macl;
    c.t = 0;
    { uint64_t s = (uint64_t)c.r[7] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[7] = (uint32_t)s; }
    { uint64_t s = (uint64_t)c.r[6] + c.r[4] + c.t; c.t = (uint32_t)(s >> 32); c.r[6] = (uint32_t)s; }
    c.r[2] = 0x0u;
    { uint64_t s = (uint64_t)c.r[0] + c.r[7] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }
    { uint64_t s = (uint64_t)c.r[1] + c.r[6] + c.t; c.t = (uint32_t)(s >> 32); c.r[1] = (uint32_t)s; }
    { uint64_t s = (uint64_t)c.r[9] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[9] = (uint32_t)s; }
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060D99FC; }
    c.r[0] |= 0x1u;
L_060D99FC:
    c.r[3] = c.r[0] << 16 | c.r[3] >> 16;
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;
    c.r[1] = c.r[9] << 16 | c.r[1] >> 16;
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    { uint32_t t = c.r[3] & 1; c.r[3] = c.r[3] >> 1 | c.t << 31; c.t = t; }
    c.r[5] = 0x01000000u;
    c.t = (c.r[5] & c.r[1]) == 0;
    if (c.t) { goto L_060D9A20; }
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    { uint32_t t = c.r[3] & 1; c.r[3] = c.r[3] >> 1 | c.t << 31; c.t = t; }
    c.r[8] += 1;
    c.r[4] = 0x7FFu;
    c.t = c.r[8] == c.r[4];
    if (!c.t) { goto L_060D9A20; }
    poll(); goto L_060D994E;
L_060D9A20:
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060D9A26; }
    c.r[0] |= 0x1u;
L_060D9A26:
    c.t = (int32_t)c.r[8] > 0;
    if (c.t) { goto L_060D9A54; }
    c.r[8] = 0u - c.r[8];
    c.r[8] += 1;
L_060D9A2E:
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    c.r[3] = c.t;
    c.r[8] -= 1; c.t = c.r[8] == 0;
    { const bool k = !c.t; c.r[0] |= c.r[3]; if (k) { poll(); goto L_060D9A2E; } }
    c.t = (c.r[0] & 0x4u) == 0;
    if (c.t) { goto L_060D9A50; }
    c.t = (c.r[0] & 0xBu) == 0;
    if (c.t) { goto L_060D9A50; }
    c.r[5] = 0x00800000u;
    c.r[4] = 0x8u;
    { uint64_t s = (uint64_t)c.r[0] + c.r[4] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }
    { uint64_t s = (uint64_t)c.r[1] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[1] = (uint32_t)s; }
    c.t = (int32_t)c.r[5] > (int32_t)c.r[1];
    if (c.t) { goto L_060D9A50; }
    c.r[8] += 1;
L_060D9A50:
    goto L_060D9A6C;
L_060D9A54:
    c.t = (c.r[0] & 0x4u) == 0;
    if (c.t) { goto L_060D9A6C; }
    c.t = (c.r[0] & 0xBu) == 0;
    if (c.t) { goto L_060D9A6C; }
    c.r[4] = 0x8u;
    { uint64_t s = (uint64_t)c.r[0] + c.r[4] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }
    { uint64_t s = (uint64_t)c.r[1] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[1] = (uint32_t)s; }
    c.t = (int32_t)c.r[5] > (int32_t)c.r[1];
    if (c.t) { goto L_060D9A6C; }
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    c.r[8] += 1;
L_060D9A6C:
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    c.t = c.r[1] & 1; c.r[1] >>= 1;
    { uint32_t t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31; c.t = t; }
    c.r[2] = 0x000FFFFFu;
    c.r[1] &= c.r[2];
    c.r[8] <<= 16;
    c.r[8] <<= 2;
    c.r[8] <<= 2;
    c.r[1] |= c.r[8];
    c.t = c.r[1] >> 31; c.r[1] <<= 1;
    c.t = c.r[10] >> 31; c.r[10] <<= 1;
    { uint32_t t = c.r[1] & 1; c.r[1] = c.r[1] >> 1 | c.t << 31; c.t = t; }
L_060D9A8A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.mach = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[6] = m.ld32(c.r[15] + 24);
    m.st32(c.r[6], c.r[1]);
    m.st32(c.r[6] + 4, c.r[0]);
    c.r[7] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[15] += 20; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9B44.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9B44(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[4]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[5]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[6]);
    c.r[3] = c.r[0];
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    c.r[6] = 0x0u;
L_060D9B52:
    { uint32_t x = c.r[6] ^ c.r[4]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B80; }
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0], c.r[4]);
    { uint32_t x = c.r[6] ^ c.r[5]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B76; }
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 4, c.r[5]);
    { uint32_t x = c.r[6] ^ c.r[4]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B7A; }
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 8, c.r[4]);
    { uint32_t x = c.r[6] ^ c.r[5]; c.t = !(x & 0xFFu) || !(x & 0xFF00u) || !(x & 0xFF0000u) || !(x & 0xFF000000u); }
    if (c.t) { goto L_060D9B7E; }
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;
    m.st32(c.r[0] + 12, c.r[5]);
    c.r[0] += 16; poll(); goto L_060D9B52;
L_060D9B76:
    c.r[0] += 4; goto L_060D9B80;
L_060D9B7A:
    c.r[0] += 8; goto L_060D9B80;
L_060D9B7E:
    c.r[0] += 12;
L_060D9B80:
    c.r[1] -= 4;
    c.r[6] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6], c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6] + 1, c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    c.t = c.r[0] == 0x0u;
    m.st8(c.r[6] + 2, c.r[0]);
    if (c.t) { goto L_060D9BA0; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;
    m.st8(c.r[6] + 3, c.r[0]);
L_060D9BA0:
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] = c.r[3];
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
