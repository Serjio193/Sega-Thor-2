#pragma once
/**
 * @file p158_set03_ops_8.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F9CFA
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F9CFA (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9CFA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[9] = 0x1D6u;
    c.r[10] = 0x060FA5D4u;
    c.r[11] = 0x060FA624u;
    c.r[12] = 0x060FA60Cu;
    c.r[13] = 0x060FA5CCu;
    if (c.t) { goto L_060F9D26; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9D5C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9E18; }
    goto L_060F9FE8;
L_060F9D26:
    c.r[4] = 0x060FD8F4u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F9D2Eu, c.r[3]);
    c.r[5] = 0x060FD90Cu;
    c.r[4] = 0x060FD908u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F9D38u, c.r[2]);
    c.r[4] = 0x060FDAC4u;
    poll(); call(c, 0x060F9D3Eu, c.r[10]);
    c.r[4] = 0x060FDFF4u;
    c.r[3] = 0x060FA5B4u;
    poll(); call(c, 0x060F9D46u, c.r[3]);
    c.r[4] = 0x060FDF64u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5DCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9D5C:
    c.r[4] = 0xAu; poll(); call(c, 0x060F9D60u, c.r[12]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9D64u, c.r[12]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F9D68u, c.r[12]);
L_060F9D68:
    poll(); call(c, 0x060F9D6Cu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D68; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9D74u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9D86; }
    c.r[4] = 0x060FDFB4u;
    poll(); call(c, 0x060F9D7Eu, c.r[10]);
L_060F9D7E:
    poll(); call(c, 0x060F9D82u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9D7E; }
L_060F9D86:
    c.r[4] = 0x060FDD44u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F9D8Eu, c.r[3]);
    c.r[4] = 0x060FDF3Cu;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F9D96u, c.r[2]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060FF088u;
    c.r[5] = 0x14u;
    m.st16(c.r[2], c.r[3]);
    c.r[4] = c.r[3];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FA64Cu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9E18:
    c.r[14] = 0x060FA604u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F9E1Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9E2C; }
    c.r[6] = 0x4u;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x3u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9E2Cu, c.r[3]);
L_060F9E2C:
    c.r[8] = 0x060FA62Cu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9E32u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E44; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9E3Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9E44; }
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9E44u, c.r[8]);
L_060F9E44:
    c.r[4] = c.r[9]; poll(); call(c, 0x060F9E48u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EC4; }
    c.r[4] = 0x19u; poll(); call(c, 0x060F9E50u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EA8; }
    c.r[3] = 0x060FA6E8u;
    poll(); call(c, 0x060F9E5Au, c.r[3]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060F9EC4; }
    c.r[5] = 0x40u;
    c.r[2] = 0x060FA67Cu;
    c.r[3] = 0x2D8u;
    c.r[7] = 0x90u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x150u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9E6Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9EC4; } }
    c.r[3] = 0x060FA64Cu;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9E7Cu, c.r[3]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F9E80u, c.r[12]);
    goto L_060F9EC4;
L_060F9EA8:
    c.r[4] = 0x1Au; poll(); call(c, 0x060F9EACu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EC4; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9EB6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EC4; }
    c.r[3] = 0x060FA65Cu;
    c.r[4] = 0x22u; poll(); call(c, 0x060F9EC0u, c.r[3]);
    c.r[4] = 0x1Au; poll(); call(c, 0x060F9EC4u, c.r[12]);
L_060F9EC4:
    c.r[4] = 0x18u; poll(); call(c, 0x060F9EC8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9EE6; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F9ED0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9EE6; }
    c.r[4] = 0x060FDF94u;
    poll(); call(c, 0x060F9EDAu, c.r[10]);
L_060F9EDA:
    poll(); call(c, 0x060F9EDEu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9EDA; }
    c.r[4] = 0x18u; poll(); call(c, 0x060F9EE6u, c.r[12]);
L_060F9EE6:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9EEAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F08; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F9EF2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F08; }
    c.r[4] = 0x060FDFD4u;
    poll(); call(c, 0x060F9EFCu, c.r[10]);
L_060F9EFC:
    poll(); call(c, 0x060F9F00u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9EFC; }
    c.r[4] = 0x2Au; poll(); call(c, 0x060F9F08u, c.r[12]);
L_060F9F08:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9F0Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F22; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9F14u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F22; }
    c.r[4] = 0x060FDF74u;
    poll(); call(c, 0x060F9F1Eu, c.r[10]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9F22u, c.r[12]);
L_060F9F22:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9F26u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F68; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F9F2Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F68; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9F38u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9F68; }
    poll(); call(c, 0x060F9F40u, c.r[13]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9F60; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9F48u, c.r[12]);
    goto L_060F9F68;
L_060F9F60:
    c.r[3] = 0x060FA64Cu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9F68u, c.r[3]);
L_060F9F68:
    c.r[4] = 0xC7u;
    poll(); call(c, 0x060F9F6Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F9C; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9F76u, c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9F7Cu, c.r[14]);
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] |= c.r[3];
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F9F86u, c.r[14]);
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[0] |= c.r[2];
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9F9C; }
    c.r[4] = 0xC7u;
    poll(); call(c, 0x060F9F94u, c.r[8]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F9F9Cu, c.r[3]);
L_060F9F9C:
    c.r[4] = 0xC4u;
    poll(); call(c, 0x060F9FA2u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FCC; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9FAAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FCC; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9FB2u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FCC; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F9FBAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FCC; }
    c.r[4] = 0xC4u;
    poll(); call(c, 0x060F9FC4u, c.r[8]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F9FCCu, c.r[3]);
L_060F9FCC:
    c.r[4] = 0x17u; poll(); call(c, 0x060F9FD0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9FE8; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F9FD8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9FE8; }
    c.r[4] = 0x060FDECCu;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F9FE4u, c.r[3]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F9FE8u, c.r[12]);
L_060F9FE8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
