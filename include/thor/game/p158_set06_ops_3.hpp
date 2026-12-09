#pragma once
/**
 * @file p158_set06_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET06.BIN (CRC 0x439E7884u).
 * Entries: 0x060F81EC, 0x060F8474
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F81EC (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F81EC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060F96F4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060F970Cu;
    c.r[12] = 0x060F96B4u;
    if (c.t) { goto L_060F8214; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F823C; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8298; }
    goto L_060F844E;
L_060F8214:
    c.r[4] = 0x060F9D94u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F821Cu, c.r[3]);
    c.r[5] = 0x060F9DAEu;
    c.r[4] = 0x060F9DAAu;
    c.r[2] = 0x060F9694u;
    poll(); call(c, 0x060F8226u, c.r[2]);
    c.r[4] = 0x060F9E28u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F96BCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F823C:
    poll(); call(c, 0x060F8240u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F823C; }
    c.r[4] = 0x060F9EE8u;
    c.r[2] = 0x060F96DCu;
    poll(); call(c, 0x060F824Cu, c.r[2]);
    c.r[4] = 0xA1u;
    poll(); call(c, 0x060F8252u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F825A; }
    goto L_060F844E;
L_060F825A:
    c.r[4] = 0x21u; poll(); call(c, 0x060F825Eu, c.r[14]);
    goto L_060F844E;
L_060F8298:
    c.r[8] = 0x1AEu;
    c.r[9] = 0x060F9734u;
    c.r[11] = 0x060F973Cu;
    c.r[13] = 0x060F96ECu;
    c.r[4] = 0x21u; poll(); call(c, 0x060F82A4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8338; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F82ACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F82F0; }
    c.r[3] = 0x1E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x100u;
    c.r[6] = 0x1C0u;
    c.r[5] = 0x90u;
    c.r[2] = 0x060F9764u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F82C0u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F839C; } }
    c.r[4] = c.r[8]; poll(); call(c, 0x060F82CAu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F82E2; }
    c.r[4] = 0x060F9EFCu;
    c.r[3] = 0x060F96BCu;
    poll(); call(c, 0x060F82D6u, c.r[3]);
L_060F82D6:
    poll(); call(c, 0x060F82DAu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F82D6; }
    c.r[4] = 0x1Eu; goto L_060F82E8;
L_060F82E2:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F82E6u, c.r[14]);
    c.r[4] = 0x1Fu;
L_060F82E8:
    poll(); call(c, 0x060F82ECu, c.r[14]);
    goto L_060F839C;
L_060F82F0:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F82F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F839C; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F82FCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8312; }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8306u, c.r[9]);
    c.r[4] = 0xAEu;
    c.r[3] = 0x060F97C8u;
    poll(); call(c, 0x060F830Eu, c.r[3]);
    c.r[4] = 0x20u; poll(); call(c, 0x060F8312u, c.r[14]);
L_060F8312:
    c.r[4] = 0x1u; poll(); call(c, 0x060F8316u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F839C; }
    c.r[3] = 0x060F97C0u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8320u, c.r[3]);
    c.r[4] = 0x060F9F1Cu;
    c.r[2] = 0x060F96BCu;
    poll(); call(c, 0x060F8328u, c.r[2]);
L_060F8328:
    poll(); call(c, 0x060F832Cu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8328; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F8334u, c.r[14]);
    goto L_060F839C;
L_060F8338:
    c.r[4] = 0x14u; poll(); call(c, 0x060F833Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8390; }
    c.r[3] = 0x060F972Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8346u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F839C; }
    c.r[5] = 0xB4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8350u, c.r[9]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8354u, c.r[14]);
    goto L_060F839C;
L_060F8390:
    c.r[4] = 0x0u; poll(); call(c, 0x060F8394u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F839C; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F839Cu, c.r[14]);
L_060F839C:
    c.r[4] = 0x16u; poll(); call(c, 0x060F83A0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F844E; }
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F83AAu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83B6; }
    c.r[4] = 0xA1u;
    c.r[3] = 0x060F9714u;
    poll(); call(c, 0x060F83B6u, c.r[3]);
L_060F83B6:
    c.r[4] = c.r[8]; poll(); call(c, 0x060F83BAu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8448; }
    c.r[3] = 0x15u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x14u;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x6u; poll(); call(c, 0x060F83CCu, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x15u; poll(); call(c, 0x060F83D2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F844E; }
    c.r[4] = 0x17u; poll(); call(c, 0x060F83DAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83F0; }
    c.r[4] = 0xC7u;
    c.r[3] = 0x060F97C8u;
    poll(); call(c, 0x060F83E6u, c.r[3]);
    c.r[5] = 0x14u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F83ECu, c.r[9]);
    c.r[4] = 0x17u; goto L_060F844A;
L_060F83F0:
    c.r[4] = 0x19u; poll(); call(c, 0x060F83F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8410; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F83FCu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F844E; }
    c.r[4] = 0xA0u;
    c.r[3] = 0x060F9744u;
    poll(); call(c, 0x060F8408u, c.r[3]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F840Cu, c.r[14]);
    goto L_060F844E;
L_060F8410:
    c.r[4] = 0x18u; poll(); call(c, 0x060F8414u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F842A; }
    c.r[4] = 0xC7u;
    c.r[3] = 0x060F97C8u;
    poll(); call(c, 0x060F8420u, c.r[3]);
    c.r[5] = 0x78u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8426u, c.r[9]);
    c.r[4] = 0x18u; goto L_060F844A;
L_060F842A:
    c.r[4] = 0x1u; poll(); call(c, 0x060F842Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F844E; }
    c.r[4] = c.r[8];
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F9714u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8448:
    c.r[4] = 0xAu;
L_060F844A:
    poll(); call(c, 0x060F844Eu, c.r[14]);
L_060F844E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET06 0x060F8474 (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8474(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060F9734u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FAEF8u;
    c.r[11] = 0x060F970Cu;
    c.r[12] = 0x060F96B4u;
    c.r[13] = 0x9Fu;
    if (c.t) { goto L_060F849E; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F84C6; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8560; }
    goto L_060F8634;
L_060F849E:
    c.r[4] = 0x060F9F3Cu;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F84A6u, c.r[3]);
    c.r[5] = 0x060FA10Au;
    c.r[4] = 0x060FA108u;
    c.r[2] = 0x060F9694u;
    poll(); call(c, 0x060F84B0u, c.r[2]);
    c.r[4] = 0x060FA0F8u;
    c.r[3] = 0x060F96C4u;
    poll(); call(c, 0x060F84B8u, c.r[3]);
    c.r[4] = 0x060F9F50u;
    c.r[2] = 0x060F96BCu;
    poll(); call(c, 0x060F84C0u, c.r[2]);
    c.r[3] = 0x0u;
    m.st8(c.r[10], c.r[3]); goto L_060F8634;
L_060F84C6:
    c.r[4] = 0x060F9FB0u;
    c.r[2] = 0x060F96DCu;
    poll(); call(c, 0x060F84CEu, c.r[2]);
    c.r[4] = 0x060F9FC4u;
    c.r[3] = 0x060F96A4u;
    poll(); call(c, 0x060F84D6u, c.r[3]);
    c.r[4] = c.r[13]; poll(); call(c, 0x060F84DAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84F2; }
L_060F84DE:
    poll(); call(c, 0x060F84E2u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F84DE; }
    c.r[5] = 0x1u;
    c.r[4] = 0x7u; poll(); call(c, 0x060F84ECu, c.r[14]);
    c.r[5] = 0x14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F84F2u, c.r[14]);
L_060F84F2:
    c.r[4] = 0x060F9F70u;
    c.r[3] = 0x060F96BCu;
    poll(); call(c, 0x060F84FAu, c.r[3]);
    c.r[4] = 0x060F9F90u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060F969Cu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8560:
    c.r[9] = 0x060F96ECu;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F8566u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F858E; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F856Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F858E; }
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8578u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F858E; }
    c.r[3] = 0x060F9744u;
    c.r[4] = 0x44u; poll(); call(c, 0x060F8582u, c.r[3]);
    c.r[2] = 0x060F96F4u;
    c.r[4] = 0xBu; poll(); call(c, 0x060F8588u, c.r[2]);
    c.r[3] = 0x060F9868u;
    poll(); call(c, 0x060F858Eu, c.r[3]);
L_060F858E:
    c.r[4] = c.r[13]; poll(); call(c, 0x060F8592u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F85E8; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F859Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F85BE; }
    c.r[3] = 0x060F96E4u;
    c.r[4] = 0x4Eu; poll(); call(c, 0x060F85A4u, c.r[3]);
    c.r[2] = 0xCu;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060F85BE; }
    c.r[1] = 0x060F973Cu;
    c.r[4] = 0x7u; poll(); call(c, 0x060F85B0u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F85BE; }
    poll(); call(c, 0x060F85B8u, c.r[12]);
    c.r[5] = 0x32u;
    c.r[4] = 0x7u; poll(); call(c, 0x060F85BEu, c.r[14]);
L_060F85BE:
    c.r[4] = 0x1u; poll(); call(c, 0x060F85C2u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F85E8; }
    c.r[3] = 0x060F96E4u;
    c.r[4] = 0x4Eu; poll(); call(c, 0x060F85CCu, c.r[3]);
    c.r[2] = 0x10u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];
    if (c.t) { goto L_060F85E8; }
    c.r[1] = 0x060F973Cu;
    c.r[4] = 0x7u; poll(); call(c, 0x060F85D8u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F85E8; }
    c.r[3] = 0x060F96ACu;
    poll(); call(c, 0x060F85E2u, c.r[3]);
    c.r[5] = 0x14u;
    c.r[4] = 0x7u; poll(); call(c, 0x060F85E8u, c.r[14]);
L_060F85E8:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[10]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060F8606; }
    c.r[3] = 0x060F96D4u;
    poll(); call(c, 0x060F85F4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8634; }
    c.r[5] = 0xF0u;
    c.r[3] = 0xFFFFFFFFu;
    m.st8(c.r[10], c.r[3]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8602u, c.r[14]);
    goto L_060F8634;
L_060F8606:
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F860Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8634; }
    c.r[3] = 0x060F96F4u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8616u, c.r[3]);
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F861Cu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8634; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = c.r[13];
    c.r[3] = 0x060F9714u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8634:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set06
