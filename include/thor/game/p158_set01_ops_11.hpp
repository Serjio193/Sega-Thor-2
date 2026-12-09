#pragma once
/**
 * @file p158_set01_ops_11.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060FA124
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060FA124 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA124(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x97u;
    c.r[12] = 0x060FB0C4u;
    c.r[13] = 0x060FB074u;
    if (c.t) { goto L_060FA190; }
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060FA148; }
    goto L_060FA284;
L_060FA148:
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FA150; }
    goto L_060FA594;
L_060FA150:
    goto L_060FA62C;
L_060FA190:
    c.r[11] = 0x060FB044u;
    c.r[14] = 0x060FB04Cu;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA19Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1AC; }
    c.r[4] = 0x060FDFA2u;
    poll(); call(c, 0x060FA1A4u, c.r[11]);
    c.r[5] = 0x060FDF92u;
    c.r[4] = 0x060FDF8Cu;
    goto L_060FA1C0;
L_060FA1AC:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060FA1B2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1C4; }
    c.r[4] = 0x060FDEA8u;
    poll(); call(c, 0x060FA1BCu, c.r[11]);
    c.r[5] = 0x060FDE98u;
    c.r[4] = 0x060FDE90u;
L_060FA1C0:
    goto L_060FA1D8;
L_060FA1C4:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FA1CAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1DC; }
    c.r[4] = 0x060FDDCEu;
    poll(); call(c, 0x060FA1D4u, c.r[11]);
    c.r[5] = 0x060FDDBEu;
    c.r[4] = 0x060FDDB8u;
L_060FA1D8:
    goto L_060FA1F0;
L_060FA1DC:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA1E2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1F8; }
    c.r[4] = 0x060FDCF6u;
    poll(); call(c, 0x060FA1ECu, c.r[11]);
    c.r[5] = 0x060FDCE6u;
    c.r[4] = 0x060FDCE0u;
L_060FA1F0:
    poll(); call(c, 0x060FA1F4u, c.r[14]);
    goto L_060FA21C;
L_060FA1F8:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA1FCu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA20E; }
    c.r[4] = 0x060FDC1Eu;
    poll(); call(c, 0x060FA206u, c.r[11]);
    c.r[5] = 0x060FDC0Eu;
    c.r[4] = 0x060FDC08u;
    goto L_060FA218;
L_060FA20E:
    c.r[4] = 0x060FDBA4u;
    poll(); call(c, 0x060FA214u, c.r[11]);
    c.r[5] = 0x060FDB94u;
    c.r[4] = 0x060FDB90u;
L_060FA218:
    poll(); call(c, 0x060FA21Cu, c.r[14]);
L_060FA21C:
    c.r[4] = 0x060FE644u;
    poll(); call(c, 0x060FA222u, c.r[13]);
    goto L_060FA62C;
L_060FA284:
    c.r[14] = 0x060FB06Cu;
L_060FA286:
    poll(); call(c, 0x060FA28Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA286; }
    c.r[9] = 0x060FB05Cu;
    c.r[4] = 0x060FE664u;
    poll(); call(c, 0x060FA296u, c.r[9]);
    c.r[10] = 0x060FE8B8u;
    c.r[11] = 0x060FB07Cu;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA2A0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA2E4; }
    c.r[4] = 0x060FE888u;
    poll(); call(c, 0x060FA2AAu, c.r[13]);
L_060FA2AA:
    poll(); call(c, 0x060FA2AEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA2AA; }
    c.r[4] = 0x060FDFC4u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA2BAu, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA2C0u, c.r[11]);
    c.r[4] = 0x060FE968u;
    poll(); call(c, 0x060FA2C6u, c.r[13]);
L_060FA2C6:
    poll(); call(c, 0x060FA2CAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA2C6; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA2D2u, c.r[11]);
    c.r[4] = 0x060FE968u;
    poll(); call(c, 0x060FA2D8u, c.r[13]);
L_060FA2D8:
    poll(); call(c, 0x060FA2DCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA2D8; }
    goto L_060FA4B0;
L_060FA2E4:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060FA2EAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA368; }
    c.r[4] = 0x060FE828u;
    poll(); call(c, 0x060FA2F4u, c.r[13]);
L_060FA2F4:
    poll(); call(c, 0x060FA2F8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA2F4; }
    c.r[4] = 0x060FDECCu;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA304u, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA30Au, c.r[11]);
    c.r[4] = 0x060FE948u;
    poll(); call(c, 0x060FA310u, c.r[13]);
L_060FA310:
    poll(); call(c, 0x060FA314u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA310; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA31Cu, c.r[11]);
    c.r[4] = 0x060FE948u;
    poll(); call(c, 0x060FA322u, c.r[13]);
L_060FA322:
    poll(); call(c, 0x060FA326u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA322; }
    goto L_060FA4B0;
L_060FA368:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FA36Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA3B2; }
    c.r[4] = 0x060FE7C8u;
    poll(); call(c, 0x060FA378u, c.r[13]);
L_060FA378:
    poll(); call(c, 0x060FA37Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA378; }
    c.r[4] = 0x060FDDF0u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA388u, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA38Eu, c.r[11]);
    c.r[4] = 0x060FE928u;
    poll(); call(c, 0x060FA394u, c.r[13]);
L_060FA394:
    poll(); call(c, 0x060FA398u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA394; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA3A0u, c.r[11]);
    c.r[4] = 0x060FE928u;
    poll(); call(c, 0x060FA3A6u, c.r[13]);
L_060FA3A6:
    poll(); call(c, 0x060FA3AAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA3A6; }
    goto L_060FA4B0;
L_060FA3B2:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA3B8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA3FC; }
    c.r[4] = 0x060FE7A8u;
    poll(); call(c, 0x060FA3C2u, c.r[13]);
L_060FA3C2:
    poll(); call(c, 0x060FA3C6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA3C2; }
    c.r[4] = 0x060FDD18u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA3D2u, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA3D8u, c.r[11]);
    c.r[4] = 0x060FE908u;
    poll(); call(c, 0x060FA3DEu, c.r[13]);
L_060FA3DE:
    poll(); call(c, 0x060FA3E2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA3DE; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA3EAu, c.r[11]);
    c.r[4] = 0x060FE908u;
    poll(); call(c, 0x060FA3F0u, c.r[13]);
L_060FA3F0:
    poll(); call(c, 0x060FA3F4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA3F0; }
    goto L_060FA4B0;
L_060FA3FC:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA400u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA474; }
    c.r[4] = 0x060FE788u;
    poll(); call(c, 0x060FA40Au, c.r[13]);
L_060FA40A:
    poll(); call(c, 0x060FA40Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA40A; }
    c.r[4] = 0x060FDC40u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA41Au, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA420u, c.r[11]);
    c.r[4] = 0x060FE8E8u;
    poll(); call(c, 0x060FA426u, c.r[13]);
L_060FA426:
    poll(); call(c, 0x060FA42Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA426; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA432u, c.r[11]);
    c.r[4] = 0x060FE8E8u;
    poll(); call(c, 0x060FA438u, c.r[13]);
L_060FA438:
    poll(); call(c, 0x060FA43Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA438; }
    goto L_060FA4B0;
L_060FA474:
    c.r[4] = 0x060FE768u;
    poll(); call(c, 0x060FA47Au, c.r[13]);
L_060FA47A:
    poll(); call(c, 0x060FA47Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA47A; }
    c.r[4] = 0x060FDBC8u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FA48Au, c.r[3]);
    c.r[4] = 0x060FE8A8u;
    poll(); call(c, 0x060FA490u, c.r[11]);
    c.r[4] = 0x060FE8C8u;
    poll(); call(c, 0x060FA496u, c.r[13]);
L_060FA496:
    poll(); call(c, 0x060FA49Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA496; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FA4A2u, c.r[11]);
    c.r[4] = 0x060FE8C8u;
    poll(); call(c, 0x060FA4A8u, c.r[13]);
L_060FA4A8:
    poll(); call(c, 0x060FA4ACu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA4A8; }
L_060FA4B0:
    c.r[4] = 0x1AFu;
    poll(); call(c, 0x060FA4B6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA4C0; }
    c.r[4] = 0x060FE714u;
    poll(); call(c, 0x060FA4C0u, c.r[9]);
L_060FA4C0:
    c.r[4] = 0x1B0u;
    poll(); call(c, 0x060FA4C6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA4D0; }
    c.r[4] = 0x060FE730u;
    poll(); call(c, 0x060FA4D0u, c.r[9]);
L_060FA4D0:
    c.r[4] = 0x1B1u;
    poll(); call(c, 0x060FA4D6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA4E0; }
    c.r[4] = 0x060FE74Cu;
    poll(); call(c, 0x060FA4E0u, c.r[9]);
L_060FA4E0:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FA4E6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA4F0; }
    c.r[4] = 0x060FEA28u;
    goto L_060FA4FC;
L_060FA4F0:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060FA4F6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA500; }
    c.r[4] = 0x060FEA08u;
L_060FA4FC:
    goto L_060FA50C;
L_060FA500:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060FA506u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA510; }
    c.r[4] = 0x060FE9E8u;
L_060FA50C:
    goto L_060FA51C;
L_060FA510:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FA516u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA524; }
    c.r[4] = 0x060FE9C8u;
L_060FA51C:
    poll(); call(c, 0x060FA520u, c.r[13]);
    goto L_060FA538;
L_060FA524:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA528u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA532; }
    c.r[4] = 0x060FE9A8u;
    goto L_060FA534;
L_060FA532:
    c.r[4] = 0x060FE988u;
L_060FA534:
    poll(); call(c, 0x060FA538u, c.r[13]);
L_060FA538:
    c.r[2] = 0x060FFE2Cu;
    c.r[4] = 0x0u;
    c.r[3] = 0x060FFE2Eu;
    m.st16(c.r[2], c.r[4]);
    m.st16(c.r[3], c.r[4]); goto L_060FA62C;
L_060FA594:
    c.r[2] = 0x060F8044u;
    c.r[6] = 0x2u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA59Eu, c.r[2]);
    c.r[6] = 0x4u;
    c.r[3] = 0x060F8094u;
    c.r[5] = c.r[6];
    c.r[4] = 0x2u; poll(); call(c, 0x060FA5A8u, c.r[3]);
    c.r[2] = 0x060FB0A4u;
    c.r[4] = 0x47u; poll(); call(c, 0x060FA5AEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA62C; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060FA5B8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA610; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060FA5C2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA610; }
    c.r[3] = 0x2C0u;
    c.r[7] = 0x188u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x288u;
    c.r[5] = 0x150u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA5D6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA60A; } }
    c.r[3] = 0x2A0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x280u;
    c.r[6] = c.r[7];
    c.r[5] = 0x240u;
    c.r[6] -= 48;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA5EEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA60A; } }
    c.r[3] = 0x150u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x378u;
    c.r[6] = 0x120u;
    c.r[5] = 0x310u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA604u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA610; } }
L_060FA60A:
    c.r[3] = 0x060FB0ACu;
    c.r[4] = 0x46u; poll(); call(c, 0x060FA610u, c.r[3]);
L_060FA610:
    c.r[2] = 0x060FB0A4u;
    c.r[4] = 0x46u; poll(); call(c, 0x060FA616u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA62C; }
    c.r[3] = 0x47u;
    c.r[2] = 0x060F80E4u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xCu;
    c.r[5] = 0xBu;
    c.r[4] = 0x9u; poll(); call(c, 0x060FA62Au, c.r[2]);
    c.r[15] += 4;
L_060FA62C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
