#pragma once
/** @file p159_set07_ops_26.hpp @brief SET07 P159 entries: 0x060DF2FC, 0x060DF532, 0x060DF650, 0x060DF6A0. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DF2FC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF2FC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = 0x50u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] += 12;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[0] = m.ld32(c.r[0] + c.r[13]);
    c.t = c.r[0] == 0x4u;
    { const bool k = !c.t; c.r[12] = c.r[4]; if (k) { goto L_060DF31A; } }
    c.r[0] = 0x50u;
    c.r[0] = m.ld32(c.r[0] + c.r[13]); goto L_060DF38A;
L_060DF31A:
    c.r[14] = 0x060E75B8u;
    c.r[0] = 0xA8u;
    c.r[4] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DF32E; }
    c.t = c.r[4] == c.r[12];
    if (c.t) { goto L_060DF32E; }
    c.r[0] = 0x7u; goto L_060DF38A;
L_060DF32E:
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = m.ld32(c.r[13] + 28);
    c.r[2] += 4;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[3] += c.r[2];
    c.r[2] = c.r[3];
    m.st32(c.r[15], c.r[3]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[4] = c.r[13]; poll(); call(c, 0x060DF344u, c.r[3]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[5] = c.r[0]; if (k) { goto L_060DF354; } }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0xA8u;
    m.st32(c.r[0] + c.r[3], c.r[12]);
    goto L_060DF378;
L_060DF354:
    c.r[0] = c.r[5];
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060DF378; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0xA8u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = c.r[2] == c.r[12];
    if (!c.t) { goto L_060DF378; }
    c.r[4] = 0x0u;
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0xA8u;
    m.st32(c.r[0] + c.r[2], c.r[4]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = c.r[3];
    c.r[0] += 8;
    m.st32(c.r[0] + c.r[2], c.r[4]);
    c.r[0] -= 4;
    m.st32(c.r[0] + c.r[3], c.r[4]);
L_060DF378:
    c.r[0] = 0x50u;
    m.st32(c.r[0] + c.r[13], c.r[5]);
    c.r[4] = c.r[12];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060DF5C4;
L_060DF38A:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DF5C4:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[0] = c.r[5]; goto L_060DF62A;
L_060DF5CE:
    c.r[2] = 0xFFFFFFE7u;
    m.st32(c.r[14] + 8, c.r[2]);
    c.r[4] = c.r[2];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF5DA:
    c.r[2] = 0xFFFFFFFFu;
    m.st32(c.r[14] + 8, c.r[2]);
    c.r[4] = c.r[2];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF5E6:
    c.r[2] = 0xFFFFFFE9u;
    m.st32(c.r[14] + 8, c.r[2]);
    c.r[4] = c.r[2];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF5F2:
    c.r[2] = 0xFFFFFFFEu;
    m.st32(c.r[14] + 8, c.r[2]);
    c.r[4] = c.r[2];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF5FE:
    c.r[2] = 0xFFFFFFECu;
    m.st32(c.r[14] + 8, c.r[2]);
    c.r[4] = c.r[2];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF610:
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF614u, 0x060DF56Cu);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DF646; }
    c.r[3] = 0xFFFFFFE8u;
    m.st32(c.r[14] + 8, c.r[3]);
    c.r[4] = c.r[3];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DF624:
    c.r[2] = 0x1u;
    m.st32(c.r[14] + 8, c.r[2]); goto L_060DF646;
L_060DF62A:
    c.t = c.r[0] == 0x3u;
    if (c.t) { poll(); goto L_060DF610; }
    c.t = c.r[0] == 0x5u;
    if (c.t) { poll(); goto L_060DF5E6; }
    c.t = c.r[0] == 0x6u;
    if (c.t) { poll(); goto L_060DF5F2; }
    c.t = c.r[0] == 0x7u;
    if (c.t) { poll(); goto L_060DF5FE; }
    c.t = c.r[0] == 0x8u;
    if (c.t) { poll(); goto L_060DF5DA; }
    c.t = c.r[0] == 0x9u;
    if (c.t) { poll(); goto L_060DF5CE; }
    poll(); goto L_060DF624;
L_060DF646:
    c.r[0] = 0x0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF532.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF532(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[15] -= 4;
    c.t = (c.r[14] & c.r[14]) == 0;
    if (!c.t) { goto L_060DF546; }
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DF546:
    c.r[4] = c.r[14];
    c.r[4] += 12;
    c.r[3] = c.r[4];
    c.r[3] += 28;
    m.st32(c.r[15], c.r[3]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF554u, 0x060DF040u);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF558u, 0x060DEF12u);
    c.r[4] = m.ld32(c.r[15]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060E29ACu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[4]);
    c.r[3] = 0x060E30E8u;
    c.r[4] = m.ld32(c.r[4] + 4); poll(); call(c, 0x060E29B8u, c.r[3]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[4] + 12);
    c.r[15] += 4;
    c.r[3] = 0x060E308Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
    c.t = (int32_t)c.r[4] >= 0;
    if (!c.t) { goto L_060E3096; }
    c.r[2] = 0x18u;
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];
    if (!c.t) { goto L_060E309A; }
L_060E3096:
    c.r[0] = 0xFFFFFFFAu; c.pc = c.pr; return;
L_060E309A:
    c.r[5] = 0x060E763Cu;
    c.r[0] = m.ld32(c.r[5]);
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060E30AA; }
    c.r[0] = 0xFFFFFFF9u; c.pc = c.pr; return;
L_060E30AA:
    c.r[3] = m.ld32(c.r[5]);
    c.r[3] += 24;
    c.r[4] += c.r[3];
    c.r[2] = 0x0u;
    m.st8(c.r[4], c.r[2]);
    c.r[0] = c.r[2];
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF650.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF650(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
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
    c.r[2] = 0x06000344u;
    c.r[4] = 0xFFFFF7FFu;
    c.r[2] = m.ld32(c.r[2]);
    c.r[5] = 0x0u; poll(); call(c, 0x060DF672u, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060E75C9u;
    m.st8(c.r[2], c.r[3]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[3] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DF6A0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DF6A0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 44;
    c.r[13] = 0x1u;
    c.r[14] = 0x0u;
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
    c.r[7] = 0x20200000u;
    c.t = c.r[4] >= c.r[7];
    if (!c.t) { goto L_060DF6CC; }
    c.r[3] = 0x20300000u;
    c.t = c.r[4] >= c.r[3];
    if (!c.t) { goto L_060DF6EE; }
L_060DF6CC:
    c.r[3] = 0x00200000u;
    c.t = c.r[4] >= c.r[3];
    if (!c.t) { goto L_060DF6D8; }
    c.r[3] = 0x00300000u;
    c.t = c.r[4] >= c.r[3];
    if (!c.t) { goto L_060DF6EE; }
L_060DF6D8:
    c.t = c.r[5] >= c.r[7];
    if (!c.t) { goto L_060DF6E2; }
    c.r[2] = 0x20300000u;
    c.t = c.r[5] >= c.r[2];
    if (!c.t) { goto L_060DF6EE; }
L_060DF6E2:
    c.r[2] = 0x00200000u;
    c.t = c.r[5] >= c.r[2];
    if (!c.t) { goto L_060DF718; }
    c.r[2] = 0x00300000u;
    c.t = c.r[5] >= c.r[2];
    if (c.t) { goto L_060DF718; }
L_060DF6EE:
    c.r[3] = 0x060E75C8u;
    m.st8(c.r[3], c.r[14]);
    c.r[3] = 0x060D9630u;
    poll(); call(c, 0x060DF6F8u, c.r[3]);
    goto L_060DF784;
L_060DF718:
    c.r[2] = c.r[13] & 0xFFu;
    c.r[3] = 0x060E75C8u;
    m.st8(c.r[3], c.r[2]);
    c.r[3] = 0x060E75C0u;
    m.st32(c.r[3], c.r[4]);
    c.r[3] = 0x060E75C4u;
    m.st32(c.r[3], c.r[6]);
    m.st32(c.r[15] + 4, c.r[5]);
    m.st32(c.r[15] + 8, c.r[4]);
    m.st32(c.r[15] + 12, c.r[6]);
    c.r[3] = 0x100u;
    m.st32(c.r[15] + 16, c.r[3]);
    c.r[4] = m.ld32(c.r[15] + 8);
    c.r[3] = 0x25A00000u;
    c.t = c.r[4] >= c.r[3];
    c.r[0] = c.t;
    c.r[3] = 0x25FE0000u;
    c.t = c.r[4] >= c.r[3];
    c.r[1] = c.t;
    c.r[1] -= 1;
    c.r[1] = 0u - c.r[1];
    c.r[0] &= c.r[1];
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DF75E; }
    c.r[3] = 0x05A00000u;
    c.t = c.r[4] >= c.r[3];
    c.r[0] = c.t;
    c.r[3] = 0x05FE0000u;
    c.t = c.r[4] >= c.r[3];
    c.r[1] = c.t;
    c.r[1] -= 1;
    c.r[1] = 0u - c.r[1];
    c.r[0] &= c.r[1];
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DF762; }
L_060DF75E:
    m.st32(c.r[15] + 20, c.r[13]); goto L_060DF766;
L_060DF762:
    c.r[2] = 0x2u;
    m.st32(c.r[15] + 20, c.r[2]);
L_060DF766:
    c.r[3] = 0x7u;
    c.r[5] = c.r[14];
    c.r[4] = c.r[15];
    m.st32(c.r[15] + 24, c.r[14]);
    m.st32(c.r[15] + 28, c.r[14]);
    m.st32(c.r[15] + 32, c.r[14]);
    m.st32(c.r[15] + 36, c.r[3]);
    c.r[3] = 0x3u;
    m.st32(c.r[15] + 40, c.r[3]);
    c.r[3] = 0x060E4784u;
    c.r[4] += 4; poll(); call(c, 0x060DF77Eu, c.r[3]);
    c.r[3] = 0x060E47E4u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DF784u, c.r[3]);
L_060DF784:
    c.r[3] = 0x060E75C9u;
    m.st8(c.r[3], c.r[13]);
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[1] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[1] &= c.r[3];
    c.r[0] |= c.r[1];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 44;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
