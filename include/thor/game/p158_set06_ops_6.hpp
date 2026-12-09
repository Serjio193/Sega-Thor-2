#pragma once
/**
 * @file p158_set06_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET06.BIN (CRC 0x439E7884u).
 * Entries: 0x060F90E4
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F90E4 (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F90E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060F96A4u;
    if (c.t) { goto L_060F9102; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9174; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9190; }
    goto L_060F92AE;
L_060F9102:
    c.r[4] = 0x060FA77Cu;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F910Au, c.r[3]);
    c.r[5] = 0x060FA792u;
    c.r[4] = 0x060FA790u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060F9694u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9174:
    c.r[4] = 0x060FA7B4u;
    c.r[3] = 0x060F96BCu;
    poll(); call(c, 0x060F917Cu, c.r[3]);
    c.r[14] = 0x060F96B4u;
L_060F917E:
    poll(); call(c, 0x060F9182u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F917E; }
    c.r[4] = 0x060FA798u;
    poll(); call(c, 0x060F918Cu, c.r[11]);
    goto L_060F92AE;
L_060F9190:
    c.r[13] = 0x060F96ECu;
    c.r[4] = 0x36u; poll(); call(c, 0x060F9196u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F919E; }
    goto L_060F92AE;
L_060F919E:
    c.r[12] = 0x060F96F4u;
    c.r[4] = 0x35u; poll(); call(c, 0x060F91A4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F91CC; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F91AEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F91B6; }
    goto L_060F92AE;
L_060F91B6:
    c.r[4] = 0x060FA96Cu;
    poll(); call(c, 0x060F91BCu, c.r[11]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060F97C8u;
    poll(); call(c, 0x060F91C4u, c.r[3]);
    c.r[4] = 0x36u; poll(); call(c, 0x060F91C8u, c.r[12]);
    goto L_060F92AE;
L_060F91CC:
    c.r[14] = 0x060FA9C0u;
    c.r[4] = 0x34u; poll(); call(c, 0x060F91D2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9212; }
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F91DCu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92AE; }
    c.r[3] = 0x060F96ACu;
    poll(); call(c, 0x060F91E6u, c.r[3]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { goto L_060F91EE; }
    c.r[4] = 0x35u; goto L_060F9240;
L_060F91EE:
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    c.r[3] = 0x060F9734u;
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);
    c.r[4] = 0x0u; poll(); call(c, 0x060F91F8u, c.r[3]);
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    c.r[3] = 0x060F99B0u;
    c.r[0] = 0x3u; poll(); call(c, 0x060F9200u, c.r[3]);
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    c.r[4] = 0x2u;
    c.r[2] -= c.r[0];
    m.st8(c.r[14], c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];
    if (c.t) { goto L_060F92AE; }
    m.st8(c.r[14], c.r[4]); goto L_060F92AE;
L_060F9212:
    c.r[4] = 0x33u; poll(); call(c, 0x060F9216u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9294; }
    c.r[4] = 0x060FA8D4u;
    c.r[3] = 0x060F96C4u;
    poll(); call(c, 0x060F9222u, c.r[3]);
    c.r[4] = 0x060FA8E4u;
    c.r[2] = 0x060F969Cu;
    poll(); call(c, 0x060F922Au, c.r[2]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060F97C8u;
    poll(); call(c, 0x060F9232u, c.r[3]);
    c.r[5] = 0x1u;
    c.r[2] = 0x060F9734u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F923Au, c.r[2]);
    c.r[3] = 0x2Au;
    m.st8(c.r[14], c.r[3]);
    c.r[4] = 0x34u;
L_060F9240:
    poll(); call(c, 0x060F9244u, c.r[12]);
    goto L_060F92AE;
L_060F9294:
    c.r[4] = 0x37u; poll(); call(c, 0x060F9298u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92AE; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F92A0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F92AE; }
    c.r[4] = 0x060FA950u;
    poll(); call(c, 0x060F92AAu, c.r[11]);
    c.r[4] = 0x37u; poll(); call(c, 0x060F92AEu, c.r[12]);
L_060F92AE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set06
