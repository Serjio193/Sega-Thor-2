#pragma once
/** @file p159_set07_ops_10.hpp @brief Chunk 0 for SET07 0x060E3AEE. */
#include <cstdint>
#include "thor/game/p159_set07_sys_ops.hpp"

namespace thor::game::set07 {

template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline bool step_060E3AEE_c0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll, uint32_t& state) {
    (void)m; (void)call; (void)tail; (void)poll; (void)state;
    switch (state) {
        case 1u: goto L_060E3AF6;
        case 2u: goto L_060E3AFC;
        case 3u: goto L_060E3B02;
        case 4u: goto L_060E3B08;
        case 5u: goto L_060E3B0E;
        case 6u: goto L_060E3B14;
        case 7u: goto L_060E3B1A;
        case 8u: goto L_060E3B20;
        case 9u: goto L_060E3B26;
        case 10u: goto L_060E3B84;
        case 11u: goto L_060E3BA6;
        case 12u: goto L_060E3BD8;
        case 13u: goto L_060E3BE8;
        case 14u: goto L_060E3C16;
        case 15u: goto L_060E3C48;
        case 16u: goto L_060E3C4E;
        case 17u: goto L_060E3C80;
        case 18u: goto L_060E3C90;
        case 19u: goto L_060E3C92;
        case 20u: goto L_060E3C9C;
        case 21u: goto L_060E3CAE;
        case 22u: goto L_060E3CB2;
        case 23u: goto L_060E3CD0;
        case 24u: goto L_060E3CE0;
        case 25u: goto L_060E3CF8;
        case 26u: goto L_060E3D1C;
        case 27u: goto L_060E3D50;
        case 28u: goto L_060E3D54;
        case 29u: goto L_060E3D6E;
        case 30u: goto L_060E3D88;
        case 31u: goto L_060E3DD2;
        default: break;
    }
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5];
    c.r[0] = c.r[4]; goto L_060E3B26;
L_060E3AF6:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060E3B84;
L_060E3AFC:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060E3D1C;
L_060E3B02:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_060E3D88;
L_060E3B08:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 42u; return false; }
L_060E3B0E:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 46u; return false; }
L_060E3B14:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 56u; return false; }
L_060E3B1A:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 82u; return false; }
L_060E3B20:
    c.r[4] = c.r[14];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { state = 66u; return false; }
L_060E3B26:
    c.t = c.r[0] == 0x0u;
    if (c.t) { poll(); goto L_060E3AF6; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { poll(); goto L_060E3AFC; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { poll(); goto L_060E3B02; }
    c.t = c.r[0] == 0x3u;
    if (c.t) { poll(); goto L_060E3B08; }
    c.t = c.r[0] == 0x4u;
    if (c.t) { poll(); goto L_060E3B0E; }
    c.t = c.r[0] == 0x5u;
    if (c.t) { poll(); goto L_060E3B14; }
    c.t = c.r[0] == 0x6u;
    if (c.t) { poll(); goto L_060E3B1A; }
    c.t = c.r[0] == 0x7u;
    if (c.t) { poll(); goto L_060E3B20; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3B84:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[8] = 0x0u;
    c.r[9] = 0x3u;
    c.r[10] = 0x2u;
    c.r[12] = 0x1u;
    c.r[14] = 0x060E763Cu;
    c.r[11] = c.r[4];
    c.r[13] = c.r[8]; goto L_060E3C92;
L_060E3BA6:
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3BE8; }
    c.r[3] = c.r[13];
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] <<= 2;
    c.r[5] += 92;
    c.r[3] <<= 2;
    c.r[5] += c.r[3];
    m.st32(c.r[15], c.r[5]);
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5BAEu;
    c.r[5] = c.r[0];
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[5] = c.r[5] & 0xFFu;
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3BCEu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3BD8; }
    goto L_060E3C9C;
L_060E3BD8:
    poll(); call(c, 0x060E3BDCu, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[10]);
L_060E3BE8:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3C4E; }
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = c.r[13];
    c.r[5] += 92;
    c.r[3] <<= 2;
    c.r[3] <<= 2;
    c.r[5] += c.r[3];
    m.st32(c.r[15], c.r[5]);
    c.r[5] += 2;
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5ACCu;
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3C0Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3C16; }
    goto L_060E3C9C;
L_060E3C16:
    poll(); call(c, 0x060E3C1Au, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = c.r[13];
    c.r[3] += 92;
    c.r[2] <<= 2;
    c.r[2] <<= 2;
    c.r[2] += c.r[3];
    c.r[0] = m.ld32(c.r[2] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3C48; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[9]);
    goto L_060E3C4E;
L_060E3C48:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[2], c.r[12]);
L_060E3C4E:
    c.r[1] = 0x58u;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x3u;
    if (!c.t) { goto L_060E3C90; }
    c.r[3] = c.r[13];
    c.r[6] = m.ld32(c.r[14]);
    c.r[3] <<= 2;
    c.r[6] += 92;
    c.r[3] <<= 2;
    c.r[6] += c.r[3];
    m.st32(c.r[15], c.r[6]);
    c.r[6] = m.ld32(c.r[6] + 12);
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[3] = 0x060E5A0Cu;
    c.r[5] = m.ld32(c.r[5] + 8);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[4]);
    c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x060E3C76u, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0;
    if (c.t) { goto L_060E3C80; }
    goto L_060E3C9C;
L_060E3C80:
    poll(); call(c, 0x060E3C84u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[11]);
    c.r[2] += 1;
    m.st32(c.r[11], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[12]);
L_060E3C90:
    c.r[13] += 1;
L_060E3C92:
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];
    if (!c.t) { poll(); goto L_060E3BA6; }
L_060E3C9C:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { goto L_060E3CAE; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    m.st32(c.r[0] + c.r[2], c.r[8]); goto L_060E3CE0;
L_060E3CAE:
    c.r[4] = c.r[8]; goto L_060E3CD0;
L_060E3CB2:
    c.r[1] = c.r[4];
    c.r[2] = c.r[13];
    c.r[5] = m.ld32(c.r[14]);
    c.r[3] = 0x060D947Cu;
    c.r[1] <<= 2;
    c.r[2] <<= 2;
    c.r[5] += 92;
    c.r[1] <<= 2;
    c.r[2] <<= 2;
    c.r[1] += c.r[5];
    c.r[2] += c.r[5];
    c.r[0] = 0x10u; poll(); call(c, 0x060E3CCCu, c.r[3]);
    c.r[13] += 1;
    c.r[4] += 1;
L_060E3CD0:
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[0] + c.r[2]);
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];
    if (!c.t) { poll(); goto L_060E3CB2; }
    c.r[2] = m.ld32(c.r[14]);
    c.r[0] = 0x54u;
    m.st32(c.r[0] + c.r[2], c.r[4]);
L_060E3CE0:
    c.r[4] = 0x40u; poll(); call(c, 0x060E3CE4u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3CF8; }
    c.r[0] = 0x54u;
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060E3CF8; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x58u;
    m.st32(c.r[0] + c.r[3], c.r[8]);
L_060E3CF8:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x54u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3D1C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[14] = 0x060E763Cu;
    m.st32(c.r[15], c.r[4]);
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060E3D54; }
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x308u;
    c.r[3] = 0x060E5818u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3D3Au, c.r[3]);
    c.r[4] = c.r[0];
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[2]);
    c.r[3] += 1;
    c.t = (c.r[4] & c.r[4]) == 0;
    { const bool k = !c.t; m.st32(c.r[2], c.r[3]); if (k) { goto L_060E3D50; } }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x2u;
    c.r[0] = 0x304u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3D50:
    poll(); call(c, 0x060E3D54u, 0x060E45E2u);
L_060E3D54:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060E3D6E; }
    c.r[4] = 0x40u; poll(); call(c, 0x060E3D62u, 0x060E4538u);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060E3D6E; }
    c.r[3] = m.ld32(c.r[14]);
    c.r[2] = 0x0u;
    c.r[0] = 0x304u;
    m.st32(c.r[0] + c.r[3], c.r[2]);
L_060E3D6E:
    c.r[0] = m.ld32(c.r[14]);
    c.r[1] = 0x304u;
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return true;
L_060E3D88:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[13] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 8;
    c.r[14] = 0x060E763Cu;
    c.r[1] = 0x30Cu;
    c.r[0] = m.ld32(c.r[14]);
    c.r[0] = m.ld32(c.r[0] + c.r[1]);
    c.t = c.r[0] == 0x1u;
    { const bool k = !c.t; c.r[12] = c.r[4]; if (k) { { state = 35u; return false; } } }
    c.r[5] = c.r[15];
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x310u;
    c.r[3] = 0x060E514Cu;
    c.r[4] = m.ld32(c.r[0] + c.r[4]); poll(); call(c, 0x060E3DAEu, c.r[3]);
    poll(); call(c, 0x060E3DB2u, 0x060E45E2u);
    c.r[2] = m.ld32(c.r[12]);
    c.r[2] += 1;
    m.st32(c.r[12], c.r[2]);
    c.r[3] = m.ld32(c.r[14]);
    c.r[0] = 0x314u;
    c.r[2] = m.ld32(c.r[0] + c.r[3]);
    c.r[3] = m.ld32(c.r[15]);
    c.r[3] -= c.r[2];
    m.st32(c.r[15], c.r[3]);
    c.r[4] = m.ld32(c.r[14]);
    c.r[0] = 0x318u;
    c.r[4] = m.ld32(c.r[0] + c.r[4]);
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];
    if (c.t) { goto L_060E3DD2; }
    { state = 32u; return false; }
L_060E3DD2:
    state = 97u;
    return false;
}

} // namespace thor::game::set07
