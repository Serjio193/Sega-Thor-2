#pragma once
/**
 * @file p158_set01_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F8DCA, 0x060F8F60
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F8DCA (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8DCA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060FB0ACu;
    c.r[14] = 0x060FB06Cu;
    if (c.t) { goto L_060F8E14; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8E44; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8E78; }
    goto L_060F8EFA;
L_060F8E14:
    c.r[4] = 0x060FC480u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F8E1Cu, c.r[3]);
    c.r[5] = 0x060FC49Cu;
    c.r[4] = 0x060FC498u;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F8E26u, c.r[2]);
    c.r[4] = 0x060FC4FCu;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8E2Eu, c.r[3]);
    c.r[4] = 0x060FC6DCu;
    c.r[2] = 0x060FB054u;
    poll(); call(c, 0x060F8E36u, c.r[2]);
    c.r[4] = 0x060FC8DCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB07Cu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8E44:
    c.r[4] = 0x1E5u;
    c.r[2] = 0x060FB0C4u;
    poll(); call(c, 0x060F8E4Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E5C; }
    c.r[4] = 0x060FC93Cu;
    c.r[3] = 0x060FB084u;
    poll(); call(c, 0x060F8E58u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8E5Cu, c.r[13]);
L_060F8E5C:
    c.r[4] = 0x32u; poll(); call(c, 0x060F8E60u, c.r[13]);
    c.r[4] = 0x060FC71Cu;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F8E68u, c.r[2]);
L_060F8E68:
    poll(); call(c, 0x060F8E6Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E68; }
    c.r[2] = 0x060FFE2Cu;
    c.r[3] = 0x0u;
    m.st16(c.r[2], c.r[3]); goto L_060F8EFA;
L_060F8E78:
    c.r[12] = 0x060FB0A4u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F8E7Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E9E; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F8E86u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E9E; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F8E92u, c.r[3]);
    c.r[4] = 0x060FC8C0u;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F8E9Au, c.r[2]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F8E9Eu, c.r[13]);
L_060F8E9E:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8EA2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8EC2; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8EAAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EC2; }
    c.r[4] = 0x060FC6BCu;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8EB6u, c.r[3]);
L_060F8EB6:
    poll(); call(c, 0x060F8EBAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8EB6; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8EC2u, c.r[13]);
L_060F8EC2:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8EC6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8EEA; }
    c.r[4] = 0x1E5u;
    c.r[3] = 0x060FB0C4u;
    poll(); call(c, 0x060F8ED2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EEA; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F8EDEu, c.r[3]);
    c.r[4] = 0x060FC92Cu;
    c.r[2] = 0x060FB084u;
    poll(); call(c, 0x060F8EE6u, c.r[2]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8EEAu, c.r[13]);
L_060F8EEA:
    c.r[6] = 0x3u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x2u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F8044u); return; }
L_060F8EFA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET01 0x060F8F60 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8F60(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB06Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8F7C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8F9C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8FBC; }
    goto L_060F90D8;
L_060F8F7C:
    c.r[4] = 0x060FC94Cu;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F8F84u, c.r[3]);
    c.r[5] = 0x060FC95Cu;
    c.r[4] = 0x060FC95Au;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F8F8Eu, c.r[2]);
    c.r[4] = 0x060FC968u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB074u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8F9C:
    c.r[4] = 0x060FCBC8u;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F8FA4u, c.r[2]);
L_060F8FA4:
    poll(); call(c, 0x060F8FA8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8FA4; }
    c.r[4] = 0x060FCC88u;
    c.r[3] = 0x060FB084u;
    poll(); call(c, 0x060F8FB4u, c.r[3]);
    c.r[3] = 0x060FFE2Cu;
    c.r[2] = 0x0u;
    m.st16(c.r[3], c.r[2]); goto L_060F90D8;
L_060F8FBC:
    c.r[12] = 0x060FB0ACu;
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F8FC4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FE4; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F8FCCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FE4; }
    c.r[4] = 0x060FCBA8u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8FD8u, c.r[3]);
L_060F8FD8:
    poll(); call(c, 0x060F8FDCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8FD8; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F8FE4u, c.r[12]);
L_060F8FE4:
    c.r[4] = 0x18Eu;
    c.r[2] = 0x060FB0C4u;
    poll(); call(c, 0x060F8FECu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90A8; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8FF4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9084; }
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F8FFEu, c.r[3]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F90A8; }
    c.r[3] = 0x1D8u;
    c.r[7] = 0x278u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x110u;
    c.r[5] = 0x1A0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9012u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F90A8; } }
    c.r[3] = 0x060FB0ECu;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9020u, c.r[3]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F9024u, c.r[12]);
    goto L_060F90A8;
L_060F9084:
    c.r[4] = 0x29u; poll(); call(c, 0x060F9088u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90A8; }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9092u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F90A8; }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0xEu; poll(); call(c, 0x060F909Cu, c.r[3]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F90A0u, c.r[12]);
    c.r[4] = 0x18Eu;
    c.r[2] = 0x060FB0CCu;
    poll(); call(c, 0x060F90A8u, c.r[2]);
L_060F90A8:
    c.r[4] = 0x1F6u;
    c.r[3] = 0x060FB0C4u;
    poll(); call(c, 0x060F90B0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90D8; }
    c.r[3] = 0x390u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x150u;
    c.r[6] = 0x360u;
    c.r[5] = 0x120u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90C4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F90D8; } }
    c.r[4] = 0x1F6u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB0CCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F90D8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
