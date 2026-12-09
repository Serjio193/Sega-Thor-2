#pragma once
/**
 * @file p158_set01_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F90E2
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F90E2 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F90E2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[9] = 0x060FB05Cu;
    c.r[10] = 0x97u;
    c.r[11] = 0x060FB0ACu;
    c.r[12] = 0x060FB074u;
    c.r[13] = 0x060FB0C4u;
    if (c.t) { goto L_060F9110; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F918C; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F910C; }
    goto L_060F9334;
L_060F910C:
    goto L_060F94AA;
L_060F9110:
    c.r[4] = 0x060FCCC8u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F9118u, c.r[3]);
    c.r[5] = 0x060FCCE2u;
    c.r[4] = 0x060FCCE0u;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F9122u, c.r[2]);
    c.r[4] = 0x060FCD1Cu;
    poll(); call(c, 0x060F9128u, c.r[12]);
    c.r[4] = 0x060FCFD0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FB07Cu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F918C:
    c.r[4] = 0x1D1u;
    poll(); call(c, 0x060F9192u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F919E; }
    c.r[4] = 0xB5u;
    c.r[3] = 0x060FB0CCu;
    poll(); call(c, 0x060F919Eu, c.r[3]);
L_060F919E:
    c.r[14] = 0x060FB06Cu;
L_060F91A0:
    poll(); call(c, 0x060F91A4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F91A0; }
    c.r[4] = 0x060FCDBCu;
    poll(); call(c, 0x060F91AEu, c.r[9]);
    c.r[4] = 0x060FCF94u;
    c.r[2] = 0x060FB094u;
    poll(); call(c, 0x060F91B6u, c.r[2]);
    c.r[4] = 0x060FCF84u;
    c.r[3] = 0x060FB084u;
    poll(); call(c, 0x060F91BEu, c.r[3]);
    c.r[4] = 0x120u;
    poll(); call(c, 0x060F91C4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F91D2; }
    c.r[4] = 0x060FCF4Cu;
    poll(); call(c, 0x060F91CEu, c.r[9]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F91D2u, c.r[11]);
L_060F91D2:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F91D8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F91EE; }
    c.r[4] = 0x060FD160u;
    poll(); call(c, 0x060F91E2u, c.r[12]);
L_060F91E2:
    poll(); call(c, 0x060F91E6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F91E2; }
    goto L_060F92E2;
L_060F91EE:
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F91F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9214; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F91FEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9214; }
    c.r[4] = 0x060FD160u;
    poll(); call(c, 0x060F9208u, c.r[12]);
L_060F9208:
    poll(); call(c, 0x060F920Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9208; }
    goto L_060F92E2;
L_060F9214:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F921Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9240; }
    c.r[4] = 0x1C3u;
    poll(); call(c, 0x060F9224u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F922E; }
    c.r[4] = 0x060FD140u;
    goto L_060F9230;
L_060F922E:
    c.r[4] = 0x060FD120u;
L_060F9230:
    poll(); call(c, 0x060F9234u, c.r[12]);
L_060F9234:
    poll(); call(c, 0x060F9238u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9234; }
    goto L_060F92E2;
L_060F9240:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F9244u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F929C; }
    c.r[4] = 0x060FD100u;
    poll(); call(c, 0x060F924Eu, c.r[12]);
L_060F924E:
    poll(); call(c, 0x060F9252u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F924E; }
    goto L_060F92E2;
L_060F929C:
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F92A2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92B8; }
    c.r[4] = 0x060FD0A0u;
    poll(); call(c, 0x060F92ACu, c.r[12]);
L_060F92AC:
    poll(); call(c, 0x060F92B0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92AC; }
    goto L_060F92E2;
L_060F92B8:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F92BEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92D4; }
    c.r[4] = 0x060FD040u;
    poll(); call(c, 0x060F92C8u, c.r[12]);
L_060F92C8:
    poll(); call(c, 0x060F92CCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92C8; }
    goto L_060F92E2;
L_060F92D4:
    c.r[4] = 0x060FCFE0u;
    poll(); call(c, 0x060F92DAu, c.r[12]);
L_060F92DA:
    poll(); call(c, 0x060F92DEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F92DA; }
L_060F92E2:
    c.r[4] = 0x1E4u;
    poll(); call(c, 0x060F92E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92F0; }
    goto L_060F94AA;
L_060F92F0:
    c.r[4] = 0xBCu;
    poll(); call(c, 0x060F92F6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92FE; }
    goto L_060F94AA;
L_060F92FE:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F9302u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F930A; }
    goto L_060F94AA;
L_060F930A:
    c.r[4] = 0x060FD180u;
    poll(); call(c, 0x060F9310u, c.r[12]);
L_060F9310:
    poll(); call(c, 0x060F9314u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9310; }
    goto L_060F94AA;
L_060F9334:
    c.r[14] = 0x060FB0A4u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F933Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F935A; }
    c.r[4] = 0x120u;
    poll(); call(c, 0x060F9344u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F935A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F9350u, c.r[3]);
    c.r[4] = 0x060FCF4Cu;
    poll(); call(c, 0x060F9356u, c.r[9]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F935Au, c.r[11]);
L_060F935A:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F935Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F939C; }
    c.r[4] = 0x1E4u;
    poll(); call(c, 0x060F9368u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F939C; }
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x230u;
    c.r[6] = 0x3C8u;
    c.r[5] = 0x1D0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F937Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F939C; } }
    c.r[4] = 0xB5u;
    c.r[3] = 0x060FB0D4u;
    poll(); call(c, 0x060F938Au, c.r[3]);
    c.r[4] = 0xBCu;
    poll(); call(c, 0x060F9390u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F939C; }
    c.r[4] = 0x15Du;
    c.r[3] = 0x060FB0CCu;
    poll(); call(c, 0x060F939Cu, c.r[3]);
L_060F939C:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F93A0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93EC; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F93AAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F93D2; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F93B4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93D2; }
    c.r[3] = 0x3B0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x268u;
    c.r[6] = 0x338u;
    c.r[5] = 0x1A8u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93C8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F93D2; } }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F93D2u, c.r[11]);
L_060F93D2:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F93D6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F93EC; }
    c.r[3] = 0x1Fu;
    c.r[2] = 0x060F80E4u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x6u;
    c.r[5] = 0xAu;
    c.r[4] = c.r[5]; poll(); call(c, 0x060F93EAu, c.r[2]);
    c.r[15] += 4;
L_060F93EC:
    c.r[4] = 0xBu; poll(); call(c, 0x060F93F0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9414; }
    c.r[3] = 0x2E8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xB0u;
    c.r[6] = 0x2D0u;
    c.r[5] = 0x80u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9404u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9414; } }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x37u; poll(); call(c, 0x060F9410u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9414u, c.r[11]);
L_060F9414:
    c.r[4] = 0xBu; poll(); call(c, 0x060F9418u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9484; }
    c.r[3] = 0x2B0u;
    c.r[5] = 0x48u;
    c.r[2] = 0x060FB11Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xB0u;
    c.r[6] = 0x270u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F942Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    c.r[15] += 4; goto L_060F947C;
L_060F947C:
    { const bool k = c.t; if (k) { goto L_060F9484; } }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9484u, c.r[11]);
L_060F9484:
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F948Au, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9496; }
    c.r[4] = 0x5Au; poll(); call(c, 0x060F9492u, c.r[11]);
    goto L_060F94AA;
L_060F9496:
    c.r[4] = 0x5Au;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0B4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F94AA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
