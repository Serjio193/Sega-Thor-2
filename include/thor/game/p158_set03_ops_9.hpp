#pragma once
/**
 * @file p158_set03_ops_9.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F9FFA, 0x060FA280, 0x060FA32E
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F9FFA (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9FFA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0xE2u;
    c.r[9] = 0x060FA624u;
    c.r[10] = 0x060FA5D4u;
    c.r[12] = 0x060FA5BCu;
    c.r[14] = 0x060FA5CCu;
    if (c.t) { goto L_060FA026; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA0A8; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA0F6; }
    goto L_060FA26E;
L_060FA026:
    c.r[4] = 0x060FE0B4u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060FA02Eu, c.r[3]);
    c.r[5] = 0x060FE0D8u;
    c.r[4] = 0x060FE0D4u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060FA038u, c.r[2]);
    c.r[4] = 0x060FE138u;
    poll(); call(c, 0x060FA03Eu, c.r[10]);
    c.r[4] = 0x060FE42Cu;
    c.r[3] = 0x060FA5B4u;
    poll(); call(c, 0x060FA046u, c.r[3]);
    c.r[4] = 0x060FE3FCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5DCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA0A8:
    poll(); call(c, 0x060FA0ACu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA0A8; }
    c.r[4] = 0x060FE238u;
    poll(); call(c, 0x060FA0B6u, c.r[12]);
    c.r[4] = 0x060FE334u;
    c.r[3] = 0x060FA5F4u;
    poll(); call(c, 0x060FA0BEu, c.r[3]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA0C2u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA0D8; }
    c.r[4] = 0x060FE35Cu;
    poll(); call(c, 0x060FA0CCu, c.r[10]);
L_060FA0CC:
    poll(); call(c, 0x060FA0D0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA0CC; }
    goto L_060FA0DE;
L_060FA0D8:
    c.r[4] = 0x060FE2E0u;
    poll(); call(c, 0x060FA0DEu, c.r[12]);
L_060FA0DE:
    c.r[4] = 0x189u;
    poll(); call(c, 0x060FA0E4u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA0EE; }
    c.r[4] = 0x060FE318u;
    poll(); call(c, 0x060FA0EEu, c.r[12]);
L_060FA0EE:
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF088u;
    m.st16(c.r[2], c.r[3]); goto L_060FA26E;
L_060FA0F6:
    c.r[11] = 0x060FA60Cu;
    c.r[13] = 0x060FA604u;
    c.r[4] = 0x189u;
    poll(); call(c, 0x060FA100u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA1DC; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA108u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA13C; }
    c.r[3] = 0x1A8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x288u;
    c.r[6] = 0x140u;
    c.r[2] = 0x060FA67Cu;
    c.r[5] = c.r[6];
    c.r[5] += 56;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA11Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA1DC; } }
    c.r[4] = 0xE4u;
    c.r[3] = 0x060FA634u;
    poll(); call(c, 0x060FA12Cu, c.r[3]);
    c.r[2] = 0x060FA64Cu;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA134u, c.r[2]);
    c.r[4] = 0x14u; poll(); call(c, 0x060FA138u, c.r[11]);
    goto L_060FA1DC;
L_060FA13C:
    c.r[4] = 0x15u; poll(); call(c, 0x060FA140u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA1A8; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA14Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1DC; }
    c.r[4] = 0x060FE3BCu;
    poll(); call(c, 0x060FA154u, c.r[10]);
L_060FA154:
    poll(); call(c, 0x060FA158u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA154; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA160u, c.r[11]);
    goto L_060FA1DC;
L_060FA1A8:
    c.r[4] = 0x16u; poll(); call(c, 0x060FA1ACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA1DC; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x3u; poll(); call(c, 0x060FA1B6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA1DC; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060FA1C2u, c.r[3]);
    c.r[4] = 0x060FE318u;
    poll(); call(c, 0x060FA1C8u, c.r[12]);
    c.r[4] = 0x16u; poll(); call(c, 0x060FA1CCu, c.r[11]);
    c.r[4] = 0xE4u;
    c.r[2] = 0x060FA62Cu;
    poll(); call(c, 0x060FA1D4u, c.r[2]);
    c.r[4] = 0x189u;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060FA1DCu, c.r[3]);
L_060FA1DC:
    c.r[2] = 0x1A8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x288u;
    c.r[6] = 0x100u;
    c.r[3] = 0x060FA67Cu;
    c.r[5] = c.r[6];
    c.r[5] += 120;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA1EEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060FA1FE; } }
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x3u;
    c.r[5] = 0x5u;
    c.r[4] = 0x2u; poll(); call(c, 0x060FA1FEu, c.r[3]);
L_060FA1FE:
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA202u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA24C; }
    c.r[4] = 0x1u; poll(); call(c, 0x060FA20Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA22E; }
    c.r[3] = 0x148u;
    c.r[7] = 0xB8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x88u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FA67Cu;
    c.r[6] += 112;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA220u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA24C; } }
    c.r[4] = 0x1u; poll(); call(c, 0x060FA22Au, c.r[11]);
    goto L_060FA24C;
L_060FA22E:
    c.r[2] = 0x060FA644u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA234u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA24C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060FA240u, c.r[3]);
    c.r[4] = 0x060FE2E0u;
    poll(); call(c, 0x060FA246u, c.r[12]);
    c.r[2] = 0x060FA62Cu;
    c.r[4] = c.r[8]; poll(); call(c, 0x060FA24Cu, c.r[2]);
L_060FA24C:
    c.r[4] = 0xBu; poll(); call(c, 0x060FA250u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA26E; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FA258u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA26E; }
    c.r[4] = 0x060FE39Cu;
    poll(); call(c, 0x060FA262u, c.r[10]);
L_060FA262:
    poll(); call(c, 0x060FA266u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA262; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA26Eu, c.r[11]);
L_060FA26E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060FA280 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA280(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.t = c.r[0] == 0x0u;
    if (c.t) { goto L_060FA2C8; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA2F4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA31A; }
    goto L_060FA328;
L_060FA2C8:
    c.r[4] = 0x060FE4ACu;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060FA2D0u, c.r[3]);
    c.r[5] = 0x060FE4CEu;
    c.r[4] = 0x060FE4CCu;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060FA2DAu, c.r[2]);
    c.r[4] = 0x060FE510u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060FA2E2u, c.r[3]);
    c.r[4] = 0x060FE790u;
    c.r[2] = 0x060FA5DCu;
    poll(); call(c, 0x060FA2EAu, c.r[2]);
    c.r[4] = 0x060FE7B0u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FA5B4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA2F4:
    c.r[14] = 0x060FA5CCu;
L_060FA2F6:
    poll(); call(c, 0x060FA2FAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA2F6; }
    c.r[4] = 0x060FE730u;
    c.r[2] = 0x060FA5BCu;
    poll(); call(c, 0x060FA306u, c.r[2]);
    c.r[4] = 0x060FE768u;
    c.r[3] = 0x060FA5F4u;
    poll(); call(c, 0x060FA30Eu, c.r[3]);
    c.r[2] = 0x0u;
    c.r[3] = 0x060FF088u;
    m.st16(c.r[3], c.r[2]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA31A:
    c.r[6] = 0x2u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0xEu;
    c.r[2] = 0x060F8044u;
    c.r[4] = 0x1u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA328:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060FA32E (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA32E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060FA5D4u;
    if (c.t) { goto L_060FA348; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA374; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA42A; }
    goto L_060FA456;
L_060FA348:
    c.r[4] = 0x060FE830u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060FA350u, c.r[3]);
    c.r[5] = 0x060FE852u;
    c.r[4] = 0x060FE850u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060FA35Au, c.r[2]);
    c.r[4] = 0x060FE85Cu;
    poll(); call(c, 0x060FA360u, c.r[13]);
    c.r[4] = 0x060FEBA8u;
    c.r[3] = 0x060FA5B4u;
    poll(); call(c, 0x060FA368u, c.r[3]);
    c.r[4] = 0x060FEC48u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FA5DCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060FA374:
    c.r[14] = 0x060FA5CCu;
L_060FA376:
    poll(); call(c, 0x060FA37Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA376; }
    c.r[4] = 0x060FE964u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060FA386u, c.r[3]);
    c.r[4] = 0x060FEB40u;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060FA38Eu, c.r[2]);
    c.r[4] = 0x104u;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060FA396u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA414; }
    c.r[4] = 0x060FEB68u;
    goto L_060FA416;
L_060FA414:
    c.r[4] = 0x060FEB88u;
L_060FA416:
    poll(); call(c, 0x060FA41Au, c.r[13]);
L_060FA41A:
    poll(); call(c, 0x060FA41Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA41A; }
    c.r[2] = 0x0u;
    c.r[3] = 0x060FF088u;
    m.st16(c.r[3], c.r[2]); goto L_060FA456;
L_060FA42A:
    c.r[6] = 0x4u;
    c.r[2] = 0x060F8044u;
    c.r[5] = 0x3u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA434u, c.r[2]);
    c.r[3] = 0x238u;
    c.r[7] = 0x60u;
    c.r[6] = 0x220u;
    c.r[5] = 0x30u;
    c.r[2] = 0x060FA67Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060FA444u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA456; } }
    c.r[4] = 0x104u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FA62Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA456:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
