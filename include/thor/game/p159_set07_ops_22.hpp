#pragma once
/** @file p159_set07_ops_22.hpp @brief SET07 P159 entries: 0x060DB228, 0x060DD8F6. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

/// @brief Execute SET07 0x060DB228.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DB228(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[3] = 0x060DD884u;
    poll(); call(c, 0x060DB230u, c.r[3]);
    c.r[5] = 0x060E6EF4u;
    c.r[4] = 0x0u;
    m.st32(c.r[5], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    c.r[3] = c.r[4] & 0xFFFFu;
    m.st32(c.r[5] + 4, c.r[4]);
    c.r[5] = 0x060E6EFCu;
    m.st32(c.r[5], c.r[4]);
    m.st32(c.r[5] + 4, c.r[4]);
    c.r[5] = 0x060E6F0Cu;
    m.st32(c.r[5], c.r[4]);
    m.st32(c.r[5] + 4, c.r[4]);
    c.r[5] = 0x060E6ED4u;
    m.st16(c.r[5], c.r[4]);
    m.st16(c.r[5] + 2, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    c.r[5] = 0x060E6EE8u;
    m.st16(c.r[5], c.r[3]);
    m.st16(c.r[5] + 2, c.r[0]);
    c.r[3] = c.r[4];
    c.r[5] = 0x060E6ED8u;
    c.r[2] = c.r[3];
    m.st32(c.r[5], c.r[4]);
    m.st32(c.r[5] + 4, c.r[3]);
    c.r[5] = 0x060E6EE0u;
    m.st32(c.r[5], c.r[2]);
    c.r[3] = 0x060DBE40u;
    m.st32(c.r[5] + 4, c.r[2]); poll(); call(c, 0x060DB26Au, c.r[3]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } goto L_060DB294;
L_060DB294:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = 0xFFFFu;
    c.r[13] = 0x10u;
    c.r[14] = 0x8u;
    c.r[7] = 0x060E601Cu;
    c.r[5] = 0x060E6044u;
    c.r[4] = 0x0u;
    c.r[3] = 0x25F80000u;
    c.r[2] = 0x060E6018u;
    m.st32(c.r[2], c.r[3]);
    c.r[3] = 0x8000u;
    m.st16(c.r[7], c.r[3]);
    c.r[2] = c.r[4] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[7] + 2, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[7] + 6, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[7] + 12, c.r[0]);
    c.r[3] >>= 2;
    c.r[0] = c.r[3];
    m.st16(c.r[7] + 14, c.r[0]);
    c.r[6] = c.r[4] & 0xFFFFu;
L_060DB2C6:
    c.r[3] = c.r[6] & 0xFFFFu;
    c.r[2] = c.r[7];
    c.r[1] = c.r[12] & 0xFFFFu;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += 1;
    c.r[2] += 16;
    c.r[3] += c.r[2];
    m.st16(c.r[3], c.r[1]);
    c.r[3] = c.r[6] & 0xFFFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[14];
    if (!c.t) { poll(); goto L_060DB2C6; }
    c.r[0] = 0x20u;
    m.st16(c.r[0] + c.r[7], c.r[4]);
    c.r[0] = 0x22u;
    m.st16(c.r[0] + c.r[7], c.r[4]);
    c.r[0] = 0x24u;
    m.st16(c.r[0] + c.r[7], c.r[4]);
    c.r[0] = 0x26u;
    m.st16(c.r[0] + c.r[7], c.r[4]);
    m.st16(c.r[5], c.r[4]);
    c.r[2] = c.r[4] & 0xFFFFu;
    c.r[0] = c.r[2];
    m.st16(c.r[5] + 2, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 4, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 6, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 8, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 10, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 12, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 14, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 16, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 18, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[5] + 20, c.r[0]);
    c.r[3] = c.r[4] & 0xFFFFu;
    c.r[0] = c.r[3];
    m.st16(c.r[5] + 22, c.r[0]);
    c.r[6] = c.r[4] & 0xFFFFu;
L_060DB320:
    c.r[3] = c.r[6] & 0xFFFFu;
    c.r[2] = c.r[5];
    c.r[1] = c.r[4] & 0xFFFFu;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += 1;
    c.r[2] += 24;
    c.r[3] += c.r[2];
    m.st16(c.r[3], c.r[1]);
    c.r[3] = c.r[6] & 0xFFFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[14];
    if (!c.t) { poll(); goto L_060DB320; }
    c.r[6] = c.r[4] & 0xFFFFu;
L_060DB338:
    c.r[3] = c.r[6] & 0xFFFFu;
    c.r[2] = c.r[5];
    c.r[1] = c.r[4] & 0xFFFFu;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += 1;
    c.r[2] += 40;
    c.r[3] += c.r[2];
    m.st16(c.r[3], c.r[1]);
    c.r[3] = c.r[6] & 0xFFFFu;
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];
    if (!c.t) { poll(); goto L_060DB338; }
    c.r[6] = 0x060E608Cu;
    m.st32(c.r[6], c.r[4]);
    m.st32(c.r[6] + 4, c.r[4]);
    c.r[0] = 0x00010000u;
    m.st32(c.r[6] + 8, c.r[0]);
    m.st32(c.r[6] + 12, c.r[0]);
    m.st32(c.r[6] + 16, c.r[4]);
    m.st32(c.r[6] + 20, c.r[4]);
    m.st32(c.r[6] + 24, c.r[0]);
    m.st32(c.r[6] + 28, c.r[0]);
    c.r[0] = 0x20u;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = 0x22u;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = 0x24u;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = 0x26u;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = 0x28u;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    c.r[0] = 0x2Au;
    m.st16(c.r[0] + c.r[6], c.r[4]);
    m.st32(c.r[6] + 44, c.r[4]);
    c.r[3] = c.r[6];
    c.r[3] += 48;
    c.r[3] += c.r[4];
    m.st32(c.r[3], c.r[4]);
    m.st32(c.r[6] + 52, c.r[4]);
    m.st32(c.r[6] + 56, c.r[4]);
    m.st32(c.r[6] + 60, c.r[4]);
    c.r[6] = 0x060E60CCu;
    m.st16(c.r[6], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 2, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 4, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 6, c.r[0]);
    c.r[3] = c.r[6];
    c.r[3] += 8;
    c.r[3] += c.r[4];
    m.st16(c.r[3], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 10, c.r[0]);
    m.st32(c.r[6] + 12, c.r[4]);
    c.r[6] = 0x060E60DCu;
    c.r[3] = c.r[6];
    c.r[3] += c.r[4];
    m.st16(c.r[3], c.r[4]);
    goto L_060DB3DC;
L_060DB3DC:
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 2, c.r[0]);
    c.r[3] = c.r[6];
    c.r[3] += 4;
    c.r[3] += c.r[4];
    m.st16(c.r[3], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 6, c.r[0]);
    c.r[3] = c.r[6];
    c.r[3] += 8;
    c.r[3] += c.r[4];
    m.st16(c.r[3], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 10, c.r[0]);
    c.r[3] = c.r[6];
    c.r[3] += 12;
    c.r[3] += c.r[4];
    m.st16(c.r[3], c.r[4]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 14, c.r[0]);
    c.r[3] = c.r[6];
    c.r[3] += 16;
    c.r[3] += c.r[4];
    c.r[2] = c.r[4] & 0xFFFFu;
    m.st16(c.r[3], c.r[2]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 18, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 20, c.r[0]);
    c.r[0] = c.r[4] & 0xFFFFu;
    m.st16(c.r[6] + 22, c.r[0]);
    m.st32(c.r[6] + 24, c.r[4]);
    m.st32(c.r[6] + 28, c.r[4]);
    c.r[6] = 0x060E5FB4u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);
    c.r[3] = c.r[3] & 0xFFFFu;
    c.t = (c.r[3] & c.r[3]) == 0;
    if (!c.t) { goto L_060DB42C; }
    c.r[3] = 0x1u;
    m.st16(c.r[6], c.r[3]);
L_060DB42C:
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET07 0x060DD8F6.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060DD8F6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[13] = 0x3u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[12] = 0x2u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4;
    c.r[10] = 0x060E5FE0u;
    c.r[14] = 0x060E5FFEu;
    c.r[7] = 0x25D00002u;
    c.r[6] = 0x060E5FE4u;
    c.r[4] = 0x060E75B0u;
    c.r[1] = 0x060E5FD4u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = c.r[0] == 0x2u;
    { const bool k = !c.t; c.r[5] = 0x0u; if (k) { goto L_060DD924; } }
    c.r[0] = m.ld32(c.r[6]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DD9BC; }
    m.st32(c.r[4], c.r[12]); goto L_060DD9BC;
L_060DD924:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060DD978; }
    c.r[0] = m.ld32(c.r[6]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DD9BC; }
    c.r[0] = 0x060E5FFCu;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] |= 0x8u;
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[3] = 0x25D00000u;
    m.st16(c.r[3], c.r[0]);
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[2] |= c.r[13];
    c.r[2] = c.r[2] & 0xFFFFu;
    m.st16(c.r[7], c.r[2]);
    m.st32(c.r[4], c.r[13]); goto L_060DD9BC;
L_060DD978:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.t = (c.r[2] & c.r[2]) == 0;
    if (!c.t) { goto L_060DD988; }
    c.r[3] = 0x4u;
    m.st32(c.r[4], c.r[3]);
    goto L_060DD9BC;
L_060DD988:
    c.r[0] = 0x060E5FD8u;
    c.r[0] = m.ld32(c.r[0]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DD9A6; }
    c.r[3] = 0x060E5FDCu;
    c.r[2] = m.ld32(c.r[10]);
    c.r[3] = m.ld32(c.r[3]);
    c.r[3] -= 1;
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];
    if (c.t) { goto L_060DD9A6; }
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[2] |= c.r[12];
    c.r[2] = c.r[2] & 0xFFFFu;
    m.st16(c.r[7], c.r[2]);
L_060DD9A6:
    c.r[3] = 0x060E5FDCu;
    c.r[2] = m.ld32(c.r[10]);
    c.r[3] = m.ld32(c.r[3]);
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];
    if (c.t) { goto L_060DD9BC; }
    c.r[0] = m.ld32(c.r[6]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DD9BA; }
    c.r[3] = 0x1u;
    m.st32(c.r[4], c.r[3]);
L_060DD9BA:
    m.st32(c.r[10], c.r[5]);
L_060DD9BC:
    c.r[0] = 0x060E6000u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DD9EE; }
    c.r[3] = 0x25F80004u;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    m.st16(c.r[15], c.r[3]);
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);
    c.r[3] = c.r[3] & 0xFFFFu;
    c.r[3] &= c.r[12];
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DD9DE; }
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] |= 0xCu; goto L_060DD9E4;
L_060DD9DE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.r[0] |= 0x8u;
L_060DD9E4:
    c.r[0] = c.r[0] & 0xFFFFu;
    m.st16(c.r[7], c.r[0]);
    m.st32(c.r[4], c.r[5]);
    m.st32(c.r[6], c.r[5]); goto L_060DDA6A;
L_060DD9EE:
    c.r[0] = m.ld32(c.r[4]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DDA6A; }
    c.r[0] = m.ld32(c.r[4]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060DDA16; }
    c.r[0] = 0x060E5F74u;
    c.r[0] = m.ld32(c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DDA16; }
    c.r[0] = 0x25D00010u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & 0x2u) == 0;
    if (!c.t) { goto L_060DDA16; }
    c.r[3] = 0x1u;
    c.r[2] = 0x060E5FE8u;
    m.st32(c.r[2], c.r[3]);
    goto L_060DDA68;
L_060DDA16:
    c.r[0] = m.ld32(c.r[4]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060DDA4C; }
    c.r[3] = 0x060E5FFCu;
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[2] = 0x25D00000u;
    m.st16(c.r[2], c.r[3]);
    goto L_060DDA62;
L_060DDA4C:
    c.r[0] = m.ld32(c.r[4]);
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060DDA58; }
    c.r[0] = m.ld32(c.r[4]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060DDA62; }
L_060DDA58:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[2] |= c.r[13];
    c.r[2] = c.r[2] & 0xFFFFu;
    m.st16(c.r[7], c.r[2]);
L_060DDA62:
    m.st32(c.r[4], c.r[5]);
    c.r[3] = 0x060E5FE8u;
    m.st32(c.r[3], c.r[5]);
L_060DDA68:
    m.st32(c.r[6], c.r[5]);
L_060DDA6A:
    c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set07
