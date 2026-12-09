#pragma once
/**
 * @file p158_set00_ops_9.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F9DDA
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F9DDA (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9DDA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060FB108u;
    c.r[11] = 0x060FB120u;
    c.r[9] = 0x100u;
    c.r[10] = 0x060FB1C8u;
    c.r[12] = 0x060FB118u;
    c.r[14] = 0x060FB158u;
    if (c.t) { goto L_060F9E08; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9E28; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9E64; }
    goto L_060FA1BE;
L_060F9E08:
    c.r[4] = 0x060FE114u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F9E10u, c.r[3]);
    c.r[5] = 0x060FE12Eu;
    c.r[4] = 0x060FE128u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9E28:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9E2Cu, c.r[14]);
    c.r[3] = 0x130u;
    c.r[6] = c.r[9];
    c.r[7] = 0xE0u;
    c.r[5] = 0x20u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F9E3Au, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9E4C; } }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9E44u, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F9E48u, c.r[14]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F9E4Cu, c.r[14]);
L_060F9E4C:
    c.r[4] = 0x060FE28Cu;
    poll(); call(c, 0x060F9E52u, c.r[11]);
L_060F9E52:
    poll(); call(c, 0x060F9E56u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9E52; }
    c.r[4] = 0x060FE158u;
    poll(); call(c, 0x060F9E60u, c.r[8]);
    goto L_060FA1BE;
L_060F9E64:
    c.r[13] = 0x060FB150u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F9E6Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EE0; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9E72u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EE0; }
    c.r[4] = 0x060FE418u;
    poll(); call(c, 0x060F9E7Cu, c.r[11]);
L_060F9E7C:
    poll(); call(c, 0x060F9E80u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9E7C; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9E88u, c.r[14]);
    goto L_060F9EF6;
L_060F9EE0:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x9u; poll(); call(c, 0x060F9EE6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EF6; }
    c.r[3] = 0x060FB160u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F9EF0u, c.r[3]);
    c.r[2] = 0x060FB160u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F9EF6u, c.r[2]);
L_060F9EF6:
    c.r[4] = 0x35u; poll(); call(c, 0x060F9EFAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F90; }
    c.r[4] = 0x34u; poll(); call(c, 0x060F9F02u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F38; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9F0Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F90; }
    c.r[4] = 0x060FE3F8u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F9F18u, c.r[3]);
    c.r[4] = 0x060FE438u;
    poll(); call(c, 0x060F9F1Eu, c.r[11]);
L_060F9F1E:
    poll(); call(c, 0x060F9F22u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F1E; }
    c.r[4] = 0x060FE36Cu;
    poll(); call(c, 0x060F9F2Cu, c.r[8]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F9F30u, c.r[14]);
    c.r[4] = 0x34u; poll(); call(c, 0x060F9F34u, c.r[14]);
    goto L_060F9F90;
L_060F9F38:
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9F3Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F90; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F9F4Au, c.r[3]);
    c.r[2] = 0x060FB170u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F9F50u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F80; }
    c.r[4] = 0x060FE3DCu;
    goto L_060F9F82;
L_060F9F80:
    c.r[4] = 0x060FE3C0u;
L_060F9F82:
    poll(); call(c, 0x060F9F86u, c.r[8]);
    c.r[2] = 0x060FB160u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F9F8Cu, c.r[2]);
    c.r[4] = 0x35u; poll(); call(c, 0x060F9F90u, c.r[14]);
L_060F9F90:
    c.r[4] = 0x19u; poll(); call(c, 0x060F9F94u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FC8; }
    c.r[3] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x330u;
    c.r[6] = c.r[7];
    c.r[5] = 0x200u;
    c.r[6] -= 64;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9FA8u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9FC8; } }
    c.r[4] = 0x060FE408u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060F9FB6u, c.r[3]);
    c.r[4] = 0x060FE458u;
    poll(); call(c, 0x060F9FBCu, c.r[11]);
L_060F9FBC:
    poll(); call(c, 0x060F9FC0u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9FBC; }
    c.r[4] = 0x19u; poll(); call(c, 0x060F9FC8u, c.r[14]);
L_060F9FC8:
    c.r[8] = 0x060FB1A0u;
    c.r[5] = 0x20u;
    c.r[11] = 0x060FB198u;
    c.r[12] = 0x060FB2A4u;
    c.r[2] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x1E0u;
    c.r[6] = c.r[7];
    c.r[4] = 0x0u; poll(); call(c, 0x060F9FDCu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA08C; } }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9FE6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA020; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F9FEEu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FF6; }
    goto L_060FA1BE;
L_060F9FF6:
    c.r[5] = 0x00800378u;
    c.r[4] = 0x005002E0u;
    c.r[6] = c.r[9]; poll(); call(c, 0x060F9FFEu, c.r[12]);
    c.r[5] = 0x01000320u;
    c.r[4] = 0x007802F8u;
    c.r[6] = c.r[9]; poll(); call(c, 0x060FA006u, c.r[12]);
    c.r[5] = 0x01600320u;
    c.r[4] = 0x00E002C0u;
    c.r[6] = c.r[9]; poll(); call(c, 0x060FA00Eu, c.r[12]);
    c.r[5] = 0x01A00308u;
    c.r[4] = 0x01600270u;
    c.r[6] = c.r[9]; poll(); call(c, 0x060FA016u, c.r[12]);
    c.r[5] = 0xEu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA01Cu, c.r[11]);
    goto L_060FA1BE;
L_060FA020:
    c.r[4] = 0x116u;
    c.r[2] = 0x060FB170u;
    poll(); call(c, 0x060FA028u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA030; }
    goto L_060FA1BE;
L_060FA030:
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA036u, c.r[11]);
    c.r[4] = 0x3Cu; poll(); call(c, 0x060FA03Au, c.r[14]);
    goto L_060FA1BE;
L_060FA08C:
    c.r[2] = 0x2E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x200u;
    c.r[5] = c.r[6];
    c.r[4] = 0x0u; poll(); call(c, 0x060FA09Au, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA0CA; } }
    c.r[3] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3E0u;
    c.r[6] = 0x2E0u;
    c.r[5] = c.r[6];
    c.r[5] += 96;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0B0u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA0CA; } }
    c.r[3] = 0x200u;
    c.r[7] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x120u;
    c.r[5] = 0x2C0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0C4u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA1BE; } }
L_060FA0CA:
    c.r[10] = 0xD8u;
    c.r[4] = 0x3Du; poll(); call(c, 0x060FA0D0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA0F6; }
    c.r[4] = 0x1u; poll(); call(c, 0x060FA0D8u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA108; }
    c.r[5] = 0x0348026Cu;
    c.r[4] = 0x031801F8u;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA0E4u, c.r[12]);
    c.r[5] = 0x03800270u;
    c.r[4] = 0x02400244u;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA0ECu, c.r[12]);
    c.r[5] = 0x11u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA0F2u, c.r[11]);
    goto L_060FA108;
L_060FA0F6:
    c.r[4] = 0xBu; poll(); call(c, 0x060FA0FAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA108; }
    c.r[5] = 0x1u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FA104u, c.r[11]);
    c.r[4] = 0x3Du; poll(); call(c, 0x060FA108u, c.r[14]);
L_060FA108:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060FA10Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA132; }
    c.r[4] = 0x2u; poll(); call(c, 0x060FA114u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA144; }
    c.r[5] = 0x02C802C0u;
    c.r[4] = 0x02A00250u;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA120u, c.r[12]);
    c.r[5] = 0x03B802C0u;
    c.r[4] = 0x02A0029Cu;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA128u, c.r[12]);
    c.r[5] = 0xFu;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA12Eu, c.r[11]);
    goto L_060FA144;
L_060FA132:
    c.r[4] = 0xCu; poll(); call(c, 0x060FA136u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA144; }
    c.r[5] = 0x1u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA140u, c.r[11]);
    c.r[4] = 0x3Eu; poll(); call(c, 0x060FA144u, c.r[14]);
L_060FA144:
    c.r[4] = 0x3Fu; poll(); call(c, 0x060FA148u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1AC; }
    c.r[4] = 0x3u; poll(); call(c, 0x060FA150u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1BE; }
    c.r[5] = 0x03B40320u;
    c.r[4] = 0x0390029Cu;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA15Cu, c.r[12]);
    c.r[5] = 0x03880398u;
    c.r[4] = 0x035802F8u;
    c.r[6] = c.r[10]; poll(); call(c, 0x060FA164u, c.r[12]);
    c.r[5] = 0x10u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA16Au, c.r[11]);
    goto L_060FA1BE;
L_060FA1AC:
    c.r[4] = 0xDu; poll(); call(c, 0x060FA1B0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1BE; }
    c.r[5] = 0x1u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA1BAu, c.r[11]);
    c.r[4] = 0x3Fu; poll(); call(c, 0x060FA1BEu, c.r[14]);
L_060FA1BE:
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
