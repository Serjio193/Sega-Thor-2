#pragma once
/**
 * @file p158_set06_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET06.BIN (CRC 0x439E7884u).
 * Entries: 0x060F87CA, 0x060F8A44
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F87CA (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F87CA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[11] = 0x060F9714u;
    c.r[12] = 0x060F96F4u;
    c.r[13] = 0x060F970Cu;
    if (c.t) { goto L_060F87F2; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F880E; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F87EE; }
    goto L_060F8948;
L_060F87EE:
    goto L_060F8A36;
L_060F87F2:
    c.r[4] = 0x060FA1C8u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F87FAu, c.r[3]);
    c.r[5] = 0x060FA1DEu;
    c.r[4] = 0x060FA1DCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060F9694u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F880E:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F8814u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8828; }
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F881Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8828; }
    c.r[4] = 0x1C1u;
    poll(); call(c, 0x060F8828u, c.r[11]);
L_060F8828:
    c.r[11] = 0x060F96BCu;
    c.r[14] = 0x060F96B4u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8832u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8848; }
    c.r[4] = 0x060FA270u;
    poll(); call(c, 0x060F883Cu, c.r[11]);
L_060F883C:
    poll(); call(c, 0x060F8840u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F883C; }
    goto L_060F891A;
L_060F8848:
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F884Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88A8; }
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8858u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F891A; }
    c.r[4] = 0x060FA270u;
    poll(); call(c, 0x060F8862u, c.r[11]);
L_060F8862:
    poll(); call(c, 0x060F8866u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8862; }
    goto L_060F891A;
L_060F88A8:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F88AEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88C4; }
    c.r[4] = 0x060FA250u;
    poll(); call(c, 0x060F88B8u, c.r[11]);
L_060F88B8:
    poll(); call(c, 0x060F88BCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F88B8; }
    goto L_060F891A;
L_060F88C4:
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F88CAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88E0; }
    c.r[4] = 0x060FA230u;
    poll(); call(c, 0x060F88D4u, c.r[11]);
L_060F88D4:
    poll(); call(c, 0x060F88D8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F88D4; }
    goto L_060F891A;
L_060F88E0:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F88E6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F890C; }
    c.r[4] = 0x060FA230u;
    poll(); call(c, 0x060F88F0u, c.r[11]);
L_060F88F0:
    poll(); call(c, 0x060F88F4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F88F0; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F88FCu, c.r[12]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F8900u, c.r[12]);
    c.r[3] = 0x060F9734u;
    c.r[5] = 0x5Au;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8908u, c.r[3]);
    goto L_060F891A;
L_060F890C:
    c.r[4] = 0x060FA210u;
    poll(); call(c, 0x060F8912u, c.r[11]);
L_060F8912:
    poll(); call(c, 0x060F8916u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8912; }
L_060F891A:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8920u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8928; }
    goto L_060F8A36;
L_060F8928:
    c.r[4] = 0xB4u;
    poll(); call(c, 0x060F892Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8936; }
    goto L_060F8A36;
L_060F8936:
    c.r[4] = 0x060FA1F4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F96A4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8948:
    c.r[4] = 0x1F5u;
    poll(); call(c, 0x060F894Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F895E; }
    c.r[3] = 0x060F9744u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8958u, c.r[3]);
    c.r[4] = 0x1F5u;
    poll(); call(c, 0x060F895Eu, c.r[11]);
L_060F895E:
    c.r[10] = 0x060F96FCu;
    c.r[2] = 0x060F97D0u;
    poll(); call(c, 0x060F8966u, c.r[2]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F89A4; }
    c.r[4] = 0x5Au; poll(); call(c, 0x060F896Eu, c.r[12]);
    goto L_060F89A8;
L_060F89A4:
    c.r[4] = 0x5Au; poll(); call(c, 0x060F89A8u, c.r[10]);
L_060F89A8:
    c.r[14] = 0x060F96ECu;
    c.r[4] = 0xDu; poll(); call(c, 0x060F89AEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F89CC; }
    c.r[4] = 0x1F4u;
    poll(); call(c, 0x060F89B8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89DA; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F89C0u, c.r[12]);
    c.r[3] = 0x060F9734u;
    c.r[5] = 0x14u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F89C8u, c.r[3]);
    goto L_060F89DA;
L_060F89CC:
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F89D2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F89DA; }
    c.r[4] = 0xEu; poll(); call(c, 0x060F89DAu, c.r[12]);
L_060F89DA:
    c.r[4] = 0xAu; poll(); call(c, 0x060F89DEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A06; }
    c.r[4] = 0xEu; poll(); call(c, 0x060F89E6u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A06; }
    c.r[3] = 0xBu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0xAu;
    c.r[5] = 0xFu;
    c.r[4] = c.r[6]; poll(); call(c, 0x060F89F8u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0xBu; poll(); call(c, 0x060F89FEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A06; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8A06u, c.r[10]);
L_060F8A06:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8A0Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A36; }
    c.r[4] = 0xEu; poll(); call(c, 0x060F8A12u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A36; }
    c.r[3] = 0x060F973Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8A1Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8A36; }
    c.r[4] = 0xF9u;
    poll(); call(c, 0x060F8A26u, c.r[11]);
    c.r[3] = 0x060F9744u;
    c.r[4] = 0x11u; poll(); call(c, 0x060F8A2Cu, c.r[3]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F8A30u, c.r[10]);
    c.r[4] = 0xF8u;
    poll(); call(c, 0x060F8A36u, c.r[11]);
L_060F8A36:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET06 0x060F8A44 (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8A44(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8A62; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8AA4; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8A5E; }
    goto L_060F8BD6;
L_060F8A5E:
    goto L_060F8BD6;
L_060F8A62:
    c.r[4] = 0x060FA1C8u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F8A6Au, c.r[3]);
    c.r[5] = 0x060FA1DEu;
    c.r[4] = 0x060FA1DCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060F9694u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8AA4:
    c.r[12] = 0x060F96BCu;
    c.r[13] = 0x060F970Cu;
    c.r[14] = 0x060F96B4u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8AB0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AFA; }
    c.r[4] = 0x060FA3D0u;
    poll(); call(c, 0x060F8ABAu, c.r[12]);
L_060F8ABA:
    poll(); call(c, 0x060F8ABEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8ABA; }
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8AC8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8ADE; }
    c.r[4] = 0x060FA410u;
    poll(); call(c, 0x060F8AD2u, c.r[12]);
L_060F8AD2:
    poll(); call(c, 0x060F8AD6u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8AD2; }
    goto L_060F8BD6;
L_060F8ADE:
    c.r[4] = 0x11Bu;
    poll(); call(c, 0x060F8AE4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BD6; }
    c.r[4] = 0x060FA3F0u;
    poll(); call(c, 0x060F8AEEu, c.r[12]);
L_060F8AEE:
    poll(); call(c, 0x060F8AF2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8AEE; }
    goto L_060F8BD6;
L_060F8AFA:
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8B00u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B20; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F8B0Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B20; }
    c.r[4] = 0x060FA3D0u;
    poll(); call(c, 0x060F8B14u, c.r[12]);
L_060F8B14:
    poll(); call(c, 0x060F8B18u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B14; }
    goto L_060F8BD6;
L_060F8B20:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F8B26u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8BD6; }
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F8B30u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B46; }
    c.r[4] = 0x060FA390u;
    poll(); call(c, 0x060F8B3Au, c.r[12]);
L_060F8B3A:
    poll(); call(c, 0x060F8B3Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B3A; }
    goto L_060F8BD6;
L_060F8B46:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8B4Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B90; }
    c.r[4] = 0x060FA350u;
    poll(); call(c, 0x060F8B56u, c.r[12]);
L_060F8B56:
    poll(); call(c, 0x060F8B5Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B56; }
    goto L_060F8BD6;
L_060F8B90:
    c.r[4] = 0x1C7u;
    poll(); call(c, 0x060F8B96u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BAC; }
    c.r[4] = 0x060FA310u;
    poll(); call(c, 0x060F8BA0u, c.r[12]);
L_060F8BA0:
    poll(); call(c, 0x060F8BA4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8BA0; }
    goto L_060F8BD6;
L_060F8BAC:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F8BB2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BC8; }
    c.r[4] = 0x060FA2D0u;
    poll(); call(c, 0x060F8BBCu, c.r[12]);
L_060F8BBC:
    poll(); call(c, 0x060F8BC0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8BBC; }
    goto L_060F8BD6;
L_060F8BC8:
    c.r[4] = 0x060FA290u;
    poll(); call(c, 0x060F8BCEu, c.r[12]);
L_060F8BCE:
    poll(); call(c, 0x060F8BD2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8BCE; }
L_060F8BD6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set06
