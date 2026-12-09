#pragma once
/**
 * @file p158_set03_ops_2.hpp
 * @brief Mechanical SH-2 AOT translation for SET03.BIN (CRC 0x775809AAu).
 * Entries: 0x060F83A0
 */

#include <cstdint>

namespace thor::game::set03 {

/// @brief Execute SET03 0x060F83A0 (CRC 0x775809AAu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F83A0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FA60Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[8] = 0x060FA5D4u;
    c.r[9] = 0x060FA5BCu;
    c.r[11] = 0x060FA624u;
    c.r[12] = 0x060FA5CCu;
    if (c.t) { goto L_060F83D0; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F843C; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F83CC; }
    goto L_060F84D0;
L_060F83CC:
    goto L_060F87CE;
L_060F83D0:
    c.r[4] = 0x060FAE08u;
    c.r[3] = 0x060FA5A4u;
    poll(); call(c, 0x060F83D8u, c.r[3]);
    c.r[5] = 0x060FAE24u;
    c.r[4] = 0x060FAE20u;
    c.r[2] = 0x060FA5ACu;
    poll(); call(c, 0x060F83E2u, c.r[2]);
    c.r[4] = 0x060FAE34u;
    poll(); call(c, 0x060F83E8u, c.r[8]);
    goto L_060F87CE;
L_060F843C:
    c.r[4] = 0x32u; poll(); call(c, 0x060F8440u, c.r[14]);
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8444u, c.r[14]);
L_060F8444:
    poll(); call(c, 0x060F8448u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8444; }
    c.r[4] = 0x060FAF54u;
    poll(); call(c, 0x060F8452u, c.r[9]);
    c.r[4] = 0x060FB130u;
    c.r[3] = 0x060FA5F4u;
    poll(); call(c, 0x060F845Au, c.r[3]);
    c.r[4] = 0x100u;
    poll(); call(c, 0x060F8460u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F846A; }
    c.r[4] = 0x060FB0DCu;
    poll(); call(c, 0x060F846Au, c.r[9]);
L_060F846A:
    c.r[4] = 0xFEu;
    poll(); call(c, 0x060F8470u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8486; }
    c.r[4] = 0x060FB1C0u;
    poll(); call(c, 0x060F847Au, c.r[8]);
L_060F847A:
    poll(); call(c, 0x060F847Eu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F847A; }
    goto L_060F848C;
L_060F8486:
    c.r[4] = 0x060FB0F8u;
    poll(); call(c, 0x060F848Cu, c.r[9]);
L_060F848C:
    c.r[4] = 0xFFu;
    poll(); call(c, 0x060F8492u, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F849A; }
    goto L_060F87CE;
L_060F849A:
    c.r[4] = 0x060FB1E0u;
    poll(); call(c, 0x060F84A0u, c.r[8]);
L_060F84A0:
    poll(); call(c, 0x060F84A4u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F84A0; }
    goto L_060F87CE;
L_060F84D0:
    c.r[10] = 0x060FA614u;
    c.r[13] = 0x060FA604u;
    c.r[4] = 0xFEu;
    poll(); call(c, 0x060F84DAu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8528; }
    c.r[4] = 0x3Du; poll(); call(c, 0x060F84E2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8504; }
    c.r[3] = 0x300u;
    c.r[7] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2E0u;
    c.r[5] = 0x3A8u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F84F6u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8504; } }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8500u, c.r[10]);
    c.r[4] = 0x3Du; poll(); call(c, 0x060F8504u, c.r[14]);
L_060F8504:
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F850Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8528; }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8512u, c.r[14]);
    c.r[4] = 0xFEu;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F851Au, c.r[3]);
    c.r[4] = 0x060FB0F8u;
    poll(); call(c, 0x060F8520u, c.r[9]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060FA6E0u;
    poll(); call(c, 0x060F8528u, c.r[2]);
L_060F8528:
    c.r[4] = 0xFFu;
    poll(); call(c, 0x060F852Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8544; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x4u; poll(); call(c, 0x060F8538u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8544; }
    c.r[4] = 0xFFu;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F8544u, c.r[3]);
L_060F8544:
    c.r[4] = 0x100u;
    poll(); call(c, 0x060F854Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8552; }
    goto L_060F8664;
L_060F8552:
    c.r[4] = 0x28u; poll(); call(c, 0x060F8556u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F858E; }
    c.r[3] = 0x1C0u;
    c.r[7] = 0x250u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x188u;
    c.r[5] = c.r[6];
    c.r[2] = 0x060FA67Cu;
    c.r[5] += 72;
    c.r[4] = 0x0u; poll(); call(c, 0x060F856Cu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8664; } }
    c.r[4] = 0xCFu;
    c.r[3] = 0x060FA65Cu;
    poll(); call(c, 0x060F857Au, c.r[3]);
    c.r[4] = 0x32u; poll(); call(c, 0x060F857Eu, c.r[10]);
    c.r[5] = 0xAu;
    c.r[2] = 0x060FA64Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8586u, c.r[2]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F858Au, c.r[14]);
    goto L_060F8664;
L_060F858E:
    c.r[4] = 0x29u; poll(); call(c, 0x060F8592u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F85FC; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F859Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8664; }
    c.r[4] = 0x060FB1A0u;
    poll(); call(c, 0x060F85A6u, c.r[8]);
L_060F85A6:
    poll(); call(c, 0x060F85AAu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F85A6; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F85B2u, c.r[14]);
    goto L_060F8664;
L_060F85FC:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F8600u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8626; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F860Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8664; }
    c.r[4] = 0xD0u;
    c.r[3] = 0x060FA65Cu;
    poll(); call(c, 0x060F8616u, c.r[3]);
    c.r[4] = 0x2Au; poll(); call(c, 0x060F861Au, c.r[14]);
    c.r[5] = 0x1Eu;
    c.r[2] = 0x060FA64Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8622u, c.r[2]);
    goto L_060F8664;
L_060F8626:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F862Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8664; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8634u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8664; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F8640u, c.r[3]);
    c.r[7] = 0x4000u;
    c.r[6] = 0x180u;
    c.r[5] = 0xF0u;
    c.r[4] = 0x020001A8u;
    c.r[2] = 0x060FA7B8u;
    poll(); call(c, 0x060F864Eu, c.r[2]);
    c.r[4] = 0x060FB0DCu;
    poll(); call(c, 0x060F8654u, c.r[9]);
    c.r[4] = 0x32u; poll(); call(c, 0x060F8658u, c.r[14]);
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F865Cu, c.r[14]);
    c.r[4] = 0x100u;
    c.r[3] = 0x060FA62Cu;
    poll(); call(c, 0x060F8664u, c.r[3]);
L_060F8664:
    c.r[4] = 0x14u; poll(); call(c, 0x060F8668u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8714; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8670u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8684; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8678u, c.r[14]);
    c.r[3] = 0x060FA64Cu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8680u, c.r[3]);
    goto L_060F8724;
L_060F8684:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8688u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86A6; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8692u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8724; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F869Au, c.r[14]);
    c.r[5] = 0x1Eu;
    c.r[3] = 0x060FA64Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86A2u, c.r[3]);
    goto L_060F8724;
L_060F86A6:
    c.r[4] = 0xCu; poll(); call(c, 0x060F86AAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86C8; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86B4u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8724; }
    c.r[4] = 0xCu; poll(); call(c, 0x060F86BCu, c.r[14]);
    c.r[3] = 0x060FA64Cu;
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86C4u, c.r[3]);
    goto L_060F8724;
L_060F86C8:
    c.r[4] = 0xDu; poll(); call(c, 0x060F86CCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8724; }
    c.r[3] = 0x060FA654u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F86D6u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8724; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F86DEu, c.r[14]);
    goto L_060F8724;
L_060F8714:
    c.r[4] = 0xAu; poll(); call(c, 0x060F8718u, c.r[10]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F871Cu, c.r[10]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F8720u, c.r[10]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F8724u, c.r[10]);
L_060F8724:
    c.r[4] = 0xD7u;
    poll(); call(c, 0x060F872Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87CE; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8732u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F875C; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F873Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87CE; }
    c.r[3] = 0x350u;
    c.r[7] = 0x238u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x2F8u;
    c.r[5] = 0x1C8u;
    c.r[2] = 0x060FA67Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F874Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F87CE; } }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8758u, c.r[14]);
    goto L_060F87CE;
L_060F875C:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8760u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8776; }
    c.r[3] = 0x1Fu;
    c.r[7] = 0x2u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0xAu;
    c.r[5] = 0xFu;
    c.r[4] = 0x6u; poll(); call(c, 0x060F8772u, 0x060F8140u);
    c.r[15] += 4; goto L_060F87CE;
L_060F8776:
    c.r[4] = 0x20u; poll(); call(c, 0x060F877Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F879A; }
    c.r[4] = 0x060FB06Cu;
    poll(); call(c, 0x060F8784u, c.r[9]);
    c.r[4] = 0x060FB180u;
    poll(); call(c, 0x060F878Au, c.r[8]);
L_060F878A:
    poll(); call(c, 0x060F878Eu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F878A; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F8796u, c.r[14]);
    goto L_060F87CE;
L_060F879A:
    c.r[4] = 0x21u; poll(); call(c, 0x060F879Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87CE; }
    c.r[3] = 0x060FA644u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F87A8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87CE; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FA6E0u;
    poll(); call(c, 0x060F87B4u, c.r[3]);
    c.r[4] = 0x21u; poll(); call(c, 0x060F87B8u, c.r[14]);
    c.r[4] = 0xD7u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060FA62Cu;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F87CE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set03
