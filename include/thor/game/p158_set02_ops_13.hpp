#pragma once
/**
 * @file p158_set02_ops_13.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060FABC0
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060FABC0 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FABC0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAE1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FAE24u;
    c.r[11] = 0x060FAE9Cu;
    c.r[12] = 0x060FAE5Cu;
    if (c.t) { goto L_060FABE6; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FAC02; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FACA8; }
    goto L_060FADD8;
L_060FABE6:
    c.r[4] = 0x060FF9C4u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060FABEEu, c.r[3]);
    c.r[5] = 0x060FF9DEu;
    c.r[4] = 0x060FF9DAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FADFCu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FAC02:
    c.r[4] = 0x060FFC08u;
    poll(); call(c, 0x060FAC08u, c.r[10]);
L_060FAC08:
    poll(); call(c, 0x060FAC0Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC08; }
    c.r[4] = 0x060FF9F4u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060FAC18u, c.r[3]);
    c.r[14] = 0x060FAE74u;
    c.r[4] = 0x29u; poll(); call(c, 0x060FAC1Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC26; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FAC26u, c.r[12]);
L_060FAC26:
    c.r[4] = 0x6Cu; poll(); call(c, 0x060FAC2Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC32; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FAC32u, c.r[12]);
L_060FAC32:
    c.r[4] = 0x11Eu;
    poll(); call(c, 0x060FAC38u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC40; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FAC40u, c.r[12]);
L_060FAC40:
    c.r[4] = 0x060FFE18u;
    c.r[3] = 0x060FAE04u;
    poll(); call(c, 0x060FAC48u, c.r[3]);
    c.r[4] = 0x060FFDA8u;
    c.r[2] = 0x060FAE2Cu;
    poll(); call(c, 0x060FAC50u, c.r[2]);
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAC56u, c.r[11]);
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAC5Cu, c.r[11]);
    goto L_060FADD8;
L_060FACA8:
    c.r[13] = 0x060FAE54u;
    c.r[4] = 0xAu; poll(); call(c, 0x060FACAEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FACBC; }
    c.r[3] = 0x060FAE74u;
    c.r[4] = 0x29u; poll(); call(c, 0x060FACB8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FACCE; }
L_060FACBC:
    c.r[4] = 0xBu; poll(); call(c, 0x060FACC0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FACDA; }
    c.r[3] = 0x060FAE74u;
    c.r[4] = 0x6Cu; poll(); call(c, 0x060FACCAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FACDA; }
L_060FACCE:
    c.r[4] = 0x11Eu;
    c.r[3] = 0x060FAE7Cu;
    poll(); call(c, 0x060FACD6u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FACDAu, c.r[12]);
L_060FACDA:
    c.r[4] = 0x14u; poll(); call(c, 0x060FACDEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD36; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FACE6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAD12; }
    c.r[3] = 0x1D0u;
    c.r[7] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x100u;
    c.r[5] = 0x320u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FACFAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAD12; } }
    c.r[4] = 0x060FFD08u;
    poll(); call(c, 0x060FAD06u, c.r[10]);
L_060FAD06:
    poll(); call(c, 0x060FAD0Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAD06; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FAD12u, c.r[12]);
L_060FAD12:
    c.r[3] = 0x200u;
    c.r[7] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x100u;
    c.r[5] = 0x300u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAD22u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAD30; } }
    c.r[4] = 0x16u; poll(); call(c, 0x060FAD2Cu, c.r[12]);
    goto L_060FAD36;
L_060FAD30:
    c.r[2] = 0x060FAE64u;
    c.r[4] = 0x16u; poll(); call(c, 0x060FAD36u, c.r[2]);
L_060FAD36:
    c.r[4] = 0x16u; poll(); call(c, 0x060FAD3Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAD9E; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAD44u, c.r[3]);
    c.r[2] = 0xAu;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060FAD98; }
    c.r[1] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAD50u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD9E; }
    c.r[3] = 0x060FAE14u;
    poll(); call(c, 0x060FAD5Au, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAD60u, c.r[11]);
    goto L_060FAD9E;
L_060FAD98:
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAD9Eu, c.r[11]);
L_060FAD9E:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FADA2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FADC0; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FADAAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADC0; }
    c.r[4] = 0x060FFDF8u;
    poll(); call(c, 0x060FADB4u, c.r[10]);
L_060FADB4:
    poll(); call(c, 0x060FADB8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FADB4; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FADC0u, c.r[12]);
L_060FADC0:
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FADC6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADD8; }
    c.r[4] = 0xF1u;
    c.r[3] = 0x060FAFB0u;
    poll(); call(c, 0x060FADD2u, c.r[3]);
    c.r[5] = 0x13u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FADD8u, c.r[11]);
L_060FADD8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
