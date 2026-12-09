#pragma once
/**
 * @file p158_set01_ops_3.hpp
 * @brief Mechanical SH-2 AOT translation for SET01.BIN (CRC 0xA947C054u).
 * Entries: 0x060F8506
 */

#include <cstdint>

namespace thor::game::set01 {

/// @brief Execute SET01 0x060F8506 (CRC 0xA947C054u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8506(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[9] = 0x060FB0ECu;
    c.r[10] = 0x060FB0C4u;
    c.r[12] = 0x060FB06Cu;
    c.r[14] = 0x060FB0ACu;
    { const bool k = c.t; c.r[11] = 0x8u; if (k) { goto L_060F8536; } }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F85E0; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8532; }
    goto L_060F8676;
L_060F8532:
    goto L_060F8998;
L_060F8536:
    c.r[4] = 0x060FB7D0u;
    c.r[3] = 0x060FB044u;
    poll(); call(c, 0x060F853Eu, c.r[3]);
    c.r[4] = 0x11Fu;
    poll(); call(c, 0x060F8544u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8550; }
    c.r[5] = 0x060FB7E6u;
    c.r[4] = 0x060FB7E2u;
    goto L_060F8554;
L_060F8550:
    c.r[5] = 0x060FB7E6u;
    c.r[4] = 0x060FB7DEu;
L_060F8554:
    c.r[3] = 0x060FB04Cu;
    poll(); call(c, 0x060F855Au, c.r[3]);
    c.r[4] = 0x060FB82Cu;
    c.r[2] = 0x060FB074u;
    poll(); call(c, 0x060F8562u, c.r[2]);
    c.r[4] = 0x11Fu;
    poll(); call(c, 0x060F8568u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } if (k) { goto L_060F8574; } }
    c.r[4] = 0x060FBC70u;
    goto L_060F8576;
L_060F8574:
    c.r[4] = 0x060FBB90u;
L_060F8576:
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB054u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F85E0:
    c.r[4] = 0x11Fu;
    poll(); call(c, 0x060F85E6u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8628; }
    c.r[3] = 0x4u;
    c.r[2] = 0x060FB198u;
    c.r[7] = 0x40u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[5] = 0x0u;
    c.r[4] = 0xCu; poll(); call(c, 0x060F85FCu, c.r[2]);
    c.r[2] = 0x060FB198u;
    c.r[3] = 0x4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x44u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[6] = 0x3Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F860Eu, c.r[2]);
    c.r[7] = 0x44u;
    c.r[3] = 0x060FB1BCu;
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[5] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F861Eu, c.r[3]);
    c.r[15] += 24;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8624u, c.r[14]);
    goto L_060F8634;
L_060F8628:
    c.r[5] = 0x1Eu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F862Eu, c.r[9]);
    c.r[5] = 0x28u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8634u, c.r[9]);
L_060F8634:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8638u, c.r[14]);
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F863Cu, c.r[14]);
L_060F863C:
    poll(); call(c, 0x060F8640u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F863C; }
    c.r[4] = 0x060FB96Cu;
    c.r[3] = 0x060FB05Cu;
    poll(); call(c, 0x060F864Cu, c.r[3]);
    c.r[4] = 0x060FBAF4u;
    c.r[2] = 0x060FB094u;
    poll(); call(c, 0x060F8654u, c.r[2]);
    c.r[4] = 0x15Cu;
    poll(); call(c, 0x060F865Au, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F866E; }
    c.r[4] = 0x060FBB70u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8666u, c.r[3]);
L_060F8666:
    poll(); call(c, 0x060F866Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8666; }
L_060F866E:
    c.r[2] = 0x0u;
    c.r[3] = 0x060FFE2Cu;
    m.st16(c.r[3], c.r[2]); goto L_060F8998;
L_060F8676:
    c.r[13] = 0x060FB0A4u;
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F867Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F868C; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8684u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F868C; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F868Cu, c.r[14]);
L_060F868C:
    c.r[8] = 0x060FB0F4u;
    c.r[4] = 0x21u; poll(); call(c, 0x060F8692u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86DC; }
    c.r[4] = 0x20u; poll(); call(c, 0x060F869Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F86FE; }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x4u; poll(); call(c, 0x060F86A4u, c.r[9]);
    c.r[4] = 0x21u; poll(); call(c, 0x060F86A8u, c.r[14]);
    goto L_060F86FE;
L_060F86DC:
    c.r[4] = 0x22u; poll(); call(c, 0x060F86E0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F86FE; }
    c.r[4] = 0x4u; poll(); call(c, 0x060F86E8u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F86FE; }
    c.r[3] = 0x060FB180u;
    c.r[4] = 0x7Fu; poll(); call(c, 0x060F86F2u, c.r[3]);
    c.r[4] = 0xE2u;
    c.r[2] = 0x060FB0FCu;
    poll(); call(c, 0x060F86FAu, c.r[2]);
    c.r[4] = 0x22u; poll(); call(c, 0x060F86FEu, c.r[14]);
L_060F86FE:
    c.r[4] = 0x15Cu;
    poll(); call(c, 0x060F8704u, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F878E; }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F870Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F871A; }
    c.r[4] = 0x15Cu;
    c.r[3] = 0x060FB0CCu;
    poll(); call(c, 0x060F871Au, c.r[3]);
L_060F871A:
    c.r[4] = 0x28u; poll(); call(c, 0x060F871Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8774; }
    c.r[3] = 0x060FB188u;
    poll(); call(c, 0x060F8728u, c.r[3]);
    c.t = c.r[0] == 0x4u;
    if (!c.t) { goto L_060F878E; }
    c.r[3] = 0x3D8u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x280u;
    c.r[6] = c.r[7];
    c.r[5] = 0x190u;
    c.r[6] += 48;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F873Eu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F878E; } }
    c.r[5] = 0x3Cu;
    c.r[4] = 0x3u; poll(); call(c, 0x060F874Au, c.r[9]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F874Eu, c.r[14]);
    goto L_060F878E;
L_060F8774:
    c.r[4] = 0x29u; poll(); call(c, 0x060F8778u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F878E; }
    c.r[4] = 0x3u; poll(); call(c, 0x060F8780u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F878E; }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x22u; poll(); call(c, 0x060F878Au, c.r[3]);
    c.r[4] = 0x29u; poll(); call(c, 0x060F878Eu, c.r[14]);
L_060F878E:
    c.r[2] = 0x2C0u;
    c.r[7] = 0x220u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = 0x2B0u;
    c.r[5] = 0x1D0u;
    c.r[3] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F879Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F87B2; } }
    c.r[3] = 0x060FB0C4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F87AAu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87B2; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F87B2u, c.r[14]);
L_060F87B2:
    c.r[3] = 0x298u;
    c.r[7] = 0x220u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1D0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB11Cu;
    c.r[6] += 80;
    c.r[4] = 0x0u; poll(); call(c, 0x060F87C4u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F87D8; } }
    c.r[3] = 0x060FB0C4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F87D0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F87D8; }
    c.r[4] = 0x14u; poll(); call(c, 0x060F87D8u, c.r[14]);
L_060F87D8:
    c.r[4] = 0x11Fu;
    poll(); call(c, 0x060F87DEu, c.r[10]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F87E6; }
    goto L_060F8980;
L_060F87E6:
    c.r[4] = 0xAu; poll(); call(c, 0x060F87EAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8832; }
    c.r[3] = 0x278u;
    c.r[7] = 0x290u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x200u;
    c.r[5] = 0x170u;
    c.r[2] = 0x060FB11Cu;
    c.r[4] = 0x0u; poll(); call(c, 0x060F87FEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8808; } }
    goto L_060F8998;
L_060F8808:
    c.r[3] = 0x060FB0C4u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F880Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8816; }
    goto L_060F8998;
L_060F8816:
    c.r[4] = 0xD5u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F881Eu, c.r[3]);
    c.r[2] = 0x060FB178u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8824u, c.r[2]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F882Au, c.r[9]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F882Eu, c.r[14]);
    goto L_060F8998;
L_060F8832:
    c.r[4] = 0xBu; poll(); call(c, 0x060F8836u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88A0; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F883Eu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8846; }
    goto L_060F8998;
L_060F8846:
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x79u; poll(); call(c, 0x060F884Cu, c.r[3]);
    c.r[4] = 0x060FBB50u;
    c.r[2] = 0x060FB074u;
    poll(); call(c, 0x060F8854u, c.r[2]);
L_060F8854:
    poll(); call(c, 0x060F8858u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8854; }
    c.r[3] = 0x060FB0B4u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8862u, c.r[3]);
    c.r[4] = 0xBu; poll(); call(c, 0x060F8866u, c.r[14]);
    goto L_060F8998;
L_060F88A0:
    c.r[4] = 0xCu; poll(); call(c, 0x060F88A4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F88C4; }
    c.r[3] = 0x060FB0E4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F88AEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8998; }
    c.r[3] = 0x060FB0FCu;
    c.r[4] = 0x7Au; poll(); call(c, 0x060F88B8u, c.r[3]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F88BCu, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F88C0u, c.r[14]);
    goto L_060F8998;
L_060F88C4:
    c.r[4] = 0xDu; poll(); call(c, 0x060F88C8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F890C; }
    c.r[3] = 0xDu;
    c.r[7] = 0x1u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x4u;
    c.r[5] = 0xEu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F88DAu, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x0u; poll(); call(c, 0x060F88E0u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F88F0; }
    c.r[3] = 0x060FB064u;
    poll(); call(c, 0x060F88EAu, c.r[3]);
    c.r[5] = 0x3u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F88F0u, c.r[9]);
L_060F88F0:
    c.r[4] = 0xDu; poll(); call(c, 0x060F88F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8998; }
    c.r[4] = 0x060FBB30u;
    c.r[3] = 0x060FB074u;
    poll(); call(c, 0x060F8900u, c.r[3]);
L_060F8900:
    poll(); call(c, 0x060F8904u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8900; }
    goto L_060F8998;
L_060F890C:
    c.r[4] = 0xEu; poll(); call(c, 0x060F8910u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8998; }
    c.r[4] = 0x2u; poll(); call(c, 0x060F8918u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8998; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB180u;
    poll(); call(c, 0x060F8924u, c.r[3]);
    c.r[2] = 0x060FB178u;
    c.r[4] = 0xAu; poll(); call(c, 0x060F892Au, c.r[2]);
    c.r[3] = 0x4u;
    c.r[2] = 0x060FB198u;
    c.r[7] = 0x40u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[5] = 0x0u;
    c.r[4] = 0xCu; poll(); call(c, 0x060F893Cu, c.r[2]);
    c.r[2] = 0x060FB198u;
    c.r[3] = 0x4u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x44u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[6] = 0x3Cu;
    c.r[5] = 0x0u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F894Eu, c.r[2]);
    c.r[7] = 0x44u;
    c.r[3] = 0x060FB1BCu;
    c.r[6] = 0x3Cu;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[5] = 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F895Eu, c.r[3]);
    c.r[4] = 0x060FBC10u;
    c.r[2] = 0x060FB054u;
    c.r[15] += 24; poll(); call(c, 0x060F8966u, c.r[2]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F896Au, c.r[14]);
    c.r[4] = 0x11Fu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[3] = 0x060FB0CCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8980:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[6] = 0x1u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[5] = 0x6u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[4] = 0x3u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F8044u); return; }
L_060F8998:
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
