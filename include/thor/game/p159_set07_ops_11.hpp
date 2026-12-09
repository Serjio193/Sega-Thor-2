#pragma once
/** @file p159_set07_ops_11.hpp @brief Chunk 1 for SET07 0x060E3AEE. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060E3AEE_c1(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 97u: break;
        case 32u: goto L_060E3DD4;
        case 33u: goto L_060E3DF2;
        case 34u: goto L_060E3E0A;
        case 35u: goto L_060E3E12;
        case 36u: goto L_060E3E3C;
        case 37u: goto L_060E3E68;
        case 38u: goto L_060E3E7A;
        case 39u: goto L_060E3E96;
        case 40u: goto L_060E3EBC;
        case 41u: goto L_060E3EBE;
        case 42u: goto L_060E3ED8;
        case 43u: goto L_060E3F12;
        case 44u: goto L_060E3F26;
        case 45u: goto L_060E3F4E;
        case 46u: goto L_060E3F68;
        case 47u: goto L_060E3FB2;
        case 48u: goto L_060E3FCA;
        case 49u: goto L_060E3FEC;
        case 50u: goto L_060E3FF4;
        case 51u: goto L_060E402E;
        case 52u: goto L_060E4044;
        case 53u: goto L_060E4058;
        case 54u: goto L_060E4062;
        case 55u: goto L_060E4072;
        case 56u: goto L_060E4090;
        default: break;
    }
    m.st32(c.r[15], c.r[4]);
L_060E3DD4:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x320u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.r[2] = m.ld32(c.r[15]);
    m.st32(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x324u;
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3DF2; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3DF2:
    c.r[3] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[3] > 0;
    if (c.t) { goto L_060E3E0A; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[2], c.r[13]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] += 24;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    m.st32(c.r[2], c.r[13]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3E0A:
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3E12:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3E7A; }
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + 52);
    c.t = c.r[0] == 0xFFFFFFFFu;
    if (c.t) { goto L_060E3E3C; }
    c.r[0] = 0x2u; goto L_060E3EBE;
L_060E3E3C:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x310u;
    c.r[3] = c.r[2];
    c.r[1] = m.ld32(c.r[0] + c.r[3]);
    c.r[0] += 16;
    m.st32(c.r[2] + 52, c.r[1]);
    c.r[6] = m.ld32(c.r[14]);
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E519Cu;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 12;
    c.r[6] = m.ld32(c.r[6]);
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3E5Eu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3E68; }
    c.r[0] = 0x2u; goto L_060E3EBE;
L_060E3E68:
    poll(); call(c, 0x060E3E6Cu, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3E7A:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E3EBC; }
    c.r[4] = c.r[15];
    c.r[3] = 0x060E51E8u;
    c.r[4] += 4; poll(); call(c, 0x060E3E8Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3E96; }
    c.r[0] = 0x1u; goto L_060E3EBE;
L_060E3E96:
    poll(); call(c, 0x060E3E9Au, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x30Cu;
    m.st32(c.r[0] + c.r[3], c.r[13]);
    c.r[0] += 24;
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    m.st32(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0xFFFFFFFFu;
    m.st32(c.r[3] + 52, c.r[2]);
    c.r[0] = c.r[13]; goto L_060E3EBE;
L_060E3EBC:
    c.r[0] = 0x1u;
L_060E3EBE:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3ED8:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x328u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3F26; }
    c.r[6] = m.ld32(c.r[14]);
    c.r[0] = 0x334u;
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E53F0u;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3F02u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3F12; }
    c.r[0] = 0x1u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3F12:
    poll(); call(c, 0x060E3F16u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[2], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x2u;
    c.r[0] = 0x328u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E3F26:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x328u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3F4E; }
    c.r[3] = 0x060DDD94u;
    c.r[4] = 0x0u; poll(); call(c, 0x060E3F36u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E3F4E; }
    c.r[4] = 0x0u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x328u;
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.r[0] = c.r[4];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3F4E:
    c.r[0] = 0x1u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3F68:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 0x1u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x338u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = c.r[2] == c.r[4];
    { const bool k = !c.t; c.r[13] = c.r[4]; if (k) { goto L_060E3FF4; } }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x340u;
    c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3FCA; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = 0xFFFFu;
    c.t = c.r[2] == c.r[3];
    if (!c.t) { goto L_060E3FCA; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x33Cu;
    c.r[3] = 0x060E5D04u;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[4] = 0x0u; poll(); call(c, 0x060E3FA8u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3FB2; }
    c.r[0] = 0x1u; goto L_060E4072;
L_060E3FB2:
    poll(); call(c, 0x060E3FB6u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[2], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x4u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
    goto L_060E3FF4;
L_060E3FCA:
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E3FEC; }
    c.r[13] = c.r[12]; goto L_060E3FF4;
L_060E3FEC:
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x2u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E3FF4:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E402E; }
    c.r[6] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5448u;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E4014u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; m.st32(c.r[2], c.r[3]); if (k) { goto L_060E402E; } }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    poll(); call(c, 0x060E402Eu, 0x060E45E2u);
L_060E402E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E4044; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060E403Eu, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E4044; }
    c.r[13] = c.r[12];
L_060E4044:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060E4058; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E4052u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E4058; }
    c.r[13] = c.r[12];
L_060E4058:
    c.r[0] = c.r[13];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E4062; }
    c.r[0] = 0x1u; goto L_060E4072;
L_060E4062:
    c.r[4] = 0xFFF7u;
    c.r[3] = 0x060DDE60u;
    poll(); call(c, 0x060E406Au, c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[12]);
    c.r[0] = c.r[12];
L_060E4072:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E4090:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060E763Cu;
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[13] = c.r[4]; if (k) { { state = 58u; return false; } } }
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = 0x35Cu;
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[5] += c.r[3];
    c.r[3] = 0x060E5BFCu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E40B4u, c.r[3]);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]); poll(); call(c, 0x060E40BCu, 0x060E45E2u);
    state = 98u;
    return false;
}

} // namespace thor::game::set07
