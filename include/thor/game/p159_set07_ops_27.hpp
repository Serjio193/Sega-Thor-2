#pragma once
/** @file p159_set07_ops_27.hpp @brief SET07 P159 entries: 0x060DF7D0, 0x060DF8A4, 0x060E0D28, 0x060E0D4C, 0x060E0D68, 0x060E0DB4, 0x060E0E24, 0x060E0FA8, 0x060E0FB4. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DF7D0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF7D0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[14] = c.r[0];
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= c.r[3];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = 0x060E75C9u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DF86C; }
    c.r[2] = 0x060E75C8u;
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[2] = c.r[2] & 0xFFu;
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060DF81A; }
    c.r[0] = c.r[14];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DF81A:
    c.r[5] = 0x0u;
    c.r[3] = 0x060E48B4u;
    c.r[4] = c.r[15]; poll(); call(c, 0x060DF822u, c.r[3]);
    c.r[0] = m.ld32(c.r[15]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DF844; }
    c.r[0] = c.r[14];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = 0x2u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DF844:
    c.r[5] = 0x060E75C4u;
    c.r[4] = 0x060E75C0u;
    c.r[3] = 0x060E4758u;
    c.r[5] = m.ld32(c.r[5]);
    c.r[4] = m.ld32(c.r[4]); poll(); call(c, 0x060DF850u, c.r[3]);
    c.r[0] = c.r[14];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DF86C:
    c.r[0] = c.r[14];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF8A4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF8A4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 12;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4, c.r[5]);
    c.r[3] = 0x060DBE92u;
    m.st32(c.r[15] + 8, c.r[7]); poll(); call(c, 0x060DF8B8u, c.r[3]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060DF8F2; }
    c.r[13] = m.ld32(c.r[15] + 8);
    c.r[3] = 0x060E4A5Cu;
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060DF8C4u, c.r[3]);
    c.r[0] <<= 8;
    c.r[2] = 0x25F00000u;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[0] <<= 2;
    c.r[3] <<= 2;
    c.r[0] += c.r[2];
    c.r[4] = c.r[0];
    c.r[4] += c.r[3];
    c.r[0] = c.r[14];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DF8E0; }
    c.r[2] = m.ld32(c.r[13]);
    m.st32(c.r[4], c.r[2]); goto L_060DF928;
L_060DF8E0:
    c.r[6] = c.r[14];
    c.r[6] <<= 2;
    c.r[5] = c.r[13];
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060DB968u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060DF8F2:
    c.r[13] = m.ld32(c.r[15] + 8);
    c.r[3] = 0x060E4A5Cu;
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060DF8FAu, c.r[3]);
    c.r[0] <<= 8;
    c.r[2] = 0x25F00000u;
    c.r[3] = m.ld32(c.r[15] + 4);
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[0] += c.r[2];
    c.r[4] = c.r[0];
    c.r[4] += c.r[3];
    c.r[0] = c.r[14];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DF916; }
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);
    m.st16(c.r[4], c.r[2]); goto L_060DF928;
L_060DF916:
    c.r[6] = c.r[14];
    c.t = c.r[6] >> 31; c.r[6] <<= 1;
    c.r[5] = c.r[13];
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060DB968u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060DF928:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0D28.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0D28(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = 0xFFFFFF00u;
    c.r[2] = c.r[4] << 16 | c.r[4] >> 16;
    m.st32(c.r[0], c.r[5]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    m.st32(c.r[0] + 16, c.r[2]);
    c.r[4] <<= 16;
    m.st32(c.r[0] + 20, c.r[4]);
    c.r[0] = m.ld32(c.r[0] + 20); c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0D4C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0D4C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[1] = c.mach;
    c.r[2] = c.macl;
    c.r[0] = 0x0u;
    c.mach = c.r[0];
    c.macl = c.r[0];
    thor::game::set07::mac_l(c, m, 5, 4);
    thor::game::set07::mac_l(c, m, 5, 4);
    thor::game::set07::mac_l(c, m, 5, 4);
    c.r[3] = c.mach;
    c.r[0] = c.macl;
    c.mach = c.r[1];
    c.macl = c.r[2];
    c.r[0] = c.r[3] << 16 | c.r[0] >> 16; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0D68.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0D68(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[3] = 0xFFFFFFF0u;
    c.r[15] -= 4; m.st32(c.r[15], thor::game::set07::get_sr(c));
    c.r[3] = c.r[3] & 0xFFu;
    thor::game::set07::set_sr(c, c.r[3] & 0x3F3u); poll();
    c.r[3] = 0xFFFFFF00u;
    m.st32(c.r[3], c.r[0]);
    ;
    m.st32(c.r[3] + 4, c.r[1]);
    ;
    c.r[0] = m.ld32(c.r[3] + 20);
    ;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; thor::game::set07::set_sr(c, v & 0x3F3u); poll(); }
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[1] = c.r[0]; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0DB4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0DB4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    m.st32(c.r[15], c.r[7]);
    c.r[3] = 0x060DDF2Au;
    c.r[6] = c.r[14]; poll(); call(c, 0x060E0DC6u, c.r[3]);
    c.r[13] = c.r[0];
    c.t = (c.r[13] & c.r[13]) == 0;
    if (c.t) { goto L_060E0DDC; }
    c.r[0] = c.r[13]; goto L_060E0E1A;
L_060E0DDC:
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    m.st32(c.r[15] + 4, c.r[0]);
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= c.r[3];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E0E00; }
    c.r[5] = 0x060E7624u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060E0DFCu, 0x060E0E68u);
    goto L_060E0E06;
L_060E0E00:
    c.r[2] = 0x060E7624u;
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    m.st8(c.r[2], c.r[3]);
L_060E0E06:
    c.r[0] = m.ld32(c.r[15] + 4);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[0] = c.r[13];
L_060E0E1A:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0E24.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0E24(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[5] = c.r[0];
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= c.r[3];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[1] = c.r[4];
    c.r[2] = 0x060E7624u;
    c.r[3] = 0x060D947Cu;
    c.r[0] = 0xCu; poll(); call(c, 0x060E0E44u, c.r[3]);
    c.r[0] = c.r[5];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0FA8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0FA8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[4] = 0x00FFFFFFu;
    goto L_060E0FB4;
L_060E0FB4:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[13] = 0x060E3708u;
    c.r[14] = 0x060E3984u;
    m.st32(c.r[15] + 4, c.r[4]);
    c.r[4] = 0x00030000u;
    c.r[3] = 0x060E3B4Au;
    poll(); call(c, 0x060E0FCAu, c.r[3]);
L_060E0FCA:
    c.r[6] = c.r[15];
    c.r[5] = 0x17u;
    c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, 0x060E0FD2u, c.r[13]);
    c.t = c.r[0] == 0xFFFFFFFBu;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E0FDC; } }
    c.r[0] = 0xFFFFFFF9u; goto L_060E1012;
L_060E0FDC:
    poll(); call(c, 0x060E0FE0u, c.r[14]);
    c.t = c.r[0] == 0xFFFFFFF4u;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E0FEA; } }
    c.r[0] = 0xFFFFFFEAu; goto L_060E1012;
L_060E0FEA:
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFF0u;
    if (!c.t) { goto L_060E0FF4; }
    c.r[0] = 0xFFFFFFE7u; goto L_060E1012;
L_060E0FF4:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { poll(); goto L_060E0FCA; }
    c.r[3] = 0x060E3B52u;
    poll(); call(c, 0x060E0FFEu, c.r[3]);
    c.t = c.r[0] == 0xFFFFFFF0u;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E1008; } }
    c.r[0] = 0xFFFFFFE7u; goto L_060E1012;
L_060E1008:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E1010; }
    c.r[0] = 0xFFFFFFFFu; goto L_060E1012;
L_060E1010:
    c.r[0] = m.ld32(c.r[15]);
L_060E1012:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E0FB4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E0FB4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[13] = 0x060E3708u;
    c.r[14] = 0x060E3984u;
    m.st32(c.r[15] + 4, c.r[4]);
    c.r[4] = 0x00030000u;
    c.r[3] = 0x060E3B4Au;
    poll(); call(c, 0x060E0FCAu, c.r[3]);
L_060E0FCA:
    c.r[6] = c.r[15];
    c.r[5] = 0x17u;
    c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, 0x060E0FD2u, c.r[13]);
    c.t = c.r[0] == 0xFFFFFFFBu;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E0FDC; } }
    c.r[0] = 0xFFFFFFF9u; goto L_060E1012;
L_060E0FDC:
    poll(); call(c, 0x060E0FE0u, c.r[14]);
    c.t = c.r[0] == 0xFFFFFFF4u;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E0FEA; } }
    c.r[0] = 0xFFFFFFEAu; goto L_060E1012;
L_060E0FEA:
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFF0u;
    if (!c.t) { goto L_060E0FF4; }
    c.r[0] = 0xFFFFFFE7u; goto L_060E1012;
L_060E0FF4:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { poll(); goto L_060E0FCA; }
    c.r[3] = 0x060E3B52u;
    poll(); call(c, 0x060E0FFEu, c.r[3]);
    c.t = c.r[0] == 0xFFFFFFF0u;
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_060E1008; } }
    c.r[0] = 0xFFFFFFE7u; goto L_060E1012;
L_060E1008:
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E1010; }
    c.r[0] = 0xFFFFFFFFu; goto L_060E1012;
L_060E1010:
    c.r[0] = m.ld32(c.r[15]);
L_060E1012:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
