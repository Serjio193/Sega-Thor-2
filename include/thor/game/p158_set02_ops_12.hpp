#pragma once
/**
 * @file p158_set02_ops_12.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060FA854
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060FA854 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA854(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAE1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x11Eu;
    c.r[10] = 0x060FAE24u;
    c.r[11] = 0x060FAE9Cu;
    c.r[12] = 0x060FAE5Cu;
    if (c.t) { goto L_060FA87E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA89C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA902; }
    goto L_060FAB88;
L_060FA87E:
    c.r[4] = 0x060FF380u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060FA886u, c.r[3]);
    c.r[5] = 0x060FF392u;
    c.r[4] = 0x060FF38Eu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FADFCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA89C:
    c.r[4] = 0x14u; poll(); call(c, 0x060FA8A0u, c.r[12]);
    c.r[4] = 0x060FF548u;
    poll(); call(c, 0x060FA8A6u, c.r[10]);
L_060FA8A6:
    poll(); call(c, 0x060FA8AAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8A6; }
    c.r[4] = 0x060FF414u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060FA8B6u, c.r[3]);
    c.r[4] = 0x060FF6C4u;
    c.r[2] = 0x060FAE34u;
    poll(); call(c, 0x060FA8BEu, c.r[2]);
    c.r[4] = 0x060FF704u;
    poll(); call(c, 0x060FA8C4u, c.r[10]);
L_060FA8C4:
    poll(); call(c, 0x060FA8C8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA8C4; }
    c.r[4] = 0x060FF984u;
    c.r[3] = 0x060FAE04u;
    poll(); call(c, 0x060FA8D4u, c.r[3]);
    c.r[2] = 0x060FAE74u;
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA8DAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA8E6; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FA8E2u, c.r[12]);
    goto L_060FA8F2;
L_060FA8E6:
    c.r[4] = 0x060FF964u;
    poll(); call(c, 0x060FA8ECu, c.r[10]);
    c.r[5] = 0x1u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA8F2u, c.r[11]);
L_060FA8F2:
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA8F8u, c.r[11]);
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FA8FEu, c.r[11]);
    goto L_060FAB88;
L_060FA902:
    c.r[13] = 0x060FAE54u;
    c.r[4] = 0x1Au; poll(); call(c, 0x060FA908u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA97C; }
    c.r[4] = 0x19u; poll(); call(c, 0x060FA910u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA99E; }
    c.r[4] = 0x060FF6D4u;
    c.r[3] = 0x060FAE34u;
    poll(); call(c, 0x060FA91Cu, c.r[3]);
    c.r[4] = 0x1Au; poll(); call(c, 0x060FA920u, c.r[12]);
    goto L_060FA99E;
L_060FA97C:
    c.r[4] = 0x1Bu; poll(); call(c, 0x060FA980u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA99E; }
    c.r[3] = 0x20Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x364u;
    c.r[6] = 0x1F4u;
    c.r[5] = 0x34Cu;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA994u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA99E; } }
    c.r[4] = 0x1Bu; poll(); call(c, 0x060FA99Eu, c.r[12]);
L_060FA99E:
    c.r[4] = 0x15u; poll(); call(c, 0x060FA9A2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA9C2; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA9AAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA9C2; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060FA9B6u, c.r[3]);
    c.r[4] = 0x060FF6E8u;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060FA9BEu, c.r[2]);
    c.r[4] = 0x15u; poll(); call(c, 0x060FA9C2u, c.r[12]);
L_060FA9C2:
    c.r[3] = 0x060FAE74u;
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA9C8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9E8; }
    c.r[3] = 0x2C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1D0u;
    c.r[6] = 0x2B0u;
    c.r[5] = 0x190u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA9DCu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA9E8; } }
    c.r[3] = 0x060FAE84u;
    c.r[4] = c.r[9]; poll(); call(c, 0x060FA9E8u, c.r[3]);
L_060FA9E8:
    c.r[9] = 0x060FAEA4u;
    c.r[4] = 0x28u; poll(); call(c, 0x060FA9EEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA9F6; }
    goto L_060FAB20;
L_060FA9F6:
    c.r[4] = 0x29u; poll(); call(c, 0x060FA9FAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAA28; }
    c.r[3] = 0x3C0u;
    c.r[7] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x3A0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FAECCu;
    c.r[6] -= 52;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAA10u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAA28; } }
    c.r[4] = 0x060FF7E4u;
    poll(); call(c, 0x060FAA1Cu, c.r[10]);
L_060FAA1C:
    poll(); call(c, 0x060FAA20u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAA1C; }
    c.r[4] = 0x29u; poll(); call(c, 0x060FAA28u, c.r[12]);
L_060FAA28:
    c.r[4] = 0x2Au; poll(); call(c, 0x060FAA2Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAA58; }
    c.r[3] = 0x2D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3F0u;
    c.r[6] = 0x2C8u;
    c.r[5] = 0x3B0u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAA40u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAA58; } }
    c.r[4] = 0x060FF844u;
    poll(); call(c, 0x060FAA4Cu, c.r[10]);
L_060FAA4C:
    poll(); call(c, 0x060FAA50u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAA4C; }
    c.r[4] = 0x2Au; poll(); call(c, 0x060FAA58u, c.r[12]);
L_060FAA58:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060FAA5Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAAD6; }
    c.r[3] = 0x1F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x1E0u;
    c.r[5] = 0x3A0u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAA70u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    c.r[15] += 4; goto L_060FAAC0;
L_060FAAC0:
    { const bool k = c.t; if (k) { goto L_060FAAD6; } }
    c.r[4] = 0x060FF884u;
    poll(); call(c, 0x060FAACAu, c.r[10]);
L_060FAACA:
    poll(); call(c, 0x060FAACEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAACA; }
    c.r[4] = 0x2Bu; poll(); call(c, 0x060FAAD6u, c.r[12]);
L_060FAAD6:
    c.r[4] = 0x2Cu; poll(); call(c, 0x060FAADAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAB48; }
    c.r[3] = 0x290u;
    c.r[7] = 0x120u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x230u;
    c.r[5] = 0x110u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAAEEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAB0A; } }
    c.r[3] = 0x2A0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x150u;
    c.r[6] = 0x290u;
    c.r[5] = 0x110u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB04u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAB48; } }
L_060FAB0A:
    c.r[4] = 0x060FF8E4u;
    poll(); call(c, 0x060FAB10u, c.r[10]);
L_060FAB10:
    poll(); call(c, 0x060FAB14u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAB10; }
    c.r[4] = 0x2Cu; poll(); call(c, 0x060FAB1Cu, c.r[12]);
    goto L_060FAB48;
L_060FAB20:
    c.r[2] = 0x060FAE94u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FAB26u, c.r[2]);
    c.r[3] = 0x3u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];
    if (c.t) { goto L_060FAB42; }
    c.r[4] = 0x2u; poll(); call(c, 0x060FAB30u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB48; }
    poll(); call(c, 0x060FAB38u, c.r[14]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060FAB3Eu, c.r[11]);
    goto L_060FAB48;
L_060FAB42:
    c.r[5] = 0x1u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FAB48u, c.r[11]);
L_060FAB48:
    c.r[2] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAB4Eu, c.r[2]);
    c.r[3] = 0x7u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];
    if (c.t) { goto L_060FAB6C; }
    c.r[4] = 0x1u; poll(); call(c, 0x060FAB58u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB72; }
    c.r[3] = 0x060FAE14u;
    poll(); call(c, 0x060FAB62u, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAB68u, c.r[11]);
    goto L_060FAB72;
L_060FAB6C:
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAB72u, c.r[11]);
L_060FAB72:
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB76u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAB88; }
    c.r[4] = 0xE0u;
    c.r[3] = 0x060FAFB0u;
    poll(); call(c, 0x060FAB82u, c.r[3]);
    c.r[5] = 0x22u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB88u, c.r[11]);
L_060FAB88:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
