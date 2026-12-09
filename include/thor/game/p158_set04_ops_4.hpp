#pragma once
/**
 * @file p158_set04_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F89B8
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F89B8 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F89B8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060FAA8Cu;
    c.r[9] = 0x060FAAF4u;
    c.r[10] = 0x060FABC8u;
    c.r[11] = 0x060FAA9Cu;
    c.r[13] = 0x060FAADCu;
    { const bool k = c.t; c.r[12] = 0x8u; if (k) { goto L_060F89E6; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8A06; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8AD0; }
    goto L_060F8C20;
L_060F89E6:
    c.r[4] = 0x060FC138u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F89EEu, c.r[3]);
    c.r[5] = 0x060FC15Cu;
    c.r[4] = 0x060FC158u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FAA7Cu;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8A06:
    c.r[4] = 0x060FC168u;
    poll(); call(c, 0x060F8A0Cu, c.r[8]);
    c.r[4] = 0x060FC1D8u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F8A14u, c.r[3]);
    c.r[4] = 0xA6u;
    poll(); call(c, 0x060F8A1Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A5A; }
    c.r[3] = 0x6u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[6] = 0x3Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0x38u; poll(); call(c, 0x060F8A2Eu, c.r[10]);
    c.r[2] = 0x4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x22u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[6] = 0x3Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0x40u; poll(); call(c, 0x060F8A3Eu, c.r[10]);
    c.r[3] = 0x1u;
    c.r[2] = 0x060FABECu;
    c.r[7] = 0x2Bu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[5] = 0x0u;
    c.r[4] = 0xCu; poll(); call(c, 0x060F8A50u, c.r[2]);
    c.r[15] += 24;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8A56u, c.r[13]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F8A5Au, c.r[13]);
L_060F8A5A:
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8A60u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A68; }
    goto L_060F8C20;
L_060F8A68:
    c.r[4] = 0x11Bu;
    poll(); call(c, 0x060F8A6Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A76; }
    goto L_060F8C20;
L_060F8A76:
    c.r[4] = 0x060FC258u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F8A7Eu, c.r[3]);
L_060F8A7E:
    poll(); call(c, 0x060F8A82u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A7E; }
    goto L_060F8C20;
L_060F8AD0:
    c.r[14] = 0x060FAAD4u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8AD6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AEC; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8ADEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AEC; }
    c.r[4] = 0x060FC200u;
    poll(); call(c, 0x060F8AE8u, c.r[8]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8AECu, c.r[13]);
L_060F8AEC:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8AF0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B06; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F8AF8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B06; }
    c.r[4] = 0x060FC21Cu;
    poll(); call(c, 0x060F8B02u, c.r[8]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8B06u, c.r[13]);
L_060F8B06:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8B0Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B3A; }
    c.r[3] = 0x1A0u;
    c.r[7] = 0x230u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x198u;
    c.r[5] = c.r[6];
    c.r[2] = 0x060FAB4Cu;
    c.r[5] += 56;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B20u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8B3A; } }
    c.r[4] = 0x060FC238u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F8B2Eu, c.r[3]);
L_060F8B2E:
    poll(); call(c, 0x060F8B32u, c.r[11]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B2E; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8B3Au, c.r[13]);
L_060F8B3A:
    c.r[4] = 0xEu; poll(); call(c, 0x060F8B3Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C20; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F8B46u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B72; }
    c.r[4] = 0xA6u;
    poll(); call(c, 0x060F8B50u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C20; }
    c.r[3] = 0x060FAB1Cu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B5Cu, c.r[3]);
    c.r[14] = 0x060FAB04u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8B62u, c.r[14]);
    c.r[4] = 0x2u; poll(); call(c, 0x060F8B66u, c.r[14]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F8B6Au, c.r[14]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8B6Eu, c.r[13]);
    goto L_060F8C20;
L_060F8B72:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8B76u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B8C; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B80u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C20; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8B88u, c.r[13]);
    goto L_060F8C20;
L_060F8B8C:
    c.r[4] = 0xDu; poll(); call(c, 0x060F8B90u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BD4; }
    c.r[3] = 0xDu;
    c.r[7] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3u;
    c.r[5] = 0x14u;
    c.r[4] = 0x6u; poll(); call(c, 0x060F8BA2u, 0x060F8140u);
    c.r[15] += 4; goto L_060F8C20;
L_060F8BD4:
    c.r[4] = 0x80u;
    c.r[2] = 0x060FABB0u;
    poll(); call(c, 0x060F8BDCu, c.r[2]);
    c.r[3] = 0x060FABB0u;
    c.r[4] = 0x72u; poll(); call(c, 0x060F8BE2u, c.r[3]);
    c.r[2] = 0x060FABA8u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8BE8u, c.r[2]);
    c.r[3] = 0x6u;
    c.r[7] = 0x1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[5] = 0x0u;
    c.r[4] = 0x38u; poll(); call(c, 0x060F8BF8u, c.r[10]);
    c.r[2] = 0x4u;
    c.r[7] = 0x22u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[5] = 0x0u;
    c.r[4] = 0x40u; poll(); call(c, 0x060F8C08u, c.r[10]);
    c.r[2] = 0x060FABECu;
    c.r[3] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2Bu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[6] = 0x3Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0xCu; poll(); call(c, 0x060F8C1Au, c.r[2]);
    c.r[15] += 24;
    c.r[4] = 0xEu; poll(); call(c, 0x060F8C20u, c.r[13]);
L_060F8C20:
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
