#pragma once
/**
 * @file p158_set01_ops_1.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F8040, 0x060F8044, 0x060F8094, 0x060F80E4
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F8040 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8040(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.pc = c.pr; return;
}

/// @brief Execute SET01 0x060F8044 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8044(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FB0E4u;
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
    c.r[3] = 0x060FFE2Cu;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F808A; }
    c.r[2] = 0x060FB064u;
    poll(); call(c, 0x060F807Cu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FFE2Cu;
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

/// @brief Execute SET01 0x060F8094 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8094(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FB0E4u;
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
    c.r[3] = 0x060FFE2Eu;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] -= 1;
    m.st16(c.r[3], c.r[2]);
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];
    c.t = (int32_t)c.r[2] > 0;
    if (c.t) { goto L_060F80DA; }
    c.r[2] = 0x060FB06Cu;
    poll(); call(c, 0x060F80CCu, c.r[2]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[2] = 0x3Cu;
    c.r[1] = 0x060FFE2Eu;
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

/// @brief Execute SET01 0x060F80E4 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F80E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[3] = 0x060FB0A4u;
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
    c.r[10] = 0x060FFE36u;
    c.r[11] = 0x060FFE30u;
    c.r[12] = 0x060FFE32u;
    c.r[14] = 0x060FFE34u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);
    c.t = (c.r[3] & c.r[3]) == 0;
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_060F8130; } }
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = 0xD4u;
    c.r[4] = c.r[4] & 0xFFu;
    c.r[2] = 0x060FB180u;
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
    c.r[3] = 0x060FB0ACu;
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
    c.r[3] = 0x060FB178u;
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

} // namespace thor::game::set01
