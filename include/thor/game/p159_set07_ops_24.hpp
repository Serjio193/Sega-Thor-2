#pragma once
/** @file p159_set07_ops_24.hpp @brief SET07 P159 entries: 0x060DE612, 0x060DE6BC, 0x060DE7EC, 0x060DECFA. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DE612.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE612(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 8;
    m.st32(c.r[15], c.r[5]);
    m.st32(c.r[15] + 4, c.r[6]);
    c.r[13] = c.r[7]; poll(); call(c, 0x060DE624u, 0x060DE320u);
    c.r[14] = c.r[0];
    c.t = (c.r[14] & c.r[14]) == 0;
    if (!c.t) { goto L_060DE636; }
    c.r[0] = 0x060E75B8u;
    c.r[0] = m.ld32(c.r[0]);
    c.r[1] = 0xC0u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    goto L_060DE6A2;
L_060DE636:
    c.r[6] = 0x0u;
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE63Eu, 0x060DE3CCu);
    c.r[4] = c.r[0];
    c.t = (int32_t)c.r[4] >= 0;
    if (c.t) { goto L_060DE652; }
    c.r[4] = 0xFFFFFFF1u;
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060DEF96;
L_060DE652:
    c.r[5] = c.r[14];
    c.r[5] += 12;
    c.r[6] = m.ld32(c.r[5] + 16);
    c.r[4] = c.r[6];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DE662; }
    c.r[4] = 0x914u;
    c.r[6] = 0x800u;
L_060DE662:
    c.r[0] = c.r[13];
    c.r[5] = m.ld32(c.r[5] + 20);
    c.r[3] = m.ld32(c.r[15]);
    c.t = c.r[0] == 0xFFFFFFFFu;
    { const bool k = !c.t; c.r[5] -= c.r[3]; if (k) { goto L_060DE672; } }
    c.macl = c.r[5] * c.r[4];
    c.r[13] = c.macl;
L_060DE672:
    c.r[1] = c.r[13];
    c.r[3] = 0x060D92B8u;
    c.r[1] += c.r[4];
    c.r[1] -= 1;
    c.r[0] = c.r[6]; poll(); call(c, 0x060DE67Eu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];
    if (c.t) { goto L_060DE688; }
    goto L_060DE68A;
L_060DE688:
    c.r[5] = c.r[4];
L_060DE68A:
    c.r[7] = c.r[13];
    c.r[6] = m.ld32(c.r[15] + 4);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE692u, 0x060DE6BCu);
    c.r[13] = c.r[0];
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE698u, 0x060DE3B0u);
    c.t = (int32_t)c.r[13] >= 0;
    if (!c.t) { goto L_060DE6A0; }
    c.r[4] = 0x0u; poll(); call(c, 0x060DE6A0u, 0x060DEF96u);
L_060DE6A0:
    c.r[0] = c.r[13];
L_060DE6A2:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060DEF96:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060E75B8u;
    c.r[3] = 0xB8u;
    c.r[14] = m.ld32(c.r[14]);
    c.r[14] += c.r[3];
    c.t = (c.r[13] & c.r[13]) == 0;
    { const bool k = c.t; m.st32(c.r[14] + 8, c.r[4]); if (k) { goto L_060DEFBA; } }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DEFBA; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[5] = c.r[13];
    c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x060DEFBAu, c.r[3]);
L_060DEFBA:
    c.r[0] = c.r[13];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DE6BC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE6BC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = 0x0u;
    c.r[15] -= 36;
    c.r[9] = 0xBB8u;
    m.st32(c.r[15] + 20, c.r[5]);
    m.st32(c.r[15] + 16, c.r[6]);
    m.st32(c.r[15] + 12, c.r[7]);
    c.t = (c.r[14] & c.r[14]) == 0;
    { const bool k = !c.t; c.r[10] = 0xFu; if (k) { goto L_060DE6E8; } }
    c.r[4] = 0xFFFFFFF5u; poll(); call(c, 0x060DE6E4u, 0x060DEF96u);
    goto L_060DE7CE;
L_060DE6E8:
    c.r[11] = c.r[14];
    c.r[5] = 0x7FFFFFFFu;
    c.r[11] += 12;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE6F2u, 0x060DEBFAu);
    c.r[12] = c.r[0];
    c.t = (c.r[12] & c.r[12]) == 0;
    if (c.t) { goto L_060DE6FA; }
    c.r[12] = 0x7FFFFFFFu;
L_060DE6FA:
    c.r[7] = m.ld32(c.r[15] + 12);
    c.r[6] = m.ld32(c.r[15] + 16);
    c.r[5] = m.ld32(c.r[15] + 20);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE704u, 0x060DE7ECu);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DE712; }
    c.r[0] = 0x5Cu;
    m.st32(c.r[0] + c.r[11], c.r[12]);
    c.r[0] = c.r[4]; goto L_060DE7CE;
L_060DE712:
    c.r[3] = c.r[11];
    c.r[2] = c.r[15];
    c.r[7] = 0x0u;
    c.r[3] += 28;
    c.r[2] += 8;
    c.r[6] = c.r[7];
    c.r[5] = c.r[7];
    m.st32(c.r[15] + 16, c.r[3]);
    c.r[3] = c.r[14];
    c.r[3] += 108;
    m.st32(c.r[15] + 12, c.r[3]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE72Eu, 0x060DE5A8u);
    c.r[15] += 4;
    c.r[13] = 0xFFFFFFFFu;
L_060DE732:
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE736u, 0x060DEA5Au);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DE740; }
    goto L_060DE7BA;
L_060DE740:
    c.t = (int32_t)c.r[4] >= 0;
    if (c.t) { goto L_060DE754; }
    c.r[0] = 0x5Cu;
    m.st32(c.r[0] + c.r[11], c.r[12]);
    c.r[0] = c.r[4]; goto L_060DE7CE;
L_060DE754:
    c.r[0] = m.ld32(c.r[15] + 12);
    c.r[0] = m.ld32(c.r[0] + 52);
    c.t = c.r[0] == 0x6u;
    if (!c.t) { goto L_060DE760; }
    goto L_060DE7BA;
L_060DE760:
    c.r[2] = m.ld32(c.r[15] + 16);
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DE7B6; }
    c.t = (int32_t)c.r[13] >= 0;
    if (c.t) { goto L_060DE78A; }
    c.r[4] = c.r[15];
    c.r[3] = 0x060E3548u;
    c.r[4] += 24; poll(); call(c, 0x060DE774u, c.r[3]);
    c.r[0] = c.r[15];
    c.r[0] += 24;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);
    c.r[0] = c.r[0] & 0xFFu;
    c.r[0] &= c.r[10];
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060DE78A; }
    c.r[0] = m.ld32(c.r[15] + 8);
    c.t = (c.r[0] & 0x40u) == 0;
    if (!c.t) { goto L_060DE78A; }
    c.r[13] = c.r[8];
L_060DE78A:
    c.r[3] = 0x060E461Cu;
    poll(); call(c, 0x060DE790u, c.r[3]);
    c.t = (int32_t)c.r[13] > (int32_t)c.r[9];
    if (!c.t) { goto L_060DE7B0; }
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[5] += 4;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE79Eu, 0x060DE9C8u);
    c.r[2] = m.ld32(c.r[15]);
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060DE7B0; }
    c.r[0] = 0x5Cu;
    m.st32(c.r[0] + c.r[11], c.r[12]);
    c.r[4] = 0xFFFFFFEAu; poll(); call(c, 0x060DE7ACu, 0x060DEF96u);
    goto L_060DE7CE;
L_060DE7B0:
    c.t = (int32_t)c.r[13] >= 0;
    if (!c.t) { goto L_060DE7B6; }
    c.r[13] += 1;
L_060DE7B6:
    poll(); goto L_060DE732;
L_060DE7BA:
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[5] += 4;
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE7C4u, 0x060DE9C8u);
    c.r[4] = 0x0u; poll(); call(c, 0x060DE7C8u, 0x060DEF96u);
    c.r[0] = 0x5Cu;
    m.st32(c.r[0] + c.r[11], c.r[12]);
    c.r[0] = m.ld32(c.r[15]);
L_060DE7CE:
    c.r[15] += 36;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DE7EC.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DE7EC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[9] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 20;
    m.st32(c.r[15] + 4, c.r[5]);
    m.st32(c.r[15] + 8, c.r[6]);
    m.st32(c.r[15] + 12, c.r[7]);
    c.t = (c.r[14] & c.r[14]) == 0;
    { const bool k = !c.t; c.r[11] = 0x0u; if (k) { goto L_060DE816; } }
    c.r[4] = 0xFFFFFFF5u; poll(); call(c, 0x060DE812u, 0x060DEF96u);
    goto L_060DE8CA;
L_060DE816:
    c.r[10] = c.r[14];
    c.r[13] = c.r[14];
    c.r[10] += 12;
    c.r[13] += 108;
    c.r[3] = c.r[10];
    m.st32(c.r[15] + 16, c.r[10]);
    c.r[8] = m.ld32(c.r[3] + 20);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE828u, 0x060DE474u);
    c.r[4] = c.r[8];
    c.r[3] = m.ld32(c.r[15] + 4);
    c.r[4] -= c.r[0];
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];
    if (c.t) { goto L_060DE836; }
    c.r[12] = c.r[4]; goto L_060DE838;
L_060DE836:
    c.r[12] = m.ld32(c.r[15] + 4);
L_060DE838:
    c.t = (int32_t)c.r[12] >= 0;
    if (c.t) { goto L_060DE844; }
    c.r[4] = 0xFFFFFFEFu; poll(); call(c, 0x060DE840u, 0x060DEF96u);
    goto L_060DE8CA;
L_060DE844:
    c.r[0] = m.ld32(c.r[14] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DE852; }
    c.r[5] = c.r[12];
    c.r[4] = c.r[10]; poll(); call(c, 0x060DE850u, 0x060DF4A2u);
    c.r[11] = c.r[9];
L_060DE852:
    c.r[2] = c.r[15];
    c.r[7] = 0x0u;
    m.st32(c.r[14] + 4, c.r[9]);
    c.r[6] = c.r[7];
    c.r[5] = c.r[7];
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE862u, 0x060DE5A8u);
    c.r[15] += 4;
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & 0x40u) == 0;
    if (c.t) { goto L_060DE88C; }
    c.r[5] = 0x0u;
    c.r[3] = 0x060E17CAu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE872u, c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0x0u;
    c.r[3] = 0x060E205Cu;
    c.r[5] = c.r[6];
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE87Eu, c.r[3]);
    goto L_060DE8B4;
L_060DE88C:
    c.r[4] = m.ld32(c.r[13] + 52);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DE898; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x6u;
    if (!c.t) { goto L_060DE8B4; }
L_060DE898:
    c.r[5] = c.r[12];
    c.r[3] = 0x060E17CAu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE8A0u, c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = m.ld32(c.r[15] + 12);
    c.r[5] = m.ld32(c.r[15] + 8);
    c.r[3] = 0x060E205Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE8ACu, c.r[3]);
    c.r[3] = 0x060E1822u;
    c.r[4] = c.r[13]; poll(); call(c, 0x060DE8B2u, c.r[3]);
    c.r[11] = 0x1u;
L_060DE8B4:
    c.t = (c.r[11] & c.r[11]) == 0;
    if (!c.t) { goto L_060DE8C0; }
    c.r[4] = 0xFFFFFFF0u; poll(); call(c, 0x060DE8BCu, 0x060DEF96u);
    goto L_060DE8CA;
L_060DE8C0:
    c.r[4] = c.r[14]; poll(); call(c, 0x060DE8C4u, 0x060DF008u);
    m.st32(c.r[14] + 8, c.r[9]);
    c.r[4] = 0x0u; poll(); call(c, 0x060DE8CAu, 0x060DEF96u);
L_060DE8CA:
    c.r[15] += 20;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DECFA.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DECFA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[6] = 0x060E75B8u;
    c.r[3] = m.ld32(c.r[6]);
    c.r[0] = 0xB8u;
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.r[3] = m.ld32(c.r[6]);
    c.r[0] += 4;
    m.st32(c.r[0] + c.r[3], c.r[5]);
    c.r[4] = 0x0u; goto L_060DEF96;
L_060DEF96:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060E75B8u;
    c.r[3] = 0xB8u;
    c.r[14] = m.ld32(c.r[14]);
    c.r[14] += c.r[3];
    c.t = (c.r[13] & c.r[13]) == 0;
    { const bool k = c.t; m.st32(c.r[14] + 8, c.r[4]); if (k) { goto L_060DEFBA; } }
    c.r[0] = m.ld32(c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DEFBA; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[5] = c.r[13];
    c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x060DEFBAu, c.r[3]);
L_060DEFBA:
    c.r[0] = c.r[13];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
