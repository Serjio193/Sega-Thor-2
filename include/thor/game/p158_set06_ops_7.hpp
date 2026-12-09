#pragma once
/**
 * @file p158_set06_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET06.BIN (CRC 0x439E7884u).
 * Entries: 0x060F92BA
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F92BA (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F92BA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060F970Cu;
    c.r[9] = 0x060F96A4u;
    c.r[10] = 0x060F96BCu;
    c.r[12] = 0x060F96F4u;
    c.r[13] = 0x060F96B4u;
    if (c.t) { goto L_060F92E8; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F930A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F93C4; }
    goto L_060F9650;
L_060F92E8:
    c.r[4] = 0x060FA9C1u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F92F0u, c.r[3]);
    c.r[5] = 0x060FA9D8u;
    c.r[15] += 4;
    c.r[2] = 0x060F9694u;
    c.r[4] = 0x060FA9D6u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F930A:
    c.r[4] = 0xFu; poll(); call(c, 0x060F930Eu, c.r[12]);
    c.r[4] = 0x060FA9E0u;
    poll(); call(c, 0x060F9314u, c.r[9]);
    c.r[4] = 0x060FABECu;
    c.r[3] = 0x060F96CCu;
    poll(); call(c, 0x060F931Cu, c.r[3]);
    c.r[4] = 0x6Du; poll(); call(c, 0x060F9320u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F932C; }
    c.r[4] = 0x69u; poll(); call(c, 0x060F9328u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9340; }
L_060F932C:
    c.r[4] = 0x060FAADCu;
    poll(); call(c, 0x060F9332u, c.r[10]);
L_060F9332:
    poll(); call(c, 0x060F9336u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9332; }
    c.r[4] = 0x060FAA50u;
    poll(); call(c, 0x060F9340u, c.r[9]);
L_060F9340:
    c.r[4] = 0x6Du; poll(); call(c, 0x060F9344u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F934C; }
    goto L_060F9650;
L_060F934C:
    c.r[4] = 0x69u; poll(); call(c, 0x060F9350u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F935A; }
    c.r[4] = 0x060FAEACu;
    goto L_060F935C;
L_060F935A:
    c.r[4] = 0x060FAE8Cu;
L_060F935C:
    poll(); call(c, 0x060F9360u, c.r[10]);
L_060F9360:
    poll(); call(c, 0x060F9364u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9360; }
    c.r[4] = 0x69u; poll(); call(c, 0x060F936Cu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9374; }
    goto L_060F9650;
L_060F9374:
    c.r[4] = 0x28u; poll(); call(c, 0x060F9378u, c.r[12]);
    goto L_060F9650;
L_060F93C4:
    c.r[11] = 0x060F97C8u;
    c.r[14] = 0x060F96ECu;
    c.r[4] = 0x28u; poll(); call(c, 0x060F93CCu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F93D4; }
    goto L_060F95E4;
L_060F93D4:
    c.r[4] = 0xDu; poll(); call(c, 0x060F93D8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93F6; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F93E2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93F6; }
    c.r[4] = 0x060FACB0u;
    poll(); call(c, 0x060F93ECu, c.r[9]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F93F2u, c.r[11]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F93F6u, c.r[12]);
L_060F93F6:
    c.r[4] = 0xCu; poll(); call(c, 0x060F93FAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9446; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9402u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9424; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F940Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9446; }
    c.r[4] = 0x060FAC14u;
    poll(); call(c, 0x060F9416u, c.r[9]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F941Cu, c.r[11]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F9420u, c.r[12]);
    goto L_060F9446;
L_060F9424:
    c.r[4] = 0xAu; poll(); call(c, 0x060F9428u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9446; }
    c.r[4] = 0x060FABFCu;
    c.r[3] = 0x060F96C4u;
    poll(); call(c, 0x060F9434u, c.r[3]);
    c.r[4] = 0x060FAC30u;
    poll(); call(c, 0x060F943Au, c.r[10]);
L_060F943A:
    poll(); call(c, 0x060F943Eu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F943A; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9446u, c.r[12]);
L_060F9446:
    c.r[4] = 0x11u; poll(); call(c, 0x060F944Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94B6; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F9452u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F949C; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x5u; poll(); call(c, 0x060F945Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94B6; }
    c.r[4] = 0x060FACD4u;
    poll(); call(c, 0x060F9466u, c.r[9]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F946Cu, c.r[11]);
    c.r[4] = 0x11u; poll(); call(c, 0x060F9470u, c.r[12]);
    goto L_060F94B6;
L_060F949C:
    c.r[4] = 0xFu; poll(); call(c, 0x060F94A0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94B6; }
    c.r[4] = 0x060FACF0u;
    poll(); call(c, 0x060F94AAu, c.r[10]);
L_060F94AA:
    poll(); call(c, 0x060F94AEu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F94AA; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F94B6u, c.r[12]);
L_060F94B6:
    c.r[4] = 0x17u; poll(); call(c, 0x060F94BAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94C2; }
    goto L_060F9650;
L_060F94C2:
    c.r[4] = 0x16u; poll(); call(c, 0x060F94C6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94FA; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x4Du; poll(); call(c, 0x060F94D0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94D8; }
    goto L_060F9650;
L_060F94D8:
    c.r[4] = 0x6Du; poll(); call(c, 0x060F94DCu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F94E6; }
    c.r[4] = 0x060FAD74u;
    goto L_060F94E8;
L_060F94E6:
    c.r[4] = 0x060FAD50u;
L_060F94E8:
    poll(); call(c, 0x060F94ECu, c.r[9]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F94F2u, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F94F6u, c.r[12]);
    goto L_060F9650;
L_060F94FA:
    c.r[4] = 0x15u; poll(); call(c, 0x060F94FEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F953E; }
    c.r[5] = 0x20u;
    c.r[2] = 0x060F9764u;
    c.r[3] = 0x380u;
    c.r[7] = 0x140u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x300u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9512u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F951C; } }
    goto L_060F9650;
L_060F951C:
    c.r[4] = 0xD5u;
    poll(); call(c, 0x060F9522u, c.r[11]);
    c.r[3] = 0x060F97C0u;
    c.r[4] = 0x12u; poll(); call(c, 0x060F9528u, c.r[3]);
    c.r[4] = 0x060FAD90u;
    poll(); call(c, 0x060F952Eu, c.r[10]);
L_060F952E:
    poll(); call(c, 0x060F9532u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F952E; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F953Au, c.r[12]);
    goto L_060F9650;
L_060F953E:
    c.r[4] = 0x14u; poll(); call(c, 0x060F9542u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95A8; }
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F954Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9554; }
    goto L_060F9650;
L_060F9554:
    c.r[3] = 0x380u;
    c.r[5] = 0x20u;
    c.r[2] = 0x060F9764u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x140u;
    c.r[6] = 0x300u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9564u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9576; } }
    c.r[4] = 0xD5u;
    poll(); call(c, 0x060F9570u, c.r[11]);
    c.r[3] = 0x060F97C0u;
    c.r[4] = 0x12u; poll(); call(c, 0x060F9576u, c.r[3]);
L_060F9576:
    c.r[4] = 0x15u; poll(); call(c, 0x060F957Au, c.r[12]);
    goto L_060F9650;
L_060F95A8:
    c.r[4] = 0x11u; poll(); call(c, 0x060F95ACu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9650; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F95B4u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9650; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F95BCu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9650; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F95C6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9650; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x4u; poll(); call(c, 0x060F95D0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9650; }
    c.r[3] = 0x060F9734u;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F95DCu, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F95E0u, c.r[12]);
    goto L_060F9650;
L_060F95E4:
    c.r[4] = 0x29u; poll(); call(c, 0x060F95E8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9650; }
    c.r[10] = 0x060FAE70u;
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x63u; poll(); call(c, 0x060F95F4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9626; }
    c.r[7] = 0xFFFF8000u;
    c.r[14] = c.r[10];
    c.r[3] = 0x060F98A0u;
    c.r[6] = 0xC0u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 10);
    c.r[5] = c.r[0];
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 8);
    c.r[4] = c.r[0] & 0xFFFFu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 6);
    c.r[4] += 1;
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] <<= 16;
    c.r[4] |= c.r[0]; poll(); call(c, 0x060F9614u, c.r[3]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060F9618u, c.r[9]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F961Eu, c.r[11]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F9622u, c.r[12]);
    goto L_060F9650;
L_060F9626:
    c.r[3] = 0x060F98A8u;
    c.r[4] = 0x63u; poll(); call(c, 0x060F962Cu, c.r[3]);
    m.st16(c.r[15], c.r[0]);
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];
    c.t = (int32_t)c.r[0] >= 0;
    if (!c.t) { goto L_060F9650; }
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[14] = c.r[10];
    c.r[3] = 0x060F974Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F963Eu, c.r[3]);
    m.st16(c.r[14] + 6, c.r[0]);
    c.r[2] = 0x060F9754u;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F9646u, c.r[2]);
    m.st16(c.r[14] + 8, c.r[0]);
    c.r[3] = 0x060F975Cu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F964Eu, c.r[3]);
    m.st16(c.r[14] + 10, c.r[0]);
L_060F9650:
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

} // namespace thor::game::set06
