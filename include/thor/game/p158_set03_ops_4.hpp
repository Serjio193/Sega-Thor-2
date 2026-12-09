#pragma once
/**
 * @file p158_set03_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F8C86, 0x060F8D1C, 0x060F8E8A
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F8C86 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8C86(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8CC0; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8CE4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8D0A; }
    goto L_060F8D16;
L_060F8CC0:
    c.r[4] = 0x060FBAC8u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F8CC8u, c.r[3]);
    c.r[5] = 0x060FBAE4u;
    c.r[4] = 0x060FBAE2u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F8CD2u, c.r[2]);
    c.r[4] = 0x060FBAF0u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F8CDAu, c.r[3]);
    c.r[4] = 0x060FBC8Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FA5B4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8CE4:
    c.r[14] = 0x060FA5CCu;
L_060F8CE6:
    poll(); call(c, 0x060F8CEAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CE6; }
    c.r[4] = 0x060FBBD0u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F8CF6u, c.r[3]);
    c.r[4] = 0x060FBC78u;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F8CFEu, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF088u;
    m.st16(c.r[2], c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F8D0A:
    c.r[6] = 0x3u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x5u;
    c.r[4] = 0x1u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F8044u); return; }
L_060F8D16:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F8D1C (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8D1C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8D34; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8D5A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8E04; }
    goto L_060F8E82;
L_060F8D34:
    c.r[4] = 0x060FBD2Cu;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F8D3Cu, c.r[3]);
    c.r[5] = 0x060FBD44u;
    c.r[4] = 0x060FBD42u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F8D46u, c.r[2]);
    c.r[4] = 0x060FBF64u;
    c.r[3] = 0x060FA5DCu;
    poll(); call(c, 0x060F8D4Eu, c.r[3]);
    c.r[4] = 0x060FBF74u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5B4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8D5A:
    c.r[4] = 0x060FBD88u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F8D62u, c.r[3]);
    c.r[4] = 0x060FBE68u;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F8D6Au, c.r[2]);
    c.r[4] = 0x060FC000u;
    c.r[3] = 0x060FA5E4u;
    poll(); call(c, 0x060F8D72u, c.r[3]);
    c.r[4] = 0x060FBEA4u;
    c.r[2] = 0x060FA5D4u;
    poll(); call(c, 0x060F8D7Au, c.r[2]);
    c.r[14] = 0x060FA5CCu;
L_060F8D7C:
    poll(); call(c, 0x060F8D80u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D7C; }
    c.r[2] = 0x060FF088u;
    c.r[5] = 0x3Cu;
    c.r[3] = 0x0u;
    c.r[4] = c.r[3];
    m.st16(c.r[2], c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FA64Cu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8E04:
    c.r[4] = 0xDAu;
    c.r[2] = 0x060FA624u;
    poll(); call(c, 0x060F8E0Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E82; }
    c.r[14] = 0x060FA60Cu;
    c.r[7] = 0x70u;
    c.r[6] = 0x2E8u;
    c.r[5] = 0x40u;
    c.r[2] = 0x060FA67Cu;
    c.r[3] = 0x358u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8E22u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8E2C; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8E2Cu, c.r[14]);
L_060F8E2C:
    c.r[13] = 0x060FA604u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8E32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E82; }
    c.r[6] = 0x14u;
    c.r[5] = 0x5u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E3Eu, 0x060F8094u);
    c.r[4] = 0x15u; poll(); call(c, 0x060F8E42u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E58; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8E4Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E82; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F8E54u, c.r[14]);
    goto L_060F8E82;
L_060F8E58:
    c.r[4] = 0x16u; poll(); call(c, 0x060F8E5Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E82; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E66u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E82; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F8E72u, c.r[3]);
    c.r[4] = 0x16u; poll(); call(c, 0x060F8E76u, c.r[14]);
    c.r[4] = 0xDAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA62Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8E82:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F8E8A (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8E8A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FA5D4u;
    c.r[11] = 0x060FA624u;
    c.r[12] = 0x060FA60Cu;
    c.r[14] = 0x060FA5CCu;
    if (c.t) { goto L_060F8EB4; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8F18; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8F80; }
    goto L_060F9132;
L_060F8EB4:
    c.r[4] = 0x060FC010u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F8EBCu, c.r[3]);
    c.r[5] = 0x060FC02Cu;
    c.r[4] = 0x060FC028u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F8EC6u, c.r[2]);
    c.r[4] = 0x060FC0B0u;
    poll(); call(c, 0x060F8ECCu, c.r[10]);
    goto L_060F9132;
L_060F8F18:
    c.r[4] = 0x122u;
    poll(); call(c, 0x060F8F1Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F3A; }
    c.r[4] = 0x123u;
    poll(); call(c, 0x060F8F28u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F3A; }
    c.r[4] = 0x124u;
    poll(); call(c, 0x060F8F32u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F3A; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8F3Au, c.r[12]);
L_060F8F3A:
    c.r[4] = 0x15u; poll(); call(c, 0x060F8F3Eu, c.r[12]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F8F42u, c.r[12]);
L_060F8F42:
    poll(); call(c, 0x060F8F46u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F42; }
    c.r[4] = 0x060FC2D0u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F8F52u, c.r[3]);
    c.r[4] = 0x060FC43Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5F4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8F80:
    c.r[13] = 0x060FA604u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F8F86u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FA4; }
    c.r[4] = 0x46u; poll(); call(c, 0x060F8F8Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FA4; }
    c.r[4] = 0x060FC5F4u;
    poll(); call(c, 0x060F8F98u, c.r[10]);
L_060F8F98:
    poll(); call(c, 0x060F8F9Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F98; }
    c.r[4] = 0x47u; poll(); call(c, 0x060F8FA4u, c.r[12]);
L_060F8FA4:
    c.r[4] = 0x49u; poll(); call(c, 0x060F8FA8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FC6; }
    c.r[4] = 0x48u; poll(); call(c, 0x060F8FB0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FC6; }
    c.r[4] = 0x060FC4B4u;
    poll(); call(c, 0x060F8FBAu, c.r[10]);
L_060F8FBA:
    poll(); call(c, 0x060F8FBEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8FBA; }
    c.r[4] = 0x49u; poll(); call(c, 0x060F8FC6u, c.r[12]);
L_060F8FC6:
    c.r[4] = 0x4Bu; poll(); call(c, 0x060F8FCAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FE8; }
    c.r[4] = 0x4Au; poll(); call(c, 0x060F8FD2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FE8; }
    c.r[4] = 0x060FC4D4u;
    poll(); call(c, 0x060F8FDCu, c.r[10]);
L_060F8FDC:
    poll(); call(c, 0x060F8FE0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8FDC; }
    c.r[4] = 0x4Bu; poll(); call(c, 0x060F8FE8u, c.r[12]);
L_060F8FE8:
    c.r[9] = 0x060FA6E0u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8FEEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F901A; }
    c.r[4] = 0x122u;
    poll(); call(c, 0x060F8FF8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F901A; }
    c.r[4] = 0x123u;
    poll(); call(c, 0x060F9002u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F901A; }
    c.r[4] = 0x124u;
    poll(); call(c, 0x060F900Cu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F901A; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F9016u, c.r[9]);
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F901Au, c.r[12]);
L_060F901A:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F901Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9080; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F9026u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9064; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F902Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9080; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F9036u, c.r[12]);
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060FA64Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F903Eu, c.r[3]);
    goto L_060F9080;
L_060F9064:
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F906Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9080; }
    c.r[4] = 0x060FC554u;
    poll(); call(c, 0x060F9074u, c.r[10]);
L_060F9074:
    poll(); call(c, 0x060F9078u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9074; }
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9080u, c.r[12]);
L_060F9080:
    c.r[8] = 0x060FA614u;
    c.r[4] = 0xC9u;
    poll(); call(c, 0x060F9088u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F910A; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9090u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90C2; }
    c.r[3] = 0x1B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x370u;
    c.r[6] = 0x128u;
    c.r[5] = 0x2F0u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90A4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F910A; } }
    c.r[4] = 0x060FC404u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F90B2u, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F90B6u, c.r[12]);
    c.r[5] = 0xAu;
    c.r[2] = 0x060FA64Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F90BEu, c.r[2]);
    goto L_060F910A;
L_060F90C2:
    c.r[2] = 0x060FA654u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F90C8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F90E6; }
    c.r[4] = 0x060FC4F4u;
    poll(); call(c, 0x060F90D2u, c.r[10]);
L_060F90D2:
    poll(); call(c, 0x060F90D6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F90D2; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F90DEu, c.r[9]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F90E2u, c.r[12]);
    goto L_060F910A;
L_060F90E6:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F90EAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F910A; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F90F4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F910A; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F90FEu, c.r[9]);
    c.r[4] = 0xC9u;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F9106u, c.r[3]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F910Au, c.r[8]);
L_060F910A:
    c.r[4] = 0x14u; poll(); call(c, 0x060F910Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F911A; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9116u, c.r[8]);
    goto L_060F911E;
L_060F911A:
    c.r[4] = 0x15u; poll(); call(c, 0x060F911Eu, c.r[12]);
L_060F911E:
    c.r[4] = 0x32u; poll(); call(c, 0x060F9122u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F912E; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F912Au, c.r[8]);
    goto L_060F9132;
L_060F912E:
    c.r[4] = 0x33u; poll(); call(c, 0x060F9132u, c.r[12]);
L_060F9132:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
