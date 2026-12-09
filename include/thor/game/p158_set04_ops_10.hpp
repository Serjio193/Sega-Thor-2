#pragma once
/**
 * @file p158_set04_ops_10.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060FA464, 0x060FA510
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060FA464 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA464(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x0u;
    c.r[4] = 0x060FEFA8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060FF3DAu;
    c.r[8] = 0x060FF3D9u;
    c.r[9] = 0x060FF3D7u;
    m.st8(c.r[11], c.r[3]); goto L_060FA4B4;
L_060FA482:
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 1);
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[7];
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[9]);
    c.r[10] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 2);
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[6];
    c.r[13] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 3);
    { const bool k = !c.t; c.r[12] = c.r[0]; if (k) { goto L_060FA4BA; } }
    c.t = c.r[5] == c.r[6];
    if (!c.t) { goto L_060FA4B2; }
    c.r[3] = 0x060FF3D8u;
    c.r[5] = (uint32_t)(int32_t)(int8_t)c.r[10];
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[5];
    if (!c.t) { goto L_060FA4BA; }
    c.t = c.r[6] == c.r[5];
    if (!c.t) { goto L_060FA4B2; }
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[8]);
    c.t = (int32_t)c.r[1] > (int32_t)c.r[13];
    if (!c.t) { goto L_060FA4BA; }
L_060FA4B2:
    c.r[4] += 8;
L_060FA4B4:
    c.r[14] = m.ld32(c.r[4] + 4);
    c.t = (c.r[14] & c.r[14]) == 0;
    if (!c.t) { poll(); goto L_060FA482; }
L_060FA4BA:
    c.t = (c.r[14] & c.r[14]) == 0;
    if (c.t) { goto L_060FA4FE; }
    c.t = (c.r[12] & c.r[12]) == 0;
    if (c.t) { goto L_060FA4E0; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060FA4CAu, c.r[3]);
    c.r[2] = 0x060FAAA4u;
    c.r[4] = c.r[14]; poll(); call(c, 0x060FA4D0u, c.r[2]);
    c.r[14] = 0x060FAA9Cu;
L_060FA4D2:
    poll(); call(c, 0x060FA4D6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA4D2; }
    c.r[3] = 0x1u;
    m.st8(c.r[11], c.r[3]); goto L_060FA4FE;
L_060FA4E0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);
    c.r[3] = 0x060FAC98u;
    c.r[4] = c.r[0]; poll(); call(c, 0x060FA4E8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA4FE; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060FA4F4u, c.r[3]);
    c.r[2] = 0x060FAA8Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060FA4FAu, c.r[2]);
    c.r[3] = 0x1u;
    m.st8(c.r[11], c.r[3]);
L_060FA4FE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060FA510 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA510(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[1] = 0x060FF3DAu;
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060FA52A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060FA522u, c.r[3]);
    c.r[4] = 0x060FEEA4u;
    c.r[2] = 0x060FAA8Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[2]); return;
L_060FA52A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set04
