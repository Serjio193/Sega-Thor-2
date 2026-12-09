#pragma once
/**
 * @file p158_set01_ops_8.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F98CC
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F98CC (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F98CC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060FB074u;
    c.r[13] = 0x060FB0C4u;
    if (c.t) { goto L_060F98EE; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9944; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F98EA; }
    goto L_060F9A34;
L_060F98EA:
    goto L_060F9B12;
L_060F98EE:
    c.r[4] = 0x060FD8CCu;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F98F6u, c.r[3]);
    c.r[5] = 0x060FD8E6u;
    c.r[4] = 0x060FD8E4u;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F9900u, c.r[2]);
    c.r[4] = 0x060FD8F0u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060F9908u, c.r[3]);
    c.r[4] = 0x060FD930u;
    goto L_060F99EA;
L_060F9944:
    c.r[4] = 0x060FDA5Cu;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F994Cu, c.r[2]);
    c.r[4] = 0x127u;
    poll(); call(c, 0x060F9952u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F995E; }
    c.r[4] = 0x060FDB74u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060F995Eu, c.r[3]);
L_060F995E:
    c.r[14] = 0x060FB06Cu;
L_060F9960:
    poll(); call(c, 0x060F9964u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9960; }
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F996Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F99AE; }
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F9978u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9986; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F9982u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F99AE; }
L_060F9986:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F998Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F99AE; }
    c.r[4] = 0x1C2u;
    poll(); call(c, 0x060F9996u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F99A0; }
    c.r[4] = 0x060FD9B0u;
    goto L_060F99A2;
L_060F99A0:
    c.r[4] = 0x060FD990u;
L_060F99A2:
    poll(); call(c, 0x060F99A6u, c.r[12]);
L_060F99A6:
    poll(); call(c, 0x060F99AAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F99A6; }
L_060F99AE:
    c.r[4] = 0x060FD9D0u;
    poll(); call(c, 0x060F99B4u, c.r[12]);
    c.r[4] = 0x060FDA30u;
    c.r[2] = 0x060FB07Cu;
    poll(); call(c, 0x060F99BCu, c.r[2]);
L_060F99BC:
    poll(); call(c, 0x060F99C0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F99BC; }
    c.r[4] = 0x060FD9D0u;
    poll(); call(c, 0x060F99CAu, c.r[12]);
    c.r[4] = 0x060FDA40u;
    c.r[3] = 0x060FB07Cu;
    poll(); call(c, 0x060F99D2u, c.r[3]);
L_060F99D2:
    poll(); call(c, 0x060F99D6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F99D2; }
    c.r[5] = 0x1u;
    c.r[2] = 0x060FB0ECu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F99E2u, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FFE2Cu;
    m.st16(c.r[2], c.r[3]);
    c.r[4] = 0x060FDA10u;
L_060F99EA:
    poll(); call(c, 0x060F99EEu, c.r[12]);
    goto L_060F9B12;
L_060F9A34:
    c.r[14] = 0x060FB0A4u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F9A3Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AB6; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F9A44u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9A9C; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F9A4Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A9C; }
    c.r[3] = 0x2B8u;
    c.r[7] = 0x1F8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x278u;
    c.r[5] = 0x1B8u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A62u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9A96; } }
    c.r[3] = 0x330u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x338u;
    c.r[6] = c.r[7];
    c.r[5] = 0x2F0u;
    c.r[6] -= 96;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A7Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9A96; } }
    c.r[3] = 0x3A8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1F8u;
    c.r[6] = 0x368u;
    c.r[5] = 0x1C0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A90u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9A9C; } }
L_060F9A96:
    c.r[3] = 0x060FB0ACu;
    c.r[4] = 0x46u; poll(); call(c, 0x060F9A9Cu, c.r[3]);
L_060F9A9C:
    c.r[4] = 0x46u; poll(); call(c, 0x060F9AA0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AB6; }
    c.r[2] = 0x060F80E4u;
    c.r[3] = 0x47u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x0u;
    c.r[6] = 0x8u;
    c.r[5] = 0xAu;
    c.r[4] = c.r[5]; poll(); call(c, 0x060F9AB4u, c.r[2]);
    c.r[15] += 4;
L_060F9AB6:
    c.r[4] = 0x32u; poll(); call(c, 0x060F9ABAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AF8; }
    c.r[3] = 0x31Au;
    c.r[7] = 0x1B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2C4u;
    c.r[5] = 0x112u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9ACEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9AF8; } }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9ADAu, c.r[3]);
    c.r[2] = 0x3u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060F9AF8; }
    c.r[2] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9AE6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AF8; }
    c.r[3] = 0x060FB064u;
    poll(); call(c, 0x060F9AF0u, c.r[3]);
    c.r[5] = 0x168u;
    c.r[2] = 0x060FB0ECu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9AF8u, c.r[2]);
L_060F9AF8:
    c.r[4] = 0x32u; poll(); call(c, 0x060F9AFCu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9B12; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[6] = 0x2u;
    c.r[3] = 0x060F8094u;
    c.r[5] = 0x5u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x1u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9B12:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
