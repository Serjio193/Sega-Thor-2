#pragma once
/** @file p159_set07_ops_4.hpp @brief Chunk 0 for SET07 0x060DFD54. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060DFD54_c0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 1u: goto L_060DFD72;
        case 2u: goto L_060DFD76;
        case 3u: goto L_060DFD7A;
        case 4u: goto L_060DFD7E;
        case 5u: goto L_060DFD8A;
        case 6u: goto L_060DFDCC;
        case 7u: goto L_060DFDD2;
        case 8u: goto L_060DFDF4;
        case 9u: goto L_060DFE02;
        case 10u: goto L_060DFE06;
        case 11u: goto L_060DFE2C;
        case 12u: goto L_060DFE34;
        case 13u: goto L_060DFE3E;
        case 14u: goto L_060DFE5C;
        case 15u: goto L_060DFE76;
        case 16u: goto L_060DFEB4;
        case 17u: goto L_060DFEC4;
        case 18u: goto L_060DFED8;
        case 19u: goto L_060DFF0E;
        case 20u: goto L_060DFF20;
        case 21u: goto L_060DFF38;
        case 22u: goto L_060DFF56;
        case 23u: goto L_060DFF6C;
        case 24u: goto L_060DFF82;
        case 25u: goto L_060DFFA8;
        case 26u: goto L_060DFFCE;
        case 27u: goto L_060DFFE2;
        case 28u: goto L_060DFFF4;
        case 29u: goto L_060DFFF8;
        case 30u: goto L_060DFFFC;
        default: break;
    }
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[10] = 0x060E75DCu;
    c.r[11] = 0x060E6EFCu;
    c.r[12] = 0x060E6EF4u;
    c.r[13] = 0x0u;
    m.st32(c.r[15], c.r[6]);
    c.r[0] = 0x060E5FB0u;
    c.r[0] = m.ld32(c.r[0]); goto L_060DFD7E;
L_060DFD72:
    c.r[14] = c.r[13] & 0xFFFFu; goto L_060DFD8A;
L_060DFD76:
    c.r[14] = 0x1u; goto L_060DFD8A;
L_060DFD7A:
    goto L_060DFF82;
L_060DFD7E:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060DFD72; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060DFD76; }
    poll(); goto L_060DFD7A;
L_060DFD8A:
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[14];
    c.r[2] = c.r[14] & 0xFFFFu;
    c.r[7] = 0x00010000u;
    c.r[3] = c.r[6];
    c.r[2] <<= 2;
    c.r[6] <<= 2;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += c.r[3];
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[6];
    c.r[6] += c.r[10];
    m.st32(c.r[6], c.r[7]);
    m.st32(c.r[6] + 4, c.r[13]);
    m.st32(c.r[6] + 8, c.r[13]);
    m.st32(c.r[6] + 12, c.r[13]);
    m.st32(c.r[6] + 16, c.r[7]);
    m.st32(c.r[6] + 20, c.r[13]);
    m.st32(c.r[6] + 24, c.r[13]);
    m.st32(c.r[6] + 28, c.r[13]);
    m.st32(c.r[6] + 32, c.r[7]);
    c.r[3] = 0x060E6ED8u;
    c.r[2] += c.r[3];
    c.r[0] = m.ld32(c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFDCC; }
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    c.r[3] = m.ld32(c.r[0] + c.r[12]);
    c.r[3] += c.r[4];
    m.st32(c.r[0] + c.r[12], c.r[3]);
    goto L_060DFDD2;
L_060DFDCC:
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    m.st32(c.r[0] + c.r[12], c.r[13]);
L_060DFDD2:
    c.r[6] = c.r[14] & 0xFFFFu;
    c.r[6] <<= 2;
    c.r[3] = c.r[6];
    c.r[3] += c.r[11];
    c.r[6] += c.r[12];
    c.r[2] = m.ld32(c.r[3]);
    c.r[2] += c.r[5];
    m.st32(c.r[3], c.r[2]);
    c.r[0] = m.ld32(c.r[6]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DFE34; }
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060DFE34; }
    c.r[4] = 0x060E60CCu;
    c.r[0] = 0x060E5FB0u;
    c.r[0] = m.ld32(c.r[0]); goto L_060DFE2C;
L_060DFDF4:
    c.r[2] = 0xFF00u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    goto L_060DFE06;
L_060DFE02:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[0] &= 0xFFu;
L_060DFE06:
    m.st16(c.r[4] + 4, c.r[0]); goto L_060DFE34;
L_060DFE2C:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060DFDF4; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060DFE02; }
L_060DFE34:
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFE3E; }
    c.r[4] = m.ld32(c.r[15]); poll(); call(c, 0x060DFE3Eu, 0x060E0B90u);
L_060DFE3E:
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[3] = 0x060E6EE0u;
    c.r[4] <<= 2;
    c.r[3] += c.r[4];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFE5C; }
    c.r[3] = 0x060E6F04u;
    c.r[3] += c.r[4];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFE5C; }
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    m.st32(c.r[0] + c.r[12], c.r[13]);
L_060DFE5C:
    c.r[5] = 0x060E60FCu;
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[4] <<= 2;
    c.r[3] = c.r[4];
    c.r[3] += c.r[12];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DFE76; }
    c.r[3] = 0x060E6F0Cu;
    c.r[3] += c.r[4];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFEB4; }
L_060DFE76:
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[14];
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[3] = c.r[6];
    c.r[4] <<= 2;
    c.r[6] <<= 2;
    c.r[3] <<= 2;
    c.r[4] <<= 2;
    c.r[3] <<= 2;
    c.r[4] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += c.r[3];
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[6];
    c.r[6] += c.r[10];
    c.t = c.r[4] >> 31; c.r[4] <<= 1;
    c.r[4] += c.r[5];
    c.r[0] = 0x4Cu;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[6], c.r[3]);
    c.r[0] = 0x50u;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[6] + 16, c.r[3]);
    goto L_060DFF0E;
L_060DFEB4:
    c.r[4] = c.r[14] & 0xFFFFu;
    c.t = (c.r[4] & c.r[4]) == 0;
    if (!c.t) { goto L_060DFEC4; }
    c.r[0] = 0x060E60D0u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);
    c.r[0] = c.r[0] & 0xFFFFu;
    c.t = (c.r[0] & 0xFFu) == 0;
    if (!c.t) { goto L_060DFED8; }
L_060DFEC4:
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060DFF0E; }
    c.r[2] = 0x060E60D0u;
    c.r[3] = 0xFF00u;
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);
    c.r[2] = c.r[2] & 0xFFFFu;
    c.r[2] &= c.r[3];
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060DFF0E; }
L_060DFED8:
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[14];
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[3] = c.r[6];
    c.r[4] <<= 2;
    c.r[6] <<= 2;
    c.r[3] <<= 2;
    c.r[4] <<= 2;
    c.r[3] <<= 2;
    c.r[4] <<= 2;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[6] += c.r[3];
    c.r[6] = (uint32_t)(int32_t)(int8_t)c.r[6];
    c.r[6] += c.r[10];
    c.t = c.r[4] >> 31; c.r[4] <<= 1;
    c.r[4] += c.r[5];
    c.r[0] = 0x4Cu;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[6], c.r[3]);
    c.r[0] = 0x50u;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[6] + 16, c.r[3]);
    c.r[0] = 0x4Cu;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[4] + 28, c.r[3]);
    c.r[0] = 0x50u;
    c.r[3] = m.ld32(c.r[0] + c.r[4]);
    m.st32(c.r[4] + 44, c.r[3]);
L_060DFF0E:
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    c.r[3] = m.ld32(c.r[0] + c.r[11]);
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DFF20; }
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    c.r[4] = m.ld32(c.r[0] + c.r[11]); poll(); call(c, 0x060DFF20u, 0x060E0A1Cu);
L_060DFF20:
    c.r[4] = c.r[14] & 0xFFFFu;
    c.r[4] <<= 2;
    c.r[3] = c.r[4];
    c.r[3] += c.r[12];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060DFF38; }
    c.r[3] = 0x060E6F0Cu;
    c.r[3] += c.r[4];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFF82; }
L_060DFF38:
    c.r[3] = c.r[14] & 0xFFFFu;
    c.r[2] = 0x060E6EE8u;
    c.t = c.r[3] >> 31; c.r[3] <<= 1;
    c.r[3] += c.r[2];
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);
    c.r[3] = c.r[3] & 0xFFFFu;
    c.t = (c.r[3] & c.r[3]) == 0;
    if (c.t) { goto L_060DFF56; }
    c.r[3] = c.r[14] & 0xFFFFu;
    c.r[2] = 0x060E6EE0u;
    c.r[3] <<= 2;
    c.r[3] += c.r[2];
    c.r[0] = m.ld32(c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060DFF6C; }
L_060DFF56:
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    c.r[4] = m.ld32(c.r[0] + c.r[12]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060DFFA8;
L_060DFF6C:
    c.r[0] = c.r[14] & 0xFFFFu;
    c.r[0] <<= 2;
    c.r[4] = m.ld32(c.r[0] + c.r[12]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 54u; return false; }
L_060DFF82:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060DFFA8:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4; m.st32(c.r[15], c.macl);
    c.r[15] -= 56;
    c.r[8] = 0x100u;
    c.r[9] = 0x00040000u;
    c.r[12] = 0x8000u;
    c.r[13] = 0x060E0D28u;
    m.st32(c.r[15] + 8, c.r[4]);
    c.r[4] = 0x060E60CCu;
    c.r[0] = 0x060E5FB0u;
    c.r[0] = m.ld32(c.r[0]); goto L_060DFFFC;
L_060DFFCE:
    c.r[14] = 0x0u;
    c.r[2] = 0xFF00u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[3] = c.r[0];
    c.r[3] &= c.r[2];
    c.r[0] = c.r[3];
    m.st16(c.r[4] + 4, c.r[0]);
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[0] |= 0x3u; goto L_060DFFF4;
L_060DFFE2:
    c.r[14] = 0x1u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[0] &= 0xFFu;
    m.st16(c.r[4] + 4, c.r[0]);
    c.r[3] = 0x300u;
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);
    c.r[2] = c.r[0];
    c.r[2] |= c.r[3];
    c.r[0] = c.r[2];
L_060DFFF4:
    m.st16(c.r[4] + 4, c.r[0]); { state = 31u; return false; }
L_060DFFF8:
    { state = 53u; return false; }
L_060DFFFC:
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060DFFCE; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060DFFE2; }
    poll(); goto L_060DFFF8;
    state = 80u;
    return false;
}

} // namespace thor::game::set07
