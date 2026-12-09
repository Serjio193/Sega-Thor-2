#pragma once
/**
 * @file p158_set04_ops_8.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F9CEE, 0x060F9DC2
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F9CEE (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9CEE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F9D40; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9D64; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9DAE; }
    goto L_060F9DBC;
L_060F9D40:
    c.r[4] = 0x060FE2D4u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F9D48u, c.r[3]);
    c.r[5] = 0x060FE2FAu;
    c.r[4] = 0x060FE2F4u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F9D52u, c.r[2]);
    c.r[4] = 0x060FE308u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F9D5Au, c.r[3]);
    c.r[4] = 0x060FE61Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FAA84u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9D64:
    c.r[14] = 0x060FAA9Cu;
L_060F9D66:
    poll(); call(c, 0x060F9D6Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D66; }
    c.r[4] = 0x060FE3C8u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9D76u, c.r[3]);
    c.r[4] = 0x060FE534u;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F9D7Eu, c.r[2]);
    c.r[4] = 0x1C5u;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F9D86u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9D92; }
    c.r[4] = 0x11Bu;
    c.r[3] = 0x060FAAFCu;
    poll(); call(c, 0x060F9D92u, c.r[3]);
L_060F9D92:
    c.r[4] = 0x060FE55Cu;
    c.r[2] = 0x060FAAA4u;
    poll(); call(c, 0x060F9D9Au, c.r[2]);
L_060F9D9A:
    poll(); call(c, 0x060F9D9Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D9A; }
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF3C4u;
    m.st16(c.r[2], c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F9DAE:
    c.r[6] = 0x3u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x1u;
    c.r[3] = 0x060F8044u;
    c.r[5] = c.r[6];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9DBC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F9DC2 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9DC2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060FAA8Cu;
    c.r[10] = 0x060FAB4Cu;
    c.r[11] = 0x060FAAA4u;
    c.r[12] = 0x060FAADCu;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F9DEC; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9E70; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9EDC; }
    goto L_060FA10E;
L_060F9DEC:
    c.r[4] = 0x060FE67Cu;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F9DF4u, c.r[3]);
    c.r[5] = 0x060FE69Cu;
    c.r[4] = 0x060FE69Au;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAA7Cu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9E70:
    c.r[4] = 0x28u; poll(); call(c, 0x060F9E74u, c.r[12]);
    c.r[3] = 0x210u;
    c.r[5] = 0x10u;
    c.r[7] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x100u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9E82u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9E94; } }
    c.r[4] = 0x060FE7ACu;
    poll(); call(c, 0x060F9E8Eu, c.r[11]);
    c.r[4] = 0x060FE9F0u;
    goto L_060F9E9C;
L_060F9E94:
    c.r[4] = 0x060FE6CCu;
    poll(); call(c, 0x060F9E9Au, c.r[11]);
    c.r[4] = 0x060FE92Cu;
L_060F9E9C:
    poll(); call(c, 0x060F9EA0u, c.r[9]);
L_060F9EA0:
    poll(); call(c, 0x060F9EA4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9EA0; }
    c.r[4] = 0x060FEAB4u;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F9EB0u, c.r[2]);
    c.r[2] = 0x060FF3C4u;
    c.r[3] = 0x0u;
    m.st16(c.r[2], c.r[3]); goto L_060FA10E;
L_060F9EDC:
    c.r[13] = 0x060FAAD4u;
    c.r[4] = 0x46u; poll(); call(c, 0x060F9EE2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F04; }
    c.r[3] = 0x1D0u;
    c.r[7] = 0x360u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x170u;
    c.r[5] = 0x320u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9EF4u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9F04; } }
    c.r[4] = 0x060FEA98u;
    poll(); call(c, 0x060F9F00u, c.r[9]);
    c.r[4] = 0x46u; poll(); call(c, 0x060F9F04u, c.r[12]);
L_060F9F04:
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9F08u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F26; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F9F10u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F26; }
    c.r[4] = 0x060FEAC8u;
    poll(); call(c, 0x060F9F1Au, c.r[11]);
L_060F9F1A:
    poll(); call(c, 0x060F9F1Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F1A; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9F26u, c.r[12]);
L_060F9F26:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F9F2Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F48; }
    c.r[4] = 0x33u; poll(); call(c, 0x060F9F32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F48; }
    c.r[4] = 0x060FEAE8u;
    poll(); call(c, 0x060F9F3Cu, c.r[11]);
L_060F9F3C:
    poll(); call(c, 0x060F9F40u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F3C; }
    c.r[4] = 0x3Du; poll(); call(c, 0x060F9F48u, c.r[12]);
L_060F9F48:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F9F4Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F6A; }
    c.r[4] = 0x34u; poll(); call(c, 0x060F9F54u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F6A; }
    c.r[4] = 0x060FEB08u;
    poll(); call(c, 0x060F9F5Eu, c.r[11]);
L_060F9F5E:
    poll(); call(c, 0x060F9F62u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F5E; }
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F9F6Au, c.r[12]);
L_060F9F6A:
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F9F6Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F8C; }
    c.r[4] = 0x35u; poll(); call(c, 0x060F9F76u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F8C; }
    c.r[4] = 0x060FEB28u;
    poll(); call(c, 0x060F9F80u, c.r[11]);
L_060F9F80:
    poll(); call(c, 0x060F9F84u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9F80; }
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F9F8Cu, c.r[12]);
L_060F9F8C:
    c.r[4] = 0x40u; poll(); call(c, 0x060F9F90u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FAE; }
    c.r[4] = 0x36u; poll(); call(c, 0x060F9F98u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FAE; }
    c.r[4] = 0x060FEB48u;
    poll(); call(c, 0x060F9FA2u, c.r[11]);
L_060F9FA2:
    poll(); call(c, 0x060F9FA6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9FA2; }
    c.r[4] = 0x40u; poll(); call(c, 0x060F9FAEu, c.r[12]);
L_060F9FAE:
    c.r[4] = 0x41u; poll(); call(c, 0x060F9FB2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FFA; }
    c.r[4] = 0x37u; poll(); call(c, 0x060F9FBAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FFA; }
    goto L_060F9FE8;
L_060F9FE8:
    c.r[4] = 0x060FEB68u;
    poll(); call(c, 0x060F9FEEu, c.r[11]);
L_060F9FEE:
    poll(); call(c, 0x060F9FF2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9FEE; }
    c.r[4] = 0x41u; poll(); call(c, 0x060F9FFAu, c.r[12]);
L_060F9FFA:
    c.r[4] = 0x42u; poll(); call(c, 0x060F9FFEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA01C; }
    c.r[4] = 0x38u; poll(); call(c, 0x060FA006u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA01C; }
    c.r[4] = 0x060FEB88u;
    poll(); call(c, 0x060FA010u, c.r[11]);
L_060FA010:
    poll(); call(c, 0x060FA014u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA010; }
    c.r[4] = 0x42u; poll(); call(c, 0x060FA01Cu, c.r[12]);
L_060FA01C:
    c.r[14] = 0x060FAAE4u;
    c.r[4] = 0x29u; poll(); call(c, 0x060FA022u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA02E; }
    c.r[4] = 0x28u; poll(); call(c, 0x060FA02Au, c.r[14]);
    goto L_060FA032;
L_060FA02E:
    c.r[4] = 0x28u; poll(); call(c, 0x060FA032u, c.r[12]);
L_060FA032:
    c.r[4] = 0xCu; poll(); call(c, 0x060FA036u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA10E; }
    c.r[11] = 0x060FAB1Cu;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA040u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA072; }
    c.r[3] = 0x264u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x360u;
    c.r[6] = 0x23Cu;
    c.r[5] = 0x338u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA052u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA060; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA05Cu, c.r[14]);
    goto L_060FA064;
L_060FA060:
    c.r[4] = 0x14u; poll(); call(c, 0x060FA064u, c.r[12]);
L_060FA064:
    c.r[5] = 0xAu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA06Au, c.r[11]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA06Eu, c.r[12]);
    goto L_060FA094;
L_060FA072:
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA078u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA094; }
    c.r[4] = 0x14u; poll(); call(c, 0x060FA080u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA08C; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FA088u, c.r[12]);
    goto L_060FA090;
L_060FA08C:
    c.r[4] = 0xAu; poll(); call(c, 0x060FA090u, c.r[14]);
L_060FA090:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060FA094u, c.r[14]);
L_060FA094:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA098u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA0EC; }
    c.r[3] = 0x264u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x398u;
    c.r[6] = 0x23Cu;
    c.r[5] = 0x370u;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA0AAu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA0B8; } }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA0B4u, c.r[14]);
    goto L_060FA0BC;
L_060FA0B8:
    c.r[4] = 0x15u; poll(); call(c, 0x060FA0BCu, c.r[12]);
L_060FA0BC:
    c.r[5] = 0xAu;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA0C2u, c.r[11]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA0C6u, c.r[12]);
    goto L_060FA10E;
L_060FA0EC:
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA0F2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA10E; }
    c.r[4] = 0x15u; poll(); call(c, 0x060FA0FAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA106; }
    c.r[4] = 0xBu; poll(); call(c, 0x060FA102u, c.r[12]);
    goto L_060FA10A;
L_060FA106:
    c.r[4] = 0xBu; poll(); call(c, 0x060FA10Au, c.r[14]);
L_060FA10A:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060FA10Eu, c.r[14]);
L_060FA10E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
