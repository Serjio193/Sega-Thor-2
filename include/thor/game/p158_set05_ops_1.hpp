#pragma once
/**
 * @file p158_set05_ops_1.hpp
 * @brief Mechanical SH-2 AOT translation for SET05.BIN (CRC 0x971E4D00u).
 * Entries: 0x060F8040, 0x060F8044, 0x060F8094, 0x060F80E4, 0x060F81EC, 0x060F83B4
 */

#include <cstdint>

namespace thor::game::set05 {

/// @brief Execute SET05 0x060F8040 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8040(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F8044 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8044(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060F906Cu;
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
    c.r[3] = 0x060F9EB8u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F808A; }
    c.r[2] = 0x060F8FECu;
    poll(); call(c, 0x060F807Cu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060F9EB8u;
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

/// @brief Execute SET05 0x060F8094 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8094(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060F906Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060F80AEu, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];
    if (c.t) { goto L_060F80DA; }
    c.r[3] = 0x060F9EBAu;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F80DA; }
    c.r[2] = 0x060F8FF4u;
    poll(); call(c, 0x060F80CCu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060F9EBAu;
    c.r[3] = c.r[3] & 0xFFu;
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[3] * (int16_t)c.r[2]);
    c.r[3] = c.macl;
    m.st16(c.r[1], c.r[3]);
L_060F80DA:
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F80E4 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F80E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[3] = 0x060F902Cu;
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
    poll(); call(c, 0x060F810Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F81DC; }
    c.r[10] = 0x060F9EC2u;
    c.r[11] = 0x060F9EBCu;
    c.r[12] = 0x060F9EBEu;
    c.r[14] = 0x060F9EC0u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_060F8130; } }
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = 0xD4u;
    c.r[4] = c.r[4] & 0xFFu;
    c.r[2] = 0x060F9108u;
    c.r[4] += c.r[3]; poll(); call(c, 0x060F812Au, c.r[2]);
    m.st16(c.r[11], c.r[13]);
    m.st16(c.r[14], c.r[13]);
    m.st16(c.r[10], c.r[13]);
L_060F8130:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);
    c.r[3] -= 1;
    m.st16(c.r[11], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.t = (int32_t)c.r[3] > 0;
    if (c.t) { goto L_060F81DC; }
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.r[3] += 1;
    m.st16(c.r[12], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];
    if (!c.t) { goto L_060F8198; }
    m.st16(c.r[12], c.r[13]);
    c.r[0] = 0x2Bu;
    c.r[3] = 0x060F9034u;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8198:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[10]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[4] = 0x1u; if (k) { goto L_060F81B4; } }
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[2] += 2;
    m.st16(c.r[14], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[0] = c.r[0] & 0xFFu;
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];
    if (!c.t) { goto L_060F81C2; }
    m.st16(c.r[10], c.r[4]); goto L_060F81C2;
L_060F81B4:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[3] -= 1;
    m.st16(c.r[14], c.r[3]);
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];
    if (c.t) { goto L_060F81C2; }
    m.st16(c.r[14], c.r[4]);
L_060F81C2:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 12);
    c.r[3] = 0x060F9100u;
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
L_060F81DC:
    c.r[15] += 16;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F81EC (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F81EC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060F9034u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F820A; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F822C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F825C; }
    goto L_060F83A8;
L_060F820A:
    c.r[4] = 0x060F9620u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8212u, c.r[3]);
    c.r[5] = 0x060F966Au;
    c.r[4] = 0x060F9668u;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F821Cu, c.r[2]);
    c.r[4] = 0x060F9634u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060F8FFCu;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F822C:
    c.r[4] = 0x060F9654u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F8234u, c.r[2]);
    c.r[4] = 0x9Cu;
    c.r[3] = 0x060F904Cu;
    poll(); call(c, 0x060F823Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8244; }
    goto L_060F83A8;
L_060F8244:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8248u, c.r[14]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F824Cu, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F8250u, c.r[14]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F8254u, c.r[14]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F8258u, c.r[14]);
    goto L_060F83A8;
L_060F825C:
    c.r[12] = 0x060F9074u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8264u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F82E8; }
    c.r[3] = 0x280u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x130u;
    c.r[6] = 0x230u;
    c.r[5] = 0xD0u;
    c.r[2] = 0x060F90A4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8278u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8282; } }
    goto L_060F83A8;
L_060F8282:
    c.r[3] = 0x060F9108u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F8288u, c.r[3]);
    c.r[2] = 0x060F9100u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F828Eu, c.r[2]);
    c.r[5] = 0x1Eu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8294u, c.r[12]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8298u, c.r[14]);
    goto L_060F83A8;
L_060F82E8:
    c.r[11] = 0x060F907Cu;
    c.r[4] = 0xBu; poll(); call(c, 0x060F82EEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F830E; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F82F6u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83A8; }
    c.r[3] = 0x060F9084u;
    c.r[4] = 0x42u; poll(); call(c, 0x060F8300u, c.r[3]);
    c.r[5] = 0x14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8306u, c.r[12]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F830Au, c.r[14]);
    goto L_060F83A8;
L_060F830E:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8312u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8326; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F831Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83A8; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8322u, c.r[14]);
    goto L_060F83A8;
L_060F8326:
    c.r[4] = 0xDu; poll(); call(c, 0x060F832Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8340; }
    c.r[3] = 0xDu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0xAu;
    c.r[5] = 0x11u;
    c.r[4] = 0x8u; poll(); call(c, 0x060F833Cu, 0x060F80E4u);
    c.r[15] += 4; goto L_060F83A8;
L_060F8340:
    c.r[4] = 0xEu; poll(); call(c, 0x060F8344u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F835C; }
    c.r[3] = 0x060F9108u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F834Eu, c.r[3]);
    c.r[2] = 0x060F8FF4u;
    poll(); call(c, 0x060F8354u, c.r[2]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F8358u, c.r[14]);
    goto L_060F83A8;
L_060F835C:
    c.r[4] = 0xFu; poll(); call(c, 0x060F8360u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F837C; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F836Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83A8; }
    c.r[5] = 0xB4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8374u, c.r[12]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F8378u, c.r[14]);
    goto L_060F83A8;
L_060F837C:
    c.r[4] = 0x10u; poll(); call(c, 0x060F8380u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83A8; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F8388u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F83A8; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F8390u, c.r[14]);
    c.r[4] = 0x96u;
    c.r[3] = 0x060F904Cu;
    poll(); call(c, 0x060F8398u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83A4; }
    c.r[4] = 0x9Cu;
    c.r[3] = 0x060F9054u;
    poll(); call(c, 0x060F83A4u, c.r[3]);
L_060F83A4:
    c.r[4] = 0x10u; poll(); call(c, 0x060F83A8u, c.r[14]);
L_060F83A8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F83B4 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F83B4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x0u;
    if (c.t) { goto L_060F83EC; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F83FE; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8404; }
    goto L_060F8404;
L_060F83EC:
    c.r[4] = 0x060F9670u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F83F4u, c.r[3]);
    c.r[5] = 0x060F9694u;
    c.r[4] = 0x060F9692u;
    c.r[2] = 0x060F8FD4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[2]); return;
L_060F83FE:
    c.r[3] = 0x0u;
    c.r[2] = 0x060F9EC4u;
    m.st16(c.r[2], c.r[3]);
L_060F8404:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set05
