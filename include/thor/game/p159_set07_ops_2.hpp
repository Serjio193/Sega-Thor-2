#pragma once
/** @file p159_set07_ops_2.hpp @brief Chunk 1 for SET07 0x060DA164. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060DA164_c1(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 44u: break;
        case 22u: goto L_060DA41E;
        case 23u: goto L_060DA46C;
        case 24u: goto L_060DA46E;
        case 25u: goto L_060DA48A;
        case 26u: goto L_060DA49C;
        case 27u: goto L_060DA4B6;
        case 28u: goto L_060DA4D0;
        case 29u: goto L_060DA4FA;
        case 30u: goto L_060DA504;
        case 31u: goto L_060DA532;
        case 32u: goto L_060DA550;
        case 33u: goto L_060DA55A;
        case 34u: goto L_060DA57A;
        case 35u: goto L_060DA588;
        case 36u: goto L_060DA596;
        case 37u: goto L_060DA5A4;
        case 38u: goto L_060DA5AE;
        case 39u: goto L_060DA5E4;
        case 40u: goto L_060DA5F8;
        case 41u: goto L_060DA638;
        case 42u: goto L_060DA672;
        default: break;
    }
    c.r[2] = 0x25E40000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA41E:
    c.r[2] = 0x4u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 13);
    c.r[3] = c.r[0];
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    if (c.t) { goto L_060DA4D0; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = 0xFF3Fu;
    c.r[2] = c.r[0];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 13);
    c.r[2] &= c.r[3];
    c.r[1] = c.r[0];
    c.r[1] = c.r[1] & 0xFFu;
    c.r[1] <<= 2;
    c.r[1] <<= 2;
    c.r[1] <<= 2;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[2] |= c.r[1];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 13);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA4FA; }
    c.r[4] = c.r[4] & 0xFFu;
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DA48A; }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA46C; }
    c.r[3] = 0xFF3Fu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]); goto L_060DA46E;
L_060DA46C:
    c.r[8] = 0x4u;
L_060DA46E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[9];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] |= 0x3u;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x25E60000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10], c.r[3]);
    goto L_060DA4B6;
L_060DA48A:
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA49C; }
    c.r[3] = 0xFF3Fu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
L_060DA49C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x300u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E60000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA4B6:
    goto L_060DA4FA;
L_060DA4D0:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 13);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060DA4FA; }
    c.r[2] = 0x060E6EE4u;
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA4FA; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x300u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E60000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA4FA:
    c.r[0] = m.ld32(c.r[10] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA504; }
    goto L_060DA672;
L_060DA504:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 14);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA532; }
    c.r[2] = 0x060E6ED8u;
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DA532; }
    c.r[3] = 0x060DBE92u;
    poll(); call(c, 0x060DA51Au, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA532; }
    c.r[3] = 0x8000u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[3] = 0x25F00800u;
    m.st32(c.r[10], c.r[3]);
    goto L_060DA672;
L_060DA532:
    c.r[0] = m.ld32(c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA5F8; }
    c.r[3] = 0x060E6EEDu;
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DA5F8; }
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DA550; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x400u;
    c.r[3] += c.r[2];
    m.st32(c.r[14] + 4, c.r[3]);
L_060DA550:
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DA55A; }
    c.r[3] = 0xFFFFFFFFu;
    m.st32(c.r[14], c.r[3]);
L_060DA55A:
    c.r[2] = m.ld32(c.r[14] + 4);
    c.r[3] = m.ld32(c.r[10]);
    c.r[2] += c.r[3];
    m.st32(c.r[10] + 4, c.r[2]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[4] = c.r[0];
    c.r[4] = c.r[4] & 0xFFFFu;
    c.r[3] = 0xFFu;
    c.r[3] &= c.r[4];
    c.r[2] = c.r[4];
    c.r[2] <<= 8;
    c.r[3] |= c.r[2];
    c.r[0] = c.r[3] & 0xFFFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = c.r[8] & 0xFFu; goto L_060DA5E4;
L_060DA57A:
    c.r[2] = 0xFFFCu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DA5AE;
L_060DA588:
    c.r[2] = 0xFFF3u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DA5AE;
L_060DA596:
    c.r[2] = 0xFFCFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DA5AE;
L_060DA5A4:
    c.r[2] = 0xFF3Fu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
L_060DA5AE:
    m.st16(c.r[12] + 14, c.r[0]); goto L_060DA672;
L_060DA5E4:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060DA57A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060DA588; }
    c.t = c.r[0] == 0x3u;
    if (c.t) { poll(); goto L_060DA596; }
    c.t = c.r[0] == 0x4u;
    if (c.t) { poll(); goto L_060DA5A4; }
    goto L_060DA672;
L_060DA5F8:
    c.r[0] = m.ld32(c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DA672; }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA638; }
    c.r[3] = 0x060E6EECu;
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DA638; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[4] = c.r[14];
    c.r[3] = c.r[0];
    c.r[3] &= c.r[9];
    c.r[0] = c.r[3];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = 0x00020000u;
    c.r[3] = 0x060D92B8u;
    c.r[1] = m.ld32(c.r[4]); poll(); call(c, 0x060DA622u, c.r[3]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[2] = 0x6u;
    c.r[2] += c.r[13];
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);
    c.r[2] |= c.r[0];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[4]);
    c.r[2] = 0x25E00000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10], c.r[3]);
L_060DA638:
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA672; }
    c.r[3] = 0x060E6EEDu;
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DA672; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[4] = c.r[14];
    c.r[0] &= 0xFFu;
    c.r[4] += 4;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = 0x00020000u;
    c.r[3] = 0x060D92B8u;
    c.r[1] = m.ld32(c.r[4]); poll(); call(c, 0x060DA65Au, c.r[3]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] <<= 8;
    c.r[2] = 0x6u;
    c.r[2] += c.r[13];
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);
    c.r[2] |= c.r[0];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[4]);
    c.r[2] = 0x25E00000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA672:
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
