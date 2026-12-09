#pragma once
/**
 * @file p158_set02_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F919A, 0x060F941A
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F919A (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F919A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[11] = 0x060FAE64u;
    c.r[13] = 0x060FAE1Cu;
    c.r[14] = 0x060FAE5Cu;
    if (c.t) { goto L_060F91C0; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F91DC; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9264; }
    goto L_060F940C;
L_060F91C0:
    c.r[4] = 0x060FD010u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F91C8u, c.r[3]);
    c.r[5] = 0x060FD02Cu;
    c.r[4] = 0x060FD02Au;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F91D2u, c.r[2]);
    c.r[4] = 0x060FD088u;
    poll(); call(c, 0x060F91D8u, c.r[10]);
    goto L_060F940C;
L_060F91DC:
    c.r[4] = 0x28u; poll(); call(c, 0x060F91E0u, c.r[14]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F91E4u, c.r[14]);
    c.r[4] = 0x2Au; poll(); call(c, 0x060F91E8u, c.r[14]);
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F91ECu, c.r[11]);
L_060F91EC:
    poll(); call(c, 0x060F91F0u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F91EC; }
    c.r[4] = 0x060FD1E8u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F91FCu, c.r[3]);
    c.r[4] = 0x060FD3E0u;
    c.r[2] = 0x060FAE44u;
    poll(); call(c, 0x060F9204u, c.r[2]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0xAu;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x0u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9264:
    c.r[12] = 0x060FAE54u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F926Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9288; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F9272u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9288; }
    c.r[4] = 0x060FD430u;
    poll(); call(c, 0x060F927Cu, c.r[10]);
L_060F927C:
    poll(); call(c, 0x060F9280u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F927C; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9288u, c.r[14]);
L_060F9288:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F928Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92AA; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F9294u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92AA; }
    c.r[4] = 0x060FD450u;
    poll(); call(c, 0x060F929Eu, c.r[10]);
L_060F929E:
    poll(); call(c, 0x060F92A2u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F929E; }
    c.r[4] = 0x3Du; poll(); call(c, 0x060F92AAu, c.r[14]);
L_060F92AA:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F92AEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92CC; }
    c.r[4] = 0x34u; poll(); call(c, 0x060F92B6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92CC; }
    c.r[4] = 0x060FD470u;
    poll(); call(c, 0x060F92C0u, c.r[10]);
L_060F92C0:
    poll(); call(c, 0x060F92C4u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92C0; }
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F92CCu, c.r[14]);
L_060F92CC:
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F92D0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92EE; }
    c.r[4] = 0x35u; poll(); call(c, 0x060F92D8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92EE; }
    c.r[4] = 0x060FD490u;
    poll(); call(c, 0x060F92E2u, c.r[10]);
L_060F92E2:
    poll(); call(c, 0x060F92E6u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92E2; }
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F92EEu, c.r[14]);
L_060F92EE:
    c.r[10] = 0x190u;
    c.r[13] = 0x060FAECCu;
    c.r[5] = c.r[10];
    c.r[3] = 0x300u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1B0u;
    c.r[6] = 0x2E0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9300u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F930E; } }
    c.r[4] = 0x28u; poll(); call(c, 0x060F930Au, c.r[14]);
    goto L_060F9312;
L_060F930E:
    c.r[4] = 0x28u; poll(); call(c, 0x060F9312u, c.r[11]);
L_060F9312:
    c.r[2] = 0x328u;
    c.r[7] = 0x1B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x308u;
    c.r[5] = 0x198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9320u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F932E; } }
    c.r[4] = 0x29u; poll(); call(c, 0x060F932Au, c.r[14]);
    goto L_060F9332;
L_060F932E:
    c.r[4] = 0x29u; poll(); call(c, 0x060F9332u, c.r[11]);
L_060F9332:
    c.r[5] = c.r[10];
    c.r[2] = 0x350u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x1B0u;
    c.r[6] = 0x330u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9340u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F937C; } }
    c.r[4] = 0x2Au; poll(); call(c, 0x060F934Au, c.r[14]);
    goto L_060F9380;
L_060F937C:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9380u, c.r[11]);
L_060F9380:
    c.r[2] = 0x380u;
    c.r[5] = c.r[10];
    c.r[7] = 0x1C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x350u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F938Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F939C; } }
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F9398u, c.r[14]);
    goto L_060F93A0;
L_060F939C:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F93A0u, c.r[11]);
L_060F93A0:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F93A4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93CE; }
    c.r[3] = 0x2CCu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x300u;
    c.r[6] = c.r[7];
    c.r[6] -= 72;
    c.r[5] = c.r[6];
    c.r[4] = 0x0u; poll(); call(c, 0x060F93B8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F93DC; } }
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F93C6u, c.r[3]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F93CAu, c.r[14]);
    goto L_060F93DC;
L_060F93CE:
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F93D4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F93DC; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F93DCu, c.r[14]);
L_060F93DC:
    c.r[4] = 0x14u; poll(); call(c, 0x060F93E0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F940C; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93EAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F940C; }
    c.r[5] = 0x50u;
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xD0u;
    c.r[6] = 0x3C0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93FCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F940C; } }
    c.r[3] = 0x060FAEACu;
    c.r[4] = 0x5Du; poll(); call(c, 0x060F9408u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F940Cu, c.r[14]);
L_060F940C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET02 0x060F941A (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F941A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F9430; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F94A4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F94CA; }
    goto L_060F953E;
L_060F9430:
    c.r[4] = 0x060FD4B0u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F9438u, c.r[3]);
    c.r[5] = 0x060FD4C8u;
    c.r[4] = 0x060FD4C6u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F9442u, c.r[2]);
    c.r[4] = 0x060FD4F0u;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F944Au, c.r[3]);
    c.r[4] = 0x060FD630u;
    c.r[2] = 0x060FAE04u;
    poll(); call(c, 0x060F9452u, c.r[2]);
    c.r[4] = 0x060FD960u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE2Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F94A4:
    c.r[4] = 0x060FD6F0u;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060F94ACu, c.r[2]);
    c.r[4] = 0x060FD8E8u;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060F94B4u, c.r[3]);
    c.r[14] = 0x060FAE1Cu;
L_060F94B6:
    poll(); call(c, 0x060F94BAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F94B6; }
    c.r[2] = 0x0u;
    c.r[3] = 0x060FFE58u;
    m.st16(c.r[3], c.r[2]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F94CA:
    c.r[14] = 0x060FAE74u;
    c.r[4] = 0xBCu;
    poll(); call(c, 0x060F94D2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9530; }
    c.r[3] = 0x060FAE54u;
    c.r[4] = 0x64u; poll(); call(c, 0x060F94DCu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9506; }
    c.r[4] = 0x102u;
    poll(); call(c, 0x060F94E6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9530; }
    c.r[4] = 0x103u;
    poll(); call(c, 0x060F94F0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9530; }
    c.r[3] = 0x060FAE9Cu;
    c.r[5] = 0x28u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F94FCu, c.r[3]);
    c.r[2] = 0x060FAE5Cu;
    c.r[4] = 0x64u; poll(); call(c, 0x060F9502u, c.r[2]);
    goto L_060F9530;
L_060F9506:
    c.r[2] = 0x060FAE54u;
    c.r[4] = 0x65u; poll(); call(c, 0x060F950Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9530; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9516u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9530; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F9522u, c.r[3]);
    c.r[4] = 0xBCu;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060F952Au, c.r[2]);
    c.r[3] = 0x060FAE5Cu;
    c.r[4] = 0x65u; poll(); call(c, 0x060F9530u, c.r[3]);
L_060F9530:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[6] = 0x3u;
    c.r[2] = 0x060F8044u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F953E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
