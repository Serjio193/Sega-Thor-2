#pragma once
/**
 * @file p158_set05_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET05.BIN (CRC 0x971E4D00u).
 * Entries: 0x060F840A, 0x060F854C, 0x060F867E
 */

#include <cstdint>

namespace thor::game::set05 {

/// @brief Execute SET05 0x060F840A (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F840A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060F904Cu;
    c.r[13] = 0x9Du;
    if (c.t) { goto L_060F8428; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8440; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F847A; }
    goto L_060F8542;
L_060F8428:
    c.r[4] = 0x060F9B0Cu;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F8430u, c.r[3]);
    c.r[5] = 0x060F9B22u;
    c.r[4] = 0x060F9B20u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060F8FD4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8440:
    c.r[4] = 0x060F9BE8u;
    c.r[3] = 0x060F901Cu;
    poll(); call(c, 0x060F8448u, c.r[3]);
    c.r[4] = 0x060F9B68u;
    c.r[2] = 0x060F8FFCu;
    poll(); call(c, 0x060F8450u, c.r[2]);
    c.r[14] = 0x060F8FF4u;
L_060F8452:
    poll(); call(c, 0x060F8456u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8452; }
    c.r[4] = c.r[13]; poll(); call(c, 0x060F845Eu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F847A; }
    c.r[4] = 0x060F9B48u;
    c.r[3] = 0x060F8FFCu;
    poll(); call(c, 0x060F846Au, c.r[3]);
L_060F846A:
    poll(); call(c, 0x060F846Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F846A; }
    c.r[5] = 0x14u;
    c.r[2] = 0x060F9074u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F847Au, c.r[2]);
L_060F847A:
    c.r[14] = 0x060F9034u;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F8480u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84A2; }
    c.r[3] = 0x060F902Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F848Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84A2; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8494u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84A2; }
    c.r[3] = 0x060F9084u;
    c.r[4] = 0x43u; poll(); call(c, 0x060F849Eu, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F84A2u, c.r[14]);
L_060F84A2:
    c.r[2] = 0x060F902Cu;
    c.r[4] = 0x14u; poll(); call(c, 0x060F84A8u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8524; }
    c.r[3] = 0x060F9014u;
    poll(); call(c, 0x060F84B2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8542; }
    c.r[5] = 0xF0u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F84BEu, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F84C2u, c.r[14]);
    goto L_060F8542;
L_060F8524:
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F852Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8542; }
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8534u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F853E; }
    c.r[3] = 0x060F9054u;
    c.r[4] = c.r[13]; poll(); call(c, 0x060F853Eu, c.r[3]);
L_060F853E:
    c.r[4] = 0x0u; poll(); call(c, 0x060F8542u, c.r[14]);
L_060F8542:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F854C (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F854C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F8564; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8582; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8590; }
    goto L_060F8676;
L_060F8564:
    c.r[4] = 0x060F9BFCu;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F856Cu, c.r[3]);
    c.r[5] = 0x060F9C20u;
    c.r[4] = 0x060F9C1Eu;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F8576u, c.r[2]);
    c.r[4] = 0x060F9C24u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8582:
    c.r[14] = 0x060F8FF4u;
L_060F8584:
    poll(); call(c, 0x060F8588u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8584; }
    goto L_060F8676;
L_060F8590:
    c.r[13] = 0x060F902Cu;
    c.r[14] = 0x060F9034u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8598u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F85B6; }
    c.r[3] = 0x060F9110u;
    poll(); call(c, 0x060F85A2u, c.r[3]);
    c.t = c.r[0] == 0x6u;
    if (!c.t) { goto L_060F8676; }
    c.r[5] = 0x28u;
    c.r[3] = 0x060F9074u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F85AEu, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F85B2u, c.r[14]);
    goto L_060F8676;
L_060F85B6:
    c.r[4] = 0xBu; poll(); call(c, 0x060F85BAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8630; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F85C4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8676; }
    c.r[3] = 0x060F9110u;
    poll(); call(c, 0x060F85CEu, c.r[3]);
    c.t = c.r[0] == 0x6u;
    if (!c.t) { goto L_060F85DE; }
    c.r[4] = 0xC1u;
    c.r[3] = 0x060F9084u;
    poll(); call(c, 0x060F85DAu, c.r[3]);
    c.r[4] = 0xBu; goto L_060F8648;
L_060F85DE:
    c.r[4] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F903Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8630:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8634u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8650; }
    c.r[3] = 0x060F91D0u;
    c.r[4] = 0x5u; poll(); call(c, 0x060F863Eu, c.r[3]);
    c.r[5] = 0x1Eu;
    c.r[2] = 0x060F9074u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8646u, c.r[2]);
    c.r[4] = 0xCu;
L_060F8648:
    poll(); call(c, 0x060F864Cu, c.r[14]);
    goto L_060F8676;
L_060F8650:
    c.r[4] = 0xDu; poll(); call(c, 0x060F8654u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8676; }
    c.r[3] = 0x060F907Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F865Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8676; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060F9108u;
    poll(); call(c, 0x060F866Au, c.r[3]);
    c.r[4] = 0x060F9C44u;
    c.r[2] = 0x060F8FE4u;
    poll(); call(c, 0x060F8672u, c.r[2]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F8676u, c.r[14]);
L_060F8676:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET05 0x060F867E (CRC 0x971E4D00u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F867E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060F904Cu;
    c.r[11] = 0xA0u;
    c.r[12] = 0x060F9074u;
    if (c.t) { goto L_060F86A4; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F86CA; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F8748; }
    goto L_060F8890;
L_060F86A4:
    c.r[4] = 0x060F9C60u;
    c.r[3] = 0x060F8FCCu;
    poll(); call(c, 0x060F86ACu, c.r[3]);
    c.r[5] = 0x060F9C6Cu;
    c.r[4] = 0x060F9C6Au;
    c.r[2] = 0x060F8FD4u;
    poll(); call(c, 0x060F86B6u, c.r[2]);
    c.r[4] = 0x060F9C70u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060F8FFCu;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F86CA:
    c.r[4] = 0x060F9C90u;
    c.r[2] = 0x060F901Cu;
    poll(); call(c, 0x060F86D2u, c.r[2]);
    c.r[4] = c.r[11]; poll(); call(c, 0x060F86D6u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86E0; }
    c.r[5] = 0x1Eu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F86E0u, c.r[12]);
L_060F86E0:
    c.r[3] = 0x060F9EBEu;
    c.r[4] = 0x0u;
    c.r[2] = 0x060F9EBCu;
    m.st16(c.r[3], c.r[4]);
    m.st16(c.r[2], c.r[4]);
    c.r[1] = 0x060F9EC0u;
    c.r[3] = 0x060F9EC2u;
    m.st16(c.r[1], c.r[4]);
    m.st16(c.r[3], c.r[4]); goto L_060F8890;
L_060F8748:
    c.r[10] = 0x060F907Cu;
    c.r[13] = 0x060F9034u;
    c.r[14] = 0x060F902Cu;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F8752u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F875A; }
    goto L_060F8860;
L_060F875A:
    c.r[4] = 0xAu; poll(); call(c, 0x060F875Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8776; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F8766u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F876E; }
    goto L_060F8890;
L_060F876E:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8772u, c.r[13]);
    goto L_060F8890;
L_060F8776:
    c.r[4] = 0x12u; poll(); call(c, 0x060F877Au, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F878C; }
    c.r[3] = 0x12u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x1u;
    c.r[6] = 0x5u;
    c.r[5] = 0x7u;
    c.r[4] = c.r[6]; goto L_060F87D0;
L_060F878C:
    c.r[4] = 0xCu; poll(); call(c, 0x060F8790u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87A4; }
    c.r[3] = 0x060F9084u;
    c.r[4] = 0x45u; poll(); call(c, 0x060F879Au, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F87A0u, c.r[12]);
    c.r[4] = 0xCu; goto L_060F8870;
L_060F87A4:
    c.r[4] = 0xDu; poll(); call(c, 0x060F87A8u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87BC; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F87B0u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8890; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F87B8u, c.r[13]);
    goto L_060F8890;
L_060F87BC:
    c.r[4] = 0x13u; poll(); call(c, 0x060F87C0u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87D8; }
    c.r[3] = 0x13u;
    c.r[7] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xAu;
    c.r[5] = 0xFu;
    c.r[4] = 0x8u;
L_060F87D0:
    poll(); call(c, 0x060F87D4u, 0x060F80E4u);
    c.r[15] += 4; goto L_060F8890;
L_060F87D8:
    c.r[4] = 0xEu; poll(); call(c, 0x060F87DCu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87FA; }
    c.r[3] = 0x060F9108u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F87E6u, c.r[3]);
    c.r[2] = 0x060F9108u;
    c.r[4] = 0x70u; poll(); call(c, 0x060F87ECu, c.r[2]);
    c.r[14] = 0x060F8FF4u;
L_060F87EE:
    poll(); call(c, 0x060F87F2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F87EE; }
    c.r[4] = 0xEu; goto L_060F8870;
L_060F87FA:
    c.r[4] = 0xFu; poll(); call(c, 0x060F87FEu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8838; }
    c.r[3] = 0x060F9014u;
    poll(); call(c, 0x060F8808u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8890; }
    c.r[5] = 0xB4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8812u, c.r[12]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F8816u, c.r[13]);
    goto L_060F8890;
L_060F8838:
    c.r[4] = 0xBu; poll(); call(c, 0x060F883Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8890; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F8844u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8890; }
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F884Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8858; }
    c.r[3] = 0x060F9054u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F8858u, c.r[3]);
L_060F8858:
    c.r[4] = 0xBu; poll(); call(c, 0x060F885Cu, c.r[13]);
    goto L_060F8890;
L_060F8860:
    c.r[4] = 0x10u; poll(); call(c, 0x060F8864u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8878; }
    c.r[5] = 0xB4u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F886Eu, c.r[12]);
    c.r[4] = 0x10u;
L_060F8870:
    poll(); call(c, 0x060F8874u, c.r[13]);
    goto L_060F8890;
L_060F8878:
    c.r[4] = 0x11u; poll(); call(c, 0x060F887Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8890; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F8884u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8890; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F888Cu, c.r[13]);
    c.r[4] = 0x11u; poll(); call(c, 0x060F8890u, c.r[13]);
L_060F8890:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set05
