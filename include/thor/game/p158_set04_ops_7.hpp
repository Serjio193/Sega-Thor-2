#pragma once
/**
 * @file p158_set04_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060F9838, 0x060F9956, 0x060F9A96, 0x060F9B8A
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060F9838 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9838(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FAA9Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    if (c.t) { goto L_060F9852; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9870; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F98DC; }
    goto L_060F994E;
L_060F9852:
    c.r[4] = 0x060FD3B4u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F985Au, c.r[3]);
    c.r[5] = 0x060FD3D8u;
    c.r[4] = 0x060FD3D4u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F9864u, c.r[2]);
    c.r[4] = 0x060FD478u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAAA4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9870:
    poll(); call(c, 0x060F9874u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9870; }
    c.r[4] = 0x060FD598u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9880u, c.r[2]);
    c.r[4] = 0x060FD65Cu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAAC4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F98DC:
    c.r[13] = 0x060FAAD4u;
    c.r[4] = 0xBu; poll(); call(c, 0x060F98E2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9910; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F98EAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F992E; }
    c.r[4] = 0x060FD6D4u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F98F6u, c.r[3]);
L_060F98F6:
    poll(); call(c, 0x060F98FAu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F98F6; }
    c.r[2] = 0x060FAADCu;
    c.r[4] = 0xBu; poll(); call(c, 0x060F9904u, c.r[2]);
    c.r[5] = 0x294u;
    c.r[3] = 0x060FAB1Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F990Cu, c.r[3]);
    goto L_060F992E;
L_060F9910:
    c.r[4] = 0xE6u;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F9918u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F992E; }
    c.r[3] = 0x060FAB24u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9922u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F992E; }
    c.r[4] = 0xE6u;
    c.r[3] = 0x060FAAFCu;
    poll(); call(c, 0x060F992Eu, c.r[3]);
L_060F992E:
    c.r[4] = 0xE7u;
    c.r[2] = 0x060FAAF4u;
    poll(); call(c, 0x060F9936u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F994E; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F993Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F994E; }
    c.r[4] = 0xE7u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAFCu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F994E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F9956 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9956(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[10] = 0x060FAAA4u;
    c.r[11] = 0xE5u;
    c.r[13] = 0x060FAADCu;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F997C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F99EC; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9A22; }
    goto L_060F9A88;
L_060F997C:
    c.r[4] = 0x060FD6F4u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F9984u, c.r[3]);
    c.r[5] = 0x060FD716u;
    c.r[4] = 0x060FD714u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F998Eu, c.r[2]);
    c.r[4] = 0x060FD740u;
    c.r[3] = 0x060FAAACu;
    poll(); call(c, 0x060F9996u, c.r[3]);
    c.r[4] = 0x060FD750u;
    poll(); call(c, 0x060F999Cu, c.r[10]);
    goto L_060F9A88;
L_060F99EC:
    c.r[2] = 0x060FAAF4u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F99F2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F99FA; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F99FAu, c.r[13]);
L_060F99FA:
    poll(); call(c, 0x060F99FEu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F99FA; }
    c.r[4] = 0x060FD870u;
    c.r[3] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9A0Au, c.r[3]);
    c.r[4] = 0x060FD918u;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F9A12u, c.r[2]);
    c.r[4] = 0x060FDA90u;
    c.r[3] = 0x060FAAB4u;
    poll(); call(c, 0x060F9A1Au, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F9A1Eu, c.r[13]);
    goto L_060F9A88;
L_060F9A22:
    c.r[12] = 0x060FAAD4u;
    c.r[2] = 0x060FAAF4u;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9A2Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A44; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9A32u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9A44; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F9A3Eu, c.r[3]);
    c.r[2] = 0x060FAAFCu;
    c.r[4] = c.r[11]; poll(); call(c, 0x060F9A44u, c.r[2]);
L_060F9A44:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9A48u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A66; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9A50u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9A66; }
    c.r[4] = 0x060FDAD0u;
    poll(); call(c, 0x060F9A5Au, c.r[10]);
L_060F9A5A:
    poll(); call(c, 0x060F9A5Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A5A; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9A66u, c.r[13]);
L_060F9A66:
    c.r[4] = 0x21u; poll(); call(c, 0x060F9A6Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9A88; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F9A72u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9A88; }
    c.r[4] = 0x060FDAF0u;
    poll(); call(c, 0x060F9A7Cu, c.r[10]);
L_060F9A7C:
    poll(); call(c, 0x060F9A80u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9A7C; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F9A88u, c.r[13]);
L_060F9A88:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F9A96 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9A96(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F9AE8; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9B06; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9B22; }
    goto L_060F9B82;
L_060F9AE8:
    c.r[4] = 0x060FDB10u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F9AF0u, c.r[3]);
    c.r[5] = 0x060FDB26u;
    c.r[4] = 0x060FDB24u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F9AFAu, c.r[2]);
    c.r[4] = 0x060FDB30u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAA4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9B06:
    poll(); call(c, 0x060F9B0Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9B06; }
    c.r[4] = 0x060FDC78u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9B16u, c.r[2]);
    c.r[4] = 0x060FDE54u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAC4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9B22:
    c.r[13] = 0x060FAAD4u;
    c.r[4] = 0x15u; poll(); call(c, 0x060F9B28u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B4A; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F9B30u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9B4A; }
    c.r[4] = 0x060FDE68u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F9B3Cu, c.r[3]);
L_060F9B3C:
    poll(); call(c, 0x060F9B40u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9B3C; }
    c.r[2] = 0x060FAADCu;
    c.r[4] = 0x15u; poll(); call(c, 0x060F9B4Au, c.r[2]);
L_060F9B4A:
    c.r[4] = 0x17Au;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F9B52u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B82; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9B5Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9B82; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9B62u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9B82; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F9B6Eu, c.r[3]);
    c.r[4] = 0x060FDE38u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060F9B76u, c.r[2]);
    c.r[4] = 0xAu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAADCu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9B82:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060F9B8A (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F9B8A(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060FAADCu;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060F9BA8; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9C24; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F9C60; }
    goto L_060F9CE4;
L_060F9BA8:
    c.r[4] = 0x060FDE88u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060F9BB0u, c.r[3]);
    c.r[5] = 0x060FDEAAu;
    c.r[4] = 0x060FDEA8u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060F9BBAu, c.r[2]);
    c.r[4] = 0x060FDEF4u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FAAA4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F9C24:
    c.r[4] = 0xAu; poll(); call(c, 0x060F9C28u, c.r[12]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F9C2Cu, c.r[12]);
L_060F9C2C:
    poll(); call(c, 0x060F9C30u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9C2C; }
    c.r[14] = 0x060FAA8Cu;
    c.r[4] = 0x060FE094u;
    poll(); call(c, 0x060F9C3Cu, c.r[14]);
    c.r[4] = 0x060FE28Cu;
    c.r[2] = 0x060FAAC4u;
    poll(); call(c, 0x060F9C44u, c.r[2]);
    c.r[4] = 0xFBu;
    c.r[3] = 0x060FAAF4u;
    poll(); call(c, 0x060F9C4Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C56; }
    c.r[4] = 0x060FE254u;
    goto L_060F9C58;
L_060F9C56:
    c.r[4] = 0x060FE270u;
L_060F9C58:
    poll(); call(c, 0x060F9C5Cu, c.r[14]);
    goto L_060F9CE4;
L_060F9C60:
    c.r[13] = 0x060FAAD4u;
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9C66u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9C8E; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F9C6Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9C8E; }
    c.r[4] = 0x060FE2B4u;
    c.r[3] = 0x060FAAA4u;
    poll(); call(c, 0x060F9C7Au, c.r[3]);
L_060F9C7A:
    poll(); call(c, 0x060F9C7Eu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9C7A; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F9C86u, c.r[12]);
    c.r[4] = 0xFBu;
    c.r[2] = 0x060FAAFCu;
    poll(); call(c, 0x060F9C8Eu, c.r[2]);
L_060F9C8E:
    c.r[4] = 0x20u; poll(); call(c, 0x060F9C92u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9CAC; }
    c.r[4] = 0x21u; poll(); call(c, 0x060F9C9Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CB2; }
    c.r[3] = 0x060FABB0u;
    c.r[4] = 0x45u; poll(); call(c, 0x060F9CA4u, c.r[3]);
    c.r[4] = 0x21u; poll(); call(c, 0x060F9CA8u, c.r[12]);
    goto L_060F9CB2;
L_060F9CAC:
    c.r[3] = 0x060FAAE4u;
    c.r[4] = 0x21u; poll(); call(c, 0x060F9CB2u, c.r[3]);
L_060F9CB2:
    c.r[4] = 0xEBu;
    c.r[2] = 0x060FAAF4u;
    poll(); call(c, 0x060F9CBAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CE4; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F9CC2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CE4; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9CCAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9CE4; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FABB0u;
    poll(); call(c, 0x060F9CD6u, c.r[3]);
    c.r[4] = 0xEBu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FAAFCu;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9CE4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
