#pragma once
/** @file p159_set07_ops_21.hpp @brief SET07 P159 entries: 0x060D9B48, 0x060D9CF8, 0x060D9E82, 0x060D9F40. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D9B48.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9B48(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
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

/// @brief Execute SET07 0x060D9CF8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9CF8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[13] = 0x060E5FFEu;
    c.r[14] = c.r[4];
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    m.st32(c.r[15], c.r[0]);
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= c.r[3];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[2] = 0x0u;
    c.r[6] = c.r[2];
    c.r[5] = c.r[2];
    m.st16(c.r[13], c.r[2]);
    c.r[4] = c.r[2]; poll(); call(c, 0x060D9D24u, 0x060D9DB4u);
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);
    c.r[6] = 0x0u;
    c.r[3] = 0x25D00002u;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x2u;
    c.r[3] += 2;
    m.st16(c.r[3], c.r[2]);
    c.r[3] += 2;
    c.r[2] = 0x8000u;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x0u;
    c.r[3] += 2;
    m.st16(c.r[3], c.r[2]);
    c.r[3] += 2;
    c.r[2] = 0xFFFFu;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x060E5FF8u;
    c.r[2] = m.ld32(c.r[2]);
    c.r[2] -= 1;
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x060E5FF4u;
    c.r[4] = 0x8000u;
    c.r[7] = m.ld32(c.r[7]);
    c.r[7] -= 1;
    c.r[7] = c.r[7] & 0xFFFFu;
    c.r[5] = c.r[6]; poll(); call(c, 0x060D9D5Cu, 0x060D9E82u);
    c.r[2] = 0x25C00000u;
    m.st32(c.r[14], c.r[2]);
    c.r[3] = c.r[2];
    c.r[2] = 0x80u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] += 1;
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[15] + 4);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[3] = 0x1u;
    c.r[2] = 0x060E5F74u;
    m.st32(c.r[2], c.r[3]);
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9E82.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9E82(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 2);
    c.r[3] = 0x060E5F7Cu;
    c.r[1] = c.r[0];
    m.st16(c.r[3], c.r[4]);
    c.r[3] = 0x060E5F7Eu;
    m.st16(c.r[3], c.r[5]);
    c.r[3] = 0x060E5F80u;
    m.st16(c.r[3], c.r[6]);
    c.r[3] = 0x060E5F82u;
    m.st16(c.r[3], c.r[7]);
    c.r[3] = 0x060E5F84u;
    m.st16(c.r[3], c.r[1]);
    c.r[3] = 0x25D00006u;
    m.st16(c.r[3], c.r[4]);
    c.r[0] = 0x060E5F86u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D9ED8; }
    c.r[5] = c.r[5] & 0xFFFFu;
    c.r[5] >>= 2;
    c.r[5] >>= 2; goto L_060D9EDE;
L_060D9ED8:
    c.r[5] = c.r[5] & 0xFFFFu;
    c.r[5] >>= 2;
    c.t = c.r[5] & 1; c.r[5] >>= 1;
L_060D9EDE:
    c.r[0] = 0x060E6000u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D9EEC; }
    c.r[6] = c.r[6] & 0xFFFFu;
    c.t = c.r[6] & 1; c.r[6] >>= 1;
L_060D9EEC:
    c.r[4] = 0x060E5F78u;
    c.r[5] = c.r[5] & 0xFFFFu;
    c.r[6] = c.r[6] & 0xFFFFu;
    c.r[5] <<= 8;
    c.t = c.r[5] >> 31; c.r[5] <<= 1;
    c.r[5] += c.r[6];
    c.r[5] = c.r[5] & 0xFFFFu;
    m.st16(c.r[4], c.r[5]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[2] = 0x25D00008u;
    m.st16(c.r[2], c.r[3]);
    c.r[0] = 0x060E5F86u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[7] += 1; if (k) { goto L_060D9F16; } }
    c.r[7] = c.r[7] & 0xFFFFu;
    c.r[7] >>= 2;
    c.r[7] >>= 2; goto L_060D9F1C;
L_060D9F16:
    c.r[7] = c.r[7] & 0xFFFFu;
    c.r[7] >>= 2;
    c.t = c.r[7] & 1; c.r[7] >>= 1;
L_060D9F1C:
    c.r[0] = 0x060E6000u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D9F2A; }
    c.r[1] = c.r[1] & 0xFFFFu;
    c.t = c.r[1] & 1; c.r[1] >>= 1;
L_060D9F2A:
    c.r[7] = c.r[7] & 0xFFFFu;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[4] = 0x060E5F7Au;
    c.r[7] <<= 8;
    c.t = c.r[7] >> 31; c.r[7] <<= 1;
    c.r[7] += c.r[1];
    m.st16(c.r[4], c.r[7]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);
    c.r[2] = 0x25D0000Au;
    m.st16(c.r[2], c.r[3]); c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9F40.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9F40(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[5] = 0x25D00010u;
    c.r[4] = 0x2u;
L_060D9F44:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[2] &= c.r[4];
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { poll(); goto L_060D9F44; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set07
