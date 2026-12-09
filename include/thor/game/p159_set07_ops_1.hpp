#pragma once
/** @file p159_set07_ops_1.hpp @brief Chunk 0 for SET07 0x060DA164. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060DA164_c0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 1u: goto L_060DA1B2;
        case 2u: goto L_060DA1BC;
        case 3u: goto L_060DA1F4;
        case 4u: goto L_060DA1FE;
        case 5u: goto L_060DA246;
        case 6u: goto L_060DA248;
        case 7u: goto L_060DA25E;
        case 8u: goto L_060DA274;
        case 9u: goto L_060DA2BE;
        case 10u: goto L_060DA2C0;
        case 11u: goto L_060DA2DC;
        case 12u: goto L_060DA2EE;
        case 13u: goto L_060DA30A;
        case 14u: goto L_060DA324;
        case 15u: goto L_060DA346;
        case 16u: goto L_060DA392;
        case 17u: goto L_060DA394;
        case 18u: goto L_060DA3B0;
        case 19u: goto L_060DA3C2;
        case 20u: goto L_060DA3DE;
        case 21u: goto L_060DA3F4;
        default: break;
    }
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[2] = c.r[3];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[11] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0xFF00u;
    c.r[10] = 0x060E6ED8u;
    c.r[12] = 0x060E601Cu;
    c.r[13] = 0x060E60CCu;
    c.r[14] = 0x060E6EE0u;
    m.st32(c.r[10], c.r[3]);
    m.st32(c.r[10] + 4, c.r[3]);
    c.r[3] = m.ld32(c.r[11]);
    m.st32(c.r[14], c.r[3]);
    c.r[2] = m.ld32(c.r[11] + 4);
    m.st32(c.r[14] + 4, c.r[2]);
    c.r[3] = 0x7FFFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 8);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA1B2; }
    c.r[2] = 0x100u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] |= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DA1BC;
L_060DA1B2:
    c.r[2] = 0xFEFFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
L_060DA1BC:
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 9);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA1F4; }
    c.r[2] = 0x200u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] |= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DA1FE;
L_060DA1F4:
    c.r[2] = 0xFDFFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
L_060DA1FE:
    c.r[5] = 0x0u;
    c.r[2] = 0x4u;
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[4] = c.r[5] & 0xFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 10);
    c.r[3] = c.r[0];
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    { const bool k = c.t; c.r[8] = c.r[5] & 0xFFu; if (k) { goto L_060DA25E; } }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = 0xFFFCu;
    c.r[2] = c.r[0];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 10);
    c.r[2] &= c.r[3];
    c.r[1] = c.r[0];
    c.r[1] = c.r[1] & 0xFFu;
    c.r[2] |= c.r[1];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 10);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA274; }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA246; }
    c.r[3] = 0xFFFCu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]); goto L_060DA248;
L_060DA246:
    c.r[8] = 0x1u;
L_060DA248:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[9];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x25E00000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10], c.r[3]);
    c.r[4] = 0x1u; goto L_060DA274;
L_060DA25E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 10);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060DA274; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E00000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA274:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 11);
    c.r[2] = 0x4u;
    c.r[3] = c.r[0];
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    if (c.t) { goto L_060DA324; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = 0xFFF3u;
    c.r[2] = c.r[0];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 11);
    c.r[2] &= c.r[3];
    c.r[1] = c.r[0];
    c.r[1] = c.r[1] & 0xFFu;
    c.r[1] <<= 2;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[2] |= c.r[1];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 11);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DA346; }
    c.r[2] = c.r[4] & 0xFFu;
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060DA2DC; }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA2BE; }
    c.r[3] = 0xFFF3u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]); goto L_060DA2C0;
L_060DA2BE:
    c.r[8] = 0x2u;
L_060DA2C0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[9];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] |= 0x1u;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x25E20000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10], c.r[3]);
    c.r[4] = 0x1u; goto L_060DA30A;
L_060DA2DC:
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA2EE; }
    c.r[3] = 0xFFF3u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
L_060DA2EE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x100u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E20000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
    c.r[4] += 1;
L_060DA30A:
    goto L_060DA346;
L_060DA324:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 11);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060DA346; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x100u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E20000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA346:
    c.r[2] = 0x4u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 12);
    c.r[3] = c.r[0];
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];
    if (c.t) { goto L_060DA3F4; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[3] = 0xFFCFu;
    c.r[2] = c.r[0];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 12);
    c.r[2] &= c.r[3];
    c.r[1] = c.r[0];
    c.r[1] = c.r[1] & 0xFFu;
    c.r[1] <<= 2;
    c.r[1] <<= 2;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[2] |= c.r[1];
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 12);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { { state = 22u; return false; } }
    c.r[2] = c.r[4] & 0xFFu;
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060DA3B0; }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA392; }
    c.r[3] = 0xFFCFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]); goto L_060DA394;
L_060DA392:
    c.r[8] = 0x3u;
L_060DA394:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[9];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] |= 0x2u;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x25E40000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10], c.r[3]);
    c.r[4] = 0x1u; goto L_060DA3DE;
L_060DA3B0:
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DA3C2; }
    c.r[3] = 0xFFCFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);
    c.r[2] = c.r[0];
    c.r[2] &= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[12] + 14, c.r[0]);
L_060DA3C2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x200u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[4] += 1;
    c.r[3] = m.ld32(c.r[14] + 4);
    c.r[2] = 0x25E40000u;
    c.r[3] += c.r[2];
    m.st32(c.r[10] + 4, c.r[3]);
L_060DA3DE:
    { state = 22u; return false; }
L_060DA3F4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[11] + 12);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x4u;
    if (!c.t) { { state = 22u; return false; } }
    c.r[2] = 0x060E6EE4u;
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { { state = 22u; return false; } }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[0] &= 0xFFu;
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = 0x200u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
    m.st16(c.r[13] + 6, c.r[0]);
    c.r[3] = m.ld32(c.r[14] + 4);
    state = 44u;
    return false;
}

} // namespace thor::game::set07
