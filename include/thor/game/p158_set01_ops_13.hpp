#pragma once
/**
 * @file p158_set01_ops_13.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060FABE8, 0x060FAD6E
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060FABE8 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FABE8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060FB0C4u;
    c.r[13] = 0x190u;
    if (c.t) { goto L_060FAC08; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FAC22; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FACF8; }
    goto L_060FAD62;
L_060FAC08:
    c.r[4] = 0x060FF320u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060FAC10u, c.r[3]);
    c.r[5] = 0x060FF336u;
    c.r[4] = 0x060FF334u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB04Cu;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FAC22:
    c.r[12] = 0x060FB05Cu;
    c.r[14] = 0x060FB06Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060FAC2Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAC44; }
    c.r[4] = 0x060FF644u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060FAC36u, c.r[3]);
L_060FAC36:
    poll(); call(c, 0x060FAC3Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC36; }
    c.r[4] = 0x060FF664u;
    goto L_060FAC46;
L_060FAC44:
    c.r[4] = 0x060FF6B8u;
L_060FAC46:
    poll(); call(c, 0x060FAC4Au, c.r[12]);
    c.r[4] = 0x060FF5C4u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060FAC52u, c.r[3]);
L_060FAC52:
    poll(); call(c, 0x060FAC56u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC52; }
    c.r[4] = 0x060FF394u;
    poll(); call(c, 0x060FAC60u, c.r[12]);
    c.r[4] = 0x060FF728u;
    c.r[2] = 0x060FB094u;
    poll(); call(c, 0x060FAC68u, c.r[2]);
    c.r[4] = 0x11Cu;
    poll(); call(c, 0x060FAC6Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC78; }
    c.r[4] = 0x060FF764u;
    poll(); call(c, 0x060FAC78u, c.r[12]);
L_060FAC78:
    c.r[4] = 0x060FF780u;
    c.r[3] = 0x060FB07Cu;
    poll(); call(c, 0x060FAC80u, c.r[3]);
    c.r[4] = 0x060FF7B8u;
    c.r[2] = 0x060FB054u;
    poll(); call(c, 0x060FAC88u, c.r[2]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x1u;
    c.r[3] = 0x060FB0ECu;
    c.r[4] = 0x0u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FACF8:
    c.r[4] = c.r[13]; poll(); call(c, 0x060FACFCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAD1C; }
    c.r[3] = 0x180u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3B0u;
    c.r[6] = 0x130u;
    c.r[5] = 0x370u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAD10u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAD1C; } }
    c.r[3] = 0x060FB0CCu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060FAD1Cu, c.r[3]);
L_060FAD1C:
    c.r[2] = 0x400u;
    c.r[5] = 0x0u;
    c.r[3] = 0x060FB11Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x300u;
    c.r[6] = c.r[7];
    c.r[6] -= 96;
    c.r[4] = c.r[5]; poll(); call(c, 0x060FAD2Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAD62; } }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAD3Au, c.r[3]);
    c.r[2] = 0x5u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060FAD62; }
    c.r[1] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAD46u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD62; }
    c.r[3] = 0x060FB064u;
    poll(); call(c, 0x060FAD50u, c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x3Cu;
    c.r[2] = 0x060FB0ECu;
    c.r[4] = 0x0u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FAD62:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET01 0x060FAD6E (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FAD6E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[15] -= 4;
    c.r[8] = 0x060FB074u;
    c.r[9] = 0x060FB05Cu;
    c.r[10] = 0x060FB0ECu;
    c.r[11] = 0x060FB0C4u;
    c.r[13] = 0x060FB06Cu;
    c.r[14] = 0x060FB0ACu;
    if (c.t) { goto L_060FADA2; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FADC4; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FAD9E; }
    goto L_060FAEB8;
L_060FAD9E:
    goto L_060FB01A;
L_060FADA2:
    c.r[4] = 0x060FF7F8u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060FADAAu, c.r[3]);
    c.r[15] += 4;
    c.r[2] = 0x060FB04Cu;
    c.r[5] = 0x060FF814u;
    c.r[4] = 0x060FF810u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FADC4:
    c.r[4] = 0x119u;
    poll(); call(c, 0x060FADCAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    m.st32(c.r[15], c.r[0]);
    if (c.t) { goto L_060FAE30; }
    c.r[4] = 0x060FFB60u;
    poll(); call(c, 0x060FADD6u, c.r[9]);
    c.r[4] = 0xFu; poll(); call(c, 0x060FADDAu, c.r[14]);
    goto L_060FAE3E;
L_060FAE30:
    c.r[4] = 0x060FFBD0u;
    poll(); call(c, 0x060FAE36u, c.r[8]);
L_060FAE36:
    poll(); call(c, 0x060FAE3Au, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAE36; }
L_060FAE3E:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060FAE44u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE4E; }
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE52; }
L_060FAE4E:
    c.r[4] = 0x32u; goto L_060FAE54;
L_060FAE52:
    c.r[4] = 0x35u;
L_060FAE54:
    poll(); call(c, 0x060FAE58u, c.r[14]);
    c.r[4] = 0x10Eu;
    poll(); call(c, 0x060FAE5Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE66; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FAE66u, c.r[14]);
L_060FAE66:
    c.r[4] = 0x060FFA00u;
    poll(); call(c, 0x060FAE6Cu, c.r[8]);
L_060FAE6C:
    poll(); call(c, 0x060FAE70u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAE6C; }
    c.r[4] = 0x060FF878u;
    poll(); call(c, 0x060FAE7Au, c.r[9]);
    c.r[4] = 0x2Au; poll(); call(c, 0x060FAE7Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE86; }
    c.r[4] = 0x1Au; poll(); call(c, 0x060FAE86u, c.r[14]);
L_060FAE86:
    c.r[4] = 0x060FFDECu;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060FAE8Eu, c.r[3]);
    c.r[5] = 0x1u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FAE94u, c.r[10]);
    c.r[5] = 0xAu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAE9Au, c.r[10]);
    goto L_060FB01A;
L_060FAEB8:
    c.r[12] = 0x060FB0A4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FAEBEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAED6; }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAEC8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAED6; }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x68u; poll(); call(c, 0x060FAED2u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FAED6u, c.r[14]);
L_060FAED6:
    c.r[4] = 0xFu; poll(); call(c, 0x060FAEDAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAEF8; }
    c.r[4] = 0x119u;
    poll(); call(c, 0x060FAEE4u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAEF8; }
    c.r[3] = 0x060FB180u;
    c.r[4] = 0x33u; poll(); call(c, 0x060FAEEEu, c.r[3]);
    c.r[4] = 0x060FFB60u;
    poll(); call(c, 0x060FAEF4u, c.r[9]);
    c.r[4] = 0xFu; poll(); call(c, 0x060FAEF8u, c.r[14]);
L_060FAEF8:
    c.r[4] = 0xBu; poll(); call(c, 0x060FAEFCu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAF1A; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FAF04u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAF1A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060FAF10u, c.r[3]);
    c.r[4] = 0x060FFC30u;
    poll(); call(c, 0x060FAF16u, c.r[9]);
    c.r[4] = 0xBu; poll(); call(c, 0x060FAF1Au, c.r[14]);
L_060FAF1A:
    c.r[4] = 0x1Au; poll(); call(c, 0x060FAF1Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAF3C; }
    c.r[4] = 0x19u; poll(); call(c, 0x060FAF26u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAF3C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060FAF32u, c.r[3]);
    c.r[4] = 0x060FFC4Cu;
    poll(); call(c, 0x060FAF38u, c.r[9]);
    c.r[4] = 0x1Au; poll(); call(c, 0x060FAF3Cu, c.r[14]);
L_060FAF3C:
    c.r[4] = 0x10Eu;
    poll(); call(c, 0x060FAF42u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAF58; }
    c.r[3] = 0x060FB0A4u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FAF4Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAF58; }
    c.r[4] = 0x10Eu;
    c.r[3] = 0x060FB0CCu;
    poll(); call(c, 0x060FAF58u, c.r[3]);
L_060FAF58:
    c.r[4] = 0x35u; poll(); call(c, 0x060FAF5Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFF8; }
    c.r[4] = 0x34u; poll(); call(c, 0x060FAF64u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFD8; }
    c.r[4] = 0x33u; poll(); call(c, 0x060FAF6Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFAC; }
    c.r[4] = 0x32u; poll(); call(c, 0x060FAF74u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFF8; }
    c.r[5] = 0x14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAF7Eu, c.r[10]);
    c.r[4] = 0x33u; poll(); call(c, 0x060FAF82u, c.r[14]);
    goto L_060FAFF8;
L_060FAFAC:
    c.r[2] = 0x060FB0F4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAFB2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAFF8; }
    c.r[4] = 0x060FFCACu;
    poll(); call(c, 0x060FAFBCu, c.r[8]);
L_060FAFBC:
    poll(); call(c, 0x060FAFC0u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAFBC; }
    c.r[4] = 0x060FFCCCu;
    poll(); call(c, 0x060FAFCAu, c.r[8]);
    c.r[5] = 0xAu;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAFD0u, c.r[10]);
    c.r[4] = 0x34u; poll(); call(c, 0x060FAFD4u, c.r[14]);
    goto L_060FAFF8;
L_060FAFD8:
    c.r[2] = 0x060FB0F4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAFDEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAFF8; }
    poll(); call(c, 0x060FAFE6u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (c.t) { goto L_060FAFF4; }
    c.r[5] = 0x2u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FAFF0u, c.r[10]);
    goto L_060FAFF8;
L_060FAFF4:
    c.r[4] = 0x35u; poll(); call(c, 0x060FAFF8u, c.r[14]);
L_060FAFF8:
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FAFFEu, c.r[3]);
    c.r[2] = 0x2u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060FB01A; }
    c.r[1] = 0x060FB0F4u;
    c.r[4] = c.r[2]; poll(); call(c, 0x060FB00Au, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FB01A; }
    c.r[1] = 0x060FB064u;
    poll(); call(c, 0x060FB014u, c.r[1]);
    c.r[5] = 0x5Au;
    c.r[4] = 0x2u; poll(); call(c, 0x060FB01Au, c.r[10]);
L_060FB01A:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
