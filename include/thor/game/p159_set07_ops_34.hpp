#pragma once
/** @file p159_set07_ops_34.hpp @brief SET07 P159 entries: 0x060E3ED8, 0x060E3F68, 0x060E4090. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060E3ED8.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3ED8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x328u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3F26; }
    c.r[6] = m.ld32(c.r[14]);
    c.r[0] = 0x334u;
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E53F0u;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3F02u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3F12; }
    c.r[0] = 0x1u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E3F12:
    poll(); call(c, 0x060E3F16u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[2], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x2u;
    c.r[0] = 0x328u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E3F26:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x328u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3F4E; }
    c.r[3] = 0x060DDD94u;
    c.r[4] = 0x0u; poll(); call(c, 0x060E3F36u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E3F4E; }
    c.r[4] = 0x0u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x328u;
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.r[0] = c.r[4];
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060E3F4E:
    c.r[0] = 0x1u;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E3F68.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E3F68(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 0x1u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x338u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = c.r[2] == c.r[4];
    { const bool k = !c.t; c.r[13] = c.r[4]; if (k) { goto L_060E3FF4; } }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x340u;
    c.r[0] = m.ld32(c.r[0] + c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3FCA; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = 0xFFFFu;
    c.t = c.r[2] == c.r[3];
    if (!c.t) { goto L_060E3FCA; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x33Cu;
    c.r[3] = 0x060E5D04u;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[4] = 0x0u; poll(); call(c, 0x060E3FA8u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3FB2; }
    c.r[0] = 0x1u; goto L_060E4072;
L_060E3FB2:
    poll(); call(c, 0x060E3FB6u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    m.st32(c.r[2], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x4u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
    goto L_060E3FF4;
L_060E3FCA:
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060E3FEC; }
    c.r[13] = c.r[12]; goto L_060E3FF4;
L_060E3FEC:
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x2u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E3FF4:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E402E; }
    c.r[6] = m.ld32(c.r[14]);
    c.r[0] = 0x344u;
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5448u;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E4014u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; m.st32(c.r[2], c.r[3]); if (k) { goto L_060E402E; } }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
    poll(); call(c, 0x060E402Eu, 0x060E45E2u);
L_060E402E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E4044; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060E403Eu, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E4044; }
    c.r[13] = c.r[12];
L_060E4044:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x338u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060E4058; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E4052u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E4058; }
    c.r[13] = c.r[12];
L_060E4058:
    c.r[0] = c.r[13];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E4062; }
    c.r[0] = 0x1u; goto L_060E4072;
L_060E4062:
    c.r[4] = 0xFFF7u;
    c.r[3] = 0x060DDE60u;
    poll(); call(c, 0x060E406Au, c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x338u;
    m.st32(c.r[0] + c.r[2], c.r[12]);
    c.r[0] = c.r[12];
L_060E4072:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060E4090.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060E4090(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060E763Cu;
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[13] = c.r[4]; if (k) { goto L_060E40E4; } }
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = 0x35Cu;
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[5] += c.r[3];
    c.r[3] = 0x060E5BFCu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E40B4u, c.r[3]);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]); poll(); call(c, 0x060E40BCu, 0x060E45E2u);
    c.r[5] = 0x0u;
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[3] = 0x060E5BAEu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E40C8u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E40D2; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E40D2:
    poll(); call(c, 0x060E40D6u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E40E4:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E413E; }
    c.r[7] = m.ld32(c.r[14]);
    c.r[0] = 0x34Cu;
    c.r[6] = m.ld32(c.r[14]);
    c.r[5] = m.ld32(c.r[14]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5590u;
    c.r[7] = m.ld32(c.r[0] + c.r[7]);
    c.r[0] += 12;
    c.r[6] = m.ld32(c.r[0] + c.r[6]);
    c.r[0] -= 4;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 4;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E410Au, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E412C; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E412C:
    poll(); call(c, 0x060E4130u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[13]);
    c.r[2] += 1;
    m.st32(c.r[13], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x3u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E413E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E415A; }
    c.r[4] = 0x100u;
    poll(); call(c, 0x060E414Eu, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E415A; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x4u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E415A:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060E418C; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[0] = 0x35Cu;
    c.r[4] = m.ld32(c.r[14]);
    c.r[3] = 0x060E5BAEu;
    c.r[5] = m.ld32(c.r[0] + c.r[5]);
    c.r[0] -= 16;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E4174u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E417E; }
    c.r[0] = 0x1u; goto L_060E41AC;
L_060E417E:
    c.r[3] = m.ld32(c.r[13]);
    c.r[3] += 1;
    m.st32(c.r[13], c.r[3]);
    c.r[2] = m.ld32(c.r[14]);
    c.r[3] = 0x5u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[2], c.r[3]);
L_060E418C:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x5u;
    if (!c.t) { goto L_060E41A6; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E419Au, 0x060E4538u);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E41A6; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x0u;
    c.r[0] = 0x348u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E41A6:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x348u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
L_060E41AC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
