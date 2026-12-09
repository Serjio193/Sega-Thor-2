#pragma once
/**
 * @file p158_set04_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F865E
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F865E (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F865E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x1EAu;
    c.r[10] = 0x060FAA8Cu;
    c.r[12] = 0x060FAAF4u;
    c.r[13] = 0x060FAA9Cu;
    c.r[14] = 0x060FAADCu;
    if (c.t) { goto L_060F868A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8700; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8758; }
    goto L_060F8972;
L_060F868A:
    c.r[4] = 0x060FBB28u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F8692u, c.r[3]);
    c.r[5] = 0x060FBB42u;
    c.r[4] = 0x060FBB3Eu;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F869Cu, c.r[2]);
    c.r[4] = 0x060FBBE4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAAA4u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8700:
    c.r[4] = 0x50u; poll(); call(c, 0x060F8704u, c.r[14]);
    c.r[4] = 0xCDu;
    poll(); call(c, 0x060F870Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8712; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F8712u, c.r[14]);
L_060F8712:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8716u, c.r[14]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F871Au, c.r[14]);
L_060F871A:
    poll(); call(c, 0x060F871Eu, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F871A; }
    c.r[4] = 0x060FBF24u;
    poll(); call(c, 0x060F8728u, c.r[10]);
    c.r[4] = 0x060FBB52u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F8730u, c.r[3]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8734u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F873E; }
    c.r[4] = 0x060FC0C8u;
    poll(); call(c, 0x060F873Eu, c.r[10]);
L_060F873E:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8744u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F874E; }
    c.r[4] = 0x060FC100u;
    goto L_060F8750;
L_060F874E:
    c.r[4] = 0x060FC11Cu;
L_060F8750:
    poll(); call(c, 0x060F8754u, c.r[10]);
    goto L_060F8972;
L_060F8758:
    c.r[9] = 0x060FAB4Cu;
    c.r[11] = 0x060FAAD4u;
    c.r[4] = 0x28u; poll(); call(c, 0x060F8760u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F878C; }
    c.r[3] = 0x138u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x218u;
    c.r[6] = 0x130u;
    c.r[5] = 0x1E8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8772u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F878C; } }
    c.r[4] = 0x15Fu;
    poll(); call(c, 0x060F877Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F878C; }
    c.r[3] = 0x060FAB2Cu;
    c.r[4] = 0x23u; poll(); call(c, 0x060F8788u, c.r[3]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F878Cu, c.r[14]);
L_060F878C:
    c.r[2] = 0x38Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x22Cu;
    c.r[6] = 0x364u;
    c.r[5] = 0x204u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F879Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F87E4; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060F87A4u, c.r[14]);
    goto L_060F87EA;
L_060F87E4:
    c.r[2] = 0x060FAAE4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F87EAu, c.r[2]);
L_060F87EA:
    c.r[4] = c.r[8]; poll(); call(c, 0x060F87EEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88B6; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F87F6u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8814; }
    c.r[3] = 0x208u;
    c.r[7] = 0x3C8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x1F0u;
    c.r[5] = 0x378u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8808u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8814; } }
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8814u, c.r[3]);
L_060F8814:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8818u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F884C; }
    c.r[3] = 0x1F8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x360u;
    c.r[6] = 0x130u;
    c.r[5] = 0x328u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F882Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F88B6; } }
    c.r[4] = 0x060FBEC4u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F8838u, c.r[3]);
    poll(); call(c, 0x060F883Cu, c.r[13]);
    c.r[2] = 0x060FAB1Cu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8844u, c.r[2]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8848u, c.r[14]);
    goto L_060F88B6;
L_060F884C:
    c.r[4] = 0x20u; poll(); call(c, 0x060F8850u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8894; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F885Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88B6; }
L_060F885E:
    poll(); call(c, 0x060F8862u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F885E; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F886Au, c.r[14]);
    goto L_060F88B6;
L_060F8894:
    c.r[2] = 0x060FAB14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F889Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88B6; }
    c.r[3] = 0x060FAAFCu;
    c.r[4] = c.r[8]; poll(); call(c, 0x060F88A4u, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FABB0u;
    poll(); call(c, 0x060F88ACu, c.r[2]);
    c.r[4] = 0x060FC0C8u;
    poll(); call(c, 0x060F88B2u, c.r[10]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F88B6u, c.r[14]);
L_060F88B6:
    c.r[4] = 0xCDu;
    poll(); call(c, 0x060F88BCu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88D8; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F88C4u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88D8; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F88D0u, c.r[3]);
    c.r[4] = 0xCDu;
    c.r[2] = 0x060FAAFCu;
    poll(); call(c, 0x060F88D8u, c.r[2]);
L_060F88D8:
    c.r[4] = 0x47u; poll(); call(c, 0x060F88DCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8972; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F88E6u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F893E; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F88F0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F893E; }
    c.r[3] = 0x160u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x258u;
    c.r[6] = 0x150u;
    c.r[2] = 0x060FAB4Cu;
    c.r[5] = c.r[6];
    c.r[5] += 88;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8906u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F893A; } }
    c.r[3] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x390u;
    c.r[6] = c.r[7];
    c.r[5] = 0x258u;
    c.r[6] += 8;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F891Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F893A; } }
    c.r[3] = 0x240u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x160u;
    c.r[6] = 0x228u;
    c.r[5] = 0x140u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8934u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F893E; } }
L_060F893A:
    c.r[4] = 0x46u; poll(); call(c, 0x060F893Eu, c.r[14]);
L_060F893E:
    c.r[4] = 0x46u; poll(); call(c, 0x060F8942u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8972; }
    c.r[3] = 0x47u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x13u;
    c.r[5] = 0x10u;
    c.r[4] = 0x6u; poll(); call(c, 0x060F8954u, 0x060F8140u);
    c.r[15] += 4;
    c.r[4] = 0x48u; poll(); call(c, 0x060F895Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8972; }
    c.r[4] = 0x060FBE64u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F8966u, c.r[3]);
L_060F8966:
    poll(); call(c, 0x060F896Au, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8966; }
    c.r[4] = 0x48u; poll(); call(c, 0x060F8972u, c.r[14]);
L_060F8972:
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
