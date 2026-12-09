#pragma once
/**
 * @file p158_set00_ops_10.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060FA1D0, 0x060FA3FC
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060FA1D0 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA1D0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[9] = 0x060FB120u;
    c.r[10] = 0x060FB170u;
    c.r[11] = 0x060FB108u;
    c.r[13] = 0x060FB158u;
    if (c.t) { goto L_060FA1FA; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA216; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA268; }
    goto L_060FA3B4;
L_060FA1FA:
    c.r[4] = 0x060FE478u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060FA202u, c.r[3]);
    c.r[5] = 0x060FE492u;
    c.r[4] = 0x060FE48Eu;
    c.r[2] = 0x060FB0F8u;
    poll(); call(c, 0x060FA20Cu, c.r[2]);
    c.r[4] = 0x060FE49Cu;
    poll(); call(c, 0x060FA212u, c.r[9]);
    goto L_060FA3B4;
L_060FA216:
    c.r[4] = 0x19u; poll(); call(c, 0x060FA21Au, c.r[13]);
    c.r[4] = 0x060FE67Cu;
    c.r[3] = 0x060FB140u;
    poll(); call(c, 0x060FA222u, c.r[3]);
    c.r[4] = 0x060FE764u;
    c.r[2] = 0x060FB130u;
    poll(); call(c, 0x060FA22Au, c.r[2]);
L_060FA22A:
    poll(); call(c, 0x060FA22Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA22A; }
    c.r[4] = 0x060FE580u;
    poll(); call(c, 0x060FA238u, c.r[11]);
    c.r[4] = 0x169u;
    poll(); call(c, 0x060FA23Eu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA246; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA246u, c.r[13]);
L_060FA246:
    c.r[4] = 0x15Bu;
    poll(); call(c, 0x060FA24Cu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA254; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FA254u, c.r[13]);
L_060FA254:
    c.r[4] = 0x060FE844u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FB128u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA268:
    c.r[12] = 0x060FB150u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FA26Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA308; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA276u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA2EC; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA27Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA308; }
    c.r[4] = 0x060FE7E4u;
    poll(); call(c, 0x060FA288u, c.r[9]);
L_060FA288:
    poll(); call(c, 0x060FA28Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA288; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA294u, c.r[13]);
    goto L_060FA308;
L_060FA2EC:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA2F2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA308; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FA2FEu, c.r[3]);
    c.r[4] = 0x060FE984u;
    poll(); call(c, 0x060FA304u, c.r[11]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FA308u, c.r[13]);
L_060FA308:
    c.r[4] = 0x1Au; poll(); call(c, 0x060FA30Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA322; }
    c.r[4] = 0x1Bu; poll(); call(c, 0x060FA314u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA322; }
    c.r[4] = 0x060FE9BCu;
    poll(); call(c, 0x060FA31Eu, c.r[11]);
    c.r[4] = 0x1Au; poll(); call(c, 0x060FA322u, c.r[13]);
L_060FA322:
    c.r[4] = 0x28u; poll(); call(c, 0x060FA326u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA33A; }
    c.r[4] = 0x15Bu;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA332u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA33A; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FA33Au, c.r[13]);
L_060FA33A:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA33Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA386; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA346u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA36A; }
    c.r[4] = 0x169u;
    poll(); call(c, 0x060FA350u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA386; }
    c.r[4] = 0x060FE89Cu;
    poll(); call(c, 0x060FA35Au, c.r[9]);
L_060FA35A:
    poll(); call(c, 0x060FA35Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA35A; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA366u, c.r[13]);
    goto L_060FA386;
L_060FA36A:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x4u; poll(); call(c, 0x060FA370u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA386; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FA37Cu, c.r[3]);
    c.r[4] = 0x060FE9A0u;
    poll(); call(c, 0x060FA382u, c.r[11]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA386u, c.r[13]);
L_060FA386:
    c.r[5] = 0x0u;
    c.r[3] = 0x060FB1C8u;
    c.r[2] = 0x300u;
    c.r[7] = 0x110u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7];
    c.r[6] += 16;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FA398u, c.r[3]);
    c.r[4] = 0x0F000305u;
    c.r[15] += 4;
    c.r[7] = 0x060FE85Cu;
    c.r[6] = c.r[0];
    c.r[2] = 0x060F81ECu;
    c.r[5] = 0x14u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA3B4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET00 0x060FA3FC (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA3FC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060FA3FC;
    c.r[3] = 0x060FB1A0u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F823Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8280; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 12);
    c.r[3] = 0x060FB190u;
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F8248u, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];
    if (c.t) { goto L_060F8258; }
    c.r[3] = 0x060FB110u;
    poll(); call(c, 0x060F8258u, c.r[3]);
L_060F8258:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);
    c.r[5] = c.r[0];
    c.r[3] = 0x060FB198u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8262u, c.r[3]);
    goto L_060F8280;
    c.t = (c.r[12] & c.r[12]) == 0;
    if (c.t) { goto L_060F8280; }
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060FB100u;
    poll(); call(c, 0x060F8272u, c.r[3]);
    c.r[5] = 0x1u;
    c.r[2] = 0x060FB198u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F827Au, c.r[2]);
    c.r[3] = 0x060FB158u;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F8280u, c.r[3]);
L_060F8280:
    c.r[0] = c.r[12];
    c.r[15] += 20;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA3FC:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB170u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x127u;
    c.r[12] = 0x060FB130u;
    c.r[13] = 0x060FB158u;
    if (c.t) { goto L_060FA420; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA44A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA4E0; }
    goto L_060FA596;
L_060FA420:
    c.r[4] = 0x060FE9D8u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060FA428u, c.r[3]);
    c.r[5] = 0x060FE9F2u;
    c.r[4] = 0x060FE9EEu;
    c.r[2] = 0x060FB0F8u;
    poll(); call(c, 0x060FA432u, c.r[2]);
    c.r[4] = 0x060FEA18u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060FA43Au, c.r[3]);
    c.r[4] = 0x060FEA28u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB120u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA44A:
    c.r[4] = c.r[11]; poll(); call(c, 0x060FA44Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA456; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA456u, c.r[13]);
L_060FA456:
    c.r[4] = 0x27u; poll(); call(c, 0x060FA45Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA462; }
    c.r[4] = 0x19u; poll(); call(c, 0x060FA462u, c.r[13]);
L_060FA462:
    c.r[11] = 0x060FB118u;
L_060FA464:
    poll(); call(c, 0x060FA468u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA464; }
    c.r[4] = 0x060FEBA0u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FA474u, c.r[3]);
    c.r[4] = 0x060FED80u;
    poll(); call(c, 0x060FA47Au, c.r[12]);
    c.r[4] = 0x1DEu;
    poll(); call(c, 0x060FA480u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA488; }
    goto L_060FA596;
L_060FA488:
    c.r[4] = 0x060FEDD0u;
    poll(); call(c, 0x060FA48Eu, c.r[12]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FA492u, c.r[13]);
    goto L_060FA596;
L_060FA4E0:
    c.r[3] = 0x060FB150u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FA4E6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA506; }
    c.r[4] = 0x1DEu;
    poll(); call(c, 0x060FA4F0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA506; }
    c.r[4] = 0x060FEDD0u;
    poll(); call(c, 0x060FA4FAu, c.r[12]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FA502u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FA506u, c.r[13]);
L_060FA506:
    c.r[4] = c.r[11]; poll(); call(c, 0x060FA50Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA52E; }
    c.r[3] = 0x060FB150u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA514u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA52E; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FA520u, c.r[3]);
    c.r[4] = 0x060FEC80u;
    c.r[2] = 0x060FB108u;
    poll(); call(c, 0x060FA528u, c.r[2]);
    c.r[3] = 0x060FB178u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060FA52Eu, c.r[3]);
L_060FA52E:
    c.r[5] = 0x0u;
    c.r[14] = 0x060FB1C8u;
    c.r[2] = 0x2F8u;
    c.r[7] = 0x200u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7];
    c.r[6] += 16;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FA540u, c.r[14]);
    c.r[4] = 0x0A000102u;
    c.r[15] += 4;
    c.r[7] = 0x060FEC9Cu;
    c.r[6] = c.r[0];
    c.r[3] = 0x060F81ECu;
    c.r[5] = 0x78u; poll(); call(c, 0x060FA54Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA596; }
    c.r[3] = 0x3FFu;
    c.r[7] = 0x340u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1A0u;
    c.r[6] = c.r[7];
    c.r[6] += 16;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA562u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA580; } }
    c.r[3] = 0x240u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x380u;
    c.r[6] = 0x180u;
    c.r[5] = 0x2C0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA576u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA580; } }
    c.r[6] = 0x0u; goto L_060FA582;
L_060FA580:
    c.r[6] = 0x1u;
L_060FA582:
    c.r[5] = 0x8Cu;
    c.r[4] = 0x0B010203u;
    c.r[7] = 0x060FECDCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060F81ECu;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); tail(c, c.r[2]); return;
L_060FA596:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
