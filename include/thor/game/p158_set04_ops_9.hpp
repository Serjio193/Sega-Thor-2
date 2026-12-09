#pragma once
/**
 * @file p158_set04_ops_9.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060FA11E, 0x060FA234, 0x060FA244, 0x060FA25C, 0x060FA296, 0x060FA386, 0x060FA3A2, 0x060FA3BE, 0x060FA3CA
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060FA11E (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA11E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060FAAA4u;
    c.r[14] = 0x060FAA9Cu;
    if (c.t) { goto L_060FA13C; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060FA162; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060FA1CC; }
    goto L_060FA22A;
L_060FA13C:
    c.r[4] = 0x060FEBA8u;
    c.r[3] = 0x060FAA74u;
    poll(); call(c, 0x060FA144u, c.r[3]);
    c.r[5] = 0x060FEBCAu;
    c.r[4] = 0x060FEBC8u;
    c.r[2] = 0x060FAA7Cu;
    poll(); call(c, 0x060FA14Eu, c.r[2]);
    c.r[4] = 0x060FEBF4u;
    poll(); call(c, 0x060FA154u, c.r[13]);
    c.r[4] = 0x060FEE24u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAA84u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA162:
    poll(); call(c, 0x060FA166u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA162; }
    c.r[4] = 0x060FEC40u;
    c.r[2] = 0x060FAA8Cu;
    poll(); call(c, 0x060FA172u, c.r[2]);
    c.r[4] = 0x060FED90u;
    c.r[3] = 0x060FAAC4u;
    poll(); call(c, 0x060FA17Au, c.r[3]);
    c.r[4] = 0x060FEDA4u;
    poll(); call(c, 0x060FA180u, c.r[13]);
L_060FA180:
    poll(); call(c, 0x060FA184u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA180; }
    goto L_060FA22A;
L_060FA1CC:
    c.r[12] = 0x060FAAD4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA1D2u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA1E0; }
    c.r[6] = 0x2u;
    c.r[3] = 0x060F8044u;
    c.r[5] = 0x6u;
    c.r[4] = c.r[6]; poll(); call(c, 0x060FA1E0u, c.r[3]);
L_060FA1E0:
    c.r[2] = 0x2E8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x300u;
    c.r[6] = c.r[7];
    c.r[5] = 0x2C0u;
    c.r[6] -= 72;
    c.r[3] = 0x060FAB4Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060FA1F2u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060FA1FE; } }
    c.r[3] = 0x060FAADCu;
    c.r[4] = 0x1u; poll(); call(c, 0x060FA1FEu, c.r[3]);
L_060FA1FE:
    c.r[4] = 0xBu; poll(); call(c, 0x060FA202u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060FA22A; }
    c.r[4] = 0xAu; poll(); call(c, 0x060FA20Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060FA22A; }
    c.r[4] = 0x060FEE04u;
    poll(); call(c, 0x060FA214u, c.r[13]);
L_060FA214:
    poll(); call(c, 0x060FA218u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060FA214; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0xBu;
    c.r[3] = 0x060FAADCu;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060FA22A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060FA234 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA234(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[2] = 0x060FF3D9u;
    c.r[3] = 0x0u;
    c.r[1] = 0x060FF3D8u;
    m.st8(c.r[2], c.r[3]);
    m.st8(c.r[1], c.r[3]);
    c.r[2] = 0x060FF3D7u;
    m.st8(c.r[2], c.r[3]); c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060FA244 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA244(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = 0x060FF3D9u;
    c.r[1] = 0x0u;
    c.r[3] = 0x060FF3D8u;
    m.st8(c.r[0], c.r[1]);
    m.st8(c.r[3], c.r[1]);
    c.r[2] = 0x060FF3D7u;
    c.r[6] = 0x060FF3D6u;
    c.r[5] = 0x060FF3D5u;
    c.r[4] = 0x060FF3D4u;
    c.r[3] = 0x060FAC60u;
    m.st8(c.r[2], c.r[1]); tail(c, c.r[3]); return;
}

/// @brief Execute SET04 0x060FA25C (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA25C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[4] = 0x060FF3D9u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[0] += 1;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];
    c.t = c.r[0] == 0x32u;
    if (!c.t) { goto L_060FA290; }
    c.r[5] = 0x0u;
    m.st8(c.r[4], c.r[5]);
    c.r[4] = 0x060FF3D8u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[0] += 1;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];
    c.t = c.r[0] == 0x3Cu;
    if (!c.t) { goto L_060FA290; }
    m.st8(c.r[4], c.r[5]);
    c.r[4] = 0x060FF3D7u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[0] += 1;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];
    c.t = c.r[0] == 0x8u;
    if (!c.t) { goto L_060FA290; }
    c.r[0] = 0x1u; c.pc = c.pr; return;
L_060FA290:
    c.r[0] = 0x0u;
    c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060FA296 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA296(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[7] = 0x060FF3D8u;
    c.r[12] = 0x060FF3D6u;
    c.r[13] = 0x060FF3D5u;
    c.r[14] = 0x060FF3D4u;
    c.r[3] = 0x060FF3D7u;
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[14]);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[5] = (uint32_t)(int32_t)(int8_t)c.r[4];
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[6];
    if (c.t) { goto L_060FA308; }
L_060FA2B2:
    m.st8(c.r[14], c.r[4]);
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[7]);
    m.st8(c.r[13], c.r[3]);
    c.r[1] = 0x060FF3D9u;
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);
    c.r[3] = 0x060FAC68u;
    m.st8(c.r[12], c.r[2]);
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[13]);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]); poll(); call(c, 0x060FA2C8u, c.r[3]);
    c.r[0] = 0x1u; goto L_060FA324;
L_060FA308:
    c.t = c.r[5] == c.r[6];
    if (!c.t) { goto L_060FA322; }
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[7]);
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[13]);
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[6];
    if (!c.t) { poll(); goto L_060FA2B2; }
    c.t = c.r[5] == c.r[6];
    if (!c.t) { goto L_060FA322; }
    c.r[2] = 0x060FF3D9u;
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12]);
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];
    if (!c.t) { poll(); goto L_060FA2B2; }
L_060FA322:
    c.r[0] = 0x0u;
L_060FA324:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET04 0x060FA386 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA386(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060FA386;
L_060FA32E:
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[13] = 0x060FAC38u;
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[6];
    m.st8(c.r[15], c.r[5]);
    m.st8(c.r[15] + 4, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060FA34Cu, c.r[13]);
    c.r[14] = 0xFFFFu;
    c.r[6] = c.r[14];
    c.r[4] = 0x060FAE4Cu;
    c.r[3] = 0x060FAC40u;
    c.r[5] = c.r[14]; poll(); call(c, 0x060FA358u, c.r[3]);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    poll(); call(c, 0x060FA35Eu, c.r[13]);
    c.r[6] = c.r[14];
    c.r[4] = 0x060FAE4Cu;
    c.r[3] = 0x060FAC40u;
    c.r[5] = c.r[14]; poll(); call(c, 0x060FA368u, c.r[3]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[1] = 0x64u;
    c.r[3] = 0x060FAD98u;
    c.macl = c.r[0] * c.r[1];
    c.r[1] = c.macl;
    c.r[0] = 0x32u; poll(); call(c, 0x060FA376u, c.r[3]);
    c.r[4] = c.r[0]; poll(); call(c, 0x060FA37Au, c.r[13]);
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA386:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[5] = 0x98u;
    c.r[4] = c.r[5];
    c.r[3] = 0x060FAB64u;
    c.r[4] += 96; poll(); call(c, 0x060FA392u, c.r[3]);
    c.r[2] = 0x060FF3D9u;
    c.r[3] = 0x060FF3D8u;
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[1] = 0x060FF3D7u;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[1]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } poll(); goto L_060FA32E;
}

/// @brief Execute SET04 0x060FA3A2 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA3A2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060FA3A2;
L_060FA32E:
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[13] = 0x060FAC38u;
    c.r[15] -= 12;
    m.st8(c.r[15] + 8, c.r[0]);
    c.r[0] = c.r[6];
    m.st8(c.r[15], c.r[5]);
    m.st8(c.r[15] + 4, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);
    c.r[4] = c.r[0];
    poll(); call(c, 0x060FA34Cu, c.r[13]);
    c.r[14] = 0xFFFFu;
    c.r[6] = c.r[14];
    c.r[4] = 0x060FAE4Cu;
    c.r[3] = 0x060FAC40u;
    c.r[5] = c.r[14]; poll(); call(c, 0x060FA358u, c.r[3]);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    poll(); call(c, 0x060FA35Eu, c.r[13]);
    c.r[6] = c.r[14];
    c.r[4] = 0x060FAE4Cu;
    c.r[3] = 0x060FAC40u;
    c.r[5] = c.r[14]; poll(); call(c, 0x060FA368u, c.r[3]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);
    c.r[1] = 0x64u;
    c.r[3] = 0x060FAD98u;
    c.macl = c.r[0] * c.r[1];
    c.r[1] = c.macl;
    c.r[0] = 0x32u; poll(); call(c, 0x060FA376u, c.r[3]);
    c.r[4] = c.r[0]; poll(); call(c, 0x060FA37Au, c.r[13]);
    c.r[15] += 12;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FA3A2:
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[5] = 0xA8u;
    c.r[4] = c.r[5];
    c.r[3] = 0x060FAB64u;
    c.r[4] += 80; poll(); call(c, 0x060FA3AEu, c.r[3]);
    c.r[2] = 0x060FF3D6u;
    c.r[3] = 0x060FF3D5u;
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.r[1] = 0x060FF3D4u;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[1]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } poll(); goto L_060FA32E;
}

/// @brief Execute SET04 0x060FA3BE (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA3BE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[6] = 0x90u;
    c.r[4] = 0x060FAE4Eu;
    c.r[5] = c.r[6];
    c.r[3] = 0x060FAC40u;
    c.r[5] += 72; tail(c, c.r[3]); return;
}

/// @brief Execute SET04 0x060FA3CA (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FA3CA(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[6] = 0xA0u;
    c.r[4] = 0x060FAE5Cu;
    c.r[5] = c.r[6];
    c.r[3] = 0x060FAC40u;
    c.r[5] += 24; tail(c, c.r[3]); return;
}

} // namespace thor::game::set04
