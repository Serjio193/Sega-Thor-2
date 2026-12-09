#pragma once
/**
 * @file p158_set02_ops_8.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F991E
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F991E (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F991E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060FAE9Cu;
    c.r[10] = 0x060FAE1Cu;
    c.r[11] = 0x060FAECCu;
    c.r[12] = 0x060FAE74u;
    c.r[13] = 0x060FAE5Cu;
    if (c.t) { goto L_060F994E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F99C8; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F994A; }
    goto L_060F9B10;
L_060F994A:
    goto L_060F9EE8;
L_060F994E:
    c.r[4] = 0x060FDECCu;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F9956u, c.r[3]);
    c.r[4] = 0x1FFu;
    poll(); call(c, 0x060F995Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F99B0; }
    c.r[5] = 0x060FDEF2u;
    goto L_060F99B2;
L_060F99B0:
    c.r[5] = 0x060FDEECu;
L_060F99B2:
    c.r[4] = 0x060FDEE6u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FADFCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F99C8:
    c.r[4] = 0x5Bu; poll(); call(c, 0x060F99CCu, c.r[13]);
    c.r[2] = 0x400u;
    c.r[5] = 0x0u;
    c.r[7] = 0x188u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x100u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060F99DAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F99FE; } }
    c.r[4] = 0x060FE14Cu;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F99E8u, c.r[3]);
    c.r[4] = 0x060FE45Cu;
    c.r[2] = 0x060FAE44u;
    poll(); call(c, 0x060F99F0u, c.r[2]);
    c.r[4] = 0x060FE534u;
    c.r[3] = 0x060FAE34u;
    poll(); call(c, 0x060F99F8u, c.r[3]);
    c.r[4] = 0x060FDF6Cu;
    goto L_060F9A10;
L_060F99FE:
    c.r[4] = 0x060FE1A0u;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060F9A06u, c.r[2]);
    c.r[4] = 0x060FE484u;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060F9A0Eu, c.r[3]);
    c.r[4] = 0x060FDFCCu;
L_060F9A10:
    c.r[2] = 0x060FAE24u;
    poll(); call(c, 0x060F9A16u, c.r[2]);
L_060F9A16:
    poll(); call(c, 0x060F9A1Au, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A16; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9A22u, c.r[13]);
    c.r[4] = 0x1FFu;
    poll(); call(c, 0x060F9A28u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A5A; }
    c.r[3] = 0x3F8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x300u;
    c.r[6] = 0x3D0u;
    c.r[5] = 0x2A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A3Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9A5A; } }
    c.r[4] = 0x060FE10Cu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9A48u, c.r[3]);
L_060F9A48:
    poll(); call(c, 0x060F9A4Cu, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A48; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F9A54u, c.r[13]);
    c.r[5] = 0x14u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9A5Au, c.r[8]);
L_060F9A5A:
    c.r[4] = 0x1FEu;
    poll(); call(c, 0x060F9A60u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A94; }
    c.r[3] = 0x218u;
    c.r[5] = 0x8u;
    c.r[7] = 0x160u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] -= 32;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A74u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9A94; } }
    c.r[4] = 0x060FE0ECu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9A82u, c.r[3]);
L_060F9A82:
    poll(); call(c, 0x060F9A86u, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A82; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A8Eu, c.r[13]);
    c.r[5] = 0x14u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9A94u, c.r[8]);
L_060F9A94:
    c.r[4] = 0x128u;
    poll(); call(c, 0x060F9A9Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9AA2; }
    goto L_060F9EE8;
L_060F9AA2:
    c.r[4] = 0x060FE3B4u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F9AAAu, c.r[3]);
    c.r[4] = 0x46u; poll(); call(c, 0x060F9AAEu, c.r[13]);
    goto L_060F9EE8;
L_060F9B10:
    c.r[2] = 0x238u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x1F8u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1C8u;
    c.r[6] += 48;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9B20u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9B2A; } }
    c.r[4] = 0x5Cu; poll(); call(c, 0x060F9B2Au, c.r[13]);
L_060F9B2A:
    c.r[3] = 0x238u;
    c.r[7] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x228u;
    c.r[5] = 0x3A8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9B38u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9B42; } }
    c.r[4] = 0x5Du; poll(); call(c, 0x060F9B42u, c.r[13]);
L_060F9B42:
    c.r[14] = 0x060FAE54u;
    c.r[4] = 0x5Au; poll(); call(c, 0x060F9B48u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B54; }
    c.r[4] = 0x5Bu; poll(); call(c, 0x060F9B50u, c.r[13]);
    goto L_060F9B5A;
L_060F9B54:
    c.r[2] = 0x060FAE64u;
    c.r[4] = 0x5Bu; poll(); call(c, 0x060F9B5Au, c.r[2]);
L_060F9B5A:
    c.r[9] = 0x060FAE7Cu;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9B60u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B92; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9B68u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9B92; }
    c.r[3] = 0x1F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2F0u;
    c.r[6] = 0x1E8u;
    c.r[5] = 0x2B0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9B7Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9B92; } }
    c.r[4] = 0x12Bu;
    poll(); call(c, 0x060F9B86u, c.r[9]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9B8Au, c.r[13]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F9B92u, c.r[3]);
L_060F9B92:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F9B98u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C8C; }
    c.r[4] = 0x50u; poll(); call(c, 0x060F9BA0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9BDC; }
    c.r[3] = 0x1E0u;
    c.r[5] = 0x58u;
    c.r[7] = 0x108u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 56;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9BB4u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9C8C; } }
    c.r[3] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F9BC0u, c.r[3]);
    c.r[2] = 0x060FAF30u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F9BC6u, c.r[2]);
    c.r[4] = 0x060FE408u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F9BCEu, c.r[3]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9BD4u, c.r[8]);
    c.r[4] = 0x50u; poll(); call(c, 0x060F9BD8u, c.r[13]);
    goto L_060F9C8C;
L_060F9BDC:
    c.r[4] = 0x51u; poll(); call(c, 0x060F9BE0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C5C; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9BEAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C8C; }
    c.r[3] = 0x060FAF30u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F9BF4u, c.r[3]);
    c.r[4] = 0x060FE440u;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060F9BFCu, c.r[2]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9C02u, c.r[8]);
    c.r[4] = 0x060FE12Cu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060F9C0Au, c.r[3]);
    c.r[4] = 0x51u; poll(); call(c, 0x060F9C0Eu, c.r[13]);
    goto L_060F9C8C;
L_060F9C5C:
    c.r[4] = 0x52u; poll(); call(c, 0x060F9C60u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C8C; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F9C68u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C8C; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9C72u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C8C; }
    poll(); call(c, 0x060F9C7Au, c.r[10]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9C86; }
    c.r[4] = 0x52u; poll(); call(c, 0x060F9C82u, c.r[13]);
    goto L_060F9C8C;
L_060F9C86:
    c.r[5] = 0x2Du;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9C8Cu, c.r[8]);
L_060F9C8C:
    c.r[4] = 0x32u; poll(); call(c, 0x060F9C90u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CCE; }
    c.r[4] = 0x46u; poll(); call(c, 0x060F9C98u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CCE; }
    c.r[4] = 0x128u;
    poll(); call(c, 0x060F9CA2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CCE; }
    c.r[3] = 0x400u;
    c.r[7] = 0x2F8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3A0u;
    c.r[5] = 0x2A8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9CB4u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9CCE; } }
    c.r[4] = 0x060FE3B4u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F9CC2u, c.r[3]);
    c.r[2] = 0x060FAF30u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F9CC8u, c.r[2]);
    c.r[4] = 0x128u;
    poll(); call(c, 0x060F9CCEu, c.r[9]);
L_060F9CCE:
    c.r[4] = 0x7u; poll(); call(c, 0x060F9CD2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CFE; }
    c.r[4] = 0x6u; poll(); call(c, 0x060F9CDAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CFE; }
    c.r[7] = 0x4009u;
    c.r[6] = 0x180u;
    c.r[4] = 0x038002F8u;
    c.r[3] = 0x060FB008u;
    c.r[5] = 0x50u; poll(); call(c, 0x060F9CEAu, c.r[3]);
    c.r[4] = 0x060FE554u;
    c.r[2] = 0x060FAE34u;
    poll(); call(c, 0x060F9CF2u, c.r[2]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F9CFAu, c.r[3]);
    c.r[4] = 0x7u; poll(); call(c, 0x060F9CFEu, c.r[13]);
L_060F9CFE:
    c.r[10] = 0x060FAEACu;
    c.r[4] = 0xF7u;
    poll(); call(c, 0x060F9D06u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DA0; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9D0Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9D80; }
    c.r[3] = 0x060FAF38u;
    poll(); call(c, 0x060F9D18u, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9DA0; }
    c.r[3] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x240u;
    c.r[7] = c.r[3];
    c.r[5] = c.r[6];
    c.r[5] -= 128;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9D2Cu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9DA0; } }
    c.r[5] = 0x78u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9D38u, c.r[8]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F9D3Cu, c.r[13]);
    goto L_060F9DA0;
L_060F9D80:
    c.r[4] = 0x15u; poll(); call(c, 0x060F9D84u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DA0; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9D8Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DA0; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F9D96u, c.r[10]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F9D9Au, c.r[13]);
    c.r[4] = 0xF7u;
    poll(); call(c, 0x060F9DA0u, c.r[9]);
L_060F9DA0:
    c.r[4] = 0x1FFu;
    poll(); call(c, 0x060F9DA6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DC6; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F9DAEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DC6; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9DB8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DC6; }
    c.r[4] = 0x63u; poll(); call(c, 0x060F9DC0u, c.r[10]);
    c.r[4] = 0x1FFu;
    poll(); call(c, 0x060F9DC6u, c.r[9]);
L_060F9DC6:
    c.r[4] = 0x1FEu;
    poll(); call(c, 0x060F9DCCu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DF2; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F9DD4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9DF2; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F9DDCu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DF2; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9DE6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9DF2; }
    c.r[4] = 0x64u; poll(); call(c, 0x060F9DEEu, c.r[10]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F9DF2u, c.r[13]);
L_060F9DF2:
    c.r[4] = 0x1u; poll(); call(c, 0x060F9DF6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9E1E; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F9DFEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E1E; }
    c.r[5] = 0x20u;
    c.r[3] = 0x280u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x160u;
    c.r[6] = 0x238u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9E10u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9E1E; } }
    c.r[4] = 0x66u; poll(); call(c, 0x060F9E1Au, c.r[10]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F9E1Eu, c.r[13]);
L_060F9E1E:
    c.r[4] = 0x0u; poll(); call(c, 0x060F9E22u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9E5A; }
    c.r[4] = 0x1FEu;
    poll(); call(c, 0x060F9E2Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E5A; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F9E34u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E5A; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9E3Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E5A; }
    c.r[4] = 0x65u; poll(); call(c, 0x060F9E46u, c.r[10]);
    c.r[4] = 0x2u; poll(); call(c, 0x060F9E4Au, c.r[13]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F9E4Eu, c.r[13]);
    c.r[4] = 0x1FEu;
    poll(); call(c, 0x060F9E54u, c.r[9]);
    c.r[5] = 0x5Au;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9E5Au, c.r[8]);
L_060F9E5A:
    c.r[4] = 0x1FEu;
    poll(); call(c, 0x060F9E60u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EA8; }
    c.r[4] = 0xB6u;
    poll(); call(c, 0x060F9E6Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EA8; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9E74u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EA8; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F9E80u, c.r[3]);
    c.r[4] = 0xB6u;
    goto L_060F9EA4;
L_060F9EA4:
    poll(); call(c, 0x060F9EA8u, c.r[9]);
L_060F9EA8:
    c.r[4] = 0xB7u;
    poll(); call(c, 0x060F9EAEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EC2; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9EB8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EC2; }
    c.r[4] = 0xB7u;
    poll(); call(c, 0x060F9EC2u, c.r[9]);
L_060F9EC2:
    c.r[4] = 0x0u; poll(); call(c, 0x060F9EC6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EE8; }
    c.r[3] = 0x260u;
    c.r[7] = 0x310u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x248u;
    c.r[5] = c.r[6];
    c.r[5] += 56;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9EDAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9EE8; } }
    c.r[4] = 0x31u; poll(); call(c, 0x060F9EE4u, c.r[10]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F9EE8u, c.r[9]);
L_060F9EE8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
