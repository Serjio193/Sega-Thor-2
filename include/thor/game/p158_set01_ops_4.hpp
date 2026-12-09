#pragma once
/**
 * @file p158_set01_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F89E0, 0x060F8B8C
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F89E0 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F89E0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB0C4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060FB05Cu;
    c.r[12] = 0x060FB0ACu;
    if (c.t) { goto L_060F8A02; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8A2C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8AD4; }
    goto L_060F8B80;
L_060F8A02:
    c.r[4] = 0x060FBD90u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F8A0Au, c.r[3]);
    c.r[5] = 0x060FBDA6u;
    c.r[4] = 0x060FBDA4u;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F8A14u, c.r[2]);
    c.r[4] = 0x060FBE08u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8A1Cu, c.r[3]);
    c.r[4] = 0x060FBEC8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB054u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8A2C:
    c.r[4] = 0x060FBF88u;
    poll(); call(c, 0x060F8A32u, c.r[11]);
    c.r[13] = 0x060FB06Cu;
L_060F8A34:
    poll(); call(c, 0x060F8A38u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A34; }
    c.r[4] = 0xBCu;
    poll(); call(c, 0x060F8A42u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A6A; }
    c.r[4] = 0x1E4u;
    poll(); call(c, 0x060F8A4Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A6A; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8A56u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A6A; }
    c.r[4] = 0x060FBF68u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8A62u, c.r[3]);
L_060F8A62:
    poll(); call(c, 0x060F8A66u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A62; }
L_060F8A6A:
    c.r[4] = 0x125u;
    poll(); call(c, 0x060F8A70u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A7E; }
    c.r[4] = 0x060FBDECu;
    poll(); call(c, 0x060F8A7Au, c.r[11]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8A7Eu, c.r[12]);
L_060F8A7E:
    c.r[3] = 0x0u;
    c.r[2] = 0x060FFE2Cu;
    m.st16(c.r[2], c.r[3]); goto L_060F8B80;
L_060F8AD4:
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8ADAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AF2; }
    c.r[4] = 0x125u;
    poll(); call(c, 0x060F8AE4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AF2; }
    c.r[4] = 0x060FBDECu;
    poll(); call(c, 0x060F8AEEu, c.r[11]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8AF2u, c.r[12]);
L_060F8AF2:
    c.r[4] = 0x47u; poll(); call(c, 0x060F8AF6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B6E; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F8B00u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B56; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8B0Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B56; }
    c.r[3] = 0x3C0u;
    c.r[7] = 0xF0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x368u;
    c.r[5] = 0x80u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B1Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8B52; } }
    c.r[3] = 0x360u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x288u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1D0u;
    c.r[6] += 120;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B36u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8B52; } }
    c.r[3] = 0x3E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x218u;
    c.r[6] = 0x390u;
    c.r[5] = 0x1C0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B4Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8B56; } }
L_060F8B52:
    c.r[4] = 0x46u; poll(); call(c, 0x060F8B56u, c.r[12]);
L_060F8B56:
    c.r[4] = 0x46u; poll(); call(c, 0x060F8B5Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6E; }
    c.r[3] = 0x47u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0x10u;
    c.r[5] = 0xDu;
    c.r[4] = 0x8u; poll(); call(c, 0x060F8B6Cu, 0x060F80E4u);
    c.r[15] += 4;
L_060F8B6E:
    c.r[6] = 0x2u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x5u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x1u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F8044u); return; }
L_060F8B80:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET01 0x060F8B8C (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8B8C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060FB074u;
    c.r[13] = 0x060FB06Cu;
    if (c.t) { goto L_060F8BB0; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8C14; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8C50; }
    goto L_060F8DBA;
L_060F8BB0:
    c.r[4] = 0x060FC04Cu;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F8BB8u, c.r[3]);
    c.r[5] = 0x060FC06Eu;
    c.r[4] = 0x060FC06Cu;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F8BC2u, c.r[2]);
    c.r[4] = 0x060FC098u;
    poll(); call(c, 0x060F8BC8u, c.r[9]);
    goto L_060F8DBA;
L_060F8C14:
    poll(); call(c, 0x060F8C18u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C14; }
    c.r[4] = 0x060FC2F8u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060F8C24u, c.r[3]);
    c.r[4] = 0x060FC470u;
    c.r[2] = 0x060FB07Cu;
    poll(); call(c, 0x060F8C2Cu, c.r[2]);
    c.r[4] = 0x060FC3F4u;
    poll(); call(c, 0x060F8C32u, c.r[9]);
L_060F8C32:
    poll(); call(c, 0x060F8C36u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C32; }
    c.r[5] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x0u;
    c.r[3] = 0x060FB0ECu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8C50:
    c.r[11] = 0x060FB11Cu;
    c.r[12] = 0x060FB0ACu;
    c.r[14] = 0x060FB0A4u;
    c.r[2] = 0x060FB0C4u;
    c.r[4] = 0x22u; poll(); call(c, 0x060F8C5Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C64; }
    goto L_060F8D64;
L_060F8C64:
    c.r[10] = 0x2B7u;
    c.r[7] = 0x55u;
    c.r[6] = 0x228u;
    c.r[5] = 0x2Au;
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C72u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C9E; } }
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[5] = 0x55u;
    c.r[7] = 0xD5u;
    c.r[6] = 0x248u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C84u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C9E; } }
    c.r[6] = c.r[10];
    c.r[3] = 0x357u;
    c.r[5] = 0x2Au;
    c.r[7] = 0xB5u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C98u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8CA2; } }
L_060F8C9E:
    c.r[4] = 0x28u; poll(); call(c, 0x060F8CA2u, c.r[12]);
L_060F8CA2:
    c.r[10] = 0x060FB180u;
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F8CA8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D28; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F8CB0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D0C; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8CB8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D28; }
    c.r[4] = 0xB3u;
    poll(); call(c, 0x060F8CC2u, c.r[10]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F8CC6u, c.r[12]);
    c.r[5] = 0x1Eu;
    c.r[3] = 0x060FB0ECu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8CCEu, c.r[3]);
    goto L_060F8D28;
L_060F8D0C:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F8D10u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D28; }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8D1Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D28; }
    c.r[4] = 0xB3u;
    poll(); call(c, 0x060F8D24u, c.r[10]);
    c.r[4] = 0x2Au; poll(); call(c, 0x060F8D28u, c.r[12]);
L_060F8D28:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F8D2Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D50; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8D34u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D64; }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D3Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D64; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8D48u, c.r[10]);
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F8D4Cu, c.r[12]);
    goto L_060F8D64;
L_060F8D50:
    c.r[4] = 0x2Cu; poll(); call(c, 0x060F8D54u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D64; }
    c.r[4] = 0x060FC454u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060F8D60u, c.r[3]);
    c.r[4] = 0x2Cu; poll(); call(c, 0x060F8D64u, c.r[12]);
L_060F8D64:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8D68u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D8A; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8D70u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D8A; }
    c.r[4] = 0x060FC434u;
    poll(); call(c, 0x060F8D7Au, c.r[9]);
L_060F8D7A:
    poll(); call(c, 0x060F8D7Eu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D7A; }
    c.r[4] = 0x75u; poll(); call(c, 0x060F8D86u, c.r[12]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8D8Au, c.r[12]);
L_060F8D8A:
    c.r[4] = 0x14u; poll(); call(c, 0x060F8D8Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DBA; }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8D98u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DBA; }
    c.r[3] = 0x3B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x400u;
    c.r[6] = 0x120u;
    c.r[5] = 0x3A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8DAAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8DBA; } }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x5Bu; poll(); call(c, 0x060F8DB6u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8DBAu, c.r[12]);
L_060F8DBA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
