#pragma once
/** @file p159_set07_ops_17.hpp @brief SET07 P159 entries: 0x060D88E4, 0x060D89A0, 0x060D89F8. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D88E4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D88E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[2] = 0xFFFFFF0Fu;
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D89A0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D89A0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[3] = 0x060EB230u;
    c.r[7] = 0x060EB250u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x20100075u;
    c.r[4] = 0x20100079u;
    c.r[5] = c.r[6]; poll(); call(c, 0x060D89B0u, 0x060D89F8u);
    c.r[3] = 0x060EB240u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x060EB25Au;
    c.r[6] = 0x20100077u;
    c.r[4] = 0x2010007Bu;
    c.r[5] = c.r[6]; poll(); call(c, 0x060D89BEu, 0x060D89F8u);
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D89F8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D89F8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x3u;
    c.r[2] = 0x2010007Du;
    c.r[14] = c.r[6];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[12] = c.r[5];
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[9] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = c.r[7];
    c.r[15] -= 28;
    c.r[10] = c.r[9];
    m.st32(c.r[15] + 8, c.r[4]);
    m.st8(c.r[2], c.r[3]); poll(); call(c, 0x060D8A1Eu, 0x060D88E4u);
    c.r[11] = 0x40u;
    c.r[3] = m.ld32(c.r[15] + 8);
    m.st8(c.r[3], c.r[11]);
    poll(); call(c, 0x060D8A28u, 0x060D88E4u);
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8A2Cu, 0x060D88E4u);
    c.r[13] = c.r[15];
    c.r[13] += 20;
    c.r[3] = c.r[13];
    m.st32(c.r[15] + 4, c.r[3]);
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[3], c.r[2]);
    poll(); call(c, 0x060D8A3Cu, 0x060D88E4u);
    m.st8(c.r[14], c.r[9]); poll(); call(c, 0x060D8A40u, 0x060D88E4u);
    c.r[3] = c.r[13];
    c.r[3] += 1;
    m.st32(c.r[15], c.r[3]);
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[3], c.r[2]);
    poll(); call(c, 0x060D8A4Eu, 0x060D88E4u);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (c.r[0] & 0x3u) == 0;
    { const bool k = c.t; c.r[4] = 0xCu; if (k) { goto L_060D8A5C; } }
    c.r[10] = 0x1u;
L_060D8A5C:
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[2] = c.r[2] & 0xFFu;
    c.t = (c.r[2] & c.r[4]) == 0;
    if (c.t) { goto L_060D8A6A; }
    c.r[3] = 0x2u;
    c.r[10] |= c.r[3];
L_060D8A6A:
    c.r[0] = m.ld32(c.r[15] + 4);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (c.r[0] & 0x3u) == 0;
    if (c.t) { goto L_060D8A78; }
    c.r[3] = 0x4u;
    c.r[10] |= c.r[3];
L_060D8A78:
    c.r[2] = m.ld32(c.r[15] + 4);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[3] = c.r[3] & 0xFFu;
    c.t = (c.r[3] & c.r[4]) == 0;
    if (c.t) { goto L_060D8A86; }
    c.r[2] = 0x8u;
    c.r[10] |= c.r[2];
L_060D8A86:
    c.r[0] = c.r[10] & 0xFFu;
    c.t = c.r[0] == 0xBu;
    if (c.t) { goto L_060D8B16; }
    c.t = c.r[0] == 0xDu;
    if (c.t) { goto L_060D8A94; }
    goto L_060D8BAC;
L_060D8A94:
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8A98u, 0x060D88E4u);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13] + 2, c.r[0]); poll(); call(c, 0x060D8A9Eu, 0x060D88E4u);
    m.st8(c.r[14], c.r[9]); poll(); call(c, 0x060D8AA2u, 0x060D88E4u);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13] + 3, c.r[0]); poll(); call(c, 0x060D8AA8u, 0x060D88E4u);
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8AACu, 0x060D88E4u);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13] + 4, c.r[0]); poll(); call(c, 0x060D8AB2u, 0x060D88E4u);
    m.st8(c.r[14], c.r[9]); poll(); call(c, 0x060D8AB6u, 0x060D88E4u);
    c.r[3] = c.r[13];
    c.r[3] += 5;
    m.st32(c.r[15] + 8, c.r[3]);
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[3], c.r[2]);
    poll(); call(c, 0x060D8AC4u, 0x060D88E4u);
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8AC8u, 0x060D88E4u);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13] + 6, c.r[0]); poll(); call(c, 0x060D8ACEu, 0x060D88E4u);
    m.st8(c.r[14], c.r[9]); poll(); call(c, 0x060D8AD2u, 0x060D88E4u);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13] + 7, c.r[0]); poll(); call(c, 0x060D8AD8u, 0x060D88E4u);
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8ADCu, 0x060D88E4u);
    c.r[0] = m.ld32(c.r[15] + 8);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (c.r[0] & 0xFu) == 0;
    if (c.t) { goto L_060D8AF4; }
    c.r[4] = 0x30u;
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[4] &= c.r[0];
    c.r[4] <<= 2; goto L_060D8B0A;
L_060D8AF4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);
    c.r[4] = 0xFu;
    c.r[0] = c.r[0] & 0xFFu;
    c.r[4] &= c.r[0];
    c.r[0] = m.ld32(c.r[15]);
    c.r[4] <<= 8;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0x30u;
    c.r[0] <<= 2;
    c.r[4] += c.r[0];
L_060D8B0A:
    c.r[0] = m.ld32(c.r[15] + 4);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0x3Fu;
    c.r[4] += c.r[0]; goto L_060D8BAE;
L_060D8B16:
    c.r[3] = 0x60u;
    c.r[2] = m.ld32(c.r[15] + 8);
    m.st8(c.r[2], c.r[3]);
    poll(); call(c, 0x060D8B20u, 0x060D88E4u);
    c.r[1] = 0x60u;
    m.st8(c.r[14], c.r[1]); poll(); call(c, 0x060D8B26u, 0x060D88E4u);
    c.r[2] = c.r[13];
    c.r[2] += 2;
    m.st32(c.r[15] + 12, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[2], c.r[3]);
    poll(); call(c, 0x060D8B34u, 0x060D88E4u);
    c.r[1] = 0x20u;
    m.st8(c.r[14], c.r[1]); poll(); call(c, 0x060D8B3Au, 0x060D88E4u);
    c.r[2] = c.r[13];
    c.r[2] += 3;
    m.st32(c.r[15] + 4, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[2], c.r[3]);
    poll(); call(c, 0x060D8B48u, 0x060D88E4u);
    m.st8(c.r[14], c.r[9]); poll(); call(c, 0x060D8B4Cu, 0x060D88E4u);
    c.r[2] = c.r[13];
    c.r[2] += 4;
    m.st32(c.r[15] + 16, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[2], c.r[3]);
    poll(); call(c, 0x060D8B5Au, 0x060D88E4u);
    m.st8(c.r[14], c.r[11]); poll(); call(c, 0x060D8B5Eu, 0x060D88E4u);
    c.r[13] += 5;
    m.st32(c.r[15], c.r[13]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    m.st8(c.r[13], c.r[3]); poll(); call(c, 0x060D8B68u, 0x060D88E4u);
    c.r[1] = 0x60u;
    m.st8(c.r[14], c.r[1]); poll(); call(c, 0x060D8B6Eu, 0x060D88E4u);
    c.r[4] = 0xFu;
    c.r[2] = m.ld32(c.r[15] + 8);
    m.st8(c.r[2], c.r[11]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[4] &= c.r[0];
    c.r[0] = m.ld32(c.r[15] + 16);
    c.r[4] <<= 2;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[4] <<= 2;
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFu;
    c.r[0] <<= 8;
    c.r[4] += c.r[0];
    c.r[0] = m.ld32(c.r[15] + 12);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0x8u;
    c.r[0] <<= 8;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[4] += c.r[0];
    c.r[0] = m.ld32(c.r[15] + 4);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= 0xFu;
    c.r[4] += c.r[0]; goto L_060D8BAE;
L_060D8BAC:
    c.r[4] = 0xFFFFu;
L_060D8BAE:
    c.r[10] = c.r[10] & 0xFFu;
    c.r[3] = 0x1FFFu;
    c.r[5] = c.r[8];
    m.st16(c.r[8], c.r[10]);
    c.r[4] = ~c.r[4];
    c.r[4] &= c.r[3];
    c.r[5] += 2;
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[5]);
    c.r[6] = c.r[8];
    c.r[6] += 4;
    c.r[7] = c.r[7] & 0xFFFFu;
    c.r[7] = ~c.r[7];
    c.r[7] &= c.r[4];
    m.st16(c.r[6], c.r[7]);
    m.st16(c.r[5], c.r[4]);
    c.r[4] = c.r[8];
    c.r[4] += 6;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[0] += 1;
    c.r[0] &= 0x3u;
    m.st16(c.r[4], c.r[0]);
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[2] <<= 2;
    c.r[1] = m.ld32(c.r[15] + 60);
    c.r[2] += c.r[1];
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);
    c.r[0] <<= 16;
    c.r[0] += c.r[3];
    m.st32(c.r[2], c.r[0]);
    c.r[4] = c.r[8];
    c.r[4] += 8;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[3] = 0x2u;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060D8BFE; }
    c.r[1] = 0x3u;
    m.st16(c.r[4], c.r[1]); goto L_060D8C04;
L_060D8BFE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[0] += 1;
    m.st16(c.r[4], c.r[0]);
L_060D8C04:
    c.r[15] += 28;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
