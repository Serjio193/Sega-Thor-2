#pragma once
/**
 * @file p158_set04_ops_1.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F8040, 0x060F8044, 0x060F8094, 0x060F80DA, 0x060F8140, 0x060F8214
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F8040 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8040(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8044 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8044(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FAB14u;
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F805Eu, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];
    if (c.t) { goto L_060F808A; }
    c.r[3] = 0x060FF3C4u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F808A; }
    c.r[2] = 0x060FAA94u;
    poll(); call(c, 0x060F807Cu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FF3C4u;
    c.r[3] = c.r[3] & 0xFFu;
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[3] * (int16_t)c.r[2]);
    c.r[3] = c.macl;
    m.st16(c.r[1], c.r[3]);
L_060F808A:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8094 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8094(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FAB14u;
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F80ACu, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];
    if (c.t) { goto L_060F80D2; }
    c.r[3] = 0x060FF3C4u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F80D2; }
    c.r[2] = 0x060FAA94u;
    poll(); call(c, 0x060F80CAu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x060FF3C4u;
    c.r[3] = c.r[3] & 0xFFu;
    m.st16(c.r[2], c.r[3]);
L_060F80D2:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F80DA (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F80DA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[3] = 0x060FAB14u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F80F4u, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];
    if (c.t) { goto L_060F8120; }
    c.r[3] = 0x060FF3C6u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F8120; }
    c.r[2] = 0x060FAA9Cu;
    poll(); call(c, 0x060F8112u, c.r[2]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FF3C6u;
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = c.r[3] & 0xFFu;
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[3] * (int16_t)c.r[2]);
    c.r[3] = c.macl;
    m.st16(c.r[1], c.r[3]);
L_060F8120:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8140 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8140(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FAAD4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    m.st8(c.r[15] + 12, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4, c.r[0]);
    c.r[0] = c.r[6];
    m.st8(c.r[15] + 8, c.r[0]);
    m.st8(c.r[15], c.r[7]);
    c.r[0] = 0x2Bu;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);
    poll(); call(c, 0x060F8166u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8204; }
    c.r[10] = 0x060FF3CEu;
    c.r[11] = 0x060FF3C8u;
    c.r[12] = 0x060FF3CAu;
    c.r[14] = 0x060FF3CCu;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_060F818C; } }
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = 0xD4u;
    c.r[4] = c.r[4] & 0xFFu;
    c.r[2] = 0x060FABB0u;
    c.r[4] += c.r[3]; poll(); call(c, 0x060F8186u, c.r[2]);
    m.st16(c.r[11], c.r[13]);
    m.st16(c.r[14], c.r[13]);
    m.st16(c.r[10], c.r[13]);
L_060F818C:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);
    c.r[3] -= 1;
    m.st16(c.r[11], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.t = (int32_t)c.r[3] > 0;
    if (c.t) { goto L_060F8204; }
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] += 1;
    m.st16(c.r[12], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];
    if (!c.t) { goto L_060F81C0; }
    m.st16(c.r[12], c.r[13]);
    c.r[0] = 0x2Bu;
    c.r[3] = 0x060FAADCu;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F81C0:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[10]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[4] = 0x1u; if (k) { goto L_060F81DC; } }
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[2] += 2;
    m.st16(c.r[14], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];
    if (!c.t) { goto L_060F81EA; }
    m.st16(c.r[10], c.r[4]); goto L_060F81EA;
L_060F81DC:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] -= 1;
    m.st16(c.r[14], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];
    if (c.t) { goto L_060F81EA; }
    m.st16(c.r[14], c.r[4]);
L_060F81EA:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 12);
    c.r[3] = 0x060FABA8u;
    c.r[0] = c.r[0] & 0xFFu;
    m.st16(c.r[11], c.r[0]);
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8204:
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F8214 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8214(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.t = c.r[0] == 0x0u;
    if (c.t) { goto L_060F822A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8284; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F82AA; }
    goto L_060F832C;
L_060F822A:
    c.r[4] = 0x060FB1B8u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F8232u, c.r[3]);
    c.r[5] = 0x060FB1DCu;
    c.r[4] = 0x060FB1D8u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F823Cu, c.r[2]);
    c.r[4] = 0x060FB1E4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAAA4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8284:
    c.r[14] = 0x060FAA9Cu;
L_060F8286:
    poll(); call(c, 0x060F828Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8286; }
    c.r[4] = 0x060FB2A4u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F8296u, c.r[2]);
    c.r[4] = 0x060FB34Cu;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060F829Eu, c.r[3]);
    c.r[5] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x1u;
    c.r[2] = 0x060FAB1Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F82AA:
    c.r[14] = 0x060FAADCu;
    c.r[3] = 0x060FAAD4u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F82B2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F82E2; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F82BCu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F82E2; }
    c.r[3] = 0x400u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x248u;
    c.r[6] = 0x370u;
    c.r[5] = 0x1B8u;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F82D0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F82E2; } }
    c.r[4] = 0xE4u;
    c.r[3] = 0x060FAB2Cu;
    poll(); call(c, 0x060F82DEu, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F82E2u, c.r[14]);
L_060F82E2:
    c.r[2] = 0x060FAAD4u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F82E8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F831E; }
    c.r[3] = 0x250u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x228u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1D8u;
    c.r[6] += 32;
    c.r[2] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F82FEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F832C; } }
    c.r[4] = 0xC5u;
    c.r[3] = 0x060FAB2Cu;
    poll(); call(c, 0x060F830Cu, c.r[3]);
    c.r[2] = 0x060FAB1Cu;
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8314u, c.r[2]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8318u, c.r[14]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F831E:
    c.r[2] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8324u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F832C; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F832Cu, c.r[14]);
L_060F832C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
