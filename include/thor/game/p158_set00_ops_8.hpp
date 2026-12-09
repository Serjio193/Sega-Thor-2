#pragma once
/**
 * @file p158_set00_ops_8.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F99D4, 0x060F9B26
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F99D4 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F99D4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB158u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x1ADu;
    c.r[12] = 0x060FB108u;
    if (c.t) { goto L_060F99F6; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9A10; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9A88; }
    goto L_060F9B1A;
L_060F99F6:
    c.r[4] = 0x060FD8E8u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F99FEu, c.r[3]);
    c.r[5] = 0x060FD8F2u;
    c.r[4] = 0x060FD8F0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FB0F8u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9A10:
    c.r[3] = 0x060FB170u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9A16u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9A32; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9A1Eu, c.r[14]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9A22u, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F9A26u, c.r[14]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F9A2Au, c.r[14]);
    c.r[4] = 0x060FDC84u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F9A32u, c.r[3]);
L_060F9A32:
    c.r[4] = 0x060FD8FCu;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F9A3Au, c.r[2]);
    c.r[14] = 0x060FB118u;
L_060F9A3C:
    poll(); call(c, 0x060F9A40u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A3C; }
    c.r[4] = 0x060FDAFCu;
    poll(); call(c, 0x060F9A4Au, c.r[12]);
    goto L_060F9B1A;
L_060F9A88:
    c.r[13] = 0x060FB150u;
    c.r[3] = 0x060FB170u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9A90u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AC6; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9A98u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AC6; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9AA0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AC6; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F9AA8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9AC6; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F9AB4u, c.r[3]);
    c.r[4] = 0x060FDC84u;
    c.r[2] = 0x060FB130u;
    poll(); call(c, 0x060F9ABCu, c.r[2]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F9AC0u, c.r[14]);
    c.r[3] = 0x060FB178u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9AC6u, c.r[3]);
L_060F9AC6:
    c.r[4] = 0xEu; poll(); call(c, 0x060F9ACAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AE2; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F9AD4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AE2; }
    c.r[4] = 0x060FDBDCu;
    poll(); call(c, 0x060F9ADEu, c.r[12]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F9AE2u, c.r[14]);
L_060F9AE2:
    c.r[4] = 0xFu; poll(); call(c, 0x060F9AE6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AFE; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x48u; poll(); call(c, 0x060F9AF0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AFE; }
    c.r[4] = 0x060FDBF8u;
    poll(); call(c, 0x060F9AFAu, c.r[12]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F9AFEu, c.r[14]);
L_060F9AFE:
    c.r[4] = 0x10u; poll(); call(c, 0x060F9B02u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B1A; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x49u; poll(); call(c, 0x060F9B0Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B1A; }
    c.r[4] = 0x060FDC14u;
    poll(); call(c, 0x060F9B16u, c.r[12]);
    c.r[4] = 0x10u; poll(); call(c, 0x060F9B1Au, c.r[14]);
L_060F9B1A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET00 0x060F9B26 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9B26(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FB108u;
    c.r[12] = 0x060FB158u;
    c.r[13] = 0x060FB170u;
    c.r[14] = 0x060FB118u;
    if (c.t) { goto L_060F9B54; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9BC0; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F9B50; }
    goto L_060F9C54;
L_060F9B50:
    goto L_060F9DC8;
L_060F9B54:
    c.r[4] = 0x060FDCE4u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F9B5Cu, c.r[3]);
    c.r[5] = 0x060FDCFEu;
    c.r[4] = 0x060FDCFAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9BC0:
    c.r[4] = 0x1AFu;
    poll(); call(c, 0x060F9BC6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BCE; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9BCEu, c.r[12]);
L_060F9BCE:
    c.r[4] = 0x1B0u;
    poll(); call(c, 0x060F9BD4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BDC; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9BDCu, c.r[12]);
L_060F9BDC:
    c.r[4] = 0x1B1u;
    poll(); call(c, 0x060F9BE2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9BEA; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F9BEAu, c.r[12]);
L_060F9BEA:
    c.r[4] = 0x060FDD0Cu;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F9BF2u, c.r[3]);
    c.r[4] = 0x060FDDA8u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F9BFAu, c.r[2]);
L_060F9BFA:
    poll(); call(c, 0x060F9BFEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9BFA; }
    c.r[4] = 0x060FDD38u;
    poll(); call(c, 0x060F9C08u, c.r[10]);
    c.r[4] = 0x1D8u;
    poll(); call(c, 0x060F9C0Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C16; }
    goto L_060F9DC8;
L_060F9C16:
    c.r[4] = 0x060FE048u;
    poll(); call(c, 0x060F9C1Cu, c.r[10]);
    c.r[4] = 0x060FE0F4u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F9C24u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9C28u, c.r[12]);
    goto L_060F9DC8;
L_060F9C54:
    c.r[8] = 0x80u;
    c.r[9] = 0x060FB22Cu;
    c.r[11] = 0x060FB150u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F9C5Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C90; }
    c.r[4] = 0x1D8u;
    poll(); call(c, 0x060F9C68u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C90; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9C70u, c.r[9]);
    c.r[4] = 0x060FE048u;
    poll(); call(c, 0x060F9C76u, c.r[10]);
    c.r[4] = 0x060FE0F4u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F9C7Eu, c.r[3]);
    c.r[7] = 0x4005u;
    c.r[6] = 0x180u;
    c.r[5] = 0x90u;
    c.r[4] = 0x03700330u;
    c.r[2] = 0x060FB304u;
    poll(); call(c, 0x060F9C8Cu, c.r[2]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9C90u, c.r[12]);
L_060F9C90:
    c.r[4] = 0x1B1u;
    poll(); call(c, 0x060F9C96u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CB4; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F9C9Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CB4; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9CA6u, c.r[9]);
    c.r[4] = 0x060FE0A0u;
    poll(); call(c, 0x060F9CACu, c.r[10]);
    c.r[4] = 0x1B1u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F9CB4u, c.r[3]);
L_060F9CB4:
    c.r[4] = 0x1B0u;
    poll(); call(c, 0x060F9CBAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CD8; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9CC2u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CD8; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9CCAu, c.r[9]);
    c.r[4] = 0x060FE084u;
    poll(); call(c, 0x060F9CD0u, c.r[10]);
    c.r[4] = 0x1B0u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F9CD8u, c.r[3]);
L_060F9CD8:
    c.r[4] = 0x1AFu;
    poll(); call(c, 0x060F9CDEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9D06; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9CE6u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9D06; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9CEEu, c.r[9]);
    c.r[4] = 0x060FE064u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F9CF6u, c.r[3]);
L_060F9CF6:
    poll(); call(c, 0x060F9CFAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9CF6; }
    c.r[4] = 0x1AFu;
    c.r[2] = 0x060FB178u;
    poll(); call(c, 0x060F9D06u, c.r[2]);
L_060F9D06:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9D0Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DAC; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9D12u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9D94; }
    c.r[5] = 0x20u;
    c.r[2] = 0x060FB1C8u;
    c.r[3] = 0x238u;
    c.r[7] = 0xA0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x160u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9D26u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9DAC; } }
    c.r[4] = 0x060FE008u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F9D34u, c.r[3]);
L_060F9D34:
    poll(); call(c, 0x060F9D38u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D34; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9D40u, c.r[12]);
    goto L_060F9DAC;
L_060F9D94:
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9D9Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DAC; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9DA2u, c.r[9]);
    c.r[4] = 0x060FE0BCu;
    poll(); call(c, 0x060F9DA8u, c.r[10]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9DACu, c.r[12]);
L_060F9DAC:
    c.r[7] = 0x060FDFC8u;
    c.r[6] = 0x1u;
    c.r[4] = 0x0F010105u;
    c.r[5] = 0x14u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F81ECu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9DC8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
