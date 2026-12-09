#pragma once
/**
 * @file p158_set03_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F9A58
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F9A58 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9A58(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FA624u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FA5D4u;
    c.r[8] = 0x1BEu;
    c.r[11] = 0x060FA5BCu;
    c.r[13] = 0x060FA60Cu;
    if (c.t) { goto L_060F9A88; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9AA4; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F9A84; }
    goto L_060F9B8C;
L_060F9A84:
    goto L_060F9CE8;
L_060F9A88:
    c.r[4] = 0x060FD4DCu;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F9A90u, c.r[3]);
    c.r[5] = 0x060FD4F4u;
    c.r[4] = 0x060FD4F2u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F9A9Au, c.r[2]);
    c.r[4] = 0x060FD504u;
    poll(); call(c, 0x060F9AA0u, c.r[10]);
    goto L_060F9CE8;
L_060F9AA4:
    c.r[4] = 0x122u;
    poll(); call(c, 0x060F9AAAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9ACA; }
    c.r[4] = 0x123u;
    poll(); call(c, 0x060F9AB4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9ACA; }
    c.r[4] = 0x124u;
    poll(); call(c, 0x060F9ABEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9ACA; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9AC6u, c.r[13]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F9ACAu, c.r[13]);
L_060F9ACA:
    c.r[12] = 0x060FA5CCu;
L_060F9ACC:
    poll(); call(c, 0x060F9AD0u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9ACC; }
    c.r[4] = 0x060FD5DCu;
    poll(); call(c, 0x060F9ADAu, c.r[11]);
    c.r[4] = 0x060FD780u;
    c.r[3] = 0x060FA5F4u;
    poll(); call(c, 0x060F9AE2u, c.r[3]);
    c.r[2] = 0x0u;
    c.r[3] = 0x060FF088u;
    c.r[4] = 0x060FD7BCu;
    m.st16(c.r[3], c.r[2]); poll(); call(c, 0x060F9AECu, c.r[10]);
L_060F9AEC:
    poll(); call(c, 0x060F9AF0u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9AEC; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9AF8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B0A; }
    c.r[4] = 0x060FD81Cu;
    poll(); call(c, 0x060F9B02u, c.r[10]);
L_060F9B02:
    poll(); call(c, 0x060F9B06u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9B02; }
L_060F9B0A:
    c.r[4] = 0x060FD83Cu;
    c.r[3] = 0x060FA5B4u;
    poll(); call(c, 0x060F9B12u, c.r[3]);
    c.r[4] = 0x10u; poll(); call(c, 0x060F9B16u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9B1E; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9B1Eu, c.r[13]);
L_060F9B1E:
    c.r[4] = 0x10u; poll(); call(c, 0x060F9B22u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B2A; }
    goto L_060F9CE8;
L_060F9B2A:
    c.r[4] = 0x060FD8D8u;
    poll(); call(c, 0x060F9B30u, c.r[11]);
    goto L_060F9CE8;
L_060F9B8C:
    c.r[9] = 0x80u;
    c.r[10] = 0x060FA6E0u;
    c.r[12] = 0x060FA604u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F9B96u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9BC4; }
    c.r[4] = 0x122u;
    poll(); call(c, 0x060F9BA0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BC4; }
    c.r[4] = 0x123u;
    poll(); call(c, 0x060F9BAAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BC4; }
    c.r[4] = 0x124u;
    poll(); call(c, 0x060F9BB4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BC4; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9BBCu, c.r[10]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F9BC0u, c.r[13]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9BC4u, c.r[13]);
L_060F9BC4:
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x4u;
    c.r[5] = c.r[6];
    c.r[4] = 0x1u; poll(); call(c, 0x060F9BCEu, c.r[3]);
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F9BD2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9BF4; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9BDAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9BF4; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9BE2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BF4; }
    c.r[4] = 0x060FD8BCu;
    poll(); call(c, 0x060F9BECu, c.r[11]);
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9BF0u, c.r[10]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9BF4u, c.r[13]);
L_060F9BF4:
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9BF8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C10; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9C02u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C10; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9C0Au, c.r[10]);
    c.r[3] = 0x060FA62Cu;
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9C10u, c.r[3]);
L_060F9C10:
    c.r[4] = 0xC6u;
    poll(); call(c, 0x060F9C16u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C44; }
    c.r[4] = 0x1E6u;
    poll(); call(c, 0x060F9C20u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C44; }
    c.r[4] = 0x1E7u;
    poll(); call(c, 0x060F9C2Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C44; }
    c.r[4] = 0x1E8u;
    poll(); call(c, 0x060F9C34u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C44; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9C3Cu, c.r[10]);
    c.r[4] = 0xC6u;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F9C44u, c.r[3]);
L_060F9C44:
    c.r[4] = 0xBu; poll(); call(c, 0x060F9C48u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C5E; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F9C50u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C5E; }
    c.r[4] = 0x060FD8A0u;
    poll(); call(c, 0x060F9C5Au, c.r[11]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9C5Eu, c.r[13]);
L_060F9C5E:
    c.r[4] = 0xAu; poll(); call(c, 0x060F9C62u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CE8; }
    c.r[5] = 0x70u;
    c.r[2] = 0x060FA67Cu;
    c.r[3] = 0x1F0u;
    c.r[7] = 0xC0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9C76u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9C80; } }
    c.r[4] = 0x28u; poll(); call(c, 0x060F9C80u, c.r[13]);
L_060F9C80:
    goto L_060F9CBC;
L_060F9CBC:
    c.r[3] = 0x180u;
    c.r[5] = 0x70u;
    c.r[2] = 0x060FA67Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xC0u;
    c.r[6] = 0x178u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9CCCu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9CE8; } }
    c.r[4] = 0x28u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FA614u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9CE8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
