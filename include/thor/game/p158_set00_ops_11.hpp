#pragma once
/**
 * @file p158_set00_ops_11.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060FA5A2
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060FA5A2 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA5A2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060FA5A2;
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
L_060FA5A2:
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
    c.r[15] -= 4;
    c.r[10] = 0x060FB118u;
    c.r[11] = 0x060FB130u;
    c.r[12] = 0x060FB170u;
    c.r[13] = 0x060FB158u;
    c.r[14] = 0x060FB150u;
    if (c.t) { goto L_060FA62C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA674; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FA5D0; }
    goto L_060FA780;
L_060FA5D0:
    goto L_060FAABA;
L_060FA62C:
    c.r[4] = 0x060FEDF0u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060FA634u, c.r[3]);
    c.r[5] = 0x060FEE08u;
    c.r[4] = 0x060FEE06u;
    c.r[2] = 0x060FB0F8u;
    poll(); call(c, 0x060FA63Eu, c.r[2]);
    c.r[15] += 4;
    c.r[3] = 0x060FB120u;
    c.r[4] = 0x060FEE34u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA674:
    c.r[4] = 0x195u;
    poll(); call(c, 0x060FA67Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA682; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FA682u, c.r[13]);
L_060FA682:
    c.r[4] = 0x126u;
    poll(); call(c, 0x060FA688u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA690; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060FA690u, c.r[13]);
L_060FA690:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA694u, c.r[13]);
    c.r[4] = 0x060FF318u;
    poll(); call(c, 0x060FA69Au, c.r[11]);
    c.r[4] = 0x197u;
    poll(); call(c, 0x060FA6A0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6AE; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA6A8u, c.r[13]);
    c.r[4] = 0x060FF368u;
    poll(); call(c, 0x060FA6AEu, c.r[11]);
L_060FA6AE:
    c.r[4] = 0x198u;
    poll(); call(c, 0x060FA6B4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6C2; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA6BCu, c.r[13]);
    c.r[4] = 0x060FF378u;
    poll(); call(c, 0x060FA6C2u, c.r[11]);
L_060FA6C2:
    c.r[4] = 0x199u;
    poll(); call(c, 0x060FA6C8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6D6; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA6D0u, c.r[13]);
    c.r[4] = 0x060FF388u;
    poll(); call(c, 0x060FA6D6u, c.r[11]);
L_060FA6D6:
    c.r[4] = 0x19Au;
    poll(); call(c, 0x060FA6DCu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6EA; }
    c.r[4] = 0x17u; poll(); call(c, 0x060FA6E4u, c.r[13]);
    c.r[4] = 0x060FF398u;
    poll(); call(c, 0x060FA6EAu, c.r[11]);
L_060FA6EA:
    c.r[4] = 0x19Bu;
    poll(); call(c, 0x060FA6F0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6FE; }
    c.r[4] = 0x18u; poll(); call(c, 0x060FA6F8u, c.r[13]);
    c.r[4] = 0x060FF3A8u;
    poll(); call(c, 0x060FA6FEu, c.r[11]);
L_060FA6FE:
    c.r[4] = 0x14u; poll(); call(c, 0x060FA702u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA70Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA712u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[4] = 0x17u; poll(); call(c, 0x060FA71Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[4] = 0x18u; poll(); call(c, 0x060FA722u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[4] = 0x19u; poll(); call(c, 0x060FA72Au, c.r[13]);
L_060FA72A:
    poll(); call(c, 0x060FA72Eu, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA72A; }
    c.r[4] = 0x060FEF74u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FA73Au, c.r[3]);
    c.r[4] = 0x32u; poll(); call(c, 0x060FA73Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA746; }
    goto L_060FAABA;
L_060FA746:
    c.r[4] = 0x22u; poll(); call(c, 0x060FA74Au, c.r[13]);
    c.r[4] = 0x23u; poll(); call(c, 0x060FA74Eu, c.r[13]);
    goto L_060FAABA;
L_060FA780:
    c.r[4] = 0x22u; poll(); call(c, 0x060FA784u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA78C; }
    goto L_060FA8B8;
L_060FA78C:
    c.r[8] = 0x060FFD64u;
    c.r[9] = 0x060FB198u;
    c.r[4] = 0x20u; poll(); call(c, 0x060FA794u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7D0; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA79Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7A4; }
    goto L_060FA8B8;
L_060FA7A4:
    c.r[5] = 0xBB8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA7AAu, c.r[9]);
    c.r[5] = 0x9C4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7B0u, c.r[9]);
    c.r[5] = 0x14u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA7B6u, c.r[9]);
    c.r[3] = 0x060FB1B0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA7BCu, c.r[3]);
    m.st16(c.r[8], c.r[0]);
    c.r[2] = 0x060FB1B8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA7C4u, c.r[2]);
    c.r[3] = 0x060FFD66u;
    m.st16(c.r[3], c.r[0]);
    c.r[4] = 0x20u; poll(); call(c, 0x060FA7CCu, c.r[13]);
    goto L_060FA8B8;
L_060FA7D0:
    c.r[4] = 0x21u; poll(); call(c, 0x060FA7D4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7EE; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA7DEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA7EE; }
    c.r[4] = 0x060FF0E4u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FA7EAu, c.r[3]);
    c.r[4] = 0x21u; poll(); call(c, 0x060FA7EEu, c.r[13]);
L_060FA7EE:
    c.r[2] = 0x060FB1A0u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7F4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA822; }
    c.r[3] = 0x060FB23Cu;
    poll(); call(c, 0x060FA7FEu, c.r[3]);
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];
    m.st32(c.r[15], c.r[0]);
    c.r[3] = 0x7u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060FA80E; }
    c.r[4] = 0x060FF170u;
    goto L_060FA81C;
L_060FA80E:
    c.r[3] = 0x4u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060FA81A; }
    c.r[4] = 0x060FF1A8u;
    goto L_060FA81C;
L_060FA81A:
    c.r[4] = 0x060FF1C4u;
L_060FA81C:
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FA822u, c.r[3]);
L_060FA822:
    c.r[2] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA828u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA88E; }
    c.r[4] = 0x060FF234u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FA834u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA888; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FA840u, c.r[3]);
    c.r[4] = 0x23u; poll(); call(c, 0x060FA844u, c.r[13]);
    goto L_060FA8AE;
L_060FA888:
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA88Eu, c.r[9]);
L_060FA88E:
    c.r[3] = 0x060FFD66u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] += 6;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[8]);
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[7] += 6;
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[8]);
    c.r[6] -= 6;
    c.r[2] = 0x060FB1C8u;
    c.r[5] -= 6;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA8A8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA8B8; } }
L_060FA8AE:
    c.r[3] = 0x060FB160u;
    c.r[4] = 0x21u; poll(); call(c, 0x060FA8B4u, c.r[3]);
    c.r[4] = 0x22u; poll(); call(c, 0x060FA8B8u, c.r[13]);
L_060FA8B8:
    c.r[8] = 0x90u;
    c.r[9] = 0x060FB304u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FA8C0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA8E4; }
    c.r[4] = 0x197u;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA8CCu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA8E4; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA8D4u, c.r[13]);
    c.r[4] = 0x060FF368u;
    poll(); call(c, 0x060FA8DAu, c.r[11]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x02C802A8u;
    c.r[5] = c.r[8]; poll(); call(c, 0x060FA8E4u, c.r[9]);
L_060FA8E4:
    c.r[4] = 0x15u; poll(); call(c, 0x060FA8E8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA90C; }
    c.r[4] = 0x198u;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA8F4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA90C; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA8FCu, c.r[13]);
    c.r[4] = 0x060FF378u;
    poll(); call(c, 0x060FA902u, c.r[11]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x02E802A8u;
    c.r[5] = c.r[8]; poll(); call(c, 0x060FA90Cu, c.r[9]);
L_060FA90C:
    c.r[4] = 0x16u; poll(); call(c, 0x060FA910u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA934; }
    c.r[4] = 0x199u;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA91Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA934; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA924u, c.r[13]);
    c.r[4] = 0x060FF388u;
    poll(); call(c, 0x060FA92Au, c.r[11]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x030802A8u;
    c.r[5] = c.r[8]; poll(); call(c, 0x060FA934u, c.r[9]);
L_060FA934:
    c.r[4] = 0x17u; poll(); call(c, 0x060FA938u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA95C; }
    c.r[4] = 0x19Au;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA944u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA95C; }
    c.r[4] = 0x17u; poll(); call(c, 0x060FA94Cu, c.r[13]);
    c.r[4] = 0x060FF398u;
    poll(); call(c, 0x060FA952u, c.r[11]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x032802A8u;
    c.r[5] = c.r[8]; poll(); call(c, 0x060FA95Cu, c.r[9]);
L_060FA95C:
    c.r[4] = 0x18u; poll(); call(c, 0x060FA960u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA984; }
    c.r[4] = 0x19Bu;
    c.r[3] = 0x060FB170u;
    poll(); call(c, 0x060FA96Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA984; }
    c.r[4] = 0x18u; poll(); call(c, 0x060FA974u, c.r[13]);
    c.r[4] = 0x060FF3A8u;
    poll(); call(c, 0x060FA97Au, c.r[11]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x034802A8u;
    c.r[5] = c.r[8]; poll(); call(c, 0x060FA984u, c.r[9]);
L_060FA984:
    c.r[4] = 0x19u; poll(); call(c, 0x060FA988u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAA10; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA990u, c.r[14]);
    goto L_060FA9E0;
L_060FA9E0:
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA10; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA9E8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA10; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA9F0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA10; }
    c.r[4] = 0x17u; poll(); call(c, 0x060FA9F8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA10; }
    c.r[4] = 0x18u; poll(); call(c, 0x060FAA00u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA10; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FAA0Cu, c.r[3]);
    c.r[4] = 0x19u; poll(); call(c, 0x060FAA10u, c.r[13]);
L_060FAA10:
    c.r[4] = 0x195u;
    poll(); call(c, 0x060FAA16u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAA42; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FAA1Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA42; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FAA2Au, c.r[3]);
    c.r[4] = 0x060FF0C4u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060FAA32u, c.r[2]);
L_060FAA32:
    poll(); call(c, 0x060FAA36u, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAA32; }
    c.r[4] = 0x195u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060FAA42u, c.r[3]);
L_060FAA42:
    c.r[4] = 0x126u;
    poll(); call(c, 0x060FAA48u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAA6C; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060FAA50u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA6C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060FAA5Cu, c.r[3]);
    c.r[4] = 0x060FF254u;
    c.r[2] = 0x060FB108u;
    poll(); call(c, 0x060FAA64u, c.r[2]);
    c.r[4] = 0x126u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060FAA6Cu, c.r[3]);
L_060FAA6C:
    c.r[2] = 0x220u;
    c.r[5] = 0x0u;
    c.r[3] = 0x060FB1C8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x2A0u;
    c.r[6] = 0x100u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAA7Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAA9C; } }
    c.r[5] = 0x0u;
    c.r[2] = 0x060FB1C8u;
    c.r[3] = 0x400u;
    c.r[7] = 0x270u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x340u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAA92u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAA9C; } }
    c.r[6] = 0x0u; goto L_060FAA9E;
L_060FAA9C:
    c.r[6] = 0x1u;
L_060FAA9E:
    c.r[5] = 0x78u;
    c.r[4] = 0x0F030102u;
    c.r[15] += 4;
    c.r[2] = 0x060F81ECu;
    c.r[7] = 0x060FF270u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); tail(c, c.r[2]); return;
L_060FAABA:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
