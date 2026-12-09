#pragma once
/** @file p158_set04_ops_6.hpp @brief Mechanical SH-2 AOT translation for SET04 0x060F90BC (CRC 0xFF8212EFu). */
#include <cstdint>
#include "thor/game/p158_set04_ops_6b.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F90BC (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F90BC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)tail;
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAADCu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060FF3D2u;
    c.r[13] = 0x060FAA9Cu;
    if (c.t) { goto L_060F9134; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F915C; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F90E4; }
    goto L_060F9268;
L_060F90E4:
    step_060F90BC_tail(c, m, call, poll, 2u); return;
L_060F9134:
    c.r[4] = 0x060FCAE8u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F913Cu, c.r[3]);
    c.r[5] = 0x060FCB0Cu;
    c.r[4] = 0x060FCB0Au;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F9146u, c.r[2]);
    c.r[4] = 0x060FCC58u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAA4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F915C:
    poll(); call(c, 0x060F9160u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F915C; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9168u, c.r[14]);
    c.r[4] = 0x129u;
    c.r[2] = 0x060FAAF4u;
    poll(); call(c, 0x060F9170u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F91A2; }
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2C0u;
    c.r[7] = c.r[3];
    c.r[5] = 0x210u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9184u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F91A2; } }
    c.r[4] = 0x46u; poll(); call(c, 0x060F918Eu, c.r[14]);
    c.r[4] = 0x060FCEE4u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F9196u, c.r[3]);
L_060F9196:
    poll(); call(c, 0x060F919Au, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9196; }
    goto L_060F91B0;
L_060F91A2:
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F91A8u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F91ACu, c.r[14]);
    c.r[4] = 0x3Du; poll(); call(c, 0x060F91B0u, c.r[14]);
L_060F91B0:
    c.r[2] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x2C0u;
    c.r[7] = c.r[2];
    c.r[5] = 0x210u;
    c.r[3] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F91C0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F91FA; } }
    c.r[4] = 0x060FD104u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F91CEu, c.r[3]);
L_060F91CE:
    poll(); call(c, 0x060F91D2u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F91CE; }
    c.r[4] = 0x98u;
    c.r[2] = 0x060FAAF4u;
    poll(); call(c, 0x060F91DEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F91FA; }
    c.r[4] = 0x060FD1C4u;
    c.r[3] = 0x060FAAACu;
    poll(); call(c, 0x060F91EAu, c.r[3]);
    c.r[4] = 0x060FD1D4u;
    c.r[2] = 0x060FAAA4u;
    poll(); call(c, 0x060F91F2u, c.r[2]);
L_060F91F2:
    poll(); call(c, 0x060F91F6u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F91F2; }
L_060F91FA:
    c.r[4] = 0x060FCE94u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F9202u, c.r[3]);
    c.r[4] = 0x060FCC98u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F920Au, c.r[2]);
    c.r[3] = 0x10u;
    m.st16(c.r[12], c.r[3]); step_060F90BC_tail(c, m, call, poll, 2u); return;
L_060F9268:
    c.r[11] = 0x060FAAD4u;
    c.r[4] = 0x48u; poll(); call(c, 0x060F926Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9290; }
    c.r[3] = 0x1D8u;
    c.r[7] = 0x3E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x128u;
    c.r[5] = 0x2E0u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9282u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9290; } }
    c.r[4] = 0x46u; poll(); call(c, 0x060F928Cu, c.r[14]);
    c.r[4] = 0x48u; poll(); call(c, 0x060F9290u, c.r[14]);
L_060F9290:
    c.r[8] = 0x060FAB1Cu;
    c.r[10] = 0x060FAC88u;
    c.r[4] = 0x49u; poll(); call(c, 0x060F9298u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92C8; }
    c.r[4] = 0x47u; poll(); call(c, 0x060F92A0u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92A8; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F92A8:
    c.r[7] = 0x400Du;
    c.r[6] = 0x180u;
    c.r[4] = 0x036001A0u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F92B2u, c.r[10]);
    c.r[4] = 0x060FD254u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F92BAu, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F92C0u, c.r[8]);
    c.r[4] = 0x49u; poll(); call(c, 0x060F92C4u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F92C8:
    c.r[9] = 0x400Cu;
    c.r[4] = 0x4Au; poll(); call(c, 0x060F92CEu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F930A; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F92D8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F92E0; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F92E0:
    c.r[6] = 0x140u;
    c.r[7] = c.r[9];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] = c.r[6];
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 32;
    c.r[2] = 0x1BEu;
    c.r[5] += c.r[3];
    c.r[1] = 0x032D0000u;
    c.r[4] += c.r[2];
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F92F8u, c.r[10]);
    poll(); call(c, 0x060F92FCu, c.r[13]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9302u, c.r[8]);
    c.r[4] = 0x4Au; poll(); call(c, 0x060F9306u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F930A:
    c.r[4] = 0x4Bu; poll(); call(c, 0x060F930Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9384; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9318u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9320; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F9320:
    c.r[6] = 0x140u;
    c.r[7] = c.r[9];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] = c.r[6];
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x1A3u;
    c.r[4] += c.r[2];
    c.r[1] = 0x039E0000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9336u, c.r[10]);
    poll(); call(c, 0x060F933Au, c.r[13]);
    c.r[5] = 0x1Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9340u, c.r[8]);
    c.r[4] = 0x4Bu; poll(); call(c, 0x060F9344u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F9384:
    c.r[4] = 0x4Cu; poll(); call(c, 0x060F9388u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93C4; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9392u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F939A; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F939A:
    c.r[7] = c.r[9];
    c.r[6] = 0x180u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 112;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x1C3u;
    c.r[4] += c.r[2];
    c.r[1] = 0x03770000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F93B2u, c.r[10]);
    poll(); call(c, 0x060F93B6u, c.r[13]);
    c.r[5] = 0x1Au;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93BCu, c.r[8]);
    c.r[4] = 0x4Cu; poll(); call(c, 0x060F93C0u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F93C4:
    c.r[4] = 0x4Du; poll(); call(c, 0x060F93C8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9404; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93D2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F93DA; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F93DA:
    c.r[7] = c.r[9];
    c.r[6] = 0x140u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] += 16;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x182u;
    c.r[4] += c.r[2];
    c.r[1] = 0x03520000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F93F2u, c.r[10]);
    poll(); call(c, 0x060F93F6u, c.r[13]);
    c.r[5] = 0x18u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F93FCu, c.r[8]);
    c.r[4] = 0x4Du; poll(); call(c, 0x060F9400u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F9404:
    c.r[4] = 0x4Eu; poll(); call(c, 0x060F9408u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9444; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9412u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F941A; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F941A:
    c.r[7] = c.r[9];
    c.r[6] = 0x180u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 80;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x1D9u;
    c.r[4] += c.r[2];
    c.r[1] = 0x036E0000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9432u, c.r[10]);
    poll(); call(c, 0x060F9436u, c.r[13]);
    c.r[5] = 0x16u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F943Cu, c.r[8]);
    c.r[4] = 0x4Eu; poll(); call(c, 0x060F9440u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F9444:
    c.r[4] = 0x4Fu; poll(); call(c, 0x060F9448u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { step_060F90BC_tail(c, m, call, poll, 0u); return; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9452u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F945A; }
    step_060F90BC_tail(c, m, call, poll, 1u); return;
L_060F945A:
    c.r[7] = c.r[9];
    c.r[6] = 0x140u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] += 32;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x189u;
    c.r[4] += c.r[2];
    c.r[1] = 0x03240000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9472u, c.r[10]);
    poll(); call(c, 0x060F9476u, c.r[13]);
    c.r[5] = 0x14u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F947Cu, c.r[8]);
    c.r[4] = 0x4Fu; poll(); call(c, 0x060F9480u, c.r[14]);
    step_060F90BC_tail(c, m, call, poll, 1u); return;
    step_060F90BC_tail(c, m, call, poll, 0u);
}

} // namespace thor::game::set04
