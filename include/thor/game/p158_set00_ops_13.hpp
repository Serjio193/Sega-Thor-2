#pragma once
/**
 * @file p158_set00_ops_13.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060FAB74
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060FAB74 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FAB74(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = 0x1C8u;
    c.r[9] = 0x98u;
    c.r[11] = 0x060FB178u;
    c.r[10] = c.r[9];
    c.r[12] = 0x060FB120u;
    c.r[13] = 0x060FB170u;
    { const bool k = c.t; c.r[10] += 2; if (k) { goto L_060FABA8; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FAC48; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060FABA4; }
    goto L_060FAF18;
L_060FABA4:
    goto L_060FB0C8;
L_060FABA8:
    c.r[4] = 0x060FF504u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060FABB0u, c.r[3]);
    c.r[14] = 0x060FB0F8u;
    c.r[4] = c.r[9]; poll(); call(c, 0x060FABB6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC20; }
    c.r[5] = 0x060FF524u;
    c.r[4] = 0x060FF522u;
    poll(); call(c, 0x060FABC2u, c.r[14]);
    goto L_060FAC42;
L_060FAC20:
    c.r[4] = c.r[10]; poll(); call(c, 0x060FAC24u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC3A; }
    c.r[4] = 0x1C4u;
    poll(); call(c, 0x060FAC2Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAC3A; }
    c.r[5] = 0x060FF548u;
    c.r[4] = 0x060FF53Eu;
    goto L_060FAC3E;
L_060FAC3A:
    c.r[5] = 0x060FF524u;
    c.r[4] = 0x060FF522u;
L_060FAC3E:
    poll(); call(c, 0x060FAC42u, c.r[14]);
L_060FAC42:
    c.r[4] = 0x060FF590u;
    goto L_060FB0AA;
L_060FAC48:
    c.r[14] = 0x060FB118u;
L_060FAC4A:
    poll(); call(c, 0x060FAC4Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC4A; }
    c.r[4] = 0x060FF670u;
    c.r[2] = 0x060FB108u;
    poll(); call(c, 0x060FAC5Au, c.r[2]);
    c.r[4] = 0x060FF554u;
    c.r[3] = 0x060FB128u;
    poll(); call(c, 0x060FAC62u, c.r[3]);
    c.r[4] = 0x060FF650u;
    poll(); call(c, 0x060FAC68u, c.r[12]);
L_060FAC68:
    poll(); call(c, 0x060FAC6Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC68; }
    c.r[4] = 0x060FF564u;
    c.r[2] = 0x060FB128u;
    poll(); call(c, 0x060FAC78u, c.r[2]);
    c.r[4] = 0x060FF650u;
    poll(); call(c, 0x060FAC7Eu, c.r[12]);
L_060FAC7E:
    poll(); call(c, 0x060FAC82u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAC7E; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060FAC8Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC9C; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060FAC92u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAC9C; }
    c.r[4] = 0x1C1u;
    poll(); call(c, 0x060FAC9Cu, c.r[11]);
L_060FAC9C:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060FACA2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD3C; }
    c.r[4] = 0x060FFC78u;
    poll(); call(c, 0x060FACACu, c.r[12]);
L_060FACAC:
    poll(); call(c, 0x060FACB0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FACAC; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060FACB8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FACD4; }
    c.r[4] = 0xFAu;
    poll(); call(c, 0x060FACC2u, c.r[11]);
    c.r[4] = 0x060FFD38u;
    poll(); call(c, 0x060FACC8u, c.r[12]);
L_060FACC8:
    poll(); call(c, 0x060FACCCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FACC8; }
    goto L_060FAE96;
L_060FACD4:
    c.r[4] = 0x11Bu;
    poll(); call(c, 0x060FACDAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FACE2; }
    goto L_060FAE96;
L_060FACE2:
    c.r[4] = 0x060FFD18u;
    poll(); call(c, 0x060FACE8u, c.r[12]);
L_060FACE8:
    poll(); call(c, 0x060FACECu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FACE8; }
    goto L_060FAE96;
L_060FAD3C:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FAD40u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD72; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060FAD4Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD72; }
    c.r[4] = 0xF3u;
    poll(); call(c, 0x060FAD54u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAD60; }
    c.r[4] = 0x060FF7DCu;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FAD60u, c.r[3]);
L_060FAD60:
    c.r[4] = 0x060FFC78u;
    poll(); call(c, 0x060FAD66u, c.r[12]);
L_060FAD66:
    poll(); call(c, 0x060FAD6Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAD66; }
    goto L_060FAE96;
L_060FAD72:
    c.r[4] = 0x1CDu;
    poll(); call(c, 0x060FAD78u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAD8E; }
    c.r[4] = 0x060FFBD8u;
    poll(); call(c, 0x060FAD82u, c.r[12]);
L_060FAD82:
    poll(); call(c, 0x060FAD86u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAD82; }
    goto L_060FAE96;
L_060FAD8E:
    c.r[4] = c.r[10]; poll(); call(c, 0x060FAD92u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADA8; }
    c.r[4] = 0x060FFB58u;
    poll(); call(c, 0x060FAD9Cu, c.r[12]);
L_060FAD9C:
    poll(); call(c, 0x060FADA0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAD9C; }
    goto L_060FAE96;
L_060FADA8:
    c.r[8] = 0x1E0u;
    c.r[4] = c.r[8];
    c.r[4] += 4; poll(); call(c, 0x060FADB0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE2C; }
    c.r[11] = 0x060FFA78u;
    c.r[4] = 0x1E2u;
    poll(); call(c, 0x060FADBCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADC8; }
    c.r[3] = 0x6u;
    c.r[0] = 0x22u;
    m.st8(c.r[0] + c.r[11], c.r[3]); goto L_060FADD6;
L_060FADC8:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FADCCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADD6; }
    c.r[3] = 0x3u;
    c.r[0] = 0x22u;
    m.st8(c.r[0] + c.r[11], c.r[3]);
L_060FADD6:
    c.r[4] = c.r[11]; poll(); call(c, 0x060FADDAu, c.r[12]);
    c.r[4] = 0x99u;
    poll(); call(c, 0x060FADE0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FADF2; }
L_060FADE4:
    poll(); call(c, 0x060FADE8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FADE4; }
    c.r[4] = 0x060FFB38u;
    poll(); call(c, 0x060FADF2u, c.r[12]);
L_060FADF2:
    c.r[5] = 0x14u;
    c.r[3] = 0x060FB198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FADFAu, c.r[3]);
    goto L_060FAE96;
L_060FAE2C:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060FAE32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE60; }
    c.r[4] = 0x1E2u;
    poll(); call(c, 0x060FAE3Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE48; }
    c.r[3] = 0x060FF9D8u;
    c.r[0] = 0x6u;
    m.st8(c.r[3] + 2, c.r[0]); goto L_060FAE56;
L_060FAE48:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FAE4Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE56; }
    c.r[3] = 0x060FF9D8u;
    c.r[0] = 0x3u;
    m.st8(c.r[3] + 2, c.r[0]);
L_060FAE56:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FAE5Au, c.r[11]);
    c.r[4] = 0x060FF9B8u;
    goto L_060FAE78;
L_060FAE60:
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060FAE66u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE80; }
    c.r[4] = 0xF8u;
    poll(); call(c, 0x060FAE70u, c.r[11]);
    c.r[4] = 0xF9u;
    poll(); call(c, 0x060FAE76u, c.r[11]);
    c.r[4] = 0x060FF918u;
L_060FAE78:
    poll(); call(c, 0x060FAE7Cu, c.r[12]);
    goto L_060FAE96;
L_060FAE80:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060FAE86u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAE90; }
    c.r[4] = 0x060FF878u;
    goto L_060FAE92;
L_060FAE90:
    c.r[4] = 0x060FF7F8u;
L_060FAE92:
    poll(); call(c, 0x060FAE96u, c.r[12]);
L_060FAE96:
    poll(); call(c, 0x060FAE9Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAE96; }
    c.r[4] = 0x1C4u;
    poll(); call(c, 0x060FAEA4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAEC6; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FAEACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAEC6; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060FAEB4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAEC6; }
    c.r[4] = 0x060FFC58u;
    poll(); call(c, 0x060FAEBEu, c.r[12]);
L_060FAEBE:
    poll(); call(c, 0x060FAEC2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FAEBE; }
L_060FAEC6:
    c.r[14] = 0x060FFD68u;
    c.r[3] = 0xB3u;
    c.r[12] = 0x060FB180u;
    c.r[13] = 0xAAu;
    m.st32(c.r[14], c.r[3]); goto L_060FAEDC;
L_060FAED2:
    c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x060FAED6u, c.r[12]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[3] -= 1;
    m.st32(c.r[14], c.r[3]);
L_060FAEDC:
    c.r[2] = m.ld32(c.r[14]);
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[13];
    if (c.t) { poll(); goto L_060FAED2; }
    goto L_060FB0C8;
L_060FAF18:
    c.r[12] = 0x060FB158u;
    c.r[14] = 0x060FB150u;
    c.r[4] = 0x47u; poll(); call(c, 0x060FAF20u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAF9C; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060FAF2Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAF82; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060FAF34u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAF82; }
    c.r[3] = 0x210u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1D0u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1B0u;
    c.r[6] += 32;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAF4Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAF7E; } }
    c.r[3] = 0x2A8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1C0u;
    c.r[6] = 0x288u;
    c.r[5] = 0x1A0u;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAF60u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FAF7E; } }
    c.r[3] = 0x318u;
    c.r[7] = 0x290u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x270u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB1C8u;
    c.r[6] += 104;
    c.r[4] = 0x0u; poll(); call(c, 0x060FAF78u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FAF82; } }
L_060FAF7E:
    c.r[4] = 0x46u; poll(); call(c, 0x060FAF82u, c.r[12]);
L_060FAF82:
    c.r[4] = 0x46u; poll(); call(c, 0x060FAF86u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAF9C; }
    c.r[3] = 0x47u;
    c.r[2] = 0x060F80E4u;
    c.r[7] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x4u;
    c.r[5] = 0x12u;
    c.r[4] = 0xCu; poll(); call(c, 0x060FAF9Au, c.r[2]);
    c.r[15] += 4;
L_060FAF9C:
    c.r[4] = 0x8u; poll(); call(c, 0x060FAFA0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFD0; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FAFA8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FAFD0; }
    c.r[4] = 0x1CDu;
    poll(); call(c, 0x060FAFB2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FAFD0; }
    c.r[4] = 0x060FF7C0u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060FAFBEu, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FB22Cu;
    poll(); call(c, 0x060FAFC6u, c.r[2]);
    c.r[4] = 0xF3u;
    poll(); call(c, 0x060FAFCCu, c.r[11]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FAFD0u, c.r[12]);
L_060FAFD0:
    c.r[4] = 0x1C4u;
    poll(); call(c, 0x060FAFD6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FB07A; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060FAFDEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FB07A; }
    c.r[4] = 0x50u; poll(); call(c, 0x060FAFE6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FB060; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060FAFEEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FB07A; }
    c.r[3] = 0x300u;
    c.r[7] = 0x228u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2C0u;
    c.r[5] = 0x1D8u;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FB002u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FB07A; } }
    c.r[3] = 0x060FB198u;
    c.r[5] = 0x2u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FB010u, c.r[3]);
    c.r[4] = 0x50u; poll(); call(c, 0x060FB014u, c.r[12]);
    goto L_060FB07A;
L_060FB060:
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FB066u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FB07A; }
    c.r[3] = 0x060FB1A8u;
    c.r[4] = 0x61u; poll(); call(c, 0x060FB070u, c.r[3]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060FB074u, c.r[11]);
    c.r[4] = 0x1C4u;
    poll(); call(c, 0x060FB07Au, c.r[11]);
L_060FB07A:
    c.r[4] = 0x1D1u;
    poll(); call(c, 0x060FB080u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FB09E; }
    c.r[4] = 0x1E4u;
    poll(); call(c, 0x060FB08Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FB09E; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FB094u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FB09E; }
    c.r[3] = 0x060FB1A8u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FB09Eu, c.r[3]);
L_060FB09E:
    c.r[2] = 0x060FB234u;
    poll(); call(c, 0x060FB0A4u, c.r[2]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060FB0B2; }
    c.r[4] = 0x5Au;
L_060FB0AA:
    poll(); call(c, 0x060FB0AEu, c.r[12]);
    goto L_060FB0C8;
L_060FB0B2:
    c.r[4] = 0x5Au;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB160u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FB0C8:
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
