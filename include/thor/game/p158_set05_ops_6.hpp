#pragma once
/**
 * @file p158_set05_ops_6.hpp
 * @brief Mechanical SH-2 AOT translation for SET05.BIN (CRC 0x971E4D00u).
 * Entries: 0x060F8AE4, 0x060F8BF8, 0x060F8D20, 0x060F8E98
 */

#include <cstdint>

namespace thor::game::set05 {

/// @brief Execute SET05 0x060F8AE4 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8AE4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0xECu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8B34; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8B54; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8B76; }
    goto L_060F8BEE;
L_060F8B34:
    c.r[4] = 0x060F9D7Cu;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8B3Cu, c.r[3]);
    c.r[5] = 0x060F9D90u;
    c.r[4] = 0x060F9D8Cu;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F8B46u, c.r[2]);
    c.r[4] = 0x060F9D9Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8B54:
    c.r[4] = 0x060F9DBCu;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F8B5Cu, c.r[2]);
    c.r[3] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8B62u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BEE; }
    c.r[5] = 0x3Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x0u;
    c.r[3] = 0x060F9074u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8B76:
    c.r[2] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8B7Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BEE; }
    c.r[12] = 0x060F9034u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8B88u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BA8; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8B92u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BEE; }
    c.r[14] = 0x060F8FF4u;
L_060F8B98:
    poll(); call(c, 0x060F8B9Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B98; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8BA4u, c.r[12]);
    goto L_060F8BEE;
L_060F8BA8:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8BACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BCA; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8BB6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BEE; }
    c.r[5] = 0xB4u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8BC2u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8BC6u, c.r[12]);
    goto L_060F8BEE;
L_060F8BCA:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8BCEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BEE; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8BD8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BEE; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8BE0u, c.r[12]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = c.r[14];
    c.r[3] = 0x060F9054u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8BEE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F8BF8 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8BF8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0xEDu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8C5C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8C7C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8C9E; }
    goto L_060F8D16;
L_060F8C5C:
    c.r[4] = 0x060F9DD0u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8C64u, c.r[3]);
    c.r[5] = 0x060F9DE8u;
    c.r[4] = 0x060F9DE6u;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F8C6Eu, c.r[2]);
    c.r[4] = 0x060F9DECu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8C7C:
    c.r[4] = 0x060F9E0Cu;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F8C84u, c.r[2]);
    c.r[3] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8C8Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D16; }
    c.r[5] = 0x3Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x0u;
    c.r[3] = 0x060F9074u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8C9E:
    c.r[2] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8CA4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D16; }
    c.r[12] = 0x060F9034u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8CB0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CD0; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8CBAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D16; }
    c.r[14] = 0x060F8FF4u;
L_060F8CC0:
    poll(); call(c, 0x060F8CC4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CC0; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8CCCu, c.r[12]);
    goto L_060F8D16;
L_060F8CD0:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8CD4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CF2; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8CDEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D16; }
    c.r[5] = 0xB4u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8CEAu, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8CEEu, c.r[12]);
    goto L_060F8D16;
L_060F8CF2:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8CF6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D16; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D00u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D16; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8D08u, c.r[12]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = c.r[14];
    c.r[3] = 0x060F9054u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8D16:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F8D20 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8D20(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0xEEu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8D84; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8DA4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8DD0; }
    goto L_060F8E44;
L_060F8D84:
    c.r[4] = 0x060F9E20u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8D8Cu, c.r[3]);
    c.r[5] = 0x060F9E30u;
    c.r[4] = 0x060F9E2Eu;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F8D96u, c.r[2]);
    c.r[4] = 0x060F9E34u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8DA4:
    c.r[4] = 0x060F9E54u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F8DACu, c.r[2]);
    c.r[3] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8DB2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E44; }
    c.r[14] = 0x060F8FF4u;
L_060F8DB8:
    poll(); call(c, 0x060F8DBCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8DB8; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x0u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8DD0:
    c.r[2] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8DD6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E44; }
    c.r[12] = 0x060F9034u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8DE2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DFE; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8DECu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E44; }
    c.r[3] = 0x060F9084u;
    c.r[4] = 0x63u; poll(); call(c, 0x060F8DF6u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8DFAu, c.r[12]);
    goto L_060F8E44;
L_060F8DFE:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8E02u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E20; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E0Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E44; }
    c.r[5] = 0xB4u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E18u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8E1Cu, c.r[12]);
    goto L_060F8E44;
L_060F8E20:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8E24u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E44; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E2Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E44; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8E36u, c.r[12]);
    c.r[4] = c.r[14];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F9054u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8E44:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F8E98 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8E98(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0xEFu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8EB4; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8ED4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8F00; }
    goto L_060F8FC0;
L_060F8EB4:
    c.r[4] = 0x060F9E68u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8EBCu, c.r[3]);
    c.r[5] = 0x060F9E80u;
    c.r[4] = 0x060F9E7Eu;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F8EC6u, c.r[2]);
    c.r[4] = 0x060F9E84u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8ED4:
    c.r[4] = 0x060F9EA4u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F8EDCu, c.r[2]);
    c.r[3] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8EE2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FC0; }
    c.r[14] = 0x060F8FF4u;
L_060F8EE8:
    poll(); call(c, 0x060F8EECu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8EE8; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x0u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8F00:
    c.r[2] = 0x060F904Cu;
    c.r[4] = c.r[14]; poll(); call(c, 0x060F8F06u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FC0; }
    c.r[12] = 0x060F9034u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8F12u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F2E; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8F1Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FC0; }
    c.r[3] = 0x060F9084u;
    c.r[4] = 0x61u; poll(); call(c, 0x060F8F26u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8F2Au, c.r[12]);
    goto L_060F8FC0;
L_060F8F2E:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8F32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8F50; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8F3Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FC0; }
    c.r[5] = 0xB4u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8F48u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8F4Cu, c.r[12]);
    goto L_060F8FC0;
L_060F8F50:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8F54u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FC0; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8F5Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FC0; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F8F66u, c.r[12]);
    c.r[4] = c.r[14];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F9054u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8FC0:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set05
