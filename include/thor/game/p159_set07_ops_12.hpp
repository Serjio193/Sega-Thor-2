#pragma once
/** @file p159_set07_ops_12.hpp @brief Chunk 2 for SET07 0x060E3AEE. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060E3AEE_c2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 98u: break;
        case 57u: goto L_060E40D2;
        case 58u: goto L_060E40E4;
        case 59u: goto L_060E412C;
        case 60u: goto L_060E413E;
        case 61u: goto L_060E415A;
        case 62u: goto L_060E417E;
        case 63u: goto L_060E418C;
        case 64u: goto L_060E41A6;
        case 65u: goto L_060E41AC;
        case 66u: goto L_060E41C0;
        case 67u: goto L_060E4206;
        case 68u: goto L_060E422C;
        case 69u: goto L_060E4238;
        case 70u: goto L_060E426C;
        case 71u: goto L_060E427A;
        case 72u: goto L_060E42C0;
        case 73u: goto L_060E42D2;
        case 74u: goto L_060E42DA;
        case 75u: goto L_060E42F6;
        case 76u: goto L_060E4314;
        case 77u: goto L_060E432E;
        case 78u: goto L_060E4340;
        case 79u: goto L_060E437E;
        default: break;
    }
    c.r[5] = 0x0u;
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[3] = 0x060E5BAEu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E40C8u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E40D2; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E40D2:
    poll(); call(c, 0x060E40D6u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E40E4:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E413E; }
    c.r[7] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[6] = m.ld32(c.r[14]);
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5590u;
    c.r[7] = m.ld32(c.r[0] + c.r[7]);
    c.r[0] += 12;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E410Au, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E412C; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E412C:
    poll(); call(c, 0x060E4130u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E413E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E415A; }
    c.r[4] = 0x100u;
    poll(); call(c, 0x060E414Eu, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E415A; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x4u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E415A:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060E418C; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x35Cu;
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5BAEu;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 16;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E4174u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E417E; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E417E:
    c.r[3] = m.ld32(c.r[13]);
    c.r[3] += 1;
    m.st32(c.r[13], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x5u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E418C:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x5u;
    if (!c.t) { goto L_060E41A6; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E419Au, 0x060E4538u);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E41A6; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x0u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E41A6:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
L_060E41AC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E41C0:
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
    c.r[0] = 0xFFFFFFF5u; { state = 81u; return false; }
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
    c.r[0] = 0xFFFFFFF5u; { state = 81u; return false; }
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
    c.r[0] = 0xFFFFFFF5u; { state = 81u; return false; }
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
    c.r[0] = 0xFFFFFFF3u; { state = 81u; return false; }
L_060E42F6:
    c.r[0] = c.r[15];
    c.r[0] += 12;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFu;
    c.t = c.r[0] == 0x7u;
    if (!c.t) { goto L_060E4314; }
    c.r[0] = 0xFFFFFFF2u; { state = 81u; return false; }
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
    c.r[0] = 0x1u; { state = 81u; return false; }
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
    if (!c.t) { { state = 80u; return false; } }
    c.r[4] = 0x200u;
    poll(); call(c, 0x060E4350u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { { state = 80u; return false; } }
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
    c.r[0] = 0xFFFFFFF5u; { state = 81u; return false; }
L_060E437E:
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x368u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4);
    m.st32(c.r[2], c.r[3]);
    state = 99u;
    return false;
}

} // namespace thor::game::set07
