#pragma once
/** @file p158_set04_ops_6b.hpp @brief Tail helper for SET04 0x060F90BC (CRC 0xFF8212EFu). */
#include <cstdint>

namespace thor::game::set04 {

template <class Context, class Memory, class CallFn, class PollFn>
inline void step_060F90BC_tail(Context& c, Memory& m, CallFn&& call, PollFn&& poll, uint32_t entry) {
    (void)m; (void)call; (void)poll;
    if (entry == 1u) goto L_060F970A;
    if (entry == 2u) goto L_060F9826;
    c.r[4] = 0x50u; poll(); call(c, 0x060F94A8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94E4; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F94B2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94BA; }
    goto L_060F970A;
L_060F94BA:
    c.r[7] = c.r[9];
    c.r[6] = 0x180u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 112;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x171u;
    c.r[4] += c.r[2];
    c.r[1] = 0x03A00000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F94D2u, c.r[10]);
    poll(); call(c, 0x060F94D6u, c.r[13]);
    c.r[5] = 0x12u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F94DCu, c.r[8]);
    c.r[4] = 0x50u; poll(); call(c, 0x060F94E0u, c.r[14]);
    goto L_060F970A;
L_060F94E4:
    c.r[4] = 0x51u; poll(); call(c, 0x060F94E8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9524; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F94F2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F94FA; }
    goto L_060F970A;
L_060F94FA:
    c.r[7] = c.r[9];
    c.r[6] = 0x140u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] += 48;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x1EFu;
    c.r[4] += c.r[2];
    c.r[1] = 0x03740000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9512u, c.r[10]);
    poll(); call(c, 0x060F9516u, c.r[13]);
    c.r[5] = 0x10u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F951Cu, c.r[8]);
    c.r[4] = 0x51u; poll(); call(c, 0x060F9520u, c.r[14]);
    goto L_060F970A;
L_060F9524:
    c.r[4] = 0x52u; poll(); call(c, 0x060F9528u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9564; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9532u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F953A; }
    goto L_060F970A;
L_060F953A:
    c.r[7] = c.r[9];
    c.r[6] = 0x140u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 32;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x182u;
    c.r[4] += c.r[2];
    c.r[1] = 0x03B70000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9552u, c.r[10]);
    poll(); call(c, 0x060F9556u, c.r[13]);
    c.r[5] = 0xEu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F955Cu, c.r[8]);
    c.r[4] = 0x52u; poll(); call(c, 0x060F9560u, c.r[14]);
    goto L_060F970A;
L_060F9564:
    c.r[4] = 0x53u; poll(); call(c, 0x060F9568u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95C4; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9572u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F957A; }
    goto L_060F970A;
L_060F957A:
    c.r[7] = c.r[9];
    c.r[6] = 0x180u;
    c.r[3] = c.r[6];
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] -= 64;
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[2] = 0x176u;
    c.r[4] += c.r[2];
    c.r[1] = 0x031B0000u;
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F9592u, c.r[10]);
    poll(); call(c, 0x060F9596u, c.r[13]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F959Cu, c.r[8]);
    c.r[4] = 0x53u; poll(); call(c, 0x060F95A0u, c.r[14]);
    goto L_060F970A;
L_060F95C4:
    c.r[4] = 0x54u; poll(); call(c, 0x060F95C8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95FC; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F95D2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F95DA; }
    goto L_060F970A;
L_060F95DA:
    c.r[7] = 0x400Du;
    c.r[6] = 0x300u;
    c.r[3] = 0x120u;
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[5] += c.r[3];
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[2] = 0x1A0u;
    c.r[1] = 0x03600000u;
    c.r[4] += c.r[2];
    c.r[4] |= c.r[1]; poll(); call(c, 0x060F95F0u, c.r[10]);
    poll(); call(c, 0x060F95F4u, c.r[13]);
    c.r[4] = 0x54u; poll(); call(c, 0x060F95F8u, c.r[14]);
    goto L_060F970A;
L_060F95FC:
    c.r[4] = 0x55u; poll(); call(c, 0x060F9600u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F964C; }
    c.r[4] = 0x59u; poll(); call(c, 0x060F9608u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F962E; }
    c.r[3] = 0x060FAB14u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9612u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F962E; }
    c.r[7] = c.r[9];
    c.r[6] = 0x140u;
    c.r[5] = c.r[6];
    c.r[4] = 0x02F00148u;
    c.r[5] -= 72; poll(); call(c, 0x060F9622u, c.r[10]);
    c.r[4] = 0x060FCE78u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F962Au, c.r[3]);
    c.r[4] = 0x59u; poll(); call(c, 0x060F962Eu, c.r[14]);
L_060F962E:
    c.r[2] = 0x060FAB14u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F9634u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F970A; }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F963Eu, c.r[8]);
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x46u; poll(); call(c, 0x060F9644u, c.r[3]);
    c.r[4] = 0x55u; poll(); call(c, 0x060F9648u, c.r[14]);
    goto L_060F970A;
L_060F964C:
    c.r[4] = 0x56u; poll(); call(c, 0x060F9650u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9680; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F965Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F970A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F9666u, c.r[3]);
    c.r[7] = c.r[9];
    c.r[6] = 0x200u;
    c.r[4] = 0x036001A8u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F9670u, c.r[10]);
    c.r[4] = 0x060FCDBCu;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9678u, c.r[2]);
    c.r[4] = 0x56u; poll(); call(c, 0x060F967Cu, c.r[14]);
    goto L_060F970A;
L_060F9680:
    c.r[4] = 0x57u; poll(); call(c, 0x060F9684u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96DC; }
    c.r[4] = 0x5Au; poll(); call(c, 0x060F968Cu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F970A; }
    c.r[4] = 0x060FCDD8u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9698u, c.r[3]);
    c.r[4] = 0x57u; poll(); call(c, 0x060F969Cu, c.r[14]);
    goto L_060F970A;
L_060F96DC:
    c.r[4] = 0x58u; poll(); call(c, 0x060F96E0u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F970A; }
    c.r[4] = 0x5Bu; poll(); call(c, 0x060F96E8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F970A; }
    c.r[4] = 0x58u; poll(); call(c, 0x060F96F0u, c.r[14]);
    c.r[3] = 0x060FAAF4u;
    c.r[4] = 0x3Au; poll(); call(c, 0x060F96F6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F970A; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F9702u, c.r[3]);
    c.r[4] = 0x060FCDF4u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F970Au, c.r[2]);
L_060F970A:
    c.r[4] = 0x129u;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F9712u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9732; }
    c.r[3] = 0x258u;
    c.r[7] = 0x120u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x240u;
    c.r[5] = 0xE0u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9726u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9732; } }
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F9732u, c.r[3]);
L_060F9732:
    c.r[2] = 0x2A0u;
    c.r[7] = 0x120u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x288u;
    c.r[5] = 0xE0u;
    c.r[3] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9742u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F974C; } }
    c.r[4] = 0xAu; poll(); call(c, 0x060F974Cu, c.r[14]);
L_060F974C:
    c.r[4] = 0x32u; poll(); call(c, 0x060F9750u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97CC; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F9758u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9826; }
    c.r[3] = 0x230u;
    c.r[5] = 0x40u;
    c.r[2] = 0x060FAB4Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1C8u;
    c.r[6] = 0x130u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F976Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9826; } }
    c.r[4] = 0x060FD0E4u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F977Au, c.r[3]);
L_060F977A:
    poll(); call(c, 0x060F977Eu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F977A; }
    c.r[4] = 0x060FCD24u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F978Au, c.r[2]);
    c.r[4] = 0x32u; poll(); call(c, 0x060F978Eu, c.r[14]);
    goto L_060F9826;
L_060F97CC:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F97D0u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9826; }
    c.r[3] = 0x060FAB14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F97DAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9802; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F97E6u, c.r[3]);
    c.r[4] = 0x129u;
    c.r[2] = 0x060FAAFCu;
    poll(); call(c, 0x060F97EEu, c.r[2]);
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F97F4u, c.r[3]);
    c.r[2] = 0x060FAAE4u;
    c.r[4] = 0x46u; poll(); call(c, 0x060F97FAu, c.r[2]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F97FEu, c.r[14]);
    c.r[4] = 0x3Du; poll(); call(c, 0x060F9802u, c.r[14]);
L_060F9802:
    c.r[5] = 0x10u;
    c.r[2] = 0x060FAB4Cu;
    c.r[3] = 0x260u;
    c.r[7] = 0x1F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x120u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9812u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F9826; } }
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F981Eu, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9822u, c.r[14]);
    c.r[4] = 0x3Du; poll(); call(c, 0x060F9826u, c.r[14]);
L_060F9826:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
