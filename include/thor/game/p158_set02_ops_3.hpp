#pragma once
/**
 * @file p158_set02_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F8800, 0x060F8AB4
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F8800 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8800(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAE1Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FAE74u;
    c.r[11] = 0x060FAE24u;
    c.r[12] = 0x060FAE5Cu;
    if (c.t) { goto L_060F8826; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8894; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F88F2; }
    goto L_060F8A84;
L_060F8826:
    c.r[4] = 0x060FBF84u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F882Eu, c.r[3]);
    c.r[5] = 0x060FBFA4u;
    c.r[4] = 0x060FBF9Eu;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060F8838u, c.r[2]);
    c.r[4] = 0x060FC008u;
    poll(); call(c, 0x060F883Eu, c.r[11]);
    c.r[4] = 0x060FC468u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAE2Cu;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8894:
    poll(); call(c, 0x060F8898u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8894; }
    c.r[4] = 0x060FC308u;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060F88A4u, c.r[2]);
    c.r[4] = 0x060FC378u;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060F88ACu, c.r[3]);
    c.r[4] = 0x060FC3A8u;
    c.r[2] = 0x060FAE34u;
    poll(); call(c, 0x060F88B4u, c.r[2]);
    c.r[4] = 0x060FC478u;
    c.r[3] = 0x060FAE04u;
    poll(); call(c, 0x060F88BCu, c.r[3]);
    c.r[4] = 0x1B7u;
    poll(); call(c, 0x060F88C2u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88CE; }
    c.r[4] = 0x060FBFECu;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F88CEu, c.r[3]);
L_060F88CE:
    c.r[4] = 0x191u;
    poll(); call(c, 0x060F88D4u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88DC; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F88DCu, c.r[12]);
L_060F88DC:
    c.r[4] = 0x18Fu;
    poll(); call(c, 0x060F88E2u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88EA; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F88EAu, c.r[12]);
L_060F88EA:
    c.r[3] = 0x0u;
    c.r[2] = 0x060FFE58u;
    m.st16(c.r[2], c.r[3]); goto L_060F8A84;
L_060F88F2:
    c.r[13] = 0x060FAE54u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F88F8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8918; }
    c.r[4] = 0x191u;
    poll(); call(c, 0x060F8902u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8918; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F890Eu, c.r[3]);
    c.r[2] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8914u, c.r[2]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F8918u, c.r[12]);
L_060F8918:
    c.r[4] = 0x29u; poll(); call(c, 0x060F891Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F893C; }
    c.r[4] = 0x18Fu;
    poll(); call(c, 0x060F8926u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F893C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8932u, c.r[3]);
    c.r[2] = 0x060FAF28u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8938u, c.r[2]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F893Cu, c.r[12]);
L_060F893C:
    c.r[4] = 0x33u; poll(); call(c, 0x060F8940u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89B0; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F8948u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89FC; }
    c.r[4] = 0x060FC448u;
    poll(); call(c, 0x060F8952u, c.r[11]);
L_060F8952:
    poll(); call(c, 0x060F8956u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8952; }
    c.r[5] = 0xAu;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8962u, c.r[3]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F8966u, c.r[12]);
    goto L_060F89FC;
L_060F89B0:
    c.r[4] = 0x34u; poll(); call(c, 0x060F89B4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89D2; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F89BEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89FC; }
    c.r[4] = 0xDCu;
    c.r[3] = 0x060FAEACu;
    poll(); call(c, 0x060F89CAu, c.r[3]);
    c.r[4] = 0x34u; poll(); call(c, 0x060F89CEu, c.r[12]);
    goto L_060F89FC;
L_060F89D2:
    c.r[4] = 0x35u; poll(); call(c, 0x060F89D6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89F4; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F89E0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89FC; }
    c.r[4] = 0xDDu;
    c.r[3] = 0x060FAEACu;
    poll(); call(c, 0x060F89ECu, c.r[3]);
    c.r[4] = 0x35u; poll(); call(c, 0x060F89F0u, c.r[12]);
    goto L_060F89FC;
L_060F89F4:
    c.r[6] = 0x1u;
    c.r[5] = 0x6u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F89FCu, 0x060F8044u);
L_060F89FC:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8A00u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A1E; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8A08u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A1E; }
    c.r[4] = 0x060FC3C8u;
    poll(); call(c, 0x060F8A12u, c.r[11]);
L_060F8A12:
    poll(); call(c, 0x060F8A16u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A12; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8A1Eu, c.r[12]);
L_060F8A1E:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8A22u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A40; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F8A2Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A40; }
    c.r[4] = 0x060FC3E8u;
    poll(); call(c, 0x060F8A34u, c.r[11]);
L_060F8A34:
    poll(); call(c, 0x060F8A38u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A34; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8A40u, c.r[12]);
L_060F8A40:
    c.r[4] = 0x20u; poll(); call(c, 0x060F8A44u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A62; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F8A4Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A62; }
    c.r[4] = 0x060FC408u;
    poll(); call(c, 0x060F8A56u, c.r[11]);
L_060F8A56:
    poll(); call(c, 0x060F8A5Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A56; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F8A62u, c.r[12]);
L_060F8A62:
    c.r[4] = 0x21u; poll(); call(c, 0x060F8A66u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A84; }
    c.r[4] = 0x17u; poll(); call(c, 0x060F8A6Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A84; }
    c.r[4] = 0x060FC428u;
    poll(); call(c, 0x060F8A78u, c.r[11]);
L_060F8A78:
    poll(); call(c, 0x060F8A7Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A78; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F8A84u, c.r[12]);
L_060F8A84:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET02 0x060F8AB4 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8AB4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060FAE74u;
    c.r[4] = 0x1EFu;
    poll(); call(c, 0x060F8AC0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AE8; }
    c.r[4] = 0x1F0u;
    poll(); call(c, 0x060F8ACAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AE8; }
    c.r[4] = 0x1F1u;
    poll(); call(c, 0x060F8AD4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AE8; }
    c.r[3] = 0x060FAE5Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8ADEu, c.r[3]);
    c.r[4] = 0xBu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FAE5Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8AE8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set02
