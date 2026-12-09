#pragma once
/** @file p159_set07_ops_37.hpp @brief SET07 P159 entries: 0x060E47E4, 0x060E490C, 0x060E497C, 0x060E49EC, 0x060E4BA0, 0x060E4BA6, 0x060E4D38. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E47E4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E47E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[13] = c.r[4];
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
    c.r[0] = c.r[13]; goto L_060E4838;
L_060E480A:
    c.r[12] = 0x060E490Cu;
    c.r[14] = 0x4Bu; goto L_060E4844;
L_060E4810:
    c.r[12] = 0x060E497Cu;
    c.r[14] = 0x4Au; goto L_060E4844;
L_060E4816:
    c.r[12] = 0x060E49ECu;
    c.r[14] = 0x49u; goto L_060E4844;
L_060E4838:
    c.t = c.r[0] == 0x0u;
    if (c.t) { poll(); goto L_060E480A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060E4810; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060E4816; }
L_060E4844:
    c.r[2] = c.r[13];
    c.r[2] <<= 2;
    m.st32(c.r[15] + 4, c.r[2]);
    c.r[3] = 0x060E7644u;
    c.r[1] = 0x06000304u;
    c.r[2] += c.r[3];
    c.r[1] = m.ld32(c.r[1]);
    c.r[8] = c.r[2];
    c.r[4] = c.r[14]; poll(); call(c, 0x060E4858u, c.r[1]);
    m.st32(c.r[8], c.r[0]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] = 0x060E7650u;
    c.r[1] = 0x06000314u;
    c.r[3] += c.r[2];
    c.r[1] = m.ld32(c.r[1]);
    c.r[8] = c.r[3];
    c.r[4] = c.r[14]; poll(); call(c, 0x060E486Au, c.r[1]);
    c.r[2] = 0x1u;
    c.r[5] = c.r[12];
    m.st32(c.r[8], c.r[0]);
    c.r[3] = 0x060E765Cu;
    c.r[3] += c.r[13];
    m.st8(c.r[3], c.r[2]);
    c.r[3] = 0x06000300u;
    c.r[3] = m.ld32(c.r[3]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E487Eu, c.r[3]);
    c.r[5] = 0x0u;
    c.r[2] = 0x06000310u;
    c.r[2] = m.ld32(c.r[2]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E4888u, c.r[2]);
    c.r[13] <<= 2;
    c.r[13] <<= 2;
    c.t = c.r[13] >> 31; c.r[13] <<= 1;
    c.r[3] = 0x101u;
    c.r[0] = 0x25FE0010u;
    m.st32(c.r[0] + c.r[13], c.r[3]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E490C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E490C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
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
    c.r[2] = 0x060E765Cu;
    m.st32(c.r[15] + 4, c.r[2]);
    c.r[3] = c.r[2];
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = 0x06000300u;
    c.r[5] = 0x060E7644u;
    c.r[3] = m.ld32(c.r[3]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x4Bu; poll(); call(c, 0x060E493Au, c.r[3]);
    c.r[2] = 0x06000310u;
    c.r[5] = 0x060E7650u;
    c.r[2] = m.ld32(c.r[2]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x4Bu; poll(); call(c, 0x060E4946u, c.r[2]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E497C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E497C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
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
    c.r[2] = 0x060E765Du;
    m.st32(c.r[15] + 4, c.r[2]);
    c.r[3] = c.r[2];
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = 0x06000300u;
    c.r[5] = 0x060E7648u;
    c.r[3] = m.ld32(c.r[3]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x4Au; poll(); call(c, 0x060E49AAu, c.r[3]);
    c.r[2] = 0x06000310u;
    c.r[5] = 0x060E7654u;
    c.r[2] = m.ld32(c.r[2]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x4Au; poll(); call(c, 0x060E49B6u, c.r[2]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E49EC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E49EC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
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
    c.r[2] = 0x060E765Eu;
    m.st32(c.r[15] + 4, c.r[2]);
    c.r[3] = c.r[2];
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = 0x06000300u;
    c.r[5] = 0x060E764Cu;
    c.r[3] = m.ld32(c.r[3]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x49u; poll(); call(c, 0x060E4A1Au, c.r[3]);
    c.r[2] = 0x06000310u;
    c.r[5] = 0x060E7658u;
    c.r[2] = m.ld32(c.r[2]);
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = 0x49u; poll(); call(c, 0x060E4A26u, c.r[2]);
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[2] = 0x0u;
    m.st8(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4BA0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4BA0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[2] = 0x005A0000u;
    c.r[4] = 0u - c.r[4];
    c.r[4] += c.r[2];
    c.r[0] = 0x060E4BCCu;
    c.r[3] = c.macl;
    c.r[1] = c.r[4] << 16 | c.r[4] >> 16;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[1] <<= 2;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);
    c.r[0] += 2;
    c.macl = (c.r[2] & 0xFFFFu) * (c.r[4] & 0xFFFFu);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);
    c.r[2] = c.macl;
    c.r[0] = c.r[0] & 0xFFFFu;
    c.macl = c.r[3];
    c.r[2] = c.r[2] << 16 | c.r[2] >> 16;
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] += c.r[2]; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4BA6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4BA6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = 0x060E4BCCu;
    c.r[3] = c.macl;
    c.r[1] = c.r[4] << 16 | c.r[4] >> 16;
    c.r[1] = c.r[1] & 0xFFFFu;
    c.r[1] <<= 2;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);
    c.r[0] += 2;
    c.macl = (c.r[2] & 0xFFFFu) * (c.r[4] & 0xFFFFu);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);
    c.r[2] = c.macl;
    c.r[0] = c.r[0] & 0xFFFFu;
    c.macl = c.r[3];
    c.r[2] = c.r[2] << 16 | c.r[2] >> 16;
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[0] += c.r[2]; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4D38.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4D38(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.mach);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[10] = c.r[5];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060E4E18u;
    c.t = (int32_t)c.r[10] >= 0;
    { const bool k = c.t; c.r[12] = c.r[4]; if (k) { goto L_060E4D56; } }
    c.r[5] = 0u - c.r[10];
L_060E4D56:
    c.t = (int32_t)c.r[12] >= 0;
    if (c.t) { goto L_060E4D5C; }
    c.r[4] = 0u - c.r[12];
L_060E4D5C:
    c.r[2] = 0x41u;
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[2];
    if (c.t) { goto L_060E4D68; }
    c.r[13] = 0x7FFF0000u;
    goto L_060E4D78;
L_060E4D68:
    c.r[0] = 0xFFFFFF00u;
    c.r[2] = c.r[4] << 16 | c.r[4] >> 16;
    m.st32(c.r[0], c.r[5]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    m.st32(c.r[0] + 16, c.r[2]);
    c.r[4] <<= 16;
    m.st32(c.r[0] + 20, c.r[4]);
    c.r[13] = m.ld32(c.r[0] + 20);
L_060E4D78:
    c.r[4] = 0x0u;
    c.r[5] = 0x5Au;
L_060E4D7C:
    c.r[14] = c.r[4];
    c.r[14] += c.r[5];
    c.t = c.r[14] & 1; c.r[14] = (uint32_t)((int32_t)c.r[14] >> 1);
    c.r[0] = c.r[14];
    c.r[0] <<= 2;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[2] = m.ld32(c.r[0] + c.r[11]);
    c.t = (int32_t)c.r[2] > (int32_t)c.r[13];
    if (c.t) { goto L_060E4DA2; }
    c.r[4] = c.r[14];
    c.r[4] += 1;
    c.r[0] = c.r[4];
    c.r[0] <<= 2;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[0] + c.r[11]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (c.t) { goto L_060E4DA4; }
    goto L_060E4DA8;
L_060E4DA2:
    c.r[5] = c.r[14];
L_060E4DA4:
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[5];
    if (!c.t) { poll(); goto L_060E4D7C; }
L_060E4DA8:
    c.r[0] = c.r[14];
    c.r[4] = c.r[13];
    c.r[0] <<= 2;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[3] = m.ld32(c.r[0] + c.r[11]);
    c.r[4] -= c.r[3];
    c.r[0] += 4;
    c.r[5] = m.ld32(c.r[0] + c.r[11]);
    { uint64_t p = (uint64_t)((int64_t)(int32_t)c.r[5] * (int32_t)c.r[4]); c.mach = (uint32_t)(p >> 32); c.macl = (uint32_t)p; }
    c.r[3] = c.mach;
    c.r[4] = c.macl;
    c.r[4] = c.r[3] << 16 | c.r[4] >> 16;
    c.r[2] = 0x00010000u;
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];
    if (!c.t) { goto L_060E4DC8; }
    c.r[4] = 0x00010000u;
L_060E4DC8:
    c.r[0] = c.r[14];
    c.r[0] <<= 16;
    c.t = (int32_t)c.r[12] >= 0;
    { const bool k = c.t; c.r[4] += c.r[0]; if (k) { goto L_060E4DD4; } }
    c.r[4] = 0u - c.r[4];
L_060E4DD4:
    c.t = (int32_t)c.r[10] >= 0;
    if (c.t) { goto L_060E4DE8; }
    c.t = (int32_t)c.r[12] >= 0;
    if (!c.t) { goto L_060E4DE2; }
    c.r[2] = 0x00B40000u;
    goto L_060E4DE4;
L_060E4DE2:
    c.r[2] = 0xFF4C0000u;
L_060E4DE4:
    c.r[2] -= c.r[4];
    c.r[4] = c.r[2];
L_060E4DE8:
    c.r[0] = c.r[4];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.mach = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
