#pragma once
/**
 * @file p158_set01_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F94BA, 0x060F96C2
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F94BA (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F94BA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x99u;
    c.r[12] = 0x060FB074u;
    c.r[11] = 0x060FB0C4u;
    c.r[13] = 0x060FB0ACu;
    c.r[14] = 0x060FB06Cu;
    if (c.t) { goto L_060F94E2; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9558; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F95C2; }
    goto L_060F96B4;
L_060F94E2:
    c.r[4] = 0x060FD1A0u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F94EAu, c.r[3]);
    c.r[5] = 0x060FD1BEu;
    c.r[4] = 0x060FD1BCu;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F94F4u, c.r[2]);
    c.r[4] = 0x060FD1CCu;
    poll(); call(c, 0x060F94FAu, c.r[12]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F94FEu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } if (k) { goto L_060F950A; } }
    c.r[4] = 0x060FD390u;
    goto L_060F950C;
L_060F950A:
    c.r[4] = 0x060FD430u;
L_060F950C:
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB054u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9558:
    poll(); call(c, 0x060F955Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9558; }
    c.r[4] = 0x060FD1ECu;
    c.r[2] = 0x060FB05Cu;
    poll(); call(c, 0x060F9568u, c.r[2]);
    c.r[4] = 0x060FD33Cu;
    c.r[3] = 0x060FB094u;
    poll(); call(c, 0x060F9570u, c.r[3]);
    c.r[3] = 0x060FFE2Cu;
    c.r[2] = 0x0u;
    c.r[4] = 0x1F2u;
    m.st16(c.r[3], c.r[2]); poll(); call(c, 0x060F957Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F959E; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060F9582u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F959E; }
    c.r[4] = 0x060FD370u;
    poll(); call(c, 0x060F958Cu, c.r[12]);
L_060F958C:
    poll(); call(c, 0x060F9590u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F958C; }
    c.r[4] = 0x060FD350u;
    poll(); call(c, 0x060F959Au, c.r[12]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F959Eu, c.r[13]);
L_060F959E:
    c.r[5] = 0x40u;
    c.r[2] = 0x060FB11Cu;
    c.r[3] = 0x370u;
    c.r[7] = 0x1C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 64;
    c.r[4] = 0x0u; poll(); call(c, 0x060F95B0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F95BA; } }
    goto L_060F96B4;
L_060F95BA:
    c.r[4] = 0xAu; poll(); call(c, 0x060F95BEu, c.r[13]);
    goto L_060F96B4;
L_060F95C2:
    c.r[12] = 0x060FB0A4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F95C8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9614; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F95D0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9648; }
    c.r[3] = 0x060FB0ECu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F95DCu, c.r[3]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F95E0u, c.r[13]);
    goto L_060F9648;
L_060F9614:
    c.r[4] = 0x16u; poll(); call(c, 0x060F9618u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9648; }
    c.r[3] = 0x060FB0F4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9622u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9648; }
    c.r[7] = 0x4009u;
    c.r[6] = 0x180u;
    c.r[5] = 0x90u;
    c.r[4] = 0x02300260u;
    c.r[3] = 0x060FB258u;
    poll(); call(c, 0x060F9634u, c.r[3]);
    c.r[4] = 0x060FD500u;
    c.r[2] = 0x060FB084u;
    poll(); call(c, 0x060F963Cu, c.r[2]);
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F9644u, c.r[3]);
    c.r[4] = 0x16u; poll(); call(c, 0x060F9648u, c.r[13]);
L_060F9648:
    c.r[4] = 0xAu; poll(); call(c, 0x060F964Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F965A; }
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x3u;
    c.r[5] = 0x8u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F965Au, c.r[3]);
L_060F965A:
    c.r[4] = 0x1F2u;
    poll(); call(c, 0x060F9660u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96A2; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9668u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96B4; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060F9670u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F96B4; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9678u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F96B4; }
    c.r[3] = 0x340u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x400u;
    c.r[6] = 0x200u;
    c.r[5] = 0x2A0u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F968Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F96B4; } }
L_060F9692:
    poll(); call(c, 0x060F9696u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9692; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F969Eu, c.r[13]);
    goto L_060F96B4;
L_060F96A2:
    c.r[4] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0B4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F96B4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET01 0x060F96C2 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F96C2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[12] = 0x060FB07Cu;
    c.r[14] = 0x060FB0ACu;
    if (c.t) { goto L_060F9724; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F974A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9782; }
    goto L_060F98BC;
L_060F9724:
    c.r[4] = 0x060FD510u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F972Cu, c.r[3]);
    c.r[5] = 0x060FD526u;
    c.r[4] = 0x060FD524u;
    c.r[2] = 0x060FB04Cu;
    poll(); call(c, 0x060F9736u, c.r[2]);
    c.r[4] = 0x060FD694u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB074u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F974A:
    c.r[4] = 0x1F7u;
    c.r[2] = 0x060FB0C4u;
    poll(); call(c, 0x060F9752u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F975A; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F975Au, c.r[14]);
L_060F975A:
    c.r[4] = 0x060FD774u;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060F9762u, c.r[3]);
    c.r[13] = 0x060FB06Cu;
L_060F9764:
    poll(); call(c, 0x060F9768u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9764; }
    c.r[4] = 0x060FD8BCu;
    poll(); call(c, 0x060F9772u, c.r[12]);
    c.r[4] = 0x060FD654u;
    c.r[2] = 0x060FB074u;
    poll(); call(c, 0x060F977Au, c.r[2]);
L_060F977A:
    poll(); call(c, 0x060F977Eu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F977A; }
L_060F9782:
    c.r[9] = 0x060FB11Cu;
    c.r[10] = 0x060FB054u;
    c.r[11] = 0x060FB064u;
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F978Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97BA; }
    c.r[3] = 0x358u;
    c.r[7] = 0x1F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x318u;
    c.r[5] = 0x1B0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F97A0u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F97CE; } }
    c.r[4] = 0x060FD88Cu;
    poll(); call(c, 0x060F97ACu, c.r[12]);
    c.r[4] = 0x060FD534u;
    poll(); call(c, 0x060F97B2u, c.r[10]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F97B6u, c.r[14]);
    goto L_060F97CE;
L_060F97BA:
    c.r[4] = 0xBu; poll(); call(c, 0x060F97BEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97CE; }
    poll(); call(c, 0x060F97C6u, c.r[11]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F97CE; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F97CEu, c.r[14]);
L_060F97CE:
    c.r[4] = 0xCu; poll(); call(c, 0x060F97D2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9864; }
    c.r[3] = 0x3E0u;
    c.r[7] = 0x120u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3B0u;
    c.r[5] = 0xB8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F97E4u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9878; } }
    c.r[4] = 0x060FD89Cu;
    poll(); call(c, 0x060F97F0u, c.r[12]);
    c.r[4] = 0x060FD574u;
    poll(); call(c, 0x060F97F6u, c.r[10]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F97FAu, c.r[14]);
    goto L_060F9878;
L_060F9864:
    c.r[4] = 0xDu; poll(); call(c, 0x060F9868u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9878; }
    poll(); call(c, 0x060F9870u, c.r[11]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F9878; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F9878u, c.r[14]);
L_060F9878:
    c.r[4] = 0xEu; poll(); call(c, 0x060F987Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98A8; }
    c.r[3] = 0x3B8u;
    c.r[7] = 0x70u;
    c.r[6] = 0x388u;
    c.r[5] = 0x48u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F988Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F98BC; } }
    c.r[4] = 0x060FD8ACu;
    poll(); call(c, 0x060F989Au, c.r[12]);
    c.r[4] = 0x060FD5D4u;
    poll(); call(c, 0x060F98A0u, c.r[10]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F98A4u, c.r[14]);
    goto L_060F98BC;
L_060F98A8:
    c.r[4] = 0xFu; poll(); call(c, 0x060F98ACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98BC; }
    poll(); call(c, 0x060F98B4u, c.r[11]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F98BC; }
    c.r[4] = 0xFu; poll(); call(c, 0x060F98BCu, c.r[14]);
L_060F98BC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
