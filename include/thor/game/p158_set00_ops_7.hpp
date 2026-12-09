#pragma once
/**
 * @file p158_set00_ops_7.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F94CE
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F94CE (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F94CE(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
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
    c.r[8] = 0xCFu;
    c.r[9] = 0x060FB170u;
    c.r[10] = 0x060FB120u;
    c.r[11] = 0x060FB108u;
    c.r[12] = 0x060FB118u;
    c.r[13] = 0x060FB150u;
    c.r[14] = 0x060FB158u;
    if (c.t) { goto L_060F9544; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F9564; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F94FE; }
    goto L_060F9736;
L_060F94FE:
    goto L_060F999E;
L_060F9544:
    c.r[4] = 0x060FD2A0u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F954Cu, c.r[3]);
    c.r[5] = 0x060FD2BAu;
    c.r[4] = 0x060FD2B6u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FB0F8u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F9564:
    c.r[3] = 0x210u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x400u;
    c.r[6] = 0x110u;
    c.r[5] = 0x320u;
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9574u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9586; } }
    c.r[4] = 0x3Du; poll(); call(c, 0x060F957Eu, c.r[14]);
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F9582u, c.r[14]);
    goto L_060F95D2;
L_060F9586:
    c.r[5] = 0x20u;
    c.r[3] = 0x060FB1C8u;
    c.r[2] = 0x400u;
    c.r[7] = 0xE0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7];
    c.r[6] += 64;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9598u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F95C8; } }
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F95A2u, c.r[14]);
    c.r[4] = 0x3Eu; goto L_060F95CE;
L_060F95C8:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F95CCu, c.r[14]);
    c.r[4] = 0x3Fu;
L_060F95CE:
    poll(); call(c, 0x060F95D2u, c.r[14]);
L_060F95D2:
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F95D6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F95F6; }
    c.r[4] = 0x060FD8D8u;
    c.r[3] = 0x060FB130u;
    poll(); call(c, 0x060F95E2u, c.r[3]);
    c.r[4] = 0x060FD6C4u;
    poll(); call(c, 0x060F95E8u, c.r[11]);
    c.r[4] = 0x060FD734u;
    poll(); call(c, 0x060F95EEu, c.r[10]);
L_060F95EE:
    poll(); call(c, 0x060F95F2u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F95EE; }
L_060F95F6:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F95FAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9612; }
    c.r[4] = 0x060FD6FCu;
    poll(); call(c, 0x060F9604u, c.r[11]);
    c.r[4] = 0x060FD774u;
    poll(); call(c, 0x060F960Au, c.r[10]);
L_060F960A:
    poll(); call(c, 0x060F960Eu, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F960A; }
L_060F9612:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F9616u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9620; }
    c.r[4] = 0x060FD5C4u;
    poll(); call(c, 0x060F9620u, c.r[11]);
L_060F9620:
    c.r[4] = 0x3Fu; poll(); call(c, 0x060F9624u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F963C; }
    c.r[4] = 0x060FD5FCu;
    poll(); call(c, 0x060F962Eu, c.r[11]);
    c.r[4] = 0x060FD634u;
    poll(); call(c, 0x060F9634u, c.r[10]);
L_060F9634:
    poll(); call(c, 0x060F9638u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9634; }
L_060F963C:
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9640u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9648; }
    goto L_060F999E;
L_060F9648:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F964Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9654; }
    goto L_060F999E;
L_060F9654:
    c.r[13] = 0x060FD328u;
    c.r[4] = 0x1D7u;
    poll(); call(c, 0x060F965Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F96B8; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F9664u, c.r[14]);
    c.r[4] = 0x16u; poll(); call(c, 0x060F9668u, c.r[14]);
    c.r[4] = 0x060FD388u;
    poll(); call(c, 0x060F966Eu, c.r[11]);
    c.r[4] = c.r[13];
    c.r[0] = 0x264u;
    c.r[4] += 32;
    m.st16(c.r[4] + 6, c.r[0]);
    c.r[0] = 0x3u;
    m.st8(c.r[4] + 12, c.r[0]);
    c.r[4] = c.r[13];
    c.r[0] = 0x19Cu;
    c.r[4] += 64;
    m.st16(c.r[4] + 6, c.r[0]);
    c.r[0] = 0x1u; goto L_060F96FC;
L_060F96B8:
    c.r[4] = 0xBu; poll(); call(c, 0x060F96BCu, c.r[14]);
    c.r[4] = 0xCu; poll(); call(c, 0x060F96C0u, c.r[14]);
    c.r[4] = 0xDu; poll(); call(c, 0x060F96C4u, c.r[14]);
    c.r[4] = 0xEu; poll(); call(c, 0x060F96C8u, c.r[14]);
    c.r[4] = 0xFu; poll(); call(c, 0x060F96CCu, c.r[14]);
    c.r[4] = 0x10u; poll(); call(c, 0x060F96D0u, c.r[14]);
    c.r[4] = 0x11u; poll(); call(c, 0x060F96D4u, c.r[14]);
    c.r[4] = 0x12u; poll(); call(c, 0x060F96D8u, c.r[14]);
    c.r[4] = 0x13u; poll(); call(c, 0x060F96DCu, c.r[14]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F96E0u, c.r[14]);
    c.r[4] = 0x060FD468u;
    poll(); call(c, 0x060F96E6u, c.r[11]);
    c.r[4] = c.r[13];
    c.r[0] = 0x296u;
    c.r[4] += 32;
    m.st16(c.r[4] + 6, c.r[0]);
    c.r[0] = 0x1u;
    m.st8(c.r[4] + 12, c.r[0]);
    c.r[4] = c.r[13];
    c.r[0] = 0x16Au;
    c.r[4] += 64;
    m.st16(c.r[4] + 6, c.r[0]);
    c.r[0] = 0x3u;
L_060F96FC:
    m.st8(c.r[4] + 12, c.r[0]);
    c.r[4] = c.r[13]; poll(); call(c, 0x060F9702u, c.r[10]);
L_060F9702:
    poll(); call(c, 0x060F9706u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9702; }
    c.r[4] = 0x060FD59Cu;
    c.r[3] = 0x060FB140u;
    poll(); call(c, 0x060F9712u, c.r[3]);
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9716u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F972C; }
    c.r[4] = 0x060FD2C8u;
    poll(); call(c, 0x060F9720u, c.r[10]);
L_060F9720:
    poll(); call(c, 0x060F9724u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9720; }
    goto L_060F999E;
L_060F972C:
    c.r[4] = 0x060FD580u;
    poll(); call(c, 0x060F9732u, c.r[11]);
    goto L_060F999E;
L_060F9736:
    c.r[4] = 0x3Eu; poll(); call(c, 0x060F973Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9742; }
    goto L_060F985C;
L_060F9742:
    c.r[4] = 0x25u; poll(); call(c, 0x060F9746u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F97E0; }
    c.r[4] = 0x24u; poll(); call(c, 0x060F974Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9772; }
    c.r[4] = 0x23u; poll(); call(c, 0x060F9756u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9820; }
    c.r[5] = 0x14u;
    c.r[3] = 0x060FB198u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9762u, c.r[3]);
    c.r[4] = 0x060FD814u;
    c.r[2] = 0x060FB100u;
    poll(); call(c, 0x060F976Au, c.r[2]);
    c.r[4] = 0x24u; poll(); call(c, 0x060F976Eu, c.r[14]);
    goto L_060F9820;
L_060F9772:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F9778u, c.r[2]);
    c.r[3] = 0x6u;
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];
    if (c.t) { goto L_060F9820; }
    c.r[1] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9784u, c.r[1]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9820; }
    c.r[3] = 0x060FB110u;
    poll(); call(c, 0x060F978Eu, c.r[3]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { goto L_060F979A; }
    c.r[4] = 0x25u; poll(); call(c, 0x060F9796u, c.r[14]);
    goto L_060F9820;
L_060F979A:
    c.r[2] = 0x060FB22Cu;
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F97A0u, c.r[2]);
    c.r[3] = 0x060FB198u;
    c.r[5] = 0x50u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F97A8u, c.r[3]);
    goto L_060F9820;
L_060F97E0:
    c.r[4] = 0x26u; poll(); call(c, 0x060F97E4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9820; }
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F97EEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9820; }
    c.r[5] = 0x20u;
    c.r[2] = 0x060FB1C8u;
    c.r[3] = 0x200u;
    c.r[7] = 0xE0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x160u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9802u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F9820; } }
    c.r[4] = 0x060FD834u;
    poll(); call(c, 0x060F980Eu, c.r[10]);
L_060F980E:
    poll(); call(c, 0x060F9812u, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F980E; }
    c.r[3] = 0x060FB22Cu;
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F981Cu, c.r[3]);
    c.r[4] = 0x26u; poll(); call(c, 0x060F9820u, c.r[14]);
L_060F9820:
    c.r[4] = 0x29u; poll(); call(c, 0x060F9824u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9842; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F982Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9842; }
    c.r[4] = 0x060FD854u;
    poll(); call(c, 0x060F9836u, c.r[10]);
L_060F9836:
    poll(); call(c, 0x060F983Au, c.r[12]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F9836; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F9842u, c.r[14]);
L_060F9842:
    c.r[4] = 0x33u; poll(); call(c, 0x060F9846u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F985C; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F984Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F985C; }
    c.r[4] = 0x060FD874u;
    poll(); call(c, 0x060F9858u, c.r[11]);
    c.r[4] = 0x33u; poll(); call(c, 0x060F985Cu, c.r[14]);
L_060F985C:
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F9860u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9868; }
    goto L_060F999E;
L_060F9868:
    c.r[4] = 0x3Du; poll(); call(c, 0x060F986Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9874; }
    goto L_060F999E;
L_060F9874:
    c.r[12] = 0x060FB160u;
    c.r[4] = 0x14u; poll(); call(c, 0x060F987Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98F0; }
    c.r[4] = 0xBu; poll(); call(c, 0x060F9882u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F988E; }
    c.r[4] = 0x15u; poll(); call(c, 0x060F988Au, c.r[12]);
    goto L_060F9892;
L_060F988E:
    c.r[4] = 0x15u; poll(); call(c, 0x060F9892u, c.r[14]);
L_060F9892:
    c.r[4] = 0xCu; poll(); call(c, 0x060F9896u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F98C4; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F989Eu, c.r[12]);
    goto L_060F98C8;
L_060F98C4:
    c.r[4] = 0x16u; poll(); call(c, 0x060F98C8u, c.r[14]);
L_060F98C8:
    c.r[4] = 0x1D7u;
    poll(); call(c, 0x060F98CEu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F98F0; }
    c.r[3] = 0x268u;
    c.r[7] = 0x230u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x1D0u;
    c.r[6] = c.r[7];
    c.r[2] = 0x060FB1C8u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F98E2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F98F0; } }
    c.r[4] = 0x1D7u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F98F0u, c.r[3]);
L_060F98F0:
    c.r[4] = 0xEu; poll(); call(c, 0x060F98F4u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9928; }
    c.r[4] = 0xFu; poll(); call(c, 0x060F98FCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F992C; }
    c.r[4] = 0x10u; poll(); call(c, 0x060F9904u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9930; }
    c.r[4] = 0x11u; poll(); call(c, 0x060F990Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9934; }
    c.r[4] = 0x12u; poll(); call(c, 0x060F9914u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F9938; }
    c.r[4] = 0x13u; poll(); call(c, 0x060F991Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F993C; }
    c.r[4] = 0xDu; poll(); call(c, 0x060F9924u, c.r[14]);
    goto L_060F9940;
L_060F9928:
    c.r[4] = 0xFu; poll(); call(c, 0x060F992Cu, c.r[12]);
L_060F992C:
    c.r[4] = 0x10u; poll(); call(c, 0x060F9930u, c.r[12]);
L_060F9930:
    c.r[4] = 0x11u; poll(); call(c, 0x060F9934u, c.r[12]);
L_060F9934:
    c.r[4] = 0x12u; poll(); call(c, 0x060F9938u, c.r[12]);
L_060F9938:
    c.r[4] = 0x13u; poll(); call(c, 0x060F993Cu, c.r[12]);
L_060F993C:
    c.r[4] = 0xDu; poll(); call(c, 0x060F9940u, c.r[12]);
L_060F9940:
    c.r[4] = c.r[8]; poll(); call(c, 0x060F9944u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F999E; }
    c.r[4] = 0x1u; poll(); call(c, 0x060F994Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F9970; }
    c.r[3] = 0x190u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x250u;
    c.r[6] = 0x140u;
    c.r[2] = 0x060FB1C8u;
    c.r[5] = c.r[6];
    c.r[5] += 112;
    c.r[4] = 0x0u; poll(); call(c, 0x060F9962u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F999E; } }
    c.r[4] = 0x1u; poll(); call(c, 0x060F996Cu, c.r[14]);
    goto L_060F999E;
L_060F9970:
    c.r[2] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F9976u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F999E; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FB22Cu;
    poll(); call(c, 0x060F9982u, c.r[3]);
    c.r[4] = 0x060FD580u;
    poll(); call(c, 0x060F9988u, c.r[11]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = c.r[8];
    c.r[2] = 0x060FB178u;
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F999E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set00
