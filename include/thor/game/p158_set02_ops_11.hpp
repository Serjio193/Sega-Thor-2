#pragma once
/**
 * @file p158_set02_ops_11.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060FA546, 0x060FA638
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060FA546 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA546(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060FA55C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA578; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA5F4; }
    goto L_060FA632;
L_060FA55C:
    c.r[4] = 0x060FF038u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060FA564u, c.r[3]);
    c.r[5] = 0x060FF054u;
    c.r[4] = 0x060FF052u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060FA56Eu, c.r[2]);
    c.r[4] = 0x060FF05Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE24u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA578:
    c.r[14] = 0x060FAE1Cu;
L_060FA57A:
    poll(); call(c, 0x060FA57Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA57A; }
    c.r[4] = 0x060FF07Cu;
    c.r[2] = 0x060FAE0Cu;
    poll(); call(c, 0x060FA58Au, c.r[2]);
    c.r[4] = 0x060FF0ECu;
    c.r[3] = 0x060FAE44u;
    poll(); call(c, 0x060FA592u, c.r[3]);
    c.r[5] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x0u;
    c.r[2] = 0x060FAE9Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA5F4:
    c.r[3] = 0x060FAE54u;
    c.r[4] = 0x14u; poll(); call(c, 0x060FA5FAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA632; }
    c.r[3] = 0x060FAEA4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA604u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA632; }
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x350u;
    c.r[7] = c.r[3];
    c.r[2] = 0x060FAECCu;
    c.r[5] = c.r[6];
    c.r[5] += 96;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA61Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA632; } }
    c.r[4] = 0xE3u;
    c.r[3] = 0x060FAEACu;
    poll(); call(c, 0x060FA628u, c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x14u;
    c.r[2] = 0x060FAE5Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA632:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET02 0x060FA638 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA638(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[10] = 0x060FAE74u;
    c.r[11] = 0x060FAE5Cu;
    c.r[12] = 0xB8u;
    c.r[13] = 0x060FAE1Cu;
    if (c.t) { goto L_060FA662; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA69A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA738; }
    goto L_060FA818;
L_060FA662:
    c.r[4] = 0x060FF100u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060FA66Au, c.r[3]);
    c.r[5] = 0x060FF122u;
    c.r[4] = 0x060FF120u;
    c.r[2] = 0x060FADFCu;
    poll(); call(c, 0x060FA674u, c.r[2]);
    c.r[4] = 0x060FF14Cu;
    c.r[3] = 0x060FAE24u;
    poll(); call(c, 0x060FA67Cu, c.r[3]);
    c.r[4] = 0x060FF350u;
    c.r[2] = 0x060FAE04u;
    poll(); call(c, 0x060FA684u, c.r[2]);
    c.r[4] = 0x060FF370u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE2Cu;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA69A:
    c.r[2] = 0x0u;
    c.r[3] = 0x060FFE58u;
    m.st16(c.r[3], c.r[2]);
    c.r[4] = c.r[12]; poll(); call(c, 0x060FA6A4u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA6AC; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FA6ACu, c.r[11]);
L_060FA6AC:
    poll(); call(c, 0x060FA6B0u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA6AC; }
    c.r[4] = 0x060FF20Cu;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060FA6BCu, c.r[3]);
    c.r[4] = 0x060FF308u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FAE44u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA738:
    c.r[8] = 0x060FAEA4u;
    c.r[9] = 0x060FAE9Cu;
    c.r[14] = 0x060FAE54u;
    c.r[4] = 0x15u; poll(); call(c, 0x060FA742u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA75C; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA74Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA788; }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA754u, c.r[9]);
    c.r[4] = 0x15u; poll(); call(c, 0x060FA758u, c.r[11]);
    goto L_060FA788;
L_060FA75C:
    c.r[4] = 0x16u; poll(); call(c, 0x060FA760u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA788; }
    c.r[4] = 0x2u; poll(); call(c, 0x060FA768u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA788; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060FA774u, c.r[3]);
    c.r[4] = 0x060FF330u;
    c.r[2] = 0x060FAE24u;
    poll(); call(c, 0x060FA77Cu, c.r[2]);
L_060FA77C:
    poll(); call(c, 0x060FA780u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA77C; }
    c.r[4] = 0x16u; poll(); call(c, 0x060FA788u, c.r[11]);
L_060FA788:
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x3u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA792u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060FA796u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7B0; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA79Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7C4; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA7A6u, c.r[11]);
    c.r[5] = 0x2Du;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7ACu, c.r[9]);
    goto L_060FA7C4;
L_060FA7B0:
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7B4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA7C4; }
    c.r[3] = 0x060FAE64u;
    c.r[4] = 0xBu; poll(); call(c, 0x060FA7BEu, c.r[3]);
    c.r[5] = 0x2Du;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7C4u, c.r[9]);
L_060FA7C4:
    c.r[4] = c.r[12]; poll(); call(c, 0x060FA7C8u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA7EA; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA7D0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA7EA; }
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7D8u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA7EA; }
    c.r[3] = 0x060FAE7Cu;
    c.r[4] = c.r[12]; poll(); call(c, 0x060FA7E2u, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FAF30u;
    poll(); call(c, 0x060FA7EAu, c.r[2]);
L_060FA7EA:
    c.r[4] = c.r[12]; poll(); call(c, 0x060FA7EEu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA818; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA7F6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA818; }
    c.r[4] = 0x1u; poll(); call(c, 0x060FA7FEu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA818; }
    c.r[4] = c.r[12];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAE84u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA818:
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
