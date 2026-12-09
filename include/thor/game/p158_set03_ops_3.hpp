#pragma once
/**
 * @file p158_set03_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F87E0, 0x060F8964, 0x060F89BC
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F87E0 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F87E0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FA5CCu;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8824; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F884A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F886A; }
    goto L_060F88FC;
L_060F8824:
    c.r[4] = 0x060FB220u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F882Cu, c.r[3]);
    c.r[5] = 0x060FB23Au;
    c.r[4] = 0x060FB238u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F8836u, c.r[2]);
    c.r[4] = 0x060FB244u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F883Eu, c.r[3]);
    c.r[4] = 0x060FB420u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5B4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F884A:
    poll(); call(c, 0x060F884Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F884A; }
    c.r[4] = 0x060FB264u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F885Au, c.r[3]);
    c.r[4] = 0x060FB3B0u;
    c.r[2] = 0x060FA5E4u;
    poll(); call(c, 0x060F8862u, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF088u;
    m.st16(c.r[2], c.r[3]); goto L_060F88FC;
L_060F886A:
    c.r[13] = 0x060FA60Cu;
    c.r[3] = 0x060FA604u;
    c.r[4] = 0x29u; poll(); call(c, 0x060F8872u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8894; }
    c.r[3] = 0x060FA604u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F887Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8894; }
    c.r[4] = 0x060FB400u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F8888u, c.r[3]);
L_060F8888:
    poll(); call(c, 0x060F888Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8888; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F8894u, c.r[13]);
L_060F8894:
    c.r[2] = 0x150u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x220u;
    c.r[6] = 0x130u;
    c.r[5] = 0x200u;
    c.r[3] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F88A4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F88B2; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060F88AEu, c.r[13]);
    goto L_060F88B8;
L_060F88B2:
    c.r[2] = 0x060FA614u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F88B8u, c.r[2]);
L_060F88B8:
    c.r[3] = 0x162u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1AAu;
    c.r[6] = c.r[7];
    c.r[5] = 0x196u;
    c.r[6] -= 92;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F88CAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F88D4; } }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F88D4u, c.r[13]);
L_060F88D4:
    c.r[6] = 0x3u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F88DCu, 0x060F8044u);
    c.r[4] = 0x19Fu;
    c.r[2] = 0x060FA624u;
    poll(); call(c, 0x060F88E4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88F0; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F88ECu, c.r[13]);
    goto L_060F88FC;
L_060F88F0:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0xAu;
    c.r[2] = 0x060FA614u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F88FC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F8964 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8964(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FA604u;
    c.r[15] -= 12;
    m.st8(c.r[15] + 4, c.r[0]);
    m.st16(c.r[15], c.r[5]);
    m.st32(c.r[15] + 8, c.r[6]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F897Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89B4; }
    c.r[3] = 0x1F0u;
    c.r[6] = 0x150u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);
    c.r[7] = c.r[0];
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);
    c.r[7] += 8;
    c.r[2] = 0x060FA67Cu;
    c.r[5] = c.r[0];
    c.r[4] = 0x0u; poll(); call(c, 0x060F8994u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F89B4; } }
    c.r[4] = m.ld32(c.r[15] + 8);
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F89A2u, c.r[3]);
    c.r[2] = 0x060FA6E0u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F89A8u, c.r[2]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[15] += 12;
    c.r[3] = 0x060FA60Cu;
    c.r[4] = c.r[0];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
L_060F89B4:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F89BC (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F89BC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FA5CCu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FA5D4u;
    c.r[11] = 0x060FA60Cu;
    c.r[13] = 0x060FA624u;
    if (c.t) { goto L_060F89E2; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8A14; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8AC4; }
    goto L_060F8C78;
L_060F89E2:
    c.r[4] = 0x060FB4E0u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F89EAu, c.r[3]);
    c.r[5] = 0x060FB4FAu;
    c.r[4] = 0x060FB4F6u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F89F4u, c.r[2]);
    c.r[4] = 0x060FB508u;
    poll(); call(c, 0x060F89FAu, c.r[10]);
    c.r[4] = 0x060FB7F8u;
    c.r[3] = 0x060FA5B4u;
    poll(); call(c, 0x060F8A02u, c.r[3]);
    c.r[4] = 0x060FB748u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5DCu;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8A14:
    poll(); call(c, 0x060F8A18u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A14; }
    c.r[4] = 0x060FB858u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F8A24u, c.r[3]);
    c.r[4] = 0x060FBA6Cu;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F8A2Cu, c.r[2]);
    c.r[4] = 0x060FBAB8u;
    c.r[3] = 0x060FA5E4u;
    poll(); call(c, 0x060F8A34u, c.r[3]);
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8A3Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A4C; }
    c.r[4] = 0x060FB648u;
    poll(); call(c, 0x060F8A44u, c.r[10]);
L_060F8A44:
    poll(); call(c, 0x060F8A48u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8A44; }
L_060F8A4C:
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8A50u, c.r[11]);
    c.r[2] = 0x060FF088u;
    c.r[3] = 0x0u;
    m.st16(c.r[2], c.r[3]); goto L_060F8C78;
L_060F8AC4:
    c.r[12] = 0x060FA604u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8ACAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AF8; }
    c.r[3] = 0x358u;
    c.r[7] = 0x1D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x350u;
    c.r[5] = 0x1A8u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8ADEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8AF8; } }
    c.r[4] = 0x15Eu;
    poll(); call(c, 0x060F8AEAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AF8; }
    c.r[3] = 0x060FA65Cu;
    c.r[4] = 0x23u; poll(); call(c, 0x060F8AF4u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8AF8u, c.r[11]);
L_060F8AF8:
    c.r[4] = 0x12Cu;
    poll(); call(c, 0x060F8AFEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B22; }
    c.r[6] = 0x060FB9E0u;
    c.r[5] = 0x198u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F8B0Au, 0x060F8964u);
    c.r[6] = 0x060FB9FCu;
    c.r[5] = 0x164u;
    c.r[4] = 0x33u; poll(); call(c, 0x060F8B12u, 0x060F8964u);
    c.r[6] = 0x060FBA18u;
    c.r[5] = 0x130u;
    c.r[4] = 0x34u; poll(); call(c, 0x060F8B1Au, 0x060F8964u);
    c.r[6] = 0x060FBA34u;
    c.r[5] = 0xFCu;
    c.r[4] = 0x35u; poll(); call(c, 0x060F8B22u, 0x060F8964u);
L_060F8B22:
    c.r[6] = 0x3u;
    c.r[5] = 0x2u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8B2Au, 0x060F8044u);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B2Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B52; }
    c.r[5] = 0x30u;
    c.r[2] = 0x060FA67Cu;
    c.r[3] = 0x220u;
    c.r[7] = 0x98u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x180u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B42u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8B52; } }
    c.r[3] = 0x060FA6E0u;
    c.r[4] = 0x31u; poll(); call(c, 0x060F8B4Eu, c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B52u, c.r[11]);
L_060F8B52:
    c.r[4] = 0xC5u;
    poll(); call(c, 0x060F8B58u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BC0; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8B62u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BE4; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F8B6Eu, c.r[3]);
    c.r[4] = 0xC5u;
    c.r[2] = 0x060FA62Cu;
    poll(); call(c, 0x060F8B76u, c.r[2]);
    goto L_060F8BE4;
L_060F8BC0:
    c.r[4] = 0x50u; poll(); call(c, 0x060F8BC4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BE4; }
    c.r[4] = 0x15Eu;
    poll(); call(c, 0x060F8BCEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BE4; }
    c.r[4] = 0x060FB758u;
    poll(); call(c, 0x060F8BD8u, c.r[10]);
L_060F8BD8:
    poll(); call(c, 0x060F8BDCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8BD8; }
    c.r[4] = 0x50u; poll(); call(c, 0x060F8BE4u, c.r[11]);
L_060F8BE4:
    c.r[4] = 0x47u; poll(); call(c, 0x060F8BE8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C78; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F8BF2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C46; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8BFCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C46; }
    c.r[3] = 0x158u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x248u;
    c.r[6] = 0x130u;
    c.r[5] = 0x1F0u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C10u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C42; } }
    c.r[7] = 0x68u;
    c.r[6] = 0x1B0u;
    c.r[5] = 0x30u;
    c.r[2] = 0x060FA67Cu;
    c.r[3] = 0x210u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C26u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C42; } }
    c.r[3] = 0x3B8u;
    c.r[5] = 0x40u;
    c.r[2] = 0x060FA67Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x98u;
    c.r[6] = 0x368u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C3Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8C46; } }
L_060F8C42:
    c.r[4] = 0x46u; poll(); call(c, 0x060F8C46u, c.r[11]);
L_060F8C46:
    c.r[4] = 0x46u; poll(); call(c, 0x060F8C4Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C78; }
    c.r[3] = 0x47u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x12u;
    c.r[5] = 0xFu;
    c.r[4] = 0x7u; poll(); call(c, 0x060F8C5Cu, 0x060F8140u);
    c.r[15] += 4;
    c.r[4] = 0x48u; poll(); call(c, 0x060F8C62u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C78; }
    c.r[4] = 0x060FB798u;
    poll(); call(c, 0x060F8C6Cu, c.r[10]);
L_060F8C6C:
    poll(); call(c, 0x060F8C70u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C6C; }
    c.r[4] = 0x48u; poll(); call(c, 0x060F8C78u, c.r[11]);
L_060F8C78:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
