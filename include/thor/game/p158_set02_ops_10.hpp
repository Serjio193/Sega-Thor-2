#pragma once
/**
 * @file p158_set02_ops_10.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060FA012
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060FA012 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA012(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x1FAu;
    c.r[9] = 0x060FAE0Cu;
    c.r[10] = 0x060FAE24u;
    c.r[11] = 0x060FAE1Cu;
    c.r[13] = 0x060FAE74u;
    c.r[14] = 0x060FAE5Cu;
    if (c.t) { goto L_060FA044; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA072; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FA040; }
    goto L_060FA258;
L_060FA040:
    goto L_060FA534;
L_060FA044:
    c.r[4] = 0x060FEA54u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060FA04Cu, c.r[3]);
    c.r[5] = 0x060FEA70u;
    c.r[4] = 0x060FEA6Au;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060FA056u, c.r[2]);
    c.r[4] = 0x060FEB54u;
    poll(); call(c, 0x060FA05Cu, c.r[10]);
    c.r[4] = 0x060FECB4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE04u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA072:
    poll(); call(c, 0x060FA076u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA072; }
    c.r[1] = 0x0u;
    c.r[0] = 0x060FFE5Au;
    c.r[2] = 0xB4u;
    c.r[3] = 0x060FFE58u;
    m.st16(c.r[3], c.r[2]);
    c.r[4] = 0xBDu;
    m.st16(c.r[0], c.r[1]); poll(); call(c, 0x060FA08Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA096; }
    c.r[4] = 0x32u; poll(); call(c, 0x060FA092u, c.r[14]);
    c.r[4] = 0x33u; poll(); call(c, 0x060FA096u, c.r[14]);
L_060FA096:
    c.r[12] = 0x060FAE34u;
    c.r[4] = 0xBFu;
    poll(); call(c, 0x060FA09Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA114; }
    c.r[4] = 0x46u; poll(); call(c, 0x060FA0A6u, c.r[14]);
    c.r[4] = 0x47u; poll(); call(c, 0x060FA0AAu, c.r[14]);
    c.r[4] = 0x48u; poll(); call(c, 0x060FA0AEu, c.r[14]);
    c.r[4] = 0x060FEF4Cu;
    goto L_060FA116;
L_060FA114:
    c.r[4] = 0x060FEF3Cu;
L_060FA116:
    poll(); call(c, 0x060FA11Au, c.r[12]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA11Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA158; }
    c.r[5] = 0x20u;
    c.r[2] = 0x060FAECCu;
    c.r[3] = 0x1E8u;
    c.r[7] = 0xE8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 24;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA134u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA158; } }
    c.r[4] = 0x060FEBF4u;
    poll(); call(c, 0x060FA140u, c.r[10]);
L_060FA140:
    poll(); call(c, 0x060FA144u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA140; }
    c.r[4] = 0x060FF010u;
    c.r[3] = 0x060FAE2Cu;
    poll(); call(c, 0x060FA150u, c.r[3]);
    c.r[4] = 0x34u; poll(); call(c, 0x060FA154u, c.r[14]);
    c.r[4] = 0x38u; goto L_060FA15E;
L_060FA158:
    c.r[4] = 0x36u; poll(); call(c, 0x060FA15Cu, c.r[14]);
    c.r[4] = 0x37u;
L_060FA15E:
    poll(); call(c, 0x060FA162u, c.r[14]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA166u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA170; }
    c.r[4] = 0x060FEEBCu;
    poll(); call(c, 0x060FA170u, c.r[9]);
L_060FA170:
    c.r[4] = 0x1F8u;
    poll(); call(c, 0x060FA176u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA192; }
    c.r[4] = 0x060FEB14u;
    poll(); call(c, 0x060FA180u, c.r[10]);
L_060FA180:
    poll(); call(c, 0x060FA184u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA180; }
    c.r[4] = 0x060FEAB8u;
    poll(); call(c, 0x060FA18Eu, c.r[9]);
    c.r[4] = 0x52u; poll(); call(c, 0x060FA192u, c.r[14]);
L_060FA192:
    c.r[3] = 0x198u;
    c.r[7] = 0x2B0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x148u;
    c.r[5] = 0x258u;
    c.r[2] = 0x060FAECCu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA1A2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA1EC; } }
    c.r[4] = 0x060FEC14u;
    poll(); call(c, 0x060FA1AEu, c.r[10]);
L_060FA1AE:
    poll(); call(c, 0x060FA1B2u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA1AE; }
    goto L_060FA21E;
L_060FA1EC:
    c.r[2] = 0x1E8u;
    c.r[5] = 0x20u;
    c.r[3] = 0x060FAECCu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0xE8u;
    c.r[6] = c.r[7];
    c.r[6] += 24;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA1FEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA21E; } }
    c.r[4] = 0x060FEC94u;
    poll(); call(c, 0x060FA20Au, c.r[10]);
    c.r[4] = 0x060FECD4u;
    c.r[3] = 0x060FAE04u;
    poll(); call(c, 0x060FA212u, c.r[3]);
    c.r[4] = 0x060FF020u;
    c.r[2] = 0x060FAE2Cu;
    poll(); call(c, 0x060FA21Au, c.r[2]);
    c.r[4] = 0x5Au; poll(); call(c, 0x060FA21Eu, c.r[14]);
L_060FA21E:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA224u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA232; }
    c.r[4] = 0x131u;
    poll(); call(c, 0x060FA22Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA23C; }
L_060FA232:
    c.r[4] = 0x1F2u;
    poll(); call(c, 0x060FA238u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA240; }
L_060FA23C:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA240u, c.r[14]);
L_060FA240:
    c.r[4] = 0x060FED34u;
    poll(); call(c, 0x060FA246u, c.r[9]);
    c.r[4] = 0x060FEF5Cu;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060FA24Eu, c.r[3]);
    c.r[4] = 0x060FEF0Cu;
    poll(); call(c, 0x060FA254u, c.r[12]);
    goto L_060FA534;
L_060FA258:
    c.r[12] = 0x060FAE54u;
    c.r[4] = 0xBCu;
    poll(); call(c, 0x060FA260u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA2F6; }
    c.r[4] = 0x64u; poll(); call(c, 0x060FA268u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA2D0; }
    c.r[4] = 0x102u;
    poll(); call(c, 0x060FA272u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA2F6; }
    c.r[4] = 0x103u;
    poll(); call(c, 0x060FA27Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA2F6; }
    c.r[3] = 0x060FAE9Cu;
    c.r[5] = 0x28u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA288u, c.r[3]);
    c.r[4] = 0x64u; poll(); call(c, 0x060FA28Cu, c.r[14]);
    goto L_060FA2F6;
L_060FA2D0:
    c.r[4] = 0x65u; poll(); call(c, 0x060FA2D4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA2F6; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA2DEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA2F6; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060FA2EAu, c.r[3]);
    c.r[4] = 0xBCu;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060FA2F2u, c.r[2]);
    c.r[4] = 0x65u; poll(); call(c, 0x060FA2F6u, c.r[14]);
L_060FA2F6:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA2FAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA316; }
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA304u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA316; }
    c.r[4] = 0x131u;
    poll(); call(c, 0x060FA30Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA316; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA316u, c.r[14]);
L_060FA316:
    c.r[4] = 0x34u; poll(); call(c, 0x060FA31Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA328; }
    c.r[6] = 0x3u;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x8u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA328u, c.r[3]);
L_060FA328:
    c.r[4] = 0x5Au; poll(); call(c, 0x060FA32Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA35A; }
    c.r[3] = 0x060F8094u;
    c.r[6] = 0x3u;
    c.r[5] = 0x5u;
    c.r[4] = c.r[6]; poll(); call(c, 0x060FA33Au, c.r[3]);
    c.r[5] = 0x60u;
    c.r[3] = 0x060FAECCu;
    c.r[2] = 0x380u;
    c.r[7] = 0x180u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x318u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA34Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA35A; } }
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x1u;
    c.r[5] = 0x4u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FA35Au, c.r[3]);
L_060FA35A:
    c.r[4] = 0x38u; poll(); call(c, 0x060FA35Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA380; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA366u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA380; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA370u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA380; }
    c.r[3] = 0x060FAE64u;
    c.r[4] = 0x34u; poll(); call(c, 0x060FA37Au, c.r[3]);
    c.r[2] = 0x060FAE7Cu;
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA380u, c.r[2]);
L_060FA380:
    c.r[4] = 0x37u; poll(); call(c, 0x060FA384u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA3A6; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA38Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA3A6; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA396u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA3A6; }
    c.r[5] = 0x2Du;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA3A2u, c.r[3]);
    c.r[4] = 0x37u; poll(); call(c, 0x060FA3A6u, c.r[14]);
L_060FA3A6:
    c.r[4] = 0x36u; poll(); call(c, 0x060FA3AAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA40A; }
    c.r[4] = 0x37u; poll(); call(c, 0x060FA3B2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA40A; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA3BCu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA40A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060FA3C8u, c.r[3]);
    goto L_060FA400;
L_060FA400:
    c.r[4] = 0x060FEEBCu;
    poll(); call(c, 0x060FA406u, c.r[9]);
    c.r[4] = 0x36u; poll(); call(c, 0x060FA40Au, c.r[14]);
L_060FA40A:
    c.r[4] = 0x33u; poll(); call(c, 0x060FA40Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA426; }
    c.r[4] = 0x32u; poll(); call(c, 0x060FA416u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA426; }
    c.r[5] = 0x2Du;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA422u, c.r[3]);
    c.r[4] = 0x33u; poll(); call(c, 0x060FA426u, c.r[14]);
L_060FA426:
    c.r[4] = 0xBDu;
    poll(); call(c, 0x060FA42Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA452; }
    c.r[4] = 0x33u; poll(); call(c, 0x060FA434u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA452; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA43Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA452; }
    c.r[4] = 0xBDu;
    c.r[3] = 0x060FAE7Cu;
    poll(); call(c, 0x060FA44Au, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FAF30u;
    poll(); call(c, 0x060FA452u, c.r[2]);
L_060FA452:
    c.r[4] = 0x47u; poll(); call(c, 0x060FA456u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA46E; }
    c.r[4] = 0x46u; poll(); call(c, 0x060FA45Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA46E; }
    c.r[5] = 0x2Du;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA46Au, c.r[3]);
    c.r[4] = 0x47u; poll(); call(c, 0x060FA46Eu, c.r[14]);
L_060FA46E:
    c.r[4] = 0xBFu;
    poll(); call(c, 0x060FA474u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA49E; }
    c.r[4] = 0x47u; poll(); call(c, 0x060FA47Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA49E; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA486u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA49E; }
    c.r[4] = 0xBFu;
    c.r[3] = 0x060FAE7Cu;
    poll(); call(c, 0x060FA492u, c.r[3]);
    c.r[4] = 0x48u; poll(); call(c, 0x060FA496u, c.r[14]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FAF30u;
    poll(); call(c, 0x060FA49Eu, c.r[2]);
L_060FA49E:
    c.r[4] = 0x1F8u;
    poll(); call(c, 0x060FA4A4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA504; }
    c.r[4] = 0x51u; poll(); call(c, 0x060FA4ACu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA4E4; }
    c.r[4] = 0x50u; poll(); call(c, 0x060FA4B4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA504; }
    c.r[3] = 0x060FAE9Cu;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA4C0u, c.r[3]);
    c.r[4] = 0x51u; poll(); call(c, 0x060FA4C4u, c.r[14]);
    goto L_060FA504;
L_060FA4E4:
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA4EAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA504; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060FA4F6u, c.r[3]);
    c.r[2] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060FA4FCu, c.r[2]);
    c.r[4] = 0x1F8u;
    c.r[3] = 0x060FAE7Cu;
    poll(); call(c, 0x060FA504u, c.r[3]);
L_060FA504:
    c.r[4] = 0x52u; poll(); call(c, 0x060FA508u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA534; }
    c.r[4] = 0x1F8u;
    poll(); call(c, 0x060FA512u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA534; }
    c.r[4] = 0x060FEAD4u;
    poll(); call(c, 0x060FA51Cu, c.r[10]);
L_060FA51C:
    poll(); call(c, 0x060FA520u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA51C; }
    c.r[4] = 0x060FEC94u;
    poll(); call(c, 0x060FA52Au, c.r[10]);
    c.r[4] = 0x060FEAB8u;
    poll(); call(c, 0x060FA530u, c.r[9]);
    c.r[4] = 0x52u; poll(); call(c, 0x060FA534u, c.r[14]);
L_060FA534:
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
