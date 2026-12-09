#pragma once
/**
 * @file p158_set02_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F832A, 0x060F8576
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F832A (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F832A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x1D5u;
    c.r[11] = c.r[10];
    c.r[12] = 0x060FAE74u;
    c.r[14] = 0x060FAE5Cu;
    { const bool k = c.t; c.r[11] -= 29; if (k) { goto L_060F8354; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F83D8; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8442; }
    goto L_060F8566;
L_060F8354:
    c.r[4] = 0x060FB614u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F835Cu, c.r[3]);
    c.r[5] = 0x060FB62Eu;
    c.r[4] = 0x060FB62Cu;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F8366u, c.r[2]);
    c.r[4] = 0x060FB690u;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F836Eu, c.r[3]);
    c.r[4] = 0x060FBA04u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAE2Cu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F83D8:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F83DCu, c.r[14]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060F83E0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83F0; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F83E8u, c.r[14]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F83ECu, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F83F0u, c.r[14]);
L_060F83F0:
    c.r[14] = 0x060FAE1Cu;
L_060F83F2:
    poll(); call(c, 0x060F83F6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F83F2; }
    c.r[4] = 0x060FB850u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F8402u, c.r[3]);
    c.r[4] = 0x060FB968u;
    c.r[2] = 0x060FAE44u;
    poll(); call(c, 0x060F840Au, c.r[2]);
    c.r[4] = 0x060FBAB8u;
    c.r[3] = 0x060FAE34u;
    poll(); call(c, 0x060F8412u, c.r[3]);
    c.r[4] = 0x060FBA2Cu;
    c.r[2] = 0x060FAE04u;
    poll(); call(c, 0x060F841Au, c.r[2]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F841Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8432; }
    c.r[4] = 0x060FB9A4u;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F842Au, c.r[3]);
L_060F842A:
    poll(); call(c, 0x060F842Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F842A; }
L_060F8432:
    c.r[5] = 0xAu;
    c.r[2] = 0x060FAE9Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F843Au, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FFE58u;
    m.st16(c.r[2], c.r[3]); goto L_060F8566;
L_060F8442:
    c.r[6] = 0x2u;
    c.r[5] = 0x3u;
    c.r[4] = c.r[6]; poll(); call(c, 0x060F844Au, 0x060F8044u);
    c.r[9] = 0x060FAECCu;
    c.r[13] = 0x060FAE54u;
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8452u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84E4; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F845Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84C8; }
    c.r[5] = 0x20u;
    c.r[3] = 0x380u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xE0u;
    c.r[6] = 0x300u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F846Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F84E4; } }
    c.r[3] = 0x060FAE64u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8478u, c.r[3]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F847Cu, c.r[14]);
    goto L_060F84E4;
L_060F84C8:
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F84CEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84E4; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F84DAu, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F84DEu, c.r[14]);
    c.r[2] = 0x060FAE7Cu;
    c.r[4] = c.r[10]; poll(); call(c, 0x060F84E4u, c.r[2]);
L_060F84E4:
    c.r[4] = 0x14u; poll(); call(c, 0x060F84E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F852A; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F84F2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F852A; }
    c.r[3] = 0x258u;
    c.r[7] = 0x218u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1E8u;
    c.r[6] = c.r[7];
    c.r[6] += 16;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8506u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8520; } }
    c.r[3] = 0x3B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3F8u;
    c.r[6] = 0x358u;
    c.r[5] = 0x3E0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F851Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F852A; } }
L_060F8520:
    c.r[3] = 0x060FAEACu;
    c.r[4] = 0x5Cu; poll(); call(c, 0x060F8526u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F852Au, c.r[14]);
L_060F852A:
    c.r[4] = c.r[11]; poll(); call(c, 0x060F852Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8566; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8536u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8566; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F853Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8566; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8546u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8566; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8552u, c.r[3]);
    c.r[4] = c.r[11];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAE7Cu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8566:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET02 0x060F8576 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8576(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FAE24u;
    c.r[11] = 0x060FAE74u;
    c.r[14] = 0x060FAE1Cu;
    if (c.t) { goto L_060F859A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8614; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F867C; }
    goto L_060F87F2;
L_060F859A:
    c.r[4] = 0x060FBAE8u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F85A2u, c.r[3]);
    c.r[5] = 0x060FBB04u;
    c.r[4] = 0x060FBB00u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F85ACu, c.r[2]);
    c.r[4] = 0x060FBB1Cu;
    poll(); call(c, 0x060F85B2u, c.r[10]);
    c.r[4] = 0x060FBC7Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAE04u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8614:
    poll(); call(c, 0x060F8618u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8614; }
    c.r[4] = 0x060FBD9Cu;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060F8624u, c.r[2]);
    c.r[4] = 0x060FBF5Cu;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060F862Cu, c.r[3]);
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8632u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8644; }
    c.r[4] = 0x060FBD3Cu;
    poll(); call(c, 0x060F863Cu, c.r[10]);
L_060F863C:
    poll(); call(c, 0x060F8640u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F863C; }
L_060F8644:
    c.r[2] = 0x060FFE58u;
    c.r[5] = 0xAu;
    c.r[3] = 0x0u;
    c.r[4] = c.r[3];
    m.st16(c.r[2], c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE9Cu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F867C:
    c.r[12] = 0x060FAE5Cu;
    c.r[13] = 0x060FAE54u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F8684u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8716; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F868Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F86E4; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8698u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86E4; }
    c.r[3] = 0x358u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1D8u;
    c.r[6] = 0x308u;
    c.r[5] = 0x168u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86ACu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F86E0; } }
    c.r[3] = 0x338u;
    c.r[7] = 0x2D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x270u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FAECCu;
    c.r[6] -= 88;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86C4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F86E0; } }
    c.r[3] = 0x300u;
    c.r[7] = 0x3D0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2C0u;
    c.r[5] = 0x358u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86DAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F86E4; } }
L_060F86E0:
    c.r[4] = 0x46u; poll(); call(c, 0x060F86E4u, c.r[12]);
L_060F86E4:
    c.r[4] = 0x46u; poll(); call(c, 0x060F86E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8716; }
    c.r[3] = 0x47u;
    c.r[7] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x11u;
    c.r[5] = 0xEu;
    c.r[4] = 0x7u; poll(); call(c, 0x060F86FAu, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x48u; poll(); call(c, 0x060F8700u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8716; }
    c.r[4] = 0x060FBCDCu;
    poll(); call(c, 0x060F870Au, c.r[10]);
L_060F870A:
    poll(); call(c, 0x060F870Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F870A; }
    c.r[4] = 0x48u; poll(); call(c, 0x060F8716u, c.r[12]);
L_060F8716:
    c.r[4] = 0xB9u;
    poll(); call(c, 0x060F871Cu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87AC; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8724u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8790; }
    c.r[3] = 0x060FAF38u;
    poll(); call(c, 0x060F872Eu, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F87AC; }
    c.r[3] = 0x1C0u;
    c.r[7] = 0x270u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x120u;
    c.r[5] = c.r[6];
    c.r[2] = 0x060FAECCu;
    c.r[5] += 112;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8744u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F87AC; } }
    c.r[5] = 0x78u;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8752u, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8756u, c.r[12]);
    goto L_060F87AC;
L_060F8790:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8794u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87AC; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F879Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87AC; }
    c.r[3] = 0x060FAEACu;
    c.r[4] = 0xDu; poll(); call(c, 0x060F87A8u, c.r[3]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F87ACu, c.r[12]);
L_060F87AC:
    c.r[4] = 0x14u; poll(); call(c, 0x060F87B0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87DE; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F87BAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87DE; }
    c.r[3] = 0x268u;
    c.r[7] = 0x3E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x120u;
    c.r[5] = 0x328u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F87CEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F87DE; } }
    c.r[3] = 0x060FAEACu;
    c.r[4] = 0x38u; poll(); call(c, 0x060F87DAu, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F87DEu, c.r[12]);
L_060F87DE:
    c.r[6] = 0x2u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x3u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x1u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F8044u); return; }
L_060F87F2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
