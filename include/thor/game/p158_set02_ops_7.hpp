#pragma once
/**
 * @file p158_set02_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F9544
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F9544 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9544(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060FAE0Cu;
    c.r[12] = 0x060FAE1Cu;
    c.r[13] = 0x060FAE5Cu;
    if (c.t) { goto L_060F95AC; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F95DC; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9654; }
    goto L_060F990C;
L_060F95AC:
    c.r[4] = 0x060FD970u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F95B4u, c.r[3]);
    c.r[5] = 0x060FD988u;
    c.r[4] = 0x060FD986u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F95BEu, c.r[2]);
    c.r[4] = 0x060FD998u;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F95C6u, c.r[3]);
    c.r[4] = 0x060FDE8Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAE04u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F95DC:
    c.r[4] = 0x11u; poll(); call(c, 0x060F95E0u, c.r[13]);
L_060F95E0:
    poll(); call(c, 0x060F95E4u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F95E0; }
    c.r[4] = 0x060FDB98u;
    poll(); call(c, 0x060F95EEu, c.r[11]);
    c.r[4] = 0x060FDEACu;
    c.r[3] = 0x060FAE2Cu;
    poll(); call(c, 0x060F95F6u, c.r[3]);
    c.r[2] = 0x0u;
    c.r[3] = 0x060FFE58u;
    m.st16(c.r[3], c.r[2]);
    c.r[4] = 0x96u;
    c.r[2] = 0x060FAE74u;
    poll(); call(c, 0x060F9604u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F960C; }
    goto L_060F990C;
L_060F960C:
    c.r[4] = 0x060FDDACu;
    poll(); call(c, 0x060F9612u, c.r[11]);
    goto L_060F990C;
L_060F9654:
    c.r[10] = 0x060FAECCu;
    c.r[4] = 0x108u;
    c.r[3] = 0x060FAE74u;
    poll(); call(c, 0x060F965Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9692; }
    c.r[3] = 0x060FAF38u;
    poll(); call(c, 0x060F9668u, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9692; }
    c.r[3] = 0x2C8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x200u;
    c.r[6] = c.r[7];
    c.r[5] = 0x148u;
    c.r[6] += 8;
    c.r[4] = 0x2u; poll(); call(c, 0x060F967Cu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9692; } }
    c.r[4] = 0xCEu;
    c.r[3] = 0x060FAEACu;
    poll(); call(c, 0x060F968Au, c.r[3]);
    c.r[4] = 0x108u;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060F9692u, c.r[2]);
L_060F9692:
    c.r[8] = 0x060FAEA4u;
    c.r[9] = 0x060FAE9Cu;
    c.r[14] = 0x060FAE54u;
    c.r[4] = 0x96u;
    c.r[3] = 0x060FAE74u;
    poll(); call(c, 0x060F96A0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96A8; }
    goto L_060F97AC;
L_060F96A8:
    c.r[4] = 0x21u; poll(); call(c, 0x060F96ACu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F96B4; }
    goto L_060F97AC;
L_060F96B4:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F96B8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9718; }
    c.r[3] = 0x300u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2A0u;
    c.r[6] = c.r[7];
    c.r[5] = 0x240u;
    c.r[6] -= 24;
    c.r[4] = 0x0u; poll(); call(c, 0x060F96CCu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F96FE; } }
    c.r[3] = 0x3C0u;
    c.r[7] = 0x360u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x2E0u;
    c.r[6] = c.r[7];
    c.r[6] -= 48;
    c.r[4] = 0x0u; poll(); call(c, 0x060F96E2u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F96FE; } }
    c.r[3] = 0x3C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x350u;
    c.r[7] = c.r[3];
    c.r[5] = c.r[6];
    c.r[5] += 16;
    c.r[4] = 0x0u; poll(); call(c, 0x060F96F8u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F97AC; } }
L_060F96FE:
    c.r[3] = 0x060FAF28u;
    c.r[4] = 0x7u; poll(); call(c, 0x060F9704u, c.r[3]);
    c.r[4] = 0x060FDDC8u;
    poll(); call(c, 0x060F970Au, c.r[11]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9710u, c.r[9]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9714u, c.r[13]);
    goto L_060F97AC;
L_060F9718:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F971Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9788; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F9724u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F97AC; }
    c.r[3] = 0x060FAF28u;
    c.r[4] = 0x9u; poll(); call(c, 0x060F972Eu, c.r[3]);
    c.r[4] = 0x060FDE1Cu;
    poll(); call(c, 0x060F9734u, c.r[11]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F973Au, c.r[9]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F973Eu, c.r[13]);
    goto L_060F97AC;
L_060F9788:
    c.r[4] = 0x20u; poll(); call(c, 0x060F978Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97AC; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F9794u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F97AC; }
    c.r[3] = 0x060FAF28u;
    c.r[4] = 0xCu; poll(); call(c, 0x060F979Eu, c.r[3]);
    c.r[4] = 0x060FDE54u;
    poll(); call(c, 0x060F97A4u, c.r[11]);
    c.r[4] = 0x20u; poll(); call(c, 0x060F97A8u, c.r[13]);
    c.r[4] = 0x21u; poll(); call(c, 0x060F97ACu, c.r[13]);
L_060F97AC:
    c.r[4] = 0x13u; poll(); call(c, 0x060F97B0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97F2; }
    c.r[4] = 0x12u; poll(); call(c, 0x060F97B8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97D2; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F97C0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97F2; }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F97CAu, c.r[9]);
    c.r[4] = 0x12u; poll(); call(c, 0x060F97CEu, c.r[13]);
    goto L_060F97F2;
L_060F97D2:
    c.r[4] = 0x1u; poll(); call(c, 0x060F97D6u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F97F2; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F97E2u, c.r[3]);
    c.r[2] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F97E8u, c.r[2]);
    c.r[4] = 0x060FDC30u;
    poll(); call(c, 0x060F97EEu, c.r[11]);
    c.r[4] = 0x13u; poll(); call(c, 0x060F97F2u, c.r[13]);
L_060F97F2:
    c.r[6] = 0x2u;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x4u;
    c.r[4] = c.r[6]; poll(); call(c, 0x060F97FCu, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9800u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F981A; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9808u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F98AC; }
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9812u, c.r[9]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9816u, c.r[13]);
    goto L_060F98AC;
L_060F981A:
    c.r[4] = 0xCu; poll(); call(c, 0x060F981Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9842; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F9826u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F98AC; }
    c.r[4] = 0x060FDC4Cu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9832u, c.r[3]);
L_060F9832:
    poll(); call(c, 0x060F9836u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9832; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F983Eu, c.r[13]);
    goto L_060F98AC;
L_060F9842:
    c.r[4] = 0xDu; poll(); call(c, 0x060F9846u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9884; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9850u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98AC; }
    c.r[5] = 0x2Du;
    c.r[4] = 0x0u; poll(); call(c, 0x060F985Au, c.r[9]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F985Eu, c.r[13]);
    goto L_060F98AC;
L_060F9884:
    c.r[4] = 0xEu; poll(); call(c, 0x060F9888u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98AC; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F9890u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F98AC; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F989Cu, c.r[3]);
    c.r[2] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F98A2u, c.r[2]);
    c.r[4] = 0x060FDC14u;
    poll(); call(c, 0x060F98A8u, c.r[11]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F98ACu, c.r[13]);
L_060F98AC:
    c.r[4] = 0xFu; poll(); call(c, 0x060F98B0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98DC; }
    c.r[3] = 0x3D7u;
    c.r[5] = 0x2Au;
    c.r[7] = 0x10Bu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x335u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F98C2u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F98DC; } }
    c.r[4] = 0x060FDCCCu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F98D0u, c.r[3]);
L_060F98D0:
    poll(); call(c, 0x060F98D4u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F98D0; }
    c.r[4] = 0xFu; poll(); call(c, 0x060F98DCu, c.r[13]);
L_060F98DC:
    c.r[4] = 0x10u; poll(); call(c, 0x060F98E0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F990C; }
    c.r[3] = 0x286u;
    c.r[5] = 0x2Au;
    c.r[7] = 0xF5u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x254u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F98F2u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F990C; } }
    c.r[4] = 0x060FDD2Cu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9900u, c.r[3]);
L_060F9900:
    poll(); call(c, 0x060F9904u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9900; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F990Cu, c.r[13]);
L_060F990C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
