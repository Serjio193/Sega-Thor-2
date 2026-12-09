#pragma once
/** @file p159_set07_ops_23.hpp @brief SET07 P159 entries: 0x060DDB3E, 0x060DDEC4, 0x060DDF2A, 0x060DDF68, 0x060DE010, 0x060DE094, 0x060DE3B0. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DDB3E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DDB3E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[8] = 0x64u;
    c.r[12] = 0x0u;
    c.r[14] = 0x060DE070u;
    c.r[11] = c.r[4];
    c.r[10] = 0xFFFFFFFDu;
    c.r[13] = c.r[12];
L_060DDB5C:
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= 0xFu;
    c.r[9] = c.r[0];
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= c.r[3];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[4] = c.r[11]; poll(); call(c, 0x060DDB74u, c.r[14]);
    c.r[4] = c.r[15]; poll(); call(c, 0x060DDB78u, c.r[14]);
    c.r[0] = c.r[9];
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[4] = c.r[11];
    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[4]);
    c.r[2] = m.ld32(c.r[2]);
    c.t = c.r[3] == c.r[2];
    if (!c.t) { goto L_060DDBA4; }
    c.r[2] = c.r[15];
    c.r[3] = m.ld32(c.r[4] + 4);
    c.r[2] = m.ld32(c.r[2] + 4);
    c.t = c.r[3] == c.r[2];
    if (!c.t) { goto L_060DDBA4; }
    c.r[10] = c.r[12]; goto L_060DDBAA;
L_060DDBA4:
    c.r[13] += 1;
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[8];
    if (!c.t) { poll(); goto L_060DDB5C; }
L_060DDBAA:
    c.r[0] = c.r[10];
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DDEC4.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DDEC4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[15] -= 8;
    c.r[14] = 0x25898000u;
    m.st32(c.r[15] + 4, c.r[5]);
    c.r[3] = 0x060DDD94u;
    c.r[4] = 0x0u; poll(); call(c, 0x060DDED8u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DDEF4; }
    c.r[0] = c.r[4]; goto L_060DDF20;
L_060DDEF4:
    c.r[5] = m.ld32(c.r[15] + 4);
    c.r[6] = 0x0u;
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[13];
    { const bool k = c.t; c.r[4] = c.r[6]; if (k) { goto L_060DDF0A; } }
L_060DDEFE:
    c.r[4] += 1;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    m.st16(c.r[5], c.r[2]);
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[13];
    { const bool k = !c.t; c.r[5] += 2; if (k) { poll(); goto L_060DDEFE; } }
L_060DDF0A:
    c.r[3] = 0x060DDDF4u;
    c.r[4] = c.r[15]; poll(); call(c, 0x060DDF10u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DDF1E; }
    c.r[3] = m.ld32(c.r[15]);
    c.t = c.r[13] == c.r[3];
    if (c.t) { goto L_060DDF1E; }
    c.r[4] = 0xFFFFFFF9u;
L_060DDF1E:
    c.r[0] = c.r[4];
L_060DDF20:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DDF2A.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DDF2A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    poll(); call(c, 0x060DDF46u, 0x060DDF68u);
    c.r[4] = c.r[0];
    c.r[0] = m.ld32(c.r[15]);
    c.r[0] &= 0xFu;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = thor::game::set07::get_sr(c);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = c.r[4]; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DDF68.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DDF68(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    c.r[14] = 0x060E75B4u;
    m.st32(c.r[15] + 12, c.r[5]);
    m.st32(c.r[15] + 4, c.r[6]);
    c.r[3] = 0x25890008u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[3] = c.r[3] & 0xFFFFu;
    c.r[2] |= c.r[3];
    m.st16(c.r[14], c.r[2]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] = c.r[3] & 0xFFFFu;
    c.r[3] &= c.r[12];
    c.t = c.r[3] == c.r[12];
    if (c.t) { goto L_060DDF94; }
    c.r[0] = 0xFFFFFFFFu; goto L_060DE004;
L_060DDF94:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & 0x1u) == 0;
    if (!c.t) { goto L_060DDFA0; }
    c.r[0] = 0xFFFFFFFEu; goto L_060DE004;
L_060DDFA0:
    c.r[4] = 0x1u;
    c.r[4] |= c.r[12];
    c.r[4] = ~c.r[4];
    c.r[4] = c.r[4] & 0xFFFFu; poll(); call(c, 0x060DDFAAu, 0x060DDE74u);
    c.r[2] = 0xFFFFFFFEu;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] &= c.r[2];
    m.st16(c.r[14], c.r[3]);
    c.r[4] = m.ld32(c.r[15] + 12); poll(); call(c, 0x060DDFB6u, 0x060DE042u);
    c.r[5] = c.r[15];
    c.r[5] += 8;
    c.r[4] = 0x1u; poll(); call(c, 0x060DDFBEu, 0x060DE010u);
    c.r[13] = c.r[0];
    c.t = (c.r[13] & c.r[13]) == 0;
    if (c.t) { goto L_060DDFC8; }
    c.r[0] = c.r[13]; goto L_060DE004;
L_060DDFC8:
    c.r[4] = m.ld32(c.r[15] + 4); poll(); call(c, 0x060DDFCCu, 0x060DE070u);
    c.r[2] = m.ld32(c.r[15] + 4);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    m.st8(c.r[15], c.r[3]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0xFFu;
    c.r[3] = c.r[3] & 0xFFu;
    c.t = c.r[3] == c.r[2];
    if (!c.t) { goto L_060DDFEC; }
    c.r[13] = 0xFFFFFFFBu; goto L_060DDFF6;
L_060DDFEC:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (c.r[0] & 0x80u) == 0;
    if (c.t) { goto L_060DDFF6; }
    c.r[13] = 0xFFFFFFFAu;
L_060DDFF6:
    c.t = (c.r[13] & c.r[13]) == 0;
    if (!c.t) { goto L_060DE002; }
    c.r[12] = ~c.r[12];
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] &= c.r[12];
    m.st16(c.r[14], c.r[3]);
L_060DE002:
    c.r[0] = c.r[13];
L_060DE004:
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DE010.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE010(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[11] = 0x25890008u;
    c.r[13] = 0x00240000u;
    c.r[14] = 0x0u;
    c.r[1] = 0xFFFFFFFDu;
    c.r[7] = c.r[14];
L_060DE020:
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[11]);
    c.r[2] = c.r[4] & 0xFFFFu;
    c.r[3] = c.r[6] & 0xFFFFu;
    c.r[3] &= c.r[2];
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DE032; }
    c.r[1] = c.r[14];
    m.st16(c.r[5], c.r[6]); goto L_060DE038;
L_060DE032:
    c.r[7] += 1;
    c.t = (int32_t)c.r[7] >= (int32_t)c.r[13];
    if (!c.t) { poll(); goto L_060DE020; }
L_060DE038:
    c.r[0] = c.r[1];
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DE094.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE094(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    m.st32(c.r[15], c.r[5]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    { const bool k = !c.t; c.r[14] = c.r[6]; if (k) { goto L_060DE0AE; } }
    c.r[3] = 0x18u;
    c.t = (int32_t)c.r[13] > (int32_t)c.r[3];
    if (!c.t) { goto L_060DE0B2; }
L_060DE0AE:
    c.r[0] = 0xFFFFFFFBu; goto L_060DE176;
L_060DE0B2:
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & 0x3u) == 0;
    if (c.t) { goto L_060DE0BC; }
    c.r[0] = 0xFFFFFFEBu; goto L_060DE176;
L_060DE0BC:
    c.t = (c.r[14] & c.r[14]) == 0;
    if (c.t) { goto L_060DE0DE; }
    c.r[4] = m.ld32(c.r[14]);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DE0CC; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DE0DA; }
L_060DE0CC:
    c.r[2] = m.ld32(c.r[14] + 4);
    c.r[3] = 0x2u;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060DE0DA; }
    c.r[0] = m.ld32(c.r[14] + 8);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DE0DE; }
L_060DE0DA:
    c.r[0] = 0xFFFFFFFCu; goto L_060DE176;
L_060DE0DE:
    c.r[3] = 0x06000344u;
    c.r[4] = 0xFFFFF7FFu;
    c.r[3] = m.ld32(c.r[3]);
    c.r[5] = 0x0u; poll(); call(c, 0x060DE0E8u, c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = 0x060E75B8u;
    m.st32(c.r[3], c.r[2]);
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE0F2u, 0x060DEDC4u);
    c.t = (c.r[14] & c.r[14]) == 0;
    if (!c.t) { goto L_060DE0FA; }
    c.r[4] = 0x1u; goto L_060DE0FC;
L_060DE0FA:
    c.r[4] = 0x0u;
L_060DE0FC:
    c.r[3] = 0x060E2074u;
    poll(); call(c, 0x060DE102u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DE120; }
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DE120:
    c.r[0] = 0x060E75B8u;
    c.r[1] = 0xC4u;
    c.r[0] = m.ld32(c.r[0]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = (c.r[0] & 0x1u) == 0;
    if (!c.t) { goto L_060DE138; }
    c.r[4] = 0xFFFFFFFEu;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DE138:
    c.t = (c.r[14] & c.r[14]) == 0;
    if (!c.t) { goto L_060DE154; }
    c.r[3] = 0x060E0FA8u;
    poll(); call(c, 0x060DE142u, c.r[3]);
    c.r[13] = c.r[0];
    c.t = (int32_t)c.r[13] >= 0;
    if (c.t) { goto L_060DE16C; }
    c.r[4] = 0xFFFFFFF9u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DE154:
    c.r[3] = 0x060DF286u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE15Au, c.r[3]);
    c.r[13] = c.r[0];
    c.t = (int32_t)c.r[13] > 0;
    if (c.t) { goto L_060DE16C; }
    c.r[4] = c.r[13];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
L_060DE16C:
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE170u, 0x060DE21Eu);
    c.r[4] = 0x0u; poll(); call(c, 0x060DE174u, 0x060DEF96u);
    c.r[0] = c.r[13];
L_060DE176:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DE3B0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE3B0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.t = (c.r[14] & c.r[14]) == 0;
    if (c.t) { goto L_060DE3C4; }
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE3BEu, 0x060DEF1Au);
    c.r[3] = 0x060DF532u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE3C4u, c.r[3]);
L_060DE3C4:
    c.r[4] = 0x0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060DEF96u); return; }
}

} // namespace thor::game::set07
