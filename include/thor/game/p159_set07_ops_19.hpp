#pragma once
/** @file p159_set07_ops_19.hpp @brief SET07 P159 entries: 0x060D94A2, 0x060D94A6, 0x060D94AA, 0x060D94AE, 0x060D94B2, 0x060D94B6, 0x060D94BA, 0x060D94BE, 0x060D94C2, 0x060D94C6, 0x060D94CA, 0x060D94CE, 0x060D94D2, 0x060D955C, 0x060D9586. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D94A2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94A2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 44);
    m.st32(c.r[1] + 44, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94A6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94A6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 40);
    m.st32(c.r[1] + 40, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94AA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94AA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 36);
    m.st32(c.r[1] + 36, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94AE.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94AE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 32);
    m.st32(c.r[1] + 32, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94B2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94B2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 28);
    m.st32(c.r[1] + 28, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94B6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94B6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 24);
    m.st32(c.r[1] + 24, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94BA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94BA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 20);
    m.st32(c.r[1] + 20, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94BE.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94BE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 16);
    m.st32(c.r[1] + 16, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94C2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94C2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 12);
    m.st32(c.r[1] + 12, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94C6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94C6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 8);
    m.st32(c.r[1] + 8, c.r[0]);
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94CA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94CA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2] + 4);
    m.st32(c.r[1] + 4, c.r[0]);
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94CE.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94CE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = m.ld32(c.r[2]);
    m.st32(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D94D2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D94D2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D955C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D955C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.t = (int32_t)c.r[1] >= 0;
    { const bool k = !c.t; c.r[2] = 0x20u; if (k) { goto L_060D9594; } }
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[2];
    if (c.t) { goto L_060D9580; }
    c.r[2] = 0x060D953Cu;
    c.r[2] += c.r[1];
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[1] = 0x060D9586u;
    c.r[1] += c.r[2];
    tail(c, c.r[1]); return;
L_060D9580:
    c.r[0] = 0x0u;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
L_060D9594:
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[0] <<= 8;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[0] <<= 16;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[0] <<= 8;
    c.r[0] <<= 16;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.r[0] &= 0xFu;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.r[0] &= 0x7u;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.r[0] &= 0x3u;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
    c.r[0] &= 0x1u;
    c.t = c.r[0] & 1; c.r[0] = c.r[0] >> 1 | c.t << 31;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D9586.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D9586(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.t = c.r[0] >> 31; c.r[0] <<= 1;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
