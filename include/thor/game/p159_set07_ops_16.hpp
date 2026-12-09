#pragma once
/** @file p159_set07_ops_16.hpp @brief SET07 P159 entries: 0x060D8478, 0x060D8686, 0x060D87E0, 0x060D885E. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D8478.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D8478(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[1] = 0x060DB228u;
    poll(); call(c, 0x060D8482u, c.r[1]);
    c.r[6] = 0x0u;
    c.r[3] = 0x060D9F8Cu;
    c.r[5] = c.r[6];
    c.r[4] = c.r[6]; poll(); call(c, 0x060D848Cu, c.r[3]);
    c.r[2] = 0x060DB984u;
    c.r[4] = 0x0u; poll(); call(c, 0x060D8492u, c.r[2]);
    c.r[5] = 0x0u;
    c.r[14] = 0x060DBB74u;
    c.r[4] = 0x23u; poll(); call(c, 0x060D849Au, c.r[14]);
    c.r[4] = 0x100u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84A0u, c.r[14]);
    c.r[4] = 0x200u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84A6u, c.r[14]);
    c.r[4] = 0x400u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84ACu, c.r[14]);
    c.r[4] = 0x800u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84B2u, c.r[14]);
    c.r[4] = 0x1000u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84B8u, c.r[14]);
    c.r[4] = 0x2000u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84BEu, c.r[14]);
    c.r[4] = 0x4000u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84C4u, c.r[14]);
    c.r[4] = 0x8000u;
    c.r[5] = 0x5u; poll(); call(c, 0x060D84CAu, c.r[14]);
    c.r[5] = 0x6u;
    c.r[4] = 0x4u; poll(); call(c, 0x060D84D0u, c.r[14]);
    c.r[5] = 0x0u;
    c.r[4] = 0x8u; poll(); call(c, 0x060D84D6u, c.r[14]);
    c.r[5] = 0x2u;
    c.r[4] = 0x10u; poll(); call(c, 0x060D84DCu, c.r[14]);
    c.r[3] = 0x060DBAF4u;
    c.r[6] = 0x0u;
    c.r[5] = 0x1u;
    c.r[4] = 0x6u; poll(); call(c, 0x060D84E6u, c.r[3]);
    c.r[5] = 0x1u;
    c.r[2] = 0x060DBDF4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060D84EEu, c.r[2]);
    c.r[4] = 0x060E8664u;
    c.r[3] = 0x060DA140u;
    poll(); call(c, 0x060D84F6u, c.r[3]);
    c.r[0] = 0x0u;
    c.r[3] = 0x060DA164u;
    c.r[4] = 0x060E8664u;
    m.st8(c.r[4] + 8, c.r[0]);
    m.st8(c.r[4] + 9, c.r[0]);
    m.st8(c.r[4] + 10, c.r[0]);
    m.st8(c.r[4] + 11, c.r[0]);
    m.st8(c.r[4] + 12, c.r[0]);
    m.st8(c.r[4] + 13, c.r[0]); poll(); call(c, 0x060D850Au, c.r[3]);
    c.r[2] = 0x060DB434u;
    c.r[4] = 0x4u; poll(); call(c, 0x060D8510u, c.r[2]);
    c.r[4] = 0x060E8674u;
    c.r[3] = 0x060DA698u;
    poll(); call(c, 0x060D8518u, c.r[3]);
    c.r[4] = 0x060E8674u;
    c.r[2] = 0x1u;
    c.r[3] = 0x25E00000u;
    c.r[0] = 0x0u;
    m.st8(c.r[4], c.r[2]);
    c.r[5] = c.r[4];
    m.st8(c.r[4] + 1, c.r[0]);
    c.r[0] = c.r[2];
    m.st8(c.r[4] + 2, c.r[0]);
    c.r[0] = 0x0u;
    m.st8(c.r[4] + 3, c.r[0]);
    m.st8(c.r[4] + 4, c.r[0]);
    c.r[0] = c.r[2];
    m.st8(c.r[4] + 5, c.r[0]);
    m.st8(c.r[4] + 6, c.r[0]);
    m.st8(c.r[4] + 8, c.r[0]);
    c.r[2] = 0x060DA6E0u;
    c.r[0] = 0x2u;
    m.st8(c.r[4] + 7, c.r[0]);
    m.st32(c.r[4] + 12, c.r[3]);
    c.r[4] = 0x4u; poll(); call(c, 0x060D8544u, c.r[2]);
    c.r[3] = 0x060DB448u;
    poll(); call(c, 0x060D854Au, c.r[3]);
    c.r[2] = 0x060DB434u;
    c.r[4] = 0x10u; poll(); call(c, 0x060D8550u, c.r[2]);
    c.r[4] = 0x060E870Cu;
    c.r[3] = 0x060DA698u;
    poll(); call(c, 0x060D8558u, c.r[3]);
    c.r[4] = 0x060E870Cu;
    c.r[2] = 0x1u;
    c.r[3] = 0x00020000u;
    c.r[0] = 0x0u;
    m.st8(c.r[4], c.r[2]);
    c.r[5] = c.r[4];
    m.st8(c.r[4] + 1, c.r[0]);
    m.st8(c.r[4] + 2, c.r[0]);
    c.r[0] = 0x3u;
    m.st8(c.r[4] + 3, c.r[0]);
    c.r[0] = c.r[2];
    m.st8(c.r[4] + 5, c.r[0]);
    c.r[2] = 0x060DA6E0u;
    c.r[0] = 0x0u;
    m.st8(c.r[4] + 6, c.r[0]);
    c.r[0] = 0x2u;
    m.st8(c.r[4] + 7, c.r[0]);
    c.r[0] = 0x0u;
    m.st8(c.r[4] + 8, c.r[0]);
    m.st32(c.r[4] + 12, c.r[3]);
    c.r[4] = 0x10u; poll(); call(c, 0x060D8584u, c.r[2]);
    c.r[3] = 0x060DB448u;
    poll(); call(c, 0x060D858Au, c.r[3]);
    c.r[4] = 0x060EB70Cu;
    c.r[2] = 0x060DB200u;
    poll(); call(c, 0x060D8592u, c.r[2]);
    c.r[6] = 0x0u;
    c.r[5] = 0x060E6F58u;
    c.r[0] = 0x14u;
    c.r[7] = 0x060E601Cu;
    c.r[4] = 0x060E608Cu;
    c.r[3] = 0x0003C000u;
    m.st32(c.r[4] + 56, c.r[3]);
    c.r[2] = 0x0003C100u;
    m.st32(c.r[4] + 60, c.r[2]);
    c.r[3] = 0x25E78200u;
    c.r[2] = 0x10u;
    c.r[1] = 0x060E6048u;
    m.st16(c.r[3], c.r[6]);
    c.r[4] = 0x060E6F18u;
    m.st16(c.r[4] + 10, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] |= 0x80u;
    m.st8(c.r[5], c.r[0]);
    c.r[0] = 0x24u;
    c.r[3] = 0x060E5FB4u;
    m.st16(c.r[0] + c.r[7], c.r[6]);
    c.r[6] = 0x1u;
    c.r[0] = 0x26u;
    m.st16(c.r[0] + c.r[7], c.r[6]);
    m.st16(c.r[1], c.r[2]);
    goto L_060D864C;
L_060D864C:
    m.st16(c.r[3], c.r[6]);
    c.r[0] = 0x47u;
    c.r[2] = 0x110Bu;
    m.st16(c.r[4] + 12, c.r[0]);
    c.r[6] = 0x060E6F3Eu;
    c.r[0] = 0x16u;
    m.st16(c.r[4] + 14, c.r[0]);
    c.r[0] = 0x13Fu;
    m.st16(c.r[4] + 2, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[4] = 0xF0Fu;
    c.r[0] |= 0x80u;
    m.st8(c.r[5], c.r[0]);
    c.r[0] = c.r[4];
    m.st16(c.r[6], c.r[4]);
    m.st16(c.r[6] + 2, c.r[0]);
    c.r[4] = 0x060E6F36u;
    m.st16(c.r[4], c.r[2]);
    c.r[0] = 0x1D17u;
    m.st16(c.r[4] + 2, c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] |= 0x8u;
    m.st8(c.r[5], c.r[0]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5]);
    c.r[0] |= 0x10u;
    m.st8(c.r[5], c.r[0]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D8686.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D8686(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[4] = 0x0u;
    c.r[5] = 0x8000u;
    c.r[3] = 0xFFFF8000u;
    c.r[2] = 0x25C00000u;
    m.st16(c.r[2], c.r[3]);
    c.r[1] = 0x060EB220u;
    c.r[1] = m.ld32(c.r[1]);
    c.r[7] = 0x25E00000u;
    c.r[6] = c.r[4]; goto L_060D869E;
L_060D869A:
    m.st32(c.r[7], c.r[6]);
    c.r[7] += 4;
L_060D869E:
    c.t = (c.r[5] & c.r[5]) == 0;
    { const bool k = !c.t; c.r[5] -= 1; if (k) { poll(); goto L_060D869A; } }
    c.r[5] = 0x00102400u;
    c.r[7] = 0x2000u;
    c.r[6] = 0x25E30000u;
    goto L_060D86B2;
L_060D86AE:
    m.st32(c.r[6], c.r[5]);
    c.r[6] += 4;
L_060D86B2:
    c.t = (c.r[7] & c.r[7]) == 0;
    { const bool k = !c.t; c.r[7] -= 1; if (k) { poll(); goto L_060D86AE; } }
    c.r[6] = 0x00102000u;
    c.r[7] = 0x4000u;
    c.r[5] = 0x25E20000u;
    goto L_060D86C6;
L_060D86C2:
    m.st32(c.r[5], c.r[6]);
    c.r[5] += 4;
L_060D86C6:
    c.t = (c.r[7] & c.r[7]) == 0;
    { const bool k = !c.t; c.r[7] -= 1; if (k) { poll(); goto L_060D86C2; } }
    c.r[6] = 0x25E40000u;
    c.r[7] = c.r[4];
    c.r[5] = 0x10u; goto L_060D86D8;
L_060D86D4:
    m.st32(c.r[6], c.r[7]);
    c.r[6] += 4;
L_060D86D8:
    c.t = (c.r[5] & c.r[5]) == 0;
    { const bool k = !c.t; c.r[5] -= 1; if (k) { poll(); goto L_060D86D4; } }
    c.r[7] = c.r[4];
    c.r[6] = 0x25E48000u;
    c.r[5] = 0x10u; goto L_060D86EA;
L_060D86E6:
    m.st32(c.r[6], c.r[7]);
    c.r[6] += 4;
L_060D86EA:
    c.t = (c.r[5] & c.r[5]) == 0;
    { const bool k = !c.t; c.r[5] -= 1; if (k) { poll(); goto L_060D86E6; } }
    c.r[7] = 0x25F00000u;
    c.r[5] = c.r[4];
    c.r[4] = 0x400u;
    c.r[6] = c.r[7]; goto L_060D86FE;
L_060D86FA:
    m.st16(c.r[6], c.r[5]);
    c.r[6] += 2;
L_060D86FE:
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; c.r[4] -= 1; if (k) { poll(); goto L_060D86FA; } }
    c.r[5] = 0x060EBA58u;
    c.r[6] = c.r[7];
    c.r[7] = 0x100u;
    c.r[4] = c.r[7];
L_060D870C:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]); c.r[5] += 2;
    c.r[4] -= 2;
    m.st16(c.r[6], c.r[2]);
    c.t = (c.r[4] & c.r[4]) == 0;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]); c.r[5] += 2;
    c.r[6] += 2;
    m.st16(c.r[6], c.r[2]);
    { const bool k = !c.t; c.r[6] += 2; if (k) { poll(); goto L_060D870C; } }
L_060D871E:
    c.r[3] = 0x060EB220u;
    c.r[2] = m.ld32(c.r[3]);
    c.t = c.r[2] == c.r[7];
    if (c.t) { poll(); goto L_060D871E; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D87E0.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D87E0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[3] = 0x060DD8CCu;
    poll(); call(c, 0x060D87E8u, c.r[3]);
    c.r[3] = 0x060EB22Cu;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D881E; }
    c.r[5] = 0x060EB26Cu;
    c.r[2] = 0x060EB265u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D880A; }
    c.r[1] = 0x060EB228u;
    c.r[4] = 0x25C00020u;
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[6] <<= 2;
    c.r[6] <<= 2;
    c.t = c.r[6] >> 31; c.r[6] <<= 1;
    c.r[6] += 2; goto L_060D8818;
L_060D880A:
    c.r[1] = 0x060EB228u;
    c.r[4] = 0x25C04000u;
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[6] <<= 2;
    c.r[6] <<= 2;
    c.t = c.r[6] >> 31; c.r[6] <<= 1;
    c.r[6] += 2;
L_060D8818:
    c.r[3] = 0x060DF6A0u;
    poll(); call(c, 0x060D881Eu, c.r[3]);
L_060D881E:
    c.r[2] = 0x060D89A0u;
    poll(); call(c, 0x060D8824u, c.r[2]);
    c.r[2] = 0x060EB22Cu;
    c.r[3] = 0x0u;
    c.r[0] = 0x060EB252u;
    m.st8(c.r[2], c.r[3]);
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[3] = 0x780u;
    c.t = c.r[1] == c.r[3];
    if (!c.t) { goto L_060D883C; }
    c.r[2] = 0x0600026Cu;
    c.r[1] = m.ld32(c.r[2]);
    poll(); call(c, 0x060D883Cu, c.r[1]);
L_060D883C:
    c.r[3] = 0x060EB220u;
    c.r[0] = m.ld32(c.r[3]);
    c.r[2] = 0x060EB22Du;
    c.r[0] += 1;
    c.r[1] = 0x060EB224u;
    m.st32(c.r[3], c.r[0]);
    c.r[3] = 0x1u;
    m.st8(c.r[2], c.r[3]);
    c.r[0] = m.ld32(c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D8858; }
    c.r[0] = m.ld32(c.r[1]);
    c.r[0] -= 1;
    m.st32(c.r[1], c.r[0]);
L_060D8858:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D885E.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D885E(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[4] = 0x060EB264u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D8884; }
    c.r[3] = 0x5000u;
    c.r[2] = 0x25C00000u;
    c.r[5] = 0x25C00002u;
    m.st16(c.r[2], c.r[3]);
    c.r[3] = 0x060EB265u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D887C; }
    c.r[1] = 0x4u; goto L_060D887E;
L_060D887C:
    c.r[1] = 0x800u;
L_060D887E:
    c.r[3] = 0x0u;
    m.st16(c.r[5], c.r[1]);
    m.st8(c.r[4], c.r[3]);
L_060D8884:
    c.r[2] = 0x060DD8F6u;
    poll(); call(c, 0x060D888Au, c.r[2]);
    c.r[1] = 0x0u;
    c.r[2] = 0x060EB22Du;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    m.st8(c.r[2], c.r[1]); c.pc = c.pr; return;
}

} // namespace thor::game::set07
