#pragma once
/**
 * @file p158_set04_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F8332, 0x060F8462
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F8332 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8332(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060FAAF4u;
    c.r[14] = 0x060FAADCu;
    if (c.t) { goto L_060F834E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F83CC; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F840E; }
    goto L_060F845A;
L_060F834E:
    c.r[4] = 0x060FB360u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F8356u, c.r[3]);
    c.r[5] = 0x060FB382u;
    c.r[4] = 0x060FB380u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F8360u, c.r[2]);
    c.r[4] = 0x060FB3A8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAAA4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F83CC:
    c.r[4] = 0xAu; poll(); call(c, 0x060F83D0u, c.r[14]);
    c.r[4] = 0x45u; poll(); call(c, 0x060F83D4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83E8; }
    c.r[4] = 0x4Du; poll(); call(c, 0x060F83DCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83E8; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F83E4u, c.r[14]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F83E8u, c.r[14]);
L_060F83E8:
    c.r[14] = 0x060FAA9Cu;
L_060F83EA:
    poll(); call(c, 0x060F83EEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F83EA; }
    c.r[4] = 0x060FB440u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F83FAu, c.r[3]);
    c.r[4] = 0x060FB6CCu;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F8402u, c.r[2]);
    c.r[4] = 0x060FB69Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAB4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F840E:
    c.r[2] = 0x060FAAD4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F8414u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F842E; }
    c.r[3] = 0x060FAAD4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F841Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F842E; }
    c.r[4] = 0x060FB638u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F842Au, c.r[3]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F842Eu, c.r[14]);
L_060F842E:
    c.r[4] = 0xE9u;
    poll(); call(c, 0x060F8434u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F845A; }
    c.r[3] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xC0u;
    c.r[6] = 0x3C0u;
    c.r[5] = 0x90u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8448u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F845A; } }
    c.r[4] = 0xE9u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAFCu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F845A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8462 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8462(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060FAADCu;
    c.r[13] = 0x060FAAA4u;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F8486; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F851C; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8482; }
    goto L_060F8582;
L_060F8482:
    goto L_060F8654;
L_060F8486:
    c.r[4] = 0x060FB6F4u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F848Eu, c.r[3]);
    c.r[5] = 0x060FB710u;
    c.r[4] = 0x060FB70Cu;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F8498u, c.r[2]);
    c.r[4] = 0x060FB71Cu;
    poll(); call(c, 0x060F849Eu, c.r[13]);
    c.r[4] = 0x060FBA20u;
    c.r[3] = 0x060FAA84u;
    poll(); call(c, 0x060F84A6u, c.r[3]);
    c.r[4] = 0x060FBA10u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAAACu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F851C:
    poll(); call(c, 0x060F8520u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F851C; }
    c.r[4] = 0x060FB79Cu;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F852Cu, c.r[3]);
    c.r[4] = 0x060FB908u;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F8534u, c.r[2]);
    c.r[4] = 0x060FBAF8u;
    c.r[3] = 0x060FAAB4u;
    poll(); call(c, 0x060F853Cu, c.r[3]);
    c.r[2] = 0x060FF3C4u;
    c.r[4] = 0x0u;
    c.r[3] = 0x060FF3C6u;
    m.st16(c.r[2], c.r[4]);
    m.st16(c.r[3], c.r[4]);
    c.r[1] = 0x378u;
    c.r[7] = 0xE0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);
    c.r[6] = 0x300u;
    c.r[2] = 0x060FAB4Cu;
    c.r[5] = 0x20u; poll(); call(c, 0x060F8554u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F856C; } }
    c.r[4] = 0x060FB9B0u;
    poll(); call(c, 0x060F8560u, c.r[13]);
L_060F8560:
    poll(); call(c, 0x060F8564u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8560; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F856Cu, c.r[12]);
L_060F856C:
    c.r[4] = 0x060FB930u;
    poll(); call(c, 0x060F8572u, c.r[13]);
    c.r[5] = 0x14u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x0u;
    c.r[3] = 0x060FAB1Cu;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8582:
    c.r[2] = 0x060FAAD4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8588u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F85F8; }
    c.r[3] = 0x060FAB14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8592u, c.r[3]);
    c.r[2] = 0x3u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060F862A; }
    c.r[1] = 0x060FF3C6u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[3] -= 1;
    m.st16(c.r[1], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.t = (int32_t)c.r[3] > 0;
    if (c.t) { goto L_060F862A; }
    poll(); call(c, 0x060F85AAu, c.r[14]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F85B2; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F85B2u, c.r[12]);
L_060F85B2:
    c.r[2] = 0x78u;
    c.r[3] = 0x060FF3C6u;
    m.st16(c.r[3], c.r[2]); goto L_060F862A;
L_060F85F8:
    c.r[3] = 0x060FAAD4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F85FEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F862A; }
    c.r[5] = 0x60u;
    c.r[2] = 0x060FAB4Cu;
    c.r[3] = 0x1C0u;
    c.r[7] = 0x98u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x180u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8612u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F862A; } }
    c.r[4] = 0x060FB990u;
    poll(); call(c, 0x060F861Eu, c.r[13]);
L_060F861E:
    poll(); call(c, 0x060F8622u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F861E; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F862Au, c.r[12]);
L_060F862A:
    c.r[6] = 0x3u;
    c.r[5] = 0x4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8632u, 0x060F8044u);
    c.r[2] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8638u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8654; }
    c.r[4] = 0xE0u;
    c.r[3] = 0x060FAC30u;
    poll(); call(c, 0x060F8644u, c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x14u;
    c.r[2] = 0x060FAB1Cu;
    c.r[4] = 0x0u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8654:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
