#pragma once
/**
 * @file p158_set03_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F961E, 0x060F981A
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F961E (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F961E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FA624u;
    c.r[11] = 0xE4u;
    c.r[12] = 0x060FA67Cu;
    c.r[14] = 0x060FA60Cu;
    if (c.t) { goto L_060F9664; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9690; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F9644; }
    goto L_060F9750;
L_060F9644:
    goto L_060F980C;
L_060F9664:
    c.r[4] = 0x060FCC64u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F966Cu, c.r[3]);
    c.r[5] = 0x060FCC88u;
    c.r[4] = 0x060FCC84u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F9676u, c.r[2]);
    c.r[4] = 0x060FCCB0u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F967Eu, c.r[3]);
    c.r[4] = 0x060FCEC8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5B4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9690:
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9694u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F969C; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F969Cu, c.r[14]);
L_060F969C:
    c.r[13] = 0x060FA5CCu;
L_060F969E:
    poll(); call(c, 0x060F96A2u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F969E; }
    c.r[4] = 0x060FCCF0u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F96AEu, c.r[3]);
    c.r[4] = 0x060FCD44u;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F96B6u, c.r[2]);
    c.r[4] = 0x060FCDA8u;
    c.r[3] = 0x060FA5E4u;
    poll(); call(c, 0x060F96BEu, c.r[3]);
    c.r[2] = 0x0u;
    c.r[3] = 0x060FF088u;
    c.r[5] = 0x10u;
    c.r[1] = 0x400u;
    m.st16(c.r[3], c.r[2]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);
    c.r[7] = 0x280u;
    c.r[6] = 0x128u;
    c.r[4] = c.r[2]; poll(); call(c, 0x060F96D2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F96E8; } }
    c.r[4] = 0x060FCDC8u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F96E0u, c.r[3]);
L_060F96E0:
    poll(); call(c, 0x060F96E4u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F96E0; }
L_060F96E8:
    c.r[4] = 0xE3u;
    poll(); call(c, 0x060F96EEu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96F6; }
    goto L_060F980C;
L_060F96F6:
    c.r[4] = 0x14u; poll(); call(c, 0x060F96FAu, c.r[14]);
    goto L_060F980C;
L_060F9750:
    c.r[13] = 0x060FA604u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F9756u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9770; }
    c.r[4] = 0xE3u;
    poll(); call(c, 0x060F9760u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9770; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F976Cu, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F9770u, c.r[14]);
L_060F9770:
    c.r[2] = 0x400u;
    c.r[5] = 0x10u;
    c.r[7] = 0x280u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x128u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F977Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F978E; } }
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x2u;
    c.r[5] = 0x4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F978Eu, c.r[3]);
L_060F978E:
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9792u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97AC; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F979Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97AC; }
    c.r[3] = 0x060FA62Cu;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F97A4u, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FA6E0u;
    poll(); call(c, 0x060F97ACu, c.r[2]);
L_060F97AC:
    c.r[4] = 0xAu; poll(); call(c, 0x060F97B0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97CC; }
    c.r[3] = 0x290u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x310u;
    c.r[6] = 0x270u;
    c.r[5] = 0x2F0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F97C2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F97CC; } }
    c.r[4] = 0xAu; poll(); call(c, 0x060F97CCu, c.r[14]);
L_060F97CC:
    c.r[4] = 0xBu; poll(); call(c, 0x060F97D0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97EC; }
    c.r[3] = 0x290u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x370u;
    c.r[6] = 0x270u;
    c.r[5] = 0x350u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F97E2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F97EC; } }
    c.r[4] = 0xBu; poll(); call(c, 0x060F97ECu, c.r[14]);
L_060F97EC:
    c.r[4] = 0xCu; poll(); call(c, 0x060F97F0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F980C; }
    c.r[3] = 0x1E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2F8u;
    c.r[6] = 0x1C0u;
    c.r[5] = 0x2D8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9802u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F980C; } }
    c.r[4] = 0xCu; poll(); call(c, 0x060F980Cu, c.r[14]);
L_060F980C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F981A (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F981A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[10] = 0x060FA5D4u;
    c.r[11] = 0x060FA5BCu;
    c.r[12] = 0x060FA60Cu;
    c.r[14] = 0x060FA5CCu;
    if (c.t) { goto L_060F9884; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F98BA; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9928; }
    goto L_060F99FE;
L_060F9884:
    c.r[4] = 0x060FCF08u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F988Cu, c.r[3]);
    c.r[5] = 0x060FCF2Eu;
    c.r[4] = 0x060FCF2Au;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F9896u, c.r[2]);
    c.r[4] = 0x060FCF94u;
    poll(); call(c, 0x060F989Cu, c.r[10]);
    c.r[4] = 0x060FD4CCu;
    c.r[3] = 0x060FA5DCu;
    poll(); call(c, 0x060F98A4u, c.r[3]);
    c.r[4] = 0x060FD40Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FA5B4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F98BA:
    poll(); call(c, 0x060F98BEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F98BA; }
    c.r[4] = 0x060FD274u;
    poll(); call(c, 0x060F98C8u, c.r[11]);
    c.r[2] = 0x060FF088u;
    c.r[3] = 0x0u;
    c.r[4] = 0x18Du;
    m.st16(c.r[2], c.r[3]);
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F98D6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98DE; }
    goto L_060F99FE;
L_060F98DE:
    c.r[4] = 0x060FD370u;
    poll(); call(c, 0x060F98E4u, c.r[11]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F98E8u, c.r[12]);
    goto L_060F99FE;
L_060F9928:
    c.r[13] = 0x060FA604u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F992Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9948; }
    c.r[4] = 0x18Du;
    c.r[3] = 0x060FA624u;
    poll(); call(c, 0x060F993Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9948; }
    c.r[4] = 0x060FD370u;
    poll(); call(c, 0x060F9944u, c.r[11]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F9948u, c.r[12]);
L_060F9948:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F994Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9992; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9954u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9992; }
    c.r[8] = 0xFFFF8000u;
    c.r[9] = 0xA0u;
    c.r[6] = 0x180u;
    c.r[7] = c.r[8];
    c.r[4] = 0x01100168u;
    c.r[3] = 0x060FA7B8u;
    c.r[5] = c.r[9]; poll(); call(c, 0x060F9968u, c.r[3]);
    c.r[6] = 0x180u;
    c.r[7] = c.r[8];
    c.r[4] = 0x00B001C8u;
    c.r[2] = 0x060FA7B8u;
    c.r[5] = c.r[9]; poll(); call(c, 0x060F9974u, c.r[2]);
    c.r[6] = 0x180u;
    c.r[7] = c.r[8];
    c.r[4] = 0x011001C8u;
    c.r[3] = 0x060FA7B8u;
    c.r[5] = c.r[9]; poll(); call(c, 0x060F9980u, c.r[3]);
    c.r[4] = 0x060FD3ACu;
    poll(); call(c, 0x060F9986u, c.r[10]);
L_060F9986:
    poll(); call(c, 0x060F998Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9986; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9992u, c.r[12]);
L_060F9992:
    c.r[2] = 0x398u;
    c.r[7] = 0x230u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x2B8u;
    c.r[5] = 0x160u;
    c.r[3] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F99A2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F99B2; } }
    c.r[3] = 0x060F8044u;
    c.r[6] = 0x1u;
    c.r[5] = 0x6u;
    c.r[4] = c.r[6]; poll(); call(c, 0x060F99B2u, c.r[3]);
L_060F99B2:
    c.r[4] = 0x14u; poll(); call(c, 0x060F99B6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F99E4; }
    c.r[3] = 0x340u;
    c.r[7] = 0x3B8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x300u;
    c.r[5] = c.r[6];
    c.r[2] = 0x060FA67Cu;
    c.r[5] += 104;
    c.r[4] = 0x0u; poll(); call(c, 0x060F99CCu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F99E4; } }
    c.r[4] = 0x060FD38Cu;
    poll(); call(c, 0x060F99D8u, c.r[10]);
L_060F99D8:
    poll(); call(c, 0x060F99DCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F99D8; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F99E4u, c.r[12]);
L_060F99E4:
    c.r[4] = 0xBu; poll(); call(c, 0x060F99E8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F99FE; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F99F0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F99FE; }
    c.r[4] = 0x060FD354u;
    poll(); call(c, 0x060F99FAu, c.r[11]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F99FEu, c.r[12]);
L_060F99FE:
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
