#pragma once
/**
 * @file p158_set02_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F8EDC
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F8EDC (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8EDC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060F8EDC;
L_060F8AEE:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060FAE74u;
    c.r[4] = 0xC1u;
    poll(); call(c, 0x060F8AFAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1ECu;
    poll(); call(c, 0x060F8B04u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1EDu;
    poll(); call(c, 0x060F8B0Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1EEu;
    poll(); call(c, 0x060F8B18u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B2C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8B24u, c.r[3]);
    c.r[4] = 0xC1u;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060F8B2Cu, c.r[2]);
L_060F8B2C:
    c.r[3] = 0x060FAE54u;
    c.r[4] = 0xBu; poll(); call(c, 0x060F8B32u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1EFu;
    poll(); call(c, 0x060F8B3Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1F0u;
    poll(); call(c, 0x060F8B46u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1F1u;
    poll(); call(c, 0x060F8B50u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8B5Cu, c.r[3]);
    c.r[2] = 0x060FAE5Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8B62u, c.r[2]);
    c.r[4] = 0xBu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE5Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8B6C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F8EDC:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAE1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060FAE0Cu;
    c.r[12] = 0x060FAE24u;
    if (c.t) { goto L_060F8F44; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8F60; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8F8C; }
    goto L_060F9188;
L_060F8F44:
    c.r[4] = 0x060FCAE0u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F8F4Cu, c.r[3]);
    c.r[5] = 0x060FCAFAu;
    c.r[4] = 0x060FCAF8u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F8F56u, c.r[2]);
    c.r[4] = 0x060FCB58u;
    poll(); call(c, 0x060F8F5Cu, c.r[12]);
    goto L_060F9188;
L_060F8F60:
    poll(); call(c, 0x060F8F64u, 0x060F8AB4u);
L_060F8F64:
    poll(); call(c, 0x060F8F68u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F64; }
    c.r[4] = 0x060FCC58u;
    poll(); call(c, 0x060F8F72u, c.r[9]);
    c.r[4] = 0x060FCD00u;
    c.r[2] = 0x060FAE44u;
    poll(); call(c, 0x060F8F7Au, c.r[2]);
    c.r[4] = 0x060FCE90u;
    poll(); call(c, 0x060F8F80u, c.r[12]);
L_060F8F80:
    poll(); call(c, 0x060F8F84u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F80; }
    goto L_060F9188;
L_060F8F8C:
    c.r[10] = 0x060FAE9Cu;
    c.r[11] = 0x060FAE5Cu;
    c.r[13] = 0x060FAE54u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F8F96u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F908E; }
    c.r[8] = 0x060FAEACu;
    c.r[4] = 0x15u; poll(); call(c, 0x060F8FA0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FCC; }
    c.r[3] = 0x160u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2C0u;
    c.r[6] = 0x120u;
    c.r[5] = 0x2B8u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8FB4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9050; } }
    c.r[4] = 0x21u; poll(); call(c, 0x060F8FBEu, c.r[8]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F8FC2u, c.r[11]);
    c.r[5] = 0x258u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8FC8u, c.r[10]);
    goto L_060F9050;
L_060F8FCC:
    c.r[4] = 0x16u; poll(); call(c, 0x060F8FD0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FD8; }
    c.r[4] = 0x16u; goto L_060F8FE2;
L_060F8FD8:
    c.r[4] = 0x17u; poll(); call(c, 0x060F8FDCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FE6; }
    c.r[4] = 0x17u;
L_060F8FE2:
    goto L_060F8FF0;
L_060F8FE6:
    c.r[4] = 0x18u; poll(); call(c, 0x060F8FEAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9040; }
    c.r[4] = 0x18u;
L_060F8FF0:
    poll(); call(c, 0x060F8FF4u, 0x060F8EACu);
    goto L_060F9050;
L_060F9040:
    c.r[4] = 0x19u; poll(); call(c, 0x060F9044u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9050; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F904Cu, c.r[8]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F9050u, c.r[11]);
L_060F9050:
    c.r[4] = 0x18u; poll(); call(c, 0x060F9054u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F908E; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F905Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F908E; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F9066u, c.r[8]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F906Eu, c.r[3]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F9072u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F907C; }
    c.r[4] = 0x060FCD3Cu;
    poll(); call(c, 0x060F907Cu, c.r[9]);
L_060F907C:
    c.r[4] = 0x16u; poll(); call(c, 0x060F9080u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F908A; }
    c.r[4] = 0x060FCD58u;
    poll(); call(c, 0x060F908Au, c.r[9]);
L_060F908A:
    c.r[4] = 0x28u; poll(); call(c, 0x060F908Eu, c.r[11]);
L_060F908E:
    c.r[4] = 0x20u; poll(); call(c, 0x060F9092u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9176; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F909Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F90D2; }
    c.r[3] = 0x1A4u;
    c.r[7] = 0x168u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x108u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FAECCu;
    c.r[6] -= 36;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90B0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9176; } }
    c.r[4] = 0x060FCD90u;
    poll(); call(c, 0x060F90BCu, c.r[12]);
L_060F90BC:
    poll(); call(c, 0x060F90C0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F90BC; }
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90CAu, c.r[10]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F90CEu, c.r[11]);
    goto L_060F9176;
L_060F90D2:
    c.r[9] = 0x060FAE74u;
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F90D8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F913C; }
    c.r[4] = 0x135u;
    poll(); call(c, 0x060F90E2u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F90ECu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[4] = 0x060FCE10u;
    poll(); call(c, 0x060F90F6u, c.r[12]);
L_060F90F6:
    poll(); call(c, 0x060F90FAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F90F6; }
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9104u, c.r[10]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9108u, c.r[11]);
    goto L_060F9176;
L_060F913C:
    c.r[4] = 0x1EFu;
    poll(); call(c, 0x060F9142u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[4] = 0x1F0u;
    poll(); call(c, 0x060F914Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[4] = 0x1F1u;
    poll(); call(c, 0x060F9156u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9160u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9176; }
    c.r[4] = 0x060FCE10u;
    poll(); call(c, 0x060F916Au, c.r[12]);
L_060F916A:
    poll(); call(c, 0x060F916Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F916A; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F9176u, c.r[11]);
L_060F9176:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_060F8AEE;
L_060F9188:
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
