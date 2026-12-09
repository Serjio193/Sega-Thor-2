#pragma once
/** @file p159_set07_ops_6.hpp @brief Chunk 2 for SET07 0x060DFD54. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060DFD54_c2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 81u: break;
        case 38u: goto L_060E032C;
        case 39u: goto L_060E0334;
        case 40u: goto L_060E0338;
        case 41u: goto L_060E033A;
        case 42u: goto L_060E0346;
        case 43u: goto L_060E03B8;
        case 44u: goto L_060E03CC;
        case 45u: goto L_060E044C;
        case 46u: goto L_060E0486;
        case 47u: goto L_060E04AC;
        case 48u: goto L_060E04D8;
        case 49u: goto L_060E04E0;
        case 50u: goto L_060E04E4;
        case 51u: goto L_060E04E6;
        case 52u: goto L_060E04EE;
        case 53u: goto L_060E04FA;
        case 54u: goto L_060E0510;
        case 55u: goto L_060E0538;
        case 56u: goto L_060E054C;
        case 57u: goto L_060E055E;
        case 58u: goto L_060E0562;
        case 59u: goto L_060E0566;
        case 60u: goto L_060E0590;
        default: break;
    }
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[3] = 0x7FFFu;
    c.r[0] &= c.r[3];
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    m.st16(c.r[2], c.r[0]); goto L_060E0338;
L_060E032C:
    c.r[0] = c.r[10];
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] += c.r[3];
L_060E0334:
    c.r[2] = c.r[12] & 0xFFFFu;
    m.st16(c.r[0], c.r[2]);
L_060E0338:
    c.r[10] += 1;
L_060E033A:
    c.r[3] = m.ld32(c.r[15] + 12);
    c.r[3] = m.ld32(c.r[3]);
    c.t = c.r[10] >= c.r[3];
    if (!c.t) { poll(); { state = 35u; return false; } }
    goto L_060E04EE;
L_060E0346:
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[5] = 0x060E6EE0u;
    c.r[0] <<= 2;
    c.r[4] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFFFu;
    if (c.t) { goto L_060E03B8; }
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E03B8; }
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[3] = 0x060E60FCu;
    c.r[4] <<= 2;
    c.r[0] <<= 2;
    c.r[4] <<= 2;
    c.r[0] = m.ld32(c.r[0] + c.r[5]);
    c.r[4] <<= 2;
    c.r[15] -= 16;
    c.t = c.r[4] >> 31; c.r[4] <<= 1;
    c.r[2] = 0x060D9868u;
    c.r[4] += c.r[3];
    c.r[3] = 0x0u;
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];
    { uint64_t s = (uint64_t)c.r[0] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.r[15] -= 4; m.st32(c.r[15], c.r[15]); poll(); call(c, 0x060E037Cu, c.r[2]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[3] = 0x40F00000u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[2] = c.r[15];
    c.r[3] = 0x060D9960u;
    c.r[2] += 16;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]); poll(); call(c, 0x060E038Cu, c.r[3]);
    c.r[2] = 0x060D97DCu;
    poll(); call(c, 0x060E0392u, c.r[2]);
    c.r[3] = m.ld32(c.r[4] + 4);
    c.r[0] += c.r[3];
    c.r[1] = 0x54u;
    c.r[1] += c.r[4];
    m.st32(c.r[1], c.r[0]); goto L_060E03CC;
L_060E03B8:
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[4] <<= 2;
    c.r[4] <<= 2;
    c.r[4] <<= 2;
    c.t = c.r[4] >> 31; c.r[4] <<= 1;
    c.r[3] = 0x060E60FCu;
    c.r[4] += c.r[3];
    c.r[2] = m.ld32(c.r[4] + 4);
    c.r[0] = 0x54u;
    m.st32(c.r[0] + c.r[4], c.r[2]);
L_060E03CC:
    c.r[3] = c.r[14] & 0xFFFFu;
    c.r[2] = 0x060E60FCu;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[3] += c.r[2];
    c.r[2] = 0x58u;
    m.st32(c.r[15], c.r[3]);
    c.r[2] += c.r[3];
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[4] = 0x0u; poll(); call(c, 0x060E03E6u, 0x060DF9E0u);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    m.st32(c.r[3], c.r[0]);
    c.r[3] = 0x5Cu;
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] += c.r[2];
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060E03F6u, 0x060DF944u);
    c.r[3] = c.r[14] & 0xFFFFu;
    c.r[10] = 0x0u;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] <<= 2;
    m.st32(c.r[2], c.r[0]);
    c.r[2] = 0x060E6ECCu;
    c.r[1] = 0x060E5FB8u;
    c.r[3] += c.r[2];
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[1] = c.r[1] & 0xFFFFu;
    m.st32(c.r[3], c.r[1]);
    c.r[3] = c.r[14] & 0xFFFFu;
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[14];
    c.r[3] <<= 2;
    c.r[0] = c.r[1];
    c.r[3] += c.r[2];
    c.r[1] <<= 2;
    c.r[0] <<= 2;
    m.st32(c.r[15] + 16, c.r[3]);
    c.r[0] <<= 2;
    c.r[3] = c.r[14] & 0xFFFFu;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] <<= 2;
    c.r[1] += c.r[0];
    c.r[3] <<= 2;
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[1];
    c.r[0] = 0x060E75DCu;
    c.r[3] <<= 2;
    c.r[1] += c.r[0];
    c.r[1] += 28;
    m.st32(c.r[15] + 12, c.r[1]);
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[0] = 0x060E60FCu;
    c.r[3] += c.r[0];
    m.st32(c.r[15] + 20, c.r[3]);
    c.r[2] = 0x668u;
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[14] * (int16_t)c.r[2]);
    c.r[2] = c.macl;
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[0] = 0x060E61FCu;
    c.r[2] += c.r[0];
    m.st32(c.r[15] + 4, c.r[2]); goto L_060E04E6;
L_060E044C:
    c.r[2] = m.ld32(c.r[15] + 12);
    c.r[0] = 0x36u;
    c.r[1] = c.r[10];
    c.r[3] = m.ld32(c.r[15] + 20);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);
    c.r[1] -= c.r[3];
    c.r[3] = m.ld32(c.r[2]);
    c.macl = c.r[3] * c.r[1];
    c.r[2] = m.ld32(c.r[15] + 8);
    c.r[1] = c.macl;
    c.r[1] += c.r[2];
    m.st32(c.r[15], c.r[1]);
    c.r[3] = 0x060D92B8u;
    c.r[0] = c.r[8]; poll(); call(c, 0x060E046Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E04D8; }
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E0474u, c.r[13]);
    c.r[0] = 0u - c.r[0];
    c.t = (int32_t)c.r[0] > (int32_t)c.r[9];
    if (c.t) { goto L_060E0486; }
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E0480u, c.r[13]);
    c.r[0] = 0u - c.r[0];
    c.t = (int32_t)c.r[0] >= 0;
    if (c.t) { goto L_060E04AC; }
L_060E0486:
    c.r[0] = c.r[10];
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] += c.r[3];
    goto L_060E04E0;
L_060E04AC:
    c.r[0] = c.r[10];
    c.r[3] = m.ld32(c.r[15] + 4);
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[0] += c.r[3];
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[4] = c.r[11]; poll(); call(c, 0x060E04BCu, c.r[13]);
    c.r[0] = 0u - c.r[0];
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[3] = 0x7FFFu;
    c.r[0] &= c.r[3];
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    m.st16(c.r[2], c.r[0]); goto L_060E04E4;
L_060E04D8:
    c.r[0] = c.r[10];
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] += c.r[3];
L_060E04E0:
    c.r[2] = c.r[12] & 0xFFFFu;
    m.st16(c.r[0], c.r[2]);
L_060E04E4:
    c.r[10] += 1;
L_060E04E6:
    c.r[3] = m.ld32(c.r[15] + 16);
    c.r[3] = m.ld32(c.r[3]);
    c.t = c.r[10] >= c.r[3];
    if (!c.t) { poll(); goto L_060E044C; }
L_060E04EE:
    c.r[14] = c.r[14] & 0xFFFFu;
    c.t = c.r[14] >> 31; c.r[14] <<= 1;
    c.r[3] = 0x060E6ED4u;
    c.r[14] += c.r[3];
    c.r[2] = 0x1u;
    m.st16(c.r[14], c.r[2]);
L_060E04FA:
    c.r[15] += 56;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E0510:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 52;
    c.r[8] = 0x00040000u;
    c.r[9] = 0x7FFFu;
    c.r[12] = c.r[9];
    c.r[12] += 1;
    c.r[14] = 0x060E0D28u;
    m.st32(c.r[15] + 8, c.r[4]);
    c.r[4] = 0x060E60CCu;
    c.r[0] = 0x060E5FB0u;
    c.r[0] = m.ld32(c.r[0]); goto L_060E0566;
L_060E0538:
    c.r[13] = 0x0u;
    c.r[2] = 0xFF00u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    m.st16(c.r[4] + 4, c.r[0]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[0] |= 0x3u; goto L_060E055E;
L_060E054C:
    c.r[13] = 0x1u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[0] &= 0xFFu;
    m.st16(c.r[4] + 4, c.r[0]);
    c.r[3] = 0x300u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
L_060E055E:
    m.st16(c.r[4] + 4, c.r[0]); goto L_060E0590;
L_060E0562:
    { state = 78u; return false; }
L_060E0566:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060E0538; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060E054C; }
    poll(); goto L_060E0562;
L_060E0590:
    c.r[4] = m.ld32(c.r[15] + 8); poll(); call(c, 0x060E0594u, 0x060DF944u);
    m.st32(c.r[15], c.r[0]);
    c.r[4] = m.ld32(c.r[15] + 8); poll(); call(c, 0x060E059Au, 0x060DF9E0u);
    c.r[10] = (uint32_t)(int32_t)(int8_t)c.r[13];
    m.st32(c.r[15] + 8, c.r[0]);
    c.r[3] = c.r[10];
    c.r[10] <<= 2;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[10] += c.r[3];
    c.r[10] = (uint32_t)(int32_t)(int8_t)c.r[10];
    c.r[2] = 0x060E75DCu;
    c.r[10] += c.r[2];
    c.r[3] = m.ld32(c.r[10]);
    m.st32(c.r[15] + 40, c.r[3]);
    c.r[3] = c.r[10];
    c.r[3] += 8;
    m.st32(c.r[15] + 24, c.r[3]);
    c.r[1] = m.ld32(c.r[3]);
    m.st32(c.r[15] + 16, c.r[1]);
    c.r[1] = c.r[10];
    c.r[1] += 12;
    m.st32(c.r[15] + 32, c.r[1]);
    c.r[2] = m.ld32(c.r[1]);
    m.st32(c.r[15] + 12, c.r[2]);
    c.r[2] = c.r[10];
    c.r[2] += 20;
    m.st32(c.r[15] + 28, c.r[2]);
    c.r[3] = m.ld32(c.r[2]);
    m.st32(c.r[15] + 44, c.r[3]);
    c.r[3] = c.r[10];
    c.r[3] += 24;
    m.st32(c.r[15] + 20, c.r[3]);
    c.r[1] = m.ld32(c.r[3]);
    m.st32(c.r[15] + 48, c.r[1]);
    c.r[1] = c.r[10];
    c.r[1] += 32;
    m.st32(c.r[15] + 4, c.r[1]);
    c.r[2] = m.ld32(c.r[1]);
    m.st32(c.r[15] + 36, c.r[2]);
    state = 82u;
    return false;
}

} // namespace thor::game::set07
