#pragma once
/**
 * @file p158_set00_ops_12.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060FAB08
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060FAB08 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FAB08(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x0u;
    if (c.t) { goto L_060FAB1C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FAB2E; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FAB3E; }
    goto L_060FAB6E;
L_060FAB1C:
    c.r[4] = 0x060FF3B8u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060FAB24u, c.r[3]);
    c.r[5] = 0x060FF3DAu;
    c.r[4] = 0x060FF3D8u;
    c.r[2] = 0x060FB0F8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[2]); return;
L_060FAB2E:
    c.r[4] = 0x060FF3E0u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FAB36u, c.r[3]);
    c.r[4] = 0x060FF4DCu;
    c.r[2] = 0x060FB140u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[2]); return;
L_060FAB3E:
    c.r[3] = 0x060FB150u;
    c.r[4] = 0xAu; poll(); call(c, 0x060FAB44u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAB6E; }
    c.r[3] = 0x340u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x228u;
    c.r[6] = 0x320u;
    c.r[5] = 0x1D8u;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAB58u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAB6E; } }
    c.r[4] = 0xC0u;
    c.r[3] = 0x060FB1A8u;
    poll(); call(c, 0x060FAB66u, c.r[3]);
    c.r[4] = 0xAu;
    c.r[2] = 0x060FB158u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[2]); return;
L_060FAB6E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set00
