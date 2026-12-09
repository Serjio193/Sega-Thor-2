#pragma once
/** @file p159_set07_ops_15.hpp @brief SET07 P159 entries: 0x060D806C, 0x060D8084, 0x060D82D2, 0x060D8368. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060D806C.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D806C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = 0x06001000u;
    c.r[15] = c.r[0];
    c.r[3] = 0x06004000u;
    poll(); call(c, 0x060D8076u, c.r[3]);
    goto L_060D8076;
L_060D8074:
    ;
L_060D8076:
    ;
    poll(); goto L_060D8074;
}

/// @brief Execute SET07 0x060D8084.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D8084(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060D8084;
    c.r[0] = 0x06001000u;
    c.r[15] = c.r[0];
    c.r[3] = 0x06004000u;
    poll(); call(c, 0x060D8076u, c.r[3]);
    goto L_060D8076;
L_060D8074:
    ;
L_060D8076:
    ;
    poll(); goto L_060D8074;
L_060D8084:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x0u;
    c.r[2] = 0x060EB22Fu;
    c.r[14] = 0x1u;
    c.r[1] = 0xFFFFFE10u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    m.st8(c.r[2], c.r[3]);
    c.r[3] = 0xFFFFFE92u;
    m.st8(c.r[3], c.r[14]);
    m.st8(c.r[1], c.r[14]); poll(); call(c, 0x060D80A6u, 0x060D8368u);
    poll(); call(c, 0x060D80AAu, 0x060D8252u);
    c.r[2] = 0x060EB22Cu;
    m.st8(c.r[2], c.r[14]);
L_060D80AE:
    c.r[3] = 0x060EB22Cu;
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);
    c.t = (c.r[1] & c.r[1]) == 0;
    if (!c.t) { poll(); goto L_060D80AE; }
    c.r[5] = 0x0u;
    c.r[11] = 0x060D8F70u;
    c.r[4] = c.r[5]; poll(); call(c, 0x060D80BEu, c.r[11]);
    c.r[3] = 0x060F0000u;
    c.r[2] = 0x060E8660u;
    c.t = c.r[2] >= c.r[3];
    if (!c.t) { goto L_060D80CC; }
    c.r[2] = 0x060D9216u;
    c.r[4] = 0x4u; poll(); call(c, 0x060D80CCu, c.r[2]);
L_060D80CC:
    c.r[14] = 0x060D8C20u;
    c.r[3] = 0x0u;
    c.r[4] = 0x060EB684u;
    c.r[7] = 0x7u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x28u;
    c.r[5] = 0x10u; poll(); call(c, 0x060D80DCu, c.r[14]);
    c.r[4] = 0x060EB698u;
    c.r[2] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x7u;
    c.r[6] = 0x3Cu;
    c.r[5] = 0x10u; poll(); call(c, 0x060D80EAu, c.r[14]);
    c.r[15] += 8; poll(); call(c, 0x060D80EEu, 0x060D879Au);
    c.r[13] = 0x20u;
    c.r[12] = 0x060DDE5Au;
L_060D80F2:
    poll(); call(c, 0x060D80F6u, c.r[12]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[13]) == 0;
    if (c.t) { poll(); goto L_060D80F2; }
    c.r[4] = 0xFDDFu;
    c.r[3] = 0x060DDE60u;
    poll(); call(c, 0x060D8104u, c.r[3]);
    c.r[4] = 0x060EB69Cu;
    c.r[2] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x7u;
    c.r[6] = 0x46u;
    c.r[5] = 0x10u; poll(); call(c, 0x060D8112u, c.r[14]);
    c.r[3] = 0x0u;
    c.r[4] = 0x060EB6ACu;
    c.r[7] = 0x7u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x50u;
    c.r[5] = 0x10u; poll(); call(c, 0x060D8120u, c.r[14]);
    c.r[4] = 0x060EB698u;
    c.r[2] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x7u;
    c.r[6] = 0x5Au;
    c.r[5] = 0x10u; poll(); call(c, 0x060D812Eu, c.r[14]);
    c.r[15] += 12;
L_060D8130:
    c.r[3] = 0x060EB254u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { poll(); goto L_060D8130; }
L_060D8138:
    c.r[1] = 0x060EB254u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { poll(); goto L_060D8138; }
    c.r[13] = 0x060E5F5Cu;
    c.r[7] = 0x0u;
    c.r[3] = 0x060DDCC8u;
    c.r[6] = c.r[7];
    c.r[5] = c.r[7];
    c.r[4] = 0x1u; poll(); call(c, 0x060D814Eu, c.r[3]);
    c.r[10] = 0x40u;
    m.st32(c.r[13], c.r[0]);
L_060D8152:
    poll(); call(c, 0x060D8156u, c.r[12]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[10]) == 0;
    if (c.t) { poll(); goto L_060D8152; }
    c.r[4] = 0x060EB6D0u;
    c.r[3] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x7u;
    c.r[6] = 0x64u;
    c.r[5] = 0x10u; poll(); call(c, 0x060D816Au, c.r[14]);
    c.r[15] += 4;
    c.r[8] = 0x060D8FB6u;
    c.r[9] = 0x1Eu;
    c.r[10] = c.r[9];
    c.r[10] += 114;
    c.r[12] = 0x2u;
L_060D8176:
    c.r[3] = 0x060D90B8u;
    poll(); call(c, 0x060D817Cu, c.r[3]);
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[12];
    { const bool k = c.t; m.st32(c.r[13], c.r[0]); if (k) { goto L_060D81FE; } }
    c.r[5] = 0x64u;
    c.r[4] = c.r[10]; poll(); call(c, 0x060D8188u, c.r[11]);
    c.r[4] = m.ld32(c.r[13]);
    c.r[4] = 0u - c.r[4];
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4]; poll(); call(c, 0x060D8190u, c.r[8]);
    c.r[3] = 0x060EB224u;
    m.st32(c.r[3], c.r[9]);
L_060D8194:
    c.r[2] = 0x060EB224u;
    goto L_060D81F4;
L_060D81F4:
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { poll(); goto L_060D8194; }
    poll(); goto L_060D8176;
L_060D81FE:
    c.r[2] = 0x0u;
    c.r[4] = 0x060EB6E8u;
    c.r[7] = 0x7u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x64u;
    c.r[5] = 0x10u; poll(); call(c, 0x060D820Cu, c.r[14]);
    c.r[4] = 0x060EB700u;
    c.r[3] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x7u;
    c.r[6] = 0x6Eu;
    c.r[5] = 0x10u; poll(); call(c, 0x060D821Au, c.r[14]);
    c.r[15] += 8;
    c.r[5] = 0x06004000u;
    c.r[2] = 0x060D90E4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060D8224u, c.r[2]);
    poll(); call(c, 0x060D8228u, 0x060D87B8u);
    c.r[2] = 0x060EB224u;
    m.st32(c.r[2], c.r[12]);
L_060D822C:
    c.r[3] = 0x060EB224u;
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { poll(); goto L_060D822C; }
    c.r[1] = 0xFFFFFF0Fu;
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] &= c.r[1];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060D806Cu;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); tail(c, c.r[3]); return;
}

/// @brief Execute SET07 0x060D82D2.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D82D2(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[4] = 0x060EB264u;
L_060D82D4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { poll(); goto L_060D82D4; }
    c.r[5] = 0x0u;
    c.r[3] = 0x060EB228u;
    m.st16(c.r[3], c.r[5]);
    c.r[2] = 0x060EB26Cu;
    c.r[1] = 0x060EB218u;
    c.r[7] = 0x060EB268u;
    m.st32(c.r[1], c.r[2]);
    c.r[6] = 0x060EB266u;
    c.r[4] = 0x060EB265u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060D82FE; }
    m.st8(c.r[4], c.r[5]);
    c.r[3] = 0x1080u;
    m.st16(c.r[6], c.r[3]);
    c.r[2] = 0x25C08400u;
    goto L_060D8308;
L_060D82FE:
    c.r[0] = 0x1u;
    c.r[3] = 0x1180u;
    m.st8(c.r[4], c.r[0]);
    m.st16(c.r[6], c.r[3]);
    c.r[2] = 0x25C08C00u;
L_060D8308:
    m.st32(c.r[7], c.r[2]); c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060D8368.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060D8368(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[2] = 0xFFFFFF0Fu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[0] &= c.r[2];
    c.r[0] |= 0xF0u;
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    poll(); call(c, 0x060D837Cu, 0x060D87B8u);
    c.r[2] = 0x060EB22Cu;
    c.r[5] = 0x3u;
    c.r[1] = 0x060EB214u;
    c.r[4] = 0x0u;
    c.r[0] = 0x8000u;
    m.st8(c.r[2], c.r[4]);
    c.r[3] = m.ld32(c.r[1]);
    m.st16(c.r[3], c.r[0]);
    c.r[3] = 0x060EB22Au;
    m.st16(c.r[3], c.r[4]);
    c.r[0] = 0x06000344u;
    c.r[2] = m.ld32(c.r[0]);
    c.r[4] = 0xFFFFFFFFu; poll(); call(c, 0x060D8398u, c.r[2]);
    c.r[3] = 0x060DD884u;
    poll(); call(c, 0x060D839Eu, c.r[3]);
    c.r[3] = 0x06000300u;
    c.r[5] = 0x060D87E0u;
    c.r[2] = m.ld32(c.r[3]);
    c.r[4] = 0x40u; poll(); call(c, 0x060D83A8u, c.r[2]);
    c.r[3] = 0x06000300u;
    c.r[2] = m.ld32(c.r[3]);
    c.r[5] = 0x060D885Eu;
    c.r[4] = 0x41u; poll(); call(c, 0x060D83B2u, c.r[2]);
    poll(); call(c, 0x060D83B6u, 0x060D8478u);
    poll(); call(c, 0x060D83BAu, 0x060D8404u);
    poll(); call(c, 0x060D83BEu, 0x060D87B8u);
    poll(); call(c, 0x060D83C2u, 0x060D8686u);
    c.r[2] = 0x060D8984u;
    poll(); call(c, 0x060D83C8u, c.r[2]);
    c.r[4] = 0xAA55AA55u;
    c.r[3] = 0x060DDA7Cu;
    poll(); call(c, 0x060D83D0u, c.r[3]);
    c.r[2] = 0x060DD79Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060D83D6u, c.r[2]);
    c.r[5] = 0x0u;
    c.r[2] = 0x06000344u;
    c.r[3] = m.ld32(c.r[2]);
    c.r[4] = 0xFFFFFFFCu; poll(); call(c, 0x060D83E0u, c.r[3]);
    c.r[13] = 0x060D90B8u;
    c.r[14] = 0x2u;
L_060D83E4:
    poll(); call(c, 0x060D83E8u, c.r[13]);
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[14];
    if (!c.t) { poll(); goto L_060D83E4; }
    c.r[4] = 0xFFFFFE16u;
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[3] = 0xFFFFFF0Fu;
    c.r[0] &= 0xFCu;
    m.st8(c.r[4], c.r[0]);
    c.r[0] = thor::game::set07::get_sr(c);
    c.r[0] &= c.r[3];
    thor::game::set07::set_sr(c, c.r[0] & 0x3F3u); poll();
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
