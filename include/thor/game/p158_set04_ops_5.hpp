#pragma once
/**
 * @file p158_set04_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F8C32, 0x060F8F82
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F8C32 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8C32(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0x060FAA8Cu;
    c.r[10] = 0x060FAAF4u;
    c.r[11] = 0x060FAAA4u;
    c.r[13] = 0x060FAADCu;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F8C5E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8C7A; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8D3C; }
    goto L_060F8F70;
L_060F8C5E:
    c.r[4] = 0x060FC2B8u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F8C66u, c.r[3]);
    c.r[5] = 0x060FC2E0u;
    c.r[4] = 0x060FC2DAu;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F8C70u, c.r[2]);
    c.r[4] = 0x060FC2F0u;
    poll(); call(c, 0x060F8C76u, c.r[11]);
    goto L_060F8F70;
L_060F8C7A:
    c.r[4] = 0x15u; poll(); call(c, 0x060F8C7Eu, c.r[13]);
L_060F8C7E:
    poll(); call(c, 0x060F8C82u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C7E; }
    c.r[4] = 0x060FC310u;
    poll(); call(c, 0x060F8C8Cu, c.r[8]);
    c.r[4] = 0x060FC3F0u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F8C94u, c.r[3]);
    c.r[2] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x2A8u;
    c.r[6] = 0x100u;
    c.r[3] = 0x060FAB4Cu;
    c.r[5] = c.r[6];
    c.r[5] += 8;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8CA6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8CC2; } }
    c.r[4] = 0x060FC4DCu;
    c.r[3] = 0x060FAAACu;
    poll(); call(c, 0x060F8CB4u, c.r[3]);
    c.r[4] = 0x060FC4ECu;
    poll(); call(c, 0x060F8CBAu, c.r[11]);
L_060F8CBA:
    poll(); call(c, 0x060F8CBEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CBA; }
L_060F8CC2:
    c.r[4] = 0xFCu;
    poll(); call(c, 0x060F8CC8u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CD0; }
    goto L_060F8F70;
L_060F8CD0:
    c.r[4] = 0x060FC738u;
    poll(); call(c, 0x060F8CD6u, c.r[8]);
    goto L_060F8F70;
L_060F8D3C:
    c.r[9] = 0x060FAB14u;
    c.r[12] = 0x060FAAD4u;
    c.r[4] = 0xFCu;
    poll(); call(c, 0x060F8D46u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D4E; }
    goto L_060F8E8A;
L_060F8D4E:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8D52u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D9A; }
    c.r[5] = 0x20u;
    c.r[2] = 0x060FAB4Cu;
    c.r[3] = 0x1C0u;
    c.r[7] = 0x138u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 96;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8D68u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8D72; } }
    goto L_060F8E8A;
L_060F8D72:
    c.r[4] = 0xE9u;
    c.r[3] = 0x060FAB04u;
    poll(); call(c, 0x060F8D7Au, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8D7Eu, c.r[13]);
    c.r[4] = 0x060FC60Cu;
    c.r[2] = 0x060FAAACu;
    poll(); call(c, 0x060F8D86u, c.r[2]);
    c.r[4] = 0x060FC61Cu;
    c.r[3] = 0x060FAA84u;
    poll(); call(c, 0x060F8D8Eu, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[2] = 0x060FAB1Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8D96u, c.r[2]);
    goto L_060F8E8A;
L_060F8D9A:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8D9Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DCE; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8DA8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E8A; }
    c.r[3] = 0x060FAA94u;
    poll(); call(c, 0x060F8DB2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    c.r[0] = c.t;
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F8DC6; }
    c.r[5] = 0x1Eu;
    c.r[2] = 0x060FAB1Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8DC2u, c.r[2]);
    goto L_060F8E8A;
L_060F8DC6:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8DCAu, c.r[13]);
    goto L_060F8E8A;
L_060F8DCE:
    c.r[4] = 0x20u; poll(); call(c, 0x060F8DD2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DF4; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F8DDAu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E8A; }
    c.r[4] = 0x060FC6FCu;
    poll(); call(c, 0x060F8DE4u, c.r[11]);
L_060F8DE4:
    poll(); call(c, 0x060F8DE8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8DE4; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F8DF0u, c.r[13]);
    goto L_060F8E8A;
L_060F8DF4:
    c.r[4] = 0x21u; poll(); call(c, 0x060F8DF8u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E58; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F8E00u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E8A; }
    c.r[4] = 0x060FC69Cu;
    poll(); call(c, 0x060F8E0Au, c.r[11]);
L_060F8E0A:
    poll(); call(c, 0x060F8E0Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E0A; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F8E16u, c.r[13]);
    goto L_060F8E8A;
L_060F8E58:
    c.r[4] = 0x22u; poll(); call(c, 0x060F8E5Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E8A; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F8E64u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E8A; }
    c.r[4] = 0xFCu;
    c.r[3] = 0x060FAAFCu;
    poll(); call(c, 0x060F8E70u, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FABB0u;
    poll(); call(c, 0x060F8E78u, c.r[2]);
    c.r[4] = 0x060FC738u;
    poll(); call(c, 0x060F8E7Eu, c.r[8]);
    c.r[4] = 0xE9u;
    c.r[3] = 0x060FAAFCu;
    poll(); call(c, 0x060F8E86u, c.r[3]);
    c.r[4] = 0x22u; poll(); call(c, 0x060F8E8Au, c.r[13]);
L_060F8E8A:
    c.r[4] = 0xE8u;
    poll(); call(c, 0x060F8E90u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F28; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8E98u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8EBA; }
    c.r[3] = 0x200u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x3A8u;
    c.r[6] = 0x188u;
    c.r[5] = 0x2F8u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8EACu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8F28; } }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8EB6u, c.r[13]);
    goto L_060F8F28;
L_060F8EBA:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8EBEu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F08; }
    c.r[4] = 0x060FC47Cu;
    poll(); call(c, 0x060F8EC8u, c.r[11]);
L_060F8EC8:
    poll(); call(c, 0x060F8ECCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8EC8; }
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F8ED6u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8EDAu, c.r[13]);
    goto L_060F8F28;
L_060F8F08:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8F0Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F28; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F8F14u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F28; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8F1Cu, c.r[13]);
    c.r[4] = 0x15u; poll(); call(c, 0x060F8F20u, c.r[13]);
    c.r[4] = 0xE8u;
    c.r[3] = 0x060FAAFCu;
    poll(); call(c, 0x060F8F28u, c.r[3]);
L_060F8F28:
    c.r[4] = 0x16u; poll(); call(c, 0x060F8F2Cu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F70; }
    c.r[4] = 0xE8u;
    poll(); call(c, 0x060F8F36u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F70; }
    c.r[3] = 0x2B0u;
    c.r[7] = 0x3C0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x100u;
    c.r[5] = 0x2F0u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8F4Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8F70; } }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F8F58u, c.r[3]);
    c.r[4] = 0x060FC71Cu;
    poll(); call(c, 0x060F8F5Eu, c.r[8]);
    c.r[4] = 0x060FC49Cu;
    poll(); call(c, 0x060F8F64u, c.r[11]);
L_060F8F64:
    poll(); call(c, 0x060F8F68u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F64; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F8F70u, c.r[13]);
L_060F8F70:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8F82 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8F82(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060F8F82;
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
L_060F8F82:
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060FAA8Cu;
    c.r[14] = 0x060FAADCu;
    if (c.t) { goto L_060F8FA0; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9014; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F905C; }
    goto L_060F90B2;
L_060F8FA0:
    c.r[4] = 0x060FC754u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F8FA8u, c.r[3]);
    c.r[5] = 0x060FC76Au;
    c.r[4] = 0x060FC768u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F8FB2u, c.r[2]);
    c.r[4] = 0x060FC790u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F8FBAu, c.r[3]);
    c.r[4] = 0x060FCA3Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAAACu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9014:
    c.r[13] = 0x060FAA9Cu;
L_060F9016:
    poll(); call(c, 0x060F901Au, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9016; }
    c.r[4] = 0x060FC830u;
    poll(); call(c, 0x060F9024u, c.r[12]);
    c.r[4] = 0x060FCA28u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F902Cu, c.r[3]);
    c.r[4] = 0x060FCAC8u;
    c.r[2] = 0x060FAAB4u;
    poll(); call(c, 0x060F9034u, c.r[2]);
    c.r[4] = 0x060FCA4Cu;
    c.r[3] = 0x060FAA84u;
    poll(); call(c, 0x060F903Cu, c.r[3]);
    c.r[3] = 0x060FF3C4u;
    c.r[2] = 0x0u;
    c.r[4] = 0x12Au;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = 0x060FAAF4u;
    poll(); call(c, 0x060F904Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F90B2; }
    c.r[4] = 0x060FCA0Cu;
    poll(); call(c, 0x060F9054u, c.r[12]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F9058u, c.r[14]);
    goto L_060F90B2;
L_060F905C:
    c.r[3] = 0x060FAAD4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F9062u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F907C; }
    c.r[4] = 0x12Au;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F906Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F907C; }
    c.r[4] = 0x060FCA0Cu;
    poll(); call(c, 0x060F9078u, c.r[12]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F907Cu, c.r[14]);
L_060F907C:
    c.r[3] = 0x1E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x370u;
    c.r[6] = 0x188u;
    c.r[5] = 0x330u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F908Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9096; } }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9096u, c.r[14]);
L_060F9096:
    c.r[3] = 0x060FAAD4u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F909Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F90B2; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[6] = 0x14u;
    c.r[3] = 0x060F8094u;
    c.r[5] = 0xCu;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x1u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); tail(c, c.r[3]); return;
L_060F90B2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
