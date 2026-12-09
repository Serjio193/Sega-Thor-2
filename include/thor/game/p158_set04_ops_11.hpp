#pragma once
/**
 * @file p158_set04_ops_11.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060FA560
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060FA560 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA560(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060FA560;
L_060FA3D6:
    c.r[5] = 0x0u;
    c.r[3] = 0x060FAB7Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[4] = 0x7u; poll(); call(c, 0x060FA3E4u, c.r[3]);
    c.r[13] = 0x060FAE6Du;
    c.r[14] = 0x060FAC40u;
    c.r[6] = 0x90u;
    c.r[5] = c.r[6];
    c.r[5] += 72;
    c.r[4] = c.r[13]; poll(); call(c, 0x060FA3F2u, c.r[14]);
    c.r[6] = 0x98u;
    c.r[5] = c.r[6];
    c.r[5] += 96;
    c.r[4] = c.r[13]; poll(); call(c, 0x060FA3FCu, c.r[14]);
    c.r[6] = 0xA0u;
    c.r[5] = c.r[6];
    c.r[4] = 0x060FAE6Du;
    c.r[5] += 24; poll(); call(c, 0x060FA406u, c.r[14]);
    c.r[6] = 0xA8u;
    c.r[5] = c.r[6];
    c.r[5] += 80;
    c.r[4] = c.r[13]; poll(); call(c, 0x060FA410u, c.r[14]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA560:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAADCu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[11] = 0x060FAA9Cu;
    if (c.t) { goto L_060FA588; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA5AA; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA5E6; }
    goto L_060FAA4E;
L_060FA588:
    c.r[4] = 0x060FEFE0u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060FA590u, c.r[3]);
    c.r[5] = 0x060FEFFAu;
    c.r[15] += 4;
    c.r[2] = 0x060FAA7Cu;
    c.r[4] = 0x060FEFF8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA5AA:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA5AEu, c.r[14]);
    c.r[4] = 0x060FF170u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060FA5B6u, c.r[3]);
L_060FA5B6:
    poll(); call(c, 0x060FA5BAu, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA5B6; }
    c.r[4] = 0x060FF004u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060FA5C6u, c.r[2]);
    c.r[3] = 0x060FAC48u;
    c.r[4] = 0x42u; poll(); call(c, 0x060FA5CCu, c.r[3]);
    c.r[2] = 0x060FF3DCu;
    m.st16(c.r[2], c.r[0]);
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];
    c.t = (int32_t)c.r[0] >= 0;
    if (!c.t) { goto L_060FA5DA; }
    goto L_060FAA4E;
L_060FA5DA:
    c.r[4] = 0x14u; poll(); call(c, 0x060FA5DEu, c.r[14]);
    c.r[4] = 0x15u; poll(); call(c, 0x060FA5E2u, c.r[14]);
    goto L_060FAA4E;
L_060FA5E6:
    c.r[8] = 0x060FAAE4u;
    c.r[9] = 0x060FF3DEu;
    c.r[10] = 0x060FAB4Cu;
    c.r[12] = 0x060FAB1Cu;
    c.r[13] = 0x060FAAD4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FA5F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA5FC; }
    goto L_060FA8EA;
L_060FA5FC:
    c.r[4] = 0xAu; poll(); call(c, 0x060FA600u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA608; }
    goto L_060FA868;
L_060FA608:
    c.r[4] = 0x10u; poll(); call(c, 0x060FA60Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA690; }
    c.r[3] = 0x1C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x140u;
    c.r[5] = 0x340u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA61Eu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA628; } }
    goto L_060FA792;
L_060FA628:
    c.r[4] = 0x14u; poll(); call(c, 0x060FA62Cu, c.r[14]);
    c.r[4] = 0x15u; poll(); call(c, 0x060FA630u, c.r[14]);
    c.r[3] = 0x060FAC58u;
    c.r[4] = 0x6u; poll(); call(c, 0x060FA636u, c.r[3]);
    goto L_060FA792;
L_060FA690:
    c.r[4] = 0xFu; poll(); call(c, 0x060FA694u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6B4; }
    c.r[3] = 0x220u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x1C0u;
    c.r[5] = 0x340u;
    c.r[2] = 0x060FF3DCu;
    c.r[1] = 0x060FAB4Cu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]); poll(); call(c, 0x060FA6AAu, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA6B4; } }
    c.r[4] = 0x10u; goto L_060FA6D6;
L_060FA6B4:
    c.r[4] = 0xEu; poll(); call(c, 0x060FA6B8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA6DA; }
    c.r[3] = 0x1C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x340u;
    c.r[6] = 0x1A0u;
    c.r[5] = 0x2F0u;
    c.r[2] = 0x060FF3DCu;
    c.r[1] = 0x060FAB4Cu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]); poll(); call(c, 0x060FA6CEu, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA6DA; } }
    c.r[4] = 0xFu;
L_060FA6D6:
    goto L_060FA6FE;
L_060FA6DA:
    c.r[4] = 0xDu; poll(); call(c, 0x060FA6DEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA702; }
    c.r[3] = 0x240u;
    c.r[7] = 0x1E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1A0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FF3DCu;
    c.r[6] += 64;
    c.r[1] = 0x060FAB4Cu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]); poll(); call(c, 0x060FA6F6u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA702; } }
    c.r[4] = 0xEu;
L_060FA6FE:
    goto L_060FA726;
L_060FA702:
    c.r[4] = 0xCu; poll(); call(c, 0x060FA706u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA72A; }
    c.r[3] = 0x3E0u;
    c.r[7] = 0x2E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x2C0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FF3DCu;
    c.r[6] += 96;
    c.r[1] = 0x060FAB4Cu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]); poll(); call(c, 0x060FA71Eu, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA72A; } }
    c.r[4] = 0xDu;
L_060FA726:
    goto L_060FA74E;
L_060FA72A:
    c.r[4] = 0xBu; poll(); call(c, 0x060FA72Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA778; }
    c.r[3] = 0x330u;
    c.r[7] = 0x2C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x2A0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FF3DCu;
    c.r[6] -= 16;
    c.r[1] = 0x060FAB4Cu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]); poll(); call(c, 0x060FA746u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA778; } }
    c.r[4] = 0xCu;
L_060FA74E:
    poll(); call(c, 0x060FA752u, c.r[14]);
    goto L_060FA792;
L_060FA778:
    c.r[2] = 0x330u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x1C0u;
    c.r[6] = 0x2B0u;
    c.r[5] = 0x1A0u;
    c.r[3] = 0x060FF3DCu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]); poll(); call(c, 0x060FA788u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA792; } }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA792u, c.r[14]);
L_060FA792:
    c.r[3] = 0x060FAB14u;
    c.r[4] = 0x4Du; poll(); call(c, 0x060FA798u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA802; }
    c.r[3] = 0x060FAB34u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA7A2u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = 0x060FF392u;
    c.r[0] = c.r[4];
    c.r[3] = 0xFFD8u;
    c.r[0] += 40;
    m.st32(c.r[15], c.r[2]);
    c.r[3] += c.r[4];
    m.st16(c.r[2], c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = 0x060FAB3Cu;
    m.st16(c.r[2] + 4, c.r[0]);
    c.r[4] = 0x0u; poll(); call(c, 0x060FA7BCu, c.r[3]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[4] = c.r[0];
    c.r[0] = 0xFFD8u;
    c.r[0] += c.r[4];
    m.st16(c.r[2] + 2, c.r[0]);
    c.r[0] = c.r[4];
    c.r[3] = m.ld32(c.r[15]);
    c.r[0] += 40;
    c.r[4] = 0x060FF392u;
    m.st16(c.r[3] + 6, c.r[0]);
    c.r[3] = 0x060FAAACu;
    poll(); call(c, 0x060FA7D6u, c.r[3]);
    c.r[4] = 0x060FF3A4u;
    c.r[2] = 0x060FAAA4u;
    poll(); call(c, 0x060FA7DEu, c.r[2]);
L_060FA7DE:
    poll(); call(c, 0x060FA7E2u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA7DE; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA7EAu, c.r[14]);
    c.r[4] = 0x12u; poll(); call(c, 0x060FA7EEu, c.r[8]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF3D9u;
    m.st8(c.r[2], c.r[3]);
    c.r[1] = 0x060FF3D8u;
    m.st8(c.r[1], c.r[3]);
    c.r[2] = 0x060FF3D7u;
    m.st8(c.r[2], c.r[3]);
    c.r[2] = 0x060FAC58u;
    c.r[4] = 0x6u; poll(); call(c, 0x060FA802u, c.r[2]);
L_060FA802:
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA808u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA8C8; }
    c.r[3] = 0x060FAAECu;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA812u, c.r[3]);
    c.r[2] = 0x060FAAECu;
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA818u, c.r[2]);
    c.r[5] = 0x50u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA81Eu, c.r[12]);
    goto L_060FA8C8;
L_060FA868:
    c.r[2] = 0x222u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x122u;
    c.r[6] = 0x21Eu;
    c.r[5] = 0x11Eu;
    c.r[3] = 0x060FF3DCu;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]); poll(); call(c, 0x060FA878u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA892; } }
    c.r[3] = 0x23Cu;
    c.r[7] = 0x148u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x204u;
    c.r[5] = 0x100u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA88Cu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA8C8; } }
L_060FA892:
    c.r[3] = 0x060FAC70u;
    poll(); call(c, 0x060FA898u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA8C8; }
    poll(); call(c, 0x060FA8A0u, 0x060FA234u);
    c.r[6] = 0x060FF3D6u;
    c.r[5] = 0x060FF3D5u;
    c.r[4] = 0x060FF3D4u;
    c.r[2] = 0x060FAC60u;
    poll(); call(c, 0x060FA8ACu, c.r[2]);
    c.r[3] = 0x060FAC50u;
    poll(); call(c, 0x060FA8B2u, c.r[3]);
    c.r[2] = 0x7u;
    m.st8(c.r[9], c.r[2]);
    c.r[4] = 0x12u; poll(); call(c, 0x060FA8BAu, c.r[14]);
    c.r[4] = 0x13u; poll(); call(c, 0x060FA8BEu, c.r[14]);
    c.r[4] = 0xAu; poll(); call(c, 0x060FA8C2u, c.r[14]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA8C8u, c.r[12]);
L_060FA8C8:
    c.r[4] = 0x12u; poll(); call(c, 0x060FA8CCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA8D4; }
    goto L_060FA9CC;
L_060FA8D4:
    poll(); call(c, 0x060FA8D8u, 0x060FA25Cu);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9CC; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA8E0u, c.r[14]);
    c.r[3] = 0x060FAC58u;
    c.r[4] = 0x6u; poll(); call(c, 0x060FA8E6u, c.r[3]);
    goto L_060FA9CC;
L_060FA8EA:
    c.r[4] = 0x15u; poll(); call(c, 0x060FA8EEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA938; }
    c.r[3] = 0x060FAC70u;
    poll(); call(c, 0x060FA8F8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA9CC; }
    poll(); call(c, 0x060FA900u, 0x060FA296u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA918; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA908u, c.r[14]);
    c.r[4] = 0x19u; poll(); call(c, 0x060FA90Cu, c.r[14]);
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA912u, c.r[12]);
    c.r[5] = 0x1A4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA918u, c.r[12]);
L_060FA918:
    c.r[4] = 0xD5u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060FA920u, c.r[3]);
    c.r[2] = 0x060FABA8u;
    c.r[4] = 0xAu; poll(); call(c, 0x060FA926u, c.r[2]);
    c.r[4] = 0x18u; poll(); call(c, 0x060FA92Au, c.r[14]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA930u, c.r[12]);
    c.r[4] = 0x15u; poll(); call(c, 0x060FA934u, c.r[8]);
    goto L_060FA9CC;
L_060FA938:
    c.r[4] = 0x16u; poll(); call(c, 0x060FA93Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9CC; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA946u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA998; }
    c.r[3] = 0x7u;
    m.st8(c.r[9], c.r[3]);
    c.r[4] = 0x16u; poll(); call(c, 0x060FA952u, c.r[8]);
    goto L_060FA9CC;
L_060FA998:
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA99Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9CC; }
    c.r[4] = 0x17u; poll(); call(c, 0x060FA9A6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9AE; }
    c.r[3] = 0xFu; goto L_060FA9B0;
L_060FA9AE:
    c.r[3] = 0x32u;
L_060FA9B0:
    m.st8(c.r[9], c.r[3]);
    c.r[4] = 0x17u; poll(); call(c, 0x060FA9B6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[4] = 0x0u; if (k) { goto L_060FA9C0; } }
    c.r[5] = 0xAu; goto L_060FA9C2;
L_060FA9C0:
    c.r[5] = 0x32u;
L_060FA9C2:
    poll(); call(c, 0x060FA9C6u, c.r[12]);
    c.r[2] = 0x060FAAECu;
    c.r[4] = 0x17u; poll(); call(c, 0x060FA9CCu, c.r[2]);
L_060FA9CC:
    c.r[4] = 0x13u; poll(); call(c, 0x060FA9D0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA9F4; }
    c.r[3] = 0x060FAB7Cu;
    c.r[5] = 0x0u;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[9]); poll(); call(c, 0x060FA9DCu, c.r[3]);
    poll(); call(c, 0x060FA9E0u, 0x060FA3A2u);
    c.r[3] = 0x060FAB7Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0x7u; poll(); call(c, 0x060FA9E8u, c.r[3]);
    poll(); call(c, 0x060FA9ECu, 0x060FA3BEu);
    poll(); call(c, 0x060FA9F0u, 0x060FA3CAu);
    poll(); call(c, 0x060FA9F4u, 0x060FA386u);
L_060FA9F4:
    c.r[4] = 0x18u; poll(); call(c, 0x060FA9F8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA16; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FAA02u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA16; }
    poll(); call(c, 0x060FAA0Au, 0x060FA464u);
    c.r[4] = 0x19u; poll(); call(c, 0x060FAA0Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA16; }
    poll(); call(c, 0x060FAA16u, 0x060FA510u);
L_060FAA16:
    c.r[4] = 0xAu; poll(); call(c, 0x060FAA1Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAA4E; }
    c.r[5] = 0x78u;
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xA8u;
    c.r[6] = 0x3E0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAA2Cu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAA4A; } }
    c.r[4] = 0x13u; poll(); call(c, 0x060FAA36u, c.r[8]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_060FA3D6;
L_060FAA4A:
    c.r[4] = 0x13u; poll(); call(c, 0x060FAA4Eu, c.r[14]);
L_060FAA4E:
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

} // namespace thor::game::set04
