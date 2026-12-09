#pragma once
/**
 * @file p158_set03_ops_10.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060FA45E
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060FA45E (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA45E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060FA474; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA490; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA534; }
    goto L_060FA586;
L_060FA474:
    c.r[4] = 0x060FEC60u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060FA47Cu, c.r[3]);
    c.r[5] = 0x060FEC82u;
    c.r[4] = 0x060FEC80u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060FA486u, c.r[2]);
    c.r[4] = 0x060FED00u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FA5D4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA490:
    c.r[14] = 0x060FA5CCu;
L_060FA492:
    poll(); call(c, 0x060FA496u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA492; }
    c.r[4] = 0x060FED80u;
    c.r[2] = 0x060FA5BCu;
    poll(); call(c, 0x060FA4A2u, c.r[2]);
    c.r[4] = 0x060FEE7Cu;
    c.r[3] = 0x060FA5F4u;
    poll(); call(c, 0x060FA4AAu, c.r[3]);
    c.r[4] = 0x060FEE98u;
    c.r[2] = 0x060FA5E4u;
    poll(); call(c, 0x060FA4B2u, c.r[2]);
    c.r[4] = 0x060FEEA8u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060FA4BAu, c.r[3]);
L_060FA4BA:
    poll(); call(c, 0x060FA4BEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA4BA; }
    c.r[4] = 0x060FF008u;
    c.r[2] = 0x060FA5B4u;
    poll(); call(c, 0x060FA4CAu, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF088u;
    m.st16(c.r[2], c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA534:
    c.r[14] = 0x060FA604u;
    c.r[4] = 0x28u; poll(); call(c, 0x060FA53Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA548; }
    c.r[6] = 0xAu;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA548u, c.r[3]);
L_060FA548:
    c.r[4] = 0xE1u;
    c.r[2] = 0x060FA624u;
    poll(); call(c, 0x060FA550u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA586; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA558u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA586; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA560u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA586; }
    c.r[4] = 0x20u; poll(); call(c, 0x060FA568u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA586; }
    c.r[4] = 0x21u; poll(); call(c, 0x060FA570u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA586; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060FA57Cu, c.r[3]);
    c.r[4] = 0xE1u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FA62Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA586:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
