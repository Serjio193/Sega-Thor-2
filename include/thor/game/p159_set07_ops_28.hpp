#pragma once
/** @file p159_set07_ops_28.hpp @brief SET07 P159 entries: 0x060E116C, 0x060E182E, 0x060E19BA, 0x060E1D60, 0x060E1D8A, 0x060E1D8E, 0x060E1DB8. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E116C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E116C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = c.r[5];
    c.r[15] -= 4;
    c.r[11] = 0x800u;
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[13] = c.r[6]; if (k) { goto L_060E1196; } }
    c.r[6] = c.r[13];
    c.r[5] = 0x0u;
    c.r[3] = 0x060D97C4u;
    c.r[4] = c.r[10]; poll(); call(c, 0x060E1192u, c.r[3]);
    c.r[0] = 0x0u; goto L_060E1230;
L_060E1196:
    c.r[4] = m.ld32(c.r[14] + 8);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0xFFFFFFFFu;
    if (c.t) { goto L_060E11A4; }
    c.r[3] = 0x800u;
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E11C6; }
L_060E11A4:
    c.r[7] = c.r[11];
    c.r[5] = 0x1u;
    c.r[3] = 0x060DE6BCu;
    c.r[6] = m.ld32(c.r[14] + 4);
    c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x060E11B0u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = c.r[4] == c.r[11];
    if (c.t) { goto L_060E11C2; }
    c.t = (int32_t)c.r[4] >= 0;
    if (c.t) { goto L_060E11BE; }
    c.r[0] = c.r[4]; goto L_060E1230;
L_060E11BE:
    c.r[0] = 0xFFFFFFFFu; goto L_060E1230;
L_060E11C2:
    c.r[2] = 0x0u;
    m.st32(c.r[14] + 8, c.r[2]);
L_060E11C6:
    c.r[3] = m.ld32(c.r[14] + 8);
    c.r[4] = c.r[3];
    c.r[4] = 0u - c.r[4];
    c.r[4] += c.r[11];
    c.t = c.r[4] >= c.r[13];
    { const bool k = c.t; m.st32(c.r[15], c.r[3]); if (k) { goto L_060E11D8; } }
    c.r[12] = c.r[4]; goto L_060E11DA;
L_060E11D8:
    c.r[12] = c.r[13];
L_060E11DA:
    c.r[6] = c.r[12];
    c.r[5] = m.ld32(c.r[14] + 4);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = 0x060D9630u;
    c.r[5] += c.r[2];
    c.r[4] = c.r[10]; poll(); call(c, 0x060E11E8u, c.r[3]);
    c.r[2] = m.ld32(c.r[14] + 8);
    c.r[2] += c.r[12];
    c.t = c.r[12] >= c.r[13];
    { const bool k = c.t; m.st32(c.r[14] + 8, c.r[2]); if (k) { goto L_060E122E; } }
    c.r[13] -= c.r[12];
    c.r[7] = c.r[11];
    c.r[5] = 0x1u;
    c.r[3] = 0x060DE6BCu;
    c.r[6] = m.ld32(c.r[14] + 4);
    c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x060E1200u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = c.r[4] == c.r[11];
    if (c.t) { goto L_060E1220; }
    c.t = (int32_t)c.r[4] >= 0;
    if (c.t) { goto L_060E121C; }
    c.r[0] = c.r[4]; goto L_060E1230;
L_060E121C:
    c.r[0] = 0xFFFFFFFFu; goto L_060E1230;
L_060E1220:
    c.r[6] = c.r[13];
    c.r[4] = c.r[12];
    c.r[3] = 0x060D9630u;
    c.r[5] = m.ld32(c.r[14] + 4);
    c.r[4] += c.r[10]; poll(); call(c, 0x060E122Cu, c.r[3]);
    m.st32(c.r[14] + 8, c.r[13]);
L_060E122E:
    c.r[0] = 0x0u;
L_060E1230:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E182E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E182E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[10] = 0x0u;
    c.r[11] = 0x00600000u;
    c.r[12] = 0x060E75B8u;
    c.r[13] = c.r[4];
    m.st32(c.r[15] + 4, c.r[5]);
    c.r[14] = c.r[13];
    c.r[3] = m.ld32(c.r[12]);
    c.r[0] = 0xC8u;
    m.st32(c.r[0] + c.r[3], c.r[10]);
    c.r[14] += 108; goto L_060E1874;
L_060E185C:
    c.r[5] = c.r[15];
    c.r[4] = c.r[13]; poll(); call(c, 0x060E1862u, 0x060E19BAu);
    c.r[2] = m.ld32(c.r[12]);
    c.r[0] = 0xC8u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[0] + c.r[2], c.r[3]);
    c.t = (int32_t)c.r[3] > (int32_t)c.r[11];
    if (!c.t) { goto L_060E1874; }
    goto L_060E1886;
L_060E1874:
    c.r[4] = m.ld32(c.r[14] + 52);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E1886; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x6u;
    if (c.t) { goto L_060E1886; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x7u;
    if (!c.t) { poll(); goto L_060E185C; }
L_060E1886:
    c.r[0] = m.ld32(c.r[14] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E18A2; }
    c.r[6] = m.ld32(c.r[15] + 4);
    c.r[5] = m.ld32(c.r[14] + 12);
    c.r[3] = 0x060E175Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060E1896u, c.r[3]);
    c.r[2] = m.ld32(c.r[14] + 12);
    c.r[3] = m.ld32(c.r[2] + 12);
    c.r[2] = m.ld32(c.r[14] + 28);
    c.r[2] += c.r[3];
    m.st32(c.r[14] + 28, c.r[2]);
    m.st32(c.r[14] + 12, c.r[10]);
L_060E18A2:
    c.r[0] = m.ld32(c.r[14] + 16);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E18B0; }
    c.r[5] = m.ld32(c.r[14] + 16);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E18AEu, 0x060E2040u);
    m.st32(c.r[14] + 16, c.r[10]);
L_060E18B0:
    c.r[2] = 0x6u;
    m.st32(c.r[14] + 52, c.r[2]);
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E19BA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E19BA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[14] += 108;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[12] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[11] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = c.r[5];
    c.r[3] = m.ld32(c.r[14] + 24);
    c.t = (int32_t)c.r[3] > (int32_t)c.r[12];
    { const bool k = c.t; c.r[13] = c.r[12]; if (k) { goto L_060E19DE; } }
    m.st32(c.r[10], c.r[13]);
    c.r[0] = 0x6u; goto L_060E1AA4;
L_060E19DE:
    c.r[0] = m.ld32(c.r[14] + 48);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E19EA; }
    m.st32(c.r[10], c.r[13]);
    c.r[0] = m.ld32(c.r[14] + 52); goto L_060E1AA4;
L_060E19EA:
    c.r[0] = m.ld32(c.r[14] + 52); goto L_060E1A88;
L_060E19EE:
    c.r[4] = c.r[11]; poll(); call(c, 0x060E19F2u, 0x060E1AB8u);
    c.r[0] = m.ld32(c.r[14] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E19FC; }
    goto L_060E1AA0;
L_060E19FC:
    c.r[2] = 0x1u;
    m.st32(c.r[14] + 52, c.r[2]);
L_060E1A00:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E1A04u, 0x060E1B30u);
    c.r[0] = m.ld32(c.r[14] + 16);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E1A14; }
    goto L_060E1AA0;
L_060E1A14:
    c.r[2] = 0x2u;
    m.st32(c.r[14] + 52, c.r[2]);
L_060E1A18:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E1A1Cu, 0x060E1E0Cu);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E1A24; }
    goto L_060E1AA0;
L_060E1A24:
    c.r[2] = 0x3u;
    m.st32(c.r[14] + 52, c.r[2]);
L_060E1A28:
    c.r[4] = c.r[11]; poll(); call(c, 0x060E1A2Cu, 0x060E1E5Eu);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E1A34; }
    goto L_060E1AA0;
L_060E1A34:
    c.r[2] = 0x4u;
    m.st32(c.r[14] + 52, c.r[2]);
L_060E1A38:
    c.r[4] = c.r[14]; poll(); call(c, 0x060E1A3Cu, 0x060E1F40u);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { goto L_060E1A44; }
    goto L_060E1AA0;
L_060E1A44:
    c.r[13] = 0x1u;
    c.r[2] = 0x5u;
    m.st32(c.r[14] + 52, c.r[2]);
L_060E1A4A:
    c.r[3] = m.ld32(c.r[14] + 12);
    c.r[2] = m.ld32(c.r[14] + 32);
    c.r[3] = m.ld32(c.r[3] + 8);
    c.t = c.r[2] == c.r[3];
    if (!c.t) { goto L_060E1A6A; }
    c.r[6] = 0xFFFFFFFFu;
    c.r[5] = m.ld32(c.r[14] + 12);
    c.r[3] = 0x060E175Cu;
    c.r[4] = c.r[11]; poll(); call(c, 0x060E1A5Eu, c.r[3]);
    c.r[2] = m.ld32(c.r[14] + 12);
    c.r[3] = m.ld32(c.r[2] + 12);
    c.r[2] = m.ld32(c.r[14] + 28);
    c.r[2] += c.r[3];
    m.st32(c.r[14] + 28, c.r[2]);
    m.st32(c.r[14] + 12, c.r[12]);
L_060E1A6A:
    c.r[5] = m.ld32(c.r[14] + 16);
    c.r[4] = c.r[14]; poll(); call(c, 0x060E1A70u, 0x060E2040u);
    m.st32(c.r[14] + 16, c.r[12]);
    c.r[2] = m.ld32(c.r[14] + 28);
    c.r[3] = m.ld32(c.r[14] + 24);
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E1A82; }
    c.r[3] = 0x6u;
    m.st32(c.r[14] + 52, c.r[3]);
    goto L_060E1A84;
L_060E1A82:
    m.st32(c.r[14] + 52, c.r[12]);
L_060E1A84:
    goto L_060E1AA0;
L_060E1A88:
    c.t = c.r[0] == 0x0u;
    if (c.t) { poll(); goto L_060E19EE; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060E1A00; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060E1A18; }
    c.t = c.r[0] == 0x3u;
    if (c.t) { poll(); goto L_060E1A28; }
    c.t = c.r[0] == 0x4u;
    if (c.t) { poll(); goto L_060E1A38; }
    c.t = c.r[0] == 0x5u;
    if (c.t) { poll(); goto L_060E1A4A; }
L_060E1AA0:
    m.st32(c.r[10], c.r[13]);
    c.r[0] = m.ld32(c.r[14] + 52);
L_060E1AA4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E1D60.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1D60(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060E1D60;
L_060E1C34:
    c.r[0] = 0x1u; c.pc = c.pr; return;
L_060E1D60:
    c.r[4] = 0x0u; poll(); goto L_060E1C34;
}

/// @brief Execute SET07 0x060E1D8A.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1D8A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060E1D8A;
L_060E1D18:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[3] = 0x060E5ECEu;
    m.st32(c.r[15], c.r[4]); poll(); call(c, 0x060E1D22u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E1D2E; }
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = 0x1u; c.pc = c.pr; return;
L_060E1D2E:
    c.r[6] = 0x060E7630u;
    c.r[5] = 0x060E7630u;
    c.r[4] = 0x060E7630u;
    c.r[6] = m.ld32(c.r[6] + 4);
    c.r[5] = m.ld32(c.r[5] + 8);
    c.r[4] = m.ld32(c.r[4]); poll(); call(c, 0x060E1D3Cu, 0x060E1FB8u);
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
L_060E1D8A:
    c.r[4] = 0x0u; poll(); goto L_060E1D18;
}

/// @brief Execute SET07 0x060E1D8E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1D8E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060E1D8E;
L_060E1C34:
    c.r[0] = 0x1u; c.pc = c.pr; return;
L_060E1D8E:
    c.r[4] = 0x1u; poll(); goto L_060E1C34;
}

/// @brief Execute SET07 0x060E1DB8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E1DB8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060E1DB8;
L_060E1D18:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[3] = 0x060E5ECEu;
    m.st32(c.r[15], c.r[4]); poll(); call(c, 0x060E1D22u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E1D2E; }
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[0] = 0x1u; c.pc = c.pr; return;
L_060E1D2E:
    c.r[6] = 0x060E7630u;
    c.r[5] = 0x060E7630u;
    c.r[4] = 0x060E7630u;
    c.r[6] = m.ld32(c.r[6] + 4);
    c.r[5] = m.ld32(c.r[5] + 8);
    c.r[4] = m.ld32(c.r[4]); poll(); call(c, 0x060E1D3Cu, 0x060E1FB8u);
    c.r[0] = 0x0u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
L_060E1DB8:
    c.r[4] = 0x1u; poll(); goto L_060E1D18;
}

} // namespace thor::game::set07
