#pragma once
/**
 * @file p158_set01_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F81EC
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F81EC (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F81EC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB0ACu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = 0x92u;
    c.r[9] = 0x060FB0C4u;
    c.r[11] = 0x060FB05Cu;
    c.r[12] = 0x060FB0ECu;
    if (c.t) { goto L_060F8218; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8238; }
    c.t = c.r[0] == 0x2u;
    if (c.t) { goto L_060F82C4; }
    goto L_060F84F4;
L_060F8218:
    c.r[4] = 0x060FB698u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F8220u, c.r[3]);
    c.r[5] = 0x060FB6BAu;
    c.r[4] = 0x060FB6B8u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB04Cu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8238:
    c.r[4] = 0x060FB6C0u;
    poll(); call(c, 0x060F823Eu, c.r[11]);
    c.r[4] = 0x060FB714u;
    c.r[3] = 0x060FB094u;
    poll(); call(c, 0x060F8246u, c.r[3]);
    c.r[4] = 0x060FB790u;
    c.r[2] = 0x060FB084u;
    poll(); call(c, 0x060F824Eu, c.r[2]);
    c.r[4] = 0x060FB7B0u;
    c.r[3] = 0x060FB054u;
    poll(); call(c, 0x060F8256u, c.r[3]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F825Au, c.r[14]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F825Eu, c.r[14]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8262u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F826C; }
    c.r[4] = 0x060FB73Cu;
    poll(); call(c, 0x060F826Cu, c.r[11]);
L_060F826C:
    c.r[5] = 0xB4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8272u, c.r[12]);
    goto L_060F84F4;
L_060F82C4:
    c.r[3] = 0x340u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x138u;
    c.r[6] = 0x330u;
    c.r[5] = 0xD8u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F82D4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F82DE; } }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F82DEu, c.r[14]);
L_060F82DE:
    c.r[10] = 0x060FB0F4u;
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F82E6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F830E; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F82EEu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8332; }
    c.r[3] = 0x060FB064u;
    poll(); call(c, 0x060F82F8u, c.r[3]);
    c.t = c.r[0] == 0x1u;
    if (!c.t) { goto L_060F8304; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F8300u, c.r[14]);
    goto L_060F8332;
L_060F8304:
    c.r[5] = 0x78u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F830Au, c.r[12]);
    goto L_060F8332;
L_060F830E:
    c.r[4] = 0x33u; poll(); call(c, 0x060F8312u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8332; }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F831Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8332; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F8328u, c.r[3]);
    c.r[4] = 0x060FB758u;
    poll(); call(c, 0x060F832Eu, c.r[11]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F8332u, c.r[14]);
L_060F8332:
    c.r[4] = c.r[8]; poll(); call(c, 0x060F8336u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F833E; }
    goto L_060F84C8;
L_060F833E:
    c.r[4] = 0x17u; poll(); call(c, 0x060F8342u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83BC; }
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F834Cu, c.r[3]);
    c.t = c.r[0] == 0x5u;
    if (c.t) { goto L_060F83BC; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8354u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83A8; }
    c.r[3] = 0x2D0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x288u;
    c.r[6] = c.r[7];
    c.r[5] = 0x178u;
    c.r[6] -= 48;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F836Au, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F83BC; } }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8374u, c.r[14]);
    goto L_060F83BC;
L_060F83A8:
    c.r[4] = 0xBu; poll(); call(c, 0x060F83ACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83BC; }
    c.r[4] = 0xBCu;
    c.r[3] = 0x060FB0FCu;
    poll(); call(c, 0x060F83B8u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F83BCu, c.r[14]);
L_060F83BC:
    c.r[4] = 0x14u; poll(); call(c, 0x060F83C0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F83F8; }
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F83CAu, c.r[3]);
    c.t = c.r[0] == 0x5u;
    if (c.t) { goto L_060F83D2; }
    goto L_060F84C8;
L_060F83D2:
    c.r[3] = 0x2B8u;
    c.r[7] = 0x230u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1D0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB11Cu;
    c.r[6] += 40;
    c.r[4] = 0x2u; poll(); call(c, 0x060F83E4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F84C8; } }
    c.r[4] = 0x14u; poll(); call(c, 0x060F83EEu, c.r[14]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F83F4u, c.r[12]);
    goto L_060F84C8;
L_060F83F8:
    c.r[4] = 0x15u; poll(); call(c, 0x060F83FCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8428; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F8404u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84C8; }
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F840Eu, c.r[3]);
    c.t = c.r[0] == 0x5u;
    if (!c.t) { goto L_060F841E; }
    c.r[4] = 0xBFu;
    c.r[3] = 0x060FB0FCu;
    poll(); call(c, 0x060F841Au, c.r[3]);
    c.r[4] = 0x15u; goto L_060F843E;
L_060F841E:
    c.r[3] = 0x060FB0B4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8424u, c.r[3]);
    goto L_060F84C8;
L_060F8428:
    c.r[4] = 0x16u; poll(); call(c, 0x060F842Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8446; }
    c.r[3] = 0x060FB248u;
    c.r[4] = 0x4u; poll(); call(c, 0x060F8436u, c.r[3]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F843Cu, c.r[12]);
    c.r[4] = 0x16u;
L_060F843E:
    poll(); call(c, 0x060F8442u, c.r[14]);
    goto L_060F84C8;
L_060F8446:
    c.r[4] = 0x17u; poll(); call(c, 0x060F844Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84A0; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F8452u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84C8; }
    c.r[7] = 0x4005u;
    c.r[6] = 0x1C0u;
    c.r[5] = 0xC0u;
    c.r[4] = 0x02000298u;
    c.r[3] = 0x060FB258u;
    poll(); call(c, 0x060F8464u, c.r[3]);
    c.r[5] = 0xAu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F846Au, c.r[12]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F846Eu, c.r[14]);
    goto L_060F84C8;
L_060F84A0:
    c.r[4] = 0x18u; poll(); call(c, 0x060F84A4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84C8; }
    c.r[4] = 0x0u; poll(); call(c, 0x060F84ACu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84C8; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F84B8u, c.r[3]);
    c.r[4] = 0x060FB73Cu;
    poll(); call(c, 0x060F84BEu, c.r[11]);
    c.r[2] = 0x060FB0CCu;
    c.r[4] = c.r[8]; poll(); call(c, 0x060F84C4u, c.r[2]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F84C8u, c.r[14]);
L_060F84C8:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F84CCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F84F4; }
    c.r[4] = 0x6u; poll(); call(c, 0x060F84D4u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F84F4; }
    c.r[3] = 0x260u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x220u;
    c.r[6] = c.r[7];
    c.r[5] = 0x1D0u;
    c.r[6] += 40;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F84EAu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F84F4; } }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F84F4u, c.r[14]);
L_060F84F4:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set01
