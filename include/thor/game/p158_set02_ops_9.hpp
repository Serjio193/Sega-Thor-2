#pragma once
/**
 * @file p158_set02_ops_9.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F9EFA
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F9EFA (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9EFA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x1BCu;
    if (c.t) { goto L_060F9F16; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9F3E; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9FD0; }
    goto L_060FA008;
L_060F9F16:
    c.r[4] = 0x060FE564u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F9F1Eu, c.r[3]);
    c.r[5] = 0x060FE580u;
    c.r[4] = 0x060FE57Eu;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F9F28u, c.r[2]);
    c.r[4] = 0x060FE5FCu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9F30u, c.r[3]);
    c.r[4] = 0x060FE75Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FAE04u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9F3E:
    c.r[13] = 0x060FAE0Cu;
    c.r[4] = 0x060FE7BCu;
    poll(); call(c, 0x060F9F46u, c.r[13]);
    c.r[4] = 0x060FEA40u;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060F9F4Eu, c.r[3]);
    c.r[12] = 0x060FAE1Cu;
L_060F9F50:
    poll(); call(c, 0x060F9F54u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F50; }
    c.r[3] = 0x060FFE58u;
    c.r[2] = 0x0u;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x060FAE74u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F9F64u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F6E; }
    c.r[4] = 0x060FEA08u;
    goto L_060F9F70;
L_060F9F6E:
    c.r[4] = 0x060FEA24u;
L_060F9F70:
    poll(); call(c, 0x060F9F74u, c.r[13]);
    goto L_060FA008;
L_060F9FD0:
    c.r[2] = 0x060FAE74u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F9FD6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FF6; }
    c.r[3] = 0x390u;
    c.r[7] = 0x258u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x360u;
    c.r[5] = 0x220u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9FEAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9FF6; } }
    c.r[3] = 0x060FAE7Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F9FF6u, c.r[3]);
L_060F9FF6:
    c.r[6] = 0x3u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x1u;
    c.r[2] = 0x060F8044u;
    c.r[5] = c.r[6];
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA008:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
