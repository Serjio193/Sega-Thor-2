#pragma once
/** @file p159_set07_ops_8.hpp @brief Chunk 4 for SET07 0x060DFD54. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060DFD54_c4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 83u: break;
        case 71u: goto L_060E0944;
        case 72u: goto L_060E09B8;
        case 73u: goto L_060E09E4;
        case 74u: goto L_060E09EC;
        case 75u: goto L_060E09F0;
        case 76u: goto L_060E09F2;
        case 77u: goto L_060E09FA;
        case 78u: goto L_060E0A06;
        default: break;
    }
    c.r[2] = m.ld32(c.r[10]);
    m.st32(c.r[0] + c.r[10], c.r[2]); poll(); call(c, 0x060E08E2u, 0x060DF9E0u);
    c.r[1] = 0x58u;
    c.r[4] = 0x005A0000u;
    c.r[1] += c.r[10];
    m.st32(c.r[1], c.r[0]); poll(); call(c, 0x060E08ECu, 0x060DF944u);
    c.r[1] = 0x5Cu;
    c.r[3] = c.r[13] & 0xFFFFu;
    c.r[1] += c.r[10];
    c.r[3] <<= 2;
    m.st32(c.r[1], c.r[0]);
    c.r[10] = 0x0u;
    c.r[2] = 0x060E6ECCu;
    c.r[1] = 0x060E5FB6u;
    c.r[3] += c.r[2];
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[1] = c.r[1] & 0xFFFFu;
    m.st32(c.r[3], c.r[1]);
    c.r[3] = c.r[13] & 0xFFFFu;
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[13];
    c.r[3] <<= 2;
    c.r[0] = c.r[1];
    c.r[3] += c.r[2];
    c.r[1] <<= 2;
    c.r[0] <<= 2;
    m.st32(c.r[15] + 20, c.r[3]);
    c.r[0] <<= 2;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[1] += c.r[0];
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[1];
    c.r[0] = 0x060E75DCu;
    c.r[1] += c.r[0];
    c.r[1] += 24;
    m.st32(c.r[15] + 16, c.r[1]);
    c.r[3] = c.r[13] & 0xFFFFu;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[0] = 0x060E60FCu;
    c.r[3] += c.r[0];
    m.st32(c.r[15] + 12, c.r[3]);
    c.r[2] = 0x668u;
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[13] * (int16_t)c.r[2]);
    c.r[2] = c.macl;
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[0] = 0x060E61FCu;
    c.r[2] += c.r[0];
    m.st32(c.r[15] + 4, c.r[2]); goto L_060E09F2;
L_060E0944:
    c.r[2] = m.ld32(c.r[15] + 16);
    c.r[0] = 0x34u;
    c.r[1] = c.r[10];
    c.r[3] = m.ld32(c.r[15] + 12);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);
    c.r[1] -= c.r[3];
    c.r[3] = m.ld32(c.r[2]);
    c.macl = c.r[3] * c.r[1];
    c.r[2] = m.ld32(c.r[15] + 8);
    c.r[1] = c.macl;
    c.r[1] += c.r[2];
    m.st32(c.r[15], c.r[1]);
    c.r[0] = 0x100u;
    c.r[3] = 0x060D92B8u;
    poll(); call(c, 0x060E0964u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E09E4; }
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E096Eu, c.r[14]);
    c.r[0] = 0u - c.r[0];
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];
    c.r[0] = c.t;
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E097Cu, c.r[14]);
    c.r[0] = 0u - c.r[0];
    c.t = (int32_t)c.r[0] >= 0;
    c.r[0] = c.t;
    c.r[0] ^= 0x1u;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] |= c.r[3];
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E09B8; }
    c.r[0] = c.r[10];
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] += c.r[3];
    goto L_060E09EC;
L_060E09B8:
    c.r[0] = c.r[10];
    c.r[3] = m.ld32(c.r[15] + 4);
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[0] += c.r[3];
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E09C8u, c.r[14]);
    c.r[0] = 0u - c.r[0];
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] &= c.r[9];
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    m.st16(c.r[3], c.r[0]);
    goto L_060E09F0;
L_060E09E4:
    c.r[0] = c.r[10];
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] += c.r[3];
L_060E09EC:
    c.r[2] = c.r[12] & 0xFFFFu;
    m.st16(c.r[0], c.r[2]);
L_060E09F0:
    c.r[10] += 1;
L_060E09F2:
    c.r[3] = m.ld32(c.r[15] + 20);
    c.r[3] = m.ld32(c.r[3]);
    c.t = c.r[10] >= c.r[3];
    if (!c.t) { poll(); goto L_060E0944; }
L_060E09FA:
    c.r[13] = c.r[13] & 0xFFFFu;
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[3] = 0x060E6ED4u;
    c.r[13] += c.r[3];
    c.r[2] = 0x1u;
    m.st16(c.r[13], c.r[2]);
L_060E0A06:
    c.r[15] += 52;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
    return true;
}

} // namespace thor::game::set07
