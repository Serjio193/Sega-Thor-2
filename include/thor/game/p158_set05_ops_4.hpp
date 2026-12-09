#pragma once
/**
 * @file p158_set05_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET05.BIN (CRC 0x971E4D00u).
 * Entries: 0x060F8AD4, 0x060F8AD8
 */

#include <cstdint>

namespace thor::game::set05 {

/// @brief Execute SET05 0x060F8AD4 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8AD4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060F8AD4;
L_060F88A0:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[5];
    c.r[14] = 0x060F9034u;
    c.r[0] = c.r[13] & 0xFFu;
    c.r[3] = 0x9Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060F9CD0u;
    c.r[15] -= 8;
    c.r[11] = 0x060F904Cu;
    c.r[12] = 0x060F8FF4u;
    m.st16(c.r[15], c.r[0]);
    c.r[0] = 0xD5u;
    c.r[0] += c.r[13];
    m.st8(c.r[15] + 4, c.r[0]);
    c.r[10] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x0u;
    { const bool k = c.t; c.r[10] += c.r[3]; if (k) { goto L_060F88DE; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8906; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F89C8; }
    goto L_060F8AB8;
L_060F88DE:
    c.r[0] = c.r[13];
    c.r[2] = 0x060F8FCCu;
    c.r[14] = 0x060F9CA4u;
    m.st8(c.r[14] + 1, c.r[0]);
    m.st8(c.r[14] + 5, c.r[0]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060F88ECu, c.r[2]);
    c.r[5] = 0x060F9D76u;
    c.r[15] += 8;
    c.r[3] = 0x060F8FD4u;
    c.r[4] = 0x060F9D74u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8906:
    c.r[0] = c.r[13] & 0xFFu;
    c.r[8] = 0x060F9CF0u;
    c.t = c.r[0] == 0x1u;
    c.r[4] = c.r[8];
    { const bool k = c.t; c.r[4] += 28; if (k) { goto L_060F8950; } }
    c.r[2] = 0xFFFF8021u;
    m.st16(c.r[4], c.r[2]); goto L_060F8954;
L_060F8950:
    c.r[1] = 0x21u;
    m.st16(c.r[4], c.r[1]);
L_060F8954:
    c.r[3] = 0x409Cu;
    c.r[4] = c.r[13] & 0xFFu;
    c.r[2] = 0x060F8FE4u;
    c.r[4] += c.r[3];
    c.r[0] = c.r[4];
    m.st16(c.r[8] + 2, c.r[0]);
    m.st16(c.r[8] + 30, c.r[0]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8966u, c.r[2]);
    c.r[3] = 0x96u;
    c.r[8] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[8] += c.r[3];
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8970u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8984; }
    c.r[4] = 0x060F9CB0u;
    c.r[0] = c.r[13];
    c.r[0] += 1;
    m.st8(c.r[4] + 2, c.r[0]);
    c.r[0] = 0xAAu;
    c.r[0] += c.r[13];
    m.st8(c.r[4] + 14, c.r[0]); goto L_060F898A;
L_060F8984:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[4] = c.r[9];
    m.st8(c.r[9] + 14, c.r[0]);
L_060F898A:
    c.r[3] = 0x060F8FFCu;
    poll(); call(c, 0x060F8990u, c.r[3]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F8994u, c.r[14]);
    c.r[4] = 0x060F9D60u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F899Cu, c.r[2]);
L_060F899C:
    poll(); call(c, 0x060F89A0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060F899C; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F89A8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89B8; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F89B0u, c.r[14]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F89B4u, c.r[14]);
    c.r[4] = 0x4u; poll(); call(c, 0x060F89B8u, c.r[14]);
L_060F89B8:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F89BCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AB8; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F89C4u, c.r[14]);
    goto L_060F8AB8;
L_060F89C8:
    c.r[8] = 0x060F9108u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F89D0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A14; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060F89D8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A2E; }
    c.r[3] = 0x060F9100u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F89E2u, c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F89E6u, c.r[14]);
    c.r[4] = 0x7Fu; poll(); call(c, 0x060F89EAu, c.r[8]);
    goto L_060F8A2E;
L_060F8A14:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8A18u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A2E; }
    c.r[3] = 0x060F9100u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8A22u, c.r[3]);
    c.r[2] = 0x060F903Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8A28u, c.r[2]);
    c.r[4] = 0x81u;
    poll(); call(c, 0x060F8A2Eu, c.r[8]);
L_060F8A2E:
    c.r[4] = 0x2u; poll(); call(c, 0x060F8A32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A58; }
    c.r[5] = 0x18u;
    c.r[2] = 0x060F90A4u;
    c.r[3] = 0x1C0u;
    c.r[7] = 0x168u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 72;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8A48u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8A58; } }
    c.r[3] = 0x060F903Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A54u, c.r[3]);
    c.r[4] = 0x2u; poll(); call(c, 0x060F8A58u, c.r[14]);
L_060F8A58:
    c.r[4] = 0x3u; poll(); call(c, 0x060F8A5Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A7A; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A66u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AB8; }
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A72u, c.r[3]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F8A76u, c.r[14]);
    goto L_060F8AB8;
L_060F8A7A:
    c.r[4] = 0x4u; poll(); call(c, 0x060F8A7Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AB8; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A88u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AB8; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    m.st8(c.r[9] + 14, c.r[0]);
    c.r[3] = 0x060F8FFCu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060F8A96u, c.r[3]);
L_060F8A96:
    poll(); call(c, 0x060F8A9Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060F8A96; }
    c.r[7] = 0x4000u;
    c.r[6] = 0x200u;
    c.r[4] = 0x00C00150u;
    c.r[3] = 0x060F91E0u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F8AAAu, c.r[3]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8AB0u, c.r[8]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F8AB4u, c.r[14]);
    c.r[4] = 0x4u; poll(); call(c, 0x060F8AB8u, c.r[14]);
L_060F8AB8:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F8AD4:
    c.r[5] = 0x0u; poll(); goto L_060F88A0;
}

/// @brief Execute SET05 0x060F8AD8 (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8AD8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060F8AD8;
L_060F88A0:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[5];
    c.r[14] = 0x060F9034u;
    c.r[0] = c.r[13] & 0xFFu;
    c.r[3] = 0x9Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060F9CD0u;
    c.r[15] -= 8;
    c.r[11] = 0x060F904Cu;
    c.r[12] = 0x060F8FF4u;
    m.st16(c.r[15], c.r[0]);
    c.r[0] = 0xD5u;
    c.r[0] += c.r[13];
    m.st8(c.r[15] + 4, c.r[0]);
    c.r[10] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x0u;
    { const bool k = c.t; c.r[10] += c.r[3]; if (k) { goto L_060F88DE; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8906; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F89C8; }
    goto L_060F8AB8;
L_060F88DE:
    c.r[0] = c.r[13];
    c.r[2] = 0x060F8FCCu;
    c.r[14] = 0x060F9CA4u;
    m.st8(c.r[14] + 1, c.r[0]);
    m.st8(c.r[14] + 5, c.r[0]);
    c.r[4] = c.r[14]; poll(); call(c, 0x060F88ECu, c.r[2]);
    c.r[5] = 0x060F9D76u;
    c.r[15] += 8;
    c.r[3] = 0x060F8FD4u;
    c.r[4] = 0x060F9D74u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8906:
    c.r[0] = c.r[13] & 0xFFu;
    c.r[8] = 0x060F9CF0u;
    c.t = c.r[0] == 0x1u;
    c.r[4] = c.r[8];
    { const bool k = c.t; c.r[4] += 28; if (k) { goto L_060F8950; } }
    c.r[2] = 0xFFFF8021u;
    m.st16(c.r[4], c.r[2]); goto L_060F8954;
L_060F8950:
    c.r[1] = 0x21u;
    m.st16(c.r[4], c.r[1]);
L_060F8954:
    c.r[3] = 0x409Cu;
    c.r[4] = c.r[13] & 0xFFu;
    c.r[2] = 0x060F8FE4u;
    c.r[4] += c.r[3];
    c.r[0] = c.r[4];
    m.st16(c.r[8] + 2, c.r[0]);
    m.st16(c.r[8] + 30, c.r[0]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8966u, c.r[2]);
    c.r[3] = 0x96u;
    c.r[8] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[8] += c.r[3];
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8970u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8984; }
    c.r[4] = 0x060F9CB0u;
    c.r[0] = c.r[13];
    c.r[0] += 1;
    m.st8(c.r[4] + 2, c.r[0]);
    c.r[0] = 0xAAu;
    c.r[0] += c.r[13];
    m.st8(c.r[4] + 14, c.r[0]); goto L_060F898A;
L_060F8984:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[4] = c.r[9];
    m.st8(c.r[9] + 14, c.r[0]);
L_060F898A:
    c.r[3] = 0x060F8FFCu;
    poll(); call(c, 0x060F8990u, c.r[3]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F8994u, c.r[14]);
    c.r[4] = 0x060F9D60u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F899Cu, c.r[2]);
L_060F899C:
    poll(); call(c, 0x060F89A0u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060F899C; }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F89A8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89B8; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F89B0u, c.r[14]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F89B4u, c.r[14]);
    c.r[4] = 0x4u; poll(); call(c, 0x060F89B8u, c.r[14]);
L_060F89B8:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F89BCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AB8; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F89C4u, c.r[14]);
    goto L_060F8AB8;
L_060F89C8:
    c.r[8] = 0x060F9108u;
    c.r[13] = 0x060F902Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F89D0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A14; }
    c.r[4] = c.r[10]; poll(); call(c, 0x060F89D8u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A2E; }
    c.r[3] = 0x060F9100u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F89E2u, c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F89E6u, c.r[14]);
    c.r[4] = 0x7Fu; poll(); call(c, 0x060F89EAu, c.r[8]);
    goto L_060F8A2E;
L_060F8A14:
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8A18u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A2E; }
    c.r[3] = 0x060F9100u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8A22u, c.r[3]);
    c.r[2] = 0x060F903Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8A28u, c.r[2]);
    c.r[4] = 0x81u;
    poll(); call(c, 0x060F8A2Eu, c.r[8]);
L_060F8A2E:
    c.r[4] = 0x2u; poll(); call(c, 0x060F8A32u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A58; }
    c.r[5] = 0x18u;
    c.r[2] = 0x060F90A4u;
    c.r[3] = 0x1C0u;
    c.r[7] = 0x168u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7];
    c.r[6] += 72;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8A48u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8A58; } }
    c.r[3] = 0x060F903Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A54u, c.r[3]);
    c.r[4] = 0x2u; poll(); call(c, 0x060F8A58u, c.r[14]);
L_060F8A58:
    c.r[4] = 0x3u; poll(); call(c, 0x060F8A5Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8A7A; }
    c.r[3] = 0x060F906Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A66u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AB8; }
    c.r[5] = 0x3Cu;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A72u, c.r[3]);
    c.r[4] = 0x3u; poll(); call(c, 0x060F8A76u, c.r[14]);
    goto L_060F8AB8;
L_060F8A7A:
    c.r[4] = 0x4u; poll(); call(c, 0x060F8A7Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AB8; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8A88u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AB8; }
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    m.st8(c.r[9] + 14, c.r[0]);
    c.r[3] = 0x060F8FFCu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060F8A96u, c.r[3]);
L_060F8A96:
    poll(); call(c, 0x060F8A9Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { poll(); goto L_060F8A96; }
    c.r[7] = 0x4000u;
    c.r[6] = 0x200u;
    c.r[4] = 0x00C00150u;
    c.r[3] = 0x060F91E0u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F8AAAu, c.r[3]);
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8AB0u, c.r[8]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F8AB4u, c.r[14]);
    c.r[4] = 0x4u; poll(); call(c, 0x060F8AB8u, c.r[14]);
L_060F8AB8:
    c.r[15] += 8;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F8AD8:
    c.r[5] = 0x4u; poll(); goto L_060F88A0;
}

} // namespace thor::game::set05
