#pragma once
/** @file p159_set07_ops_13.hpp @brief Chunk 3 for SET07 0x060E3AEE. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060E3AEE_c3(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 99u: break;
        case 80u: goto L_060E4388;
        case 81u: goto L_060E438E;
        case 82u: goto L_060E439E;
        case 83u: goto L_060E43D8;
        case 84u: goto L_060E43FA;
        case 85u: goto L_060E4414;
        case 86u: goto L_060E4434;
        case 87u: goto L_060E444E;
        case 88u: goto L_060E4472;
        case 89u: goto L_060E4480;
        case 90u: goto L_060E448A;
        case 91u: goto L_060E449C;
        case 92u: goto L_060E44A4;
        case 93u: goto L_060E44F6;
        case 94u: goto L_060E4506;
        case 95u: goto L_060E451E;
        default: break;
    }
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
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E439E:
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
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
    return true;
}

} // namespace thor::game::set07
