#pragma once
/**
 * @file p158_set00_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F82B4, 0x060F84E8
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F82B4 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F82B4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x11Cu;
    c.r[12] = 0x060FB170u;
    c.r[13] = 0x060FB158u;
    if (c.t) { goto L_060F82DA; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F82F8; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8350; }
    goto L_060F84BA;
L_060F82DA:
    c.r[4] = 0x060FB744u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F82E2u, c.r[3]);
    c.r[5] = 0x060FB75Au;
    c.r[4] = 0x060FB758u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F82F8:
    c.r[4] = 0xDDu;
    poll(); call(c, 0x060F82FEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F830E; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8306u, c.r[13]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F830Au, c.r[13]);
    c.r[4] = 0x10u; poll(); call(c, 0x060F830Eu, c.r[13]);
L_060F830E:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8312u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F831A; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F831Au, c.r[13]);
L_060F831A:
    c.r[4] = 0x060FB844u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F8322u, c.r[3]);
    c.r[14] = 0x060FB118u;
L_060F8324:
    poll(); call(c, 0x060F8328u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8324; }
    c.r[4] = 0x060FB79Cu;
    c.r[2] = 0x060FB108u;
    poll(); call(c, 0x060F8334u, c.r[2]);
    c.r[4] = 0x060FB8C4u;
    c.r[3] = 0x060FB140u;
    poll(); call(c, 0x060F833Cu, c.r[3]);
    c.r[4] = 0x060FB94Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB130u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8350:
    c.r[14] = 0x060FB150u;
    c.r[4] = 0x10u; poll(); call(c, 0x060F8356u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F835E; }
    goto L_060F8486;
L_060F835E:
    c.r[9] = 0x060FB1A0u;
    c.r[11] = 0x060FB198u;
    c.r[4] = 0xDu; poll(); call(c, 0x060F8366u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F841E; }
    c.r[4] = 0xEu; poll(); call(c, 0x060F836Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83E8; }
    c.r[3] = 0xEu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x1Du;
    c.r[5] = 0x18u;
    c.r[4] = 0x8u; poll(); call(c, 0x060F8380u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0xEu; poll(); call(c, 0x060F8386u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F838E; }
    goto L_060F8486;
L_060F838E:
    c.r[5] = 0x5Au;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8394u, c.r[11]);
    goto L_060F8486;
L_060F83E8:
    c.r[4] = 0xFu; poll(); call(c, 0x060F83ECu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F840E; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F83F4u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8486; }
    c.r[4] = 0xDDu;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F8400u, c.r[3]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F8404u, c.r[13]);
    c.r[5] = 0x6u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F840Au, c.r[11]);
    goto L_060F8486;
L_060F840E:
    c.r[4] = 0x0u; poll(); call(c, 0x060F8412u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8486; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F841Au, c.r[13]);
    goto L_060F8486;
L_060F841E:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8422u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8440; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F842Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8486; }
    c.r[13] = 0x060FB160u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8434u, c.r[13]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8438u, c.r[13]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F843Cu, c.r[13]);
    goto L_060F8486;
L_060F8440:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8444u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8474; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F844Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8486; }
    c.r[3] = 0x060FB1A8u;
    c.r[4] = 0x77u; poll(); call(c, 0x060F8456u, c.r[3]);
    c.r[4] = 0x8u; poll(); call(c, 0x060F845Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8466; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F8462u, c.r[13]);
    goto L_060F8486;
L_060F8466:
    c.r[4] = 0xCu; poll(); call(c, 0x060F846Au, c.r[13]);
    c.r[5] = 0x14u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8470u, c.r[11]);
    goto L_060F8486;
L_060F8474:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8478u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8486; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F8480u, c.r[13]);
    c.r[5] = 0x5Au;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8486u, c.r[11]);
L_060F8486:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F848Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84BA; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8492u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84BA; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F849Eu, c.r[3]);
    c.r[4] = 0x060FB98Cu;
    c.r[2] = 0x060FB108u;
    poll(); call(c, 0x060F84A6u, c.r[2]);
    c.r[4] = c.r[10];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB178u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F84BA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET00 0x060F84E8 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F84E8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB118u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x107u;
    c.r[11] = 0x060FB120u;
    c.r[12] = 0x060FB158u;
    c.r[13] = 0x060FB170u;
    if (c.t) { goto L_060F8516; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8534; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8512; }
    goto L_060F861C;
L_060F8512:
    goto L_060F868A;
L_060F8516:
    c.r[4] = 0x060FB9A8u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F851Eu, c.r[3]);
    c.r[5] = 0x060FB9CAu;
    c.r[4] = 0x060FB9C2u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8534:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8538u, c.r[12]);
    c.r[4] = 0x060FB9ECu;
    poll(); call(c, 0x060F853Eu, c.r[11]);
L_060F853E:
    poll(); call(c, 0x060F8542u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F853E; }
    c.r[4] = 0x060FBA98u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060F854Eu, c.r[3]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8552u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F855A; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F855Au, c.r[12]);
L_060F855A:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8560u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F858E; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8568u, c.r[12]);
    c.r[4] = 0x060FBBE4u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F8570u, c.r[3]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8574u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F857E; }
    c.r[4] = 0x060FBC3Cu;
    goto L_060F8580;
L_060F857E:
    c.r[4] = 0x060FBC1Cu;
L_060F8580:
    c.r[2] = 0x060FB100u;
    poll(); call(c, 0x060F8586u, c.r[2]);
    c.r[5] = 0x1u;
    c.r[3] = 0x060FB198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F858Eu, c.r[3]);
L_060F858E:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F8594u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F85A6; }
    c.r[4] = 0x060FBBA4u;
    poll(); call(c, 0x060F859Eu, c.r[11]);
L_060F859E:
    poll(); call(c, 0x060F85A2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F859E; }
L_060F85A6:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F85ACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F868A; }
    c.r[4] = 0x060FBB24u;
    poll(); call(c, 0x060F85B6u, c.r[11]);
L_060F85B6:
    poll(); call(c, 0x060F85BAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F85B6; }
    goto L_060F868A;
L_060F861C:
    c.r[9] = 0x060FB150u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8622u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F864A; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F862Cu, c.r[3]);
    c.r[2] = 0x3u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060F864A; }
    c.r[1] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8638u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F864A; }
    c.r[3] = 0x060FB110u;
    poll(); call(c, 0x060F8642u, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[2] = 0x060FB198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F864Au, c.r[2]);
L_060F864A:
    c.r[4] = 0x15u; poll(); call(c, 0x060F864Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F866C; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8656u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F866C; }
    c.r[4] = 0x060FBCBCu;
    poll(); call(c, 0x060F8660u, c.r[11]);
L_060F8660:
    poll(); call(c, 0x060F8664u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8660; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F866Cu, c.r[12]);
L_060F866C:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8670u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F868A; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x4Du; poll(); call(c, 0x060F867Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F868A; }
    c.r[4] = 0xD7u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F8686u, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F868Au, c.r[12]);
L_060F868A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
