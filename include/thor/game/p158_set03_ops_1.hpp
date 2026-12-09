#pragma once
/**
 * @file p158_set03_ops_1.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F8040, 0x060F8044, 0x060F8094, 0x060F80DA, 0x060F8140, 0x060F8214
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F8040 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8040(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F8044 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8044(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FA644u;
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
    c.r[3] = 0x060FF088u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F808A; }
    c.r[2] = 0x060FA5C4u;
    poll(); call(c, 0x060F807Cu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FF088u;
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

/// @brief Execute SET03 0x060F8094 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8094(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FA644u;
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
    c.r[3] = 0x060FF088u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F80D2; }
    c.r[2] = 0x060FA5C4u;
    poll(); call(c, 0x060F80CAu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x060FF088u;
    c.r[3] = c.r[3] & 0xFFu;
    m.st16(c.r[2], c.r[3]);
L_060F80D2:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET03 0x060F80DA (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F80DA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[3] = 0x060FA644u;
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
    c.r[3] = 0x060FF08Au;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F8120; }
    c.r[2] = 0x060FA5CCu;
    poll(); call(c, 0x060F8112u, c.r[2]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FF08Au;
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

/// @brief Execute SET03 0x060F8140 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8140(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FA604u;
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
    c.r[10] = 0x060FF092u;
    c.r[11] = 0x060FF08Cu;
    c.r[12] = 0x060FF08Eu;
    c.r[14] = 0x060FF090u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_060F818C; } }
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = 0xD4u;
    c.r[4] = c.r[4] & 0xFFu;
    c.r[2] = 0x060FA6E0u;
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
    c.r[3] = 0x060FA60Cu;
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
    c.r[3] = 0x060FA6D8u;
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

/// @brief Execute SET03 0x060F8214 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8214(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FA60Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x105u;
    if (c.t) { goto L_060F8258; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8280; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F831C; }
    goto L_060F8396;
L_060F8258:
    c.r[4] = 0x060FABF8u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F8260u, c.r[3]);
    c.r[5] = 0x060FAC1Cu;
    c.r[4] = 0x060FAC1Au;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F826Au, c.r[2]);
    c.r[4] = 0x060FAC28u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F8272u, c.r[3]);
    c.r[4] = 0x060FADC4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FA5B4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8280:
    c.r[13] = 0x060FA5CCu;
L_060F8282:
    poll(); call(c, 0x060F8286u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8282; }
    c.r[3] = 0x060FA624u;
    c.r[4] = c.r[12]; poll(); call(c, 0x060F8290u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F82A8; }
    c.r[4] = 0x060FAD84u;
    c.r[3] = 0x060FA5D4u;
    poll(); call(c, 0x060F829Cu, c.r[3]);
L_060F829C:
    poll(); call(c, 0x060F82A0u, c.r[13]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F829C; }
    goto L_060F82AC;
L_060F82A8:
    c.r[4] = 0x14u; poll(); call(c, 0x060F82ACu, c.r[14]);
L_060F82AC:
    c.r[4] = 0x060FACB4u;
    c.r[3] = 0x060FA5BCu;
    poll(); call(c, 0x060F82B4u, c.r[3]);
    c.r[4] = 0x060FAD5Cu;
    c.r[2] = 0x060FA5F4u;
    poll(); call(c, 0x060F82BCu, c.r[2]);
    c.r[4] = 0x060FADF8u;
    c.r[3] = 0x060FA5E4u;
    poll(); call(c, 0x060F82C4u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F82C8u, c.r[14]);
    c.r[3] = 0x060FF088u;
    c.r[2] = 0x0u;
    m.st16(c.r[3], c.r[2]); goto L_060F8396;
L_060F831C:
    c.r[6] = 0x3u;
    c.r[5] = c.r[6];
    c.r[4] = 0x2u; poll(); call(c, 0x060F8324u, 0x060F8044u);
    c.r[13] = 0x060FA67Cu;
    c.r[3] = 0x320u;
    c.r[7] = 0xF8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x300u;
    c.r[5] = 0xC8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8334u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F833E; } }
    c.r[4] = 0x1u; poll(); call(c, 0x060F833Eu, c.r[14]);
L_060F833E:
    c.r[3] = 0x060FA624u;
    c.r[4] = c.r[12]; poll(); call(c, 0x060F8344u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8364; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F834Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8364; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F835Au, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F835Eu, c.r[14]);
    c.r[2] = 0x060FA62Cu;
    c.r[4] = c.r[12]; poll(); call(c, 0x060F8364u, c.r[2]);
L_060F8364:
    c.r[3] = 0x2D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0xF8u;
    c.r[6] = 0x2D0u;
    c.r[5] = 0xC8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8372u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F837C; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060F837Cu, c.r[14]);
L_060F837C:
    c.r[3] = 0x260u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x228u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1D8u;
    c.r[6] += 32;
    c.r[4] = 0x0u; poll(); call(c, 0x060F838Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8396; } }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8396u, c.r[14]);
L_060F8396:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
