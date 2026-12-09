#pragma once
/**
 * @file p158_set00_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET00.BIN (CRC 0x4C643273u).
 * Entries: 0x060F8A64
 */

#include <cstdint>

namespace thor::game::set00 {

/// @brief Execute SET00 0x060F8A64 (CRC 0x4C643273u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8A64(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[14] = 0x060FB158u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 16;
    c.r[10] = 0x060FB118u;
    c.r[12] = 0x060FB170u;
    if (c.t) { goto L_060F8A92; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8AD4; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8A8E; }
    goto L_060F8BBC;
L_060F8A8E:
    goto L_060F8EB4;
L_060F8A92:
    c.r[4] = 0x060FC310u;
    c.r[3] = 0x060FB0F0u;
    poll(); call(c, 0x060F8A9Au, c.r[3]);
    c.r[15] += 16;
    c.r[2] = 0x060FB0F8u;
    c.r[5] = 0x060FC330u;
    c.r[4] = 0x060FC32Au;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8AD4:
    c.r[4] = 0x1A4u;
    poll(); call(c, 0x060F8ADAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8AE2; }
    c.r[4] = 0xAu; poll(); call(c, 0x060F8AE2u, c.r[14]);
L_060F8AE2:
    c.r[4] = 0xFu; poll(); call(c, 0x060F8AE6u, c.r[14]);
    c.r[4] = 0x1A9u;
    poll(); call(c, 0x060F8AECu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8AF4; }
    c.r[4] = 0x19u; poll(); call(c, 0x060F8AF4u, c.r[14]);
L_060F8AF4:
    c.r[4] = 0x1AAu;
    poll(); call(c, 0x060F8AFAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B02; }
    c.r[4] = 0x1Au; poll(); call(c, 0x060F8B02u, c.r[14]);
L_060F8B02:
    c.r[4] = 0x1ABu;
    poll(); call(c, 0x060F8B08u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B10; }
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F8B10u, c.r[14]);
L_060F8B10:
    c.r[4] = 0x1ACu;
    poll(); call(c, 0x060F8B16u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B1E; }
    c.r[4] = 0x1Cu; poll(); call(c, 0x060F8B1Eu, c.r[14]);
L_060F8B1E:
    c.r[4] = 0x1A5u;
    poll(); call(c, 0x060F8B24u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B2C; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8B2Cu, c.r[14]);
L_060F8B2C:
    c.r[4] = 0xD2u;
    poll(); call(c, 0x060F8B32u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B3E; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060F8B3Au, c.r[14]);
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F8B3Eu, c.r[14]);
L_060F8B3E:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8B44u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B50; }
    c.r[4] = 0x060FC718u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060F8B50u, c.r[3]);
L_060F8B50:
    c.r[4] = 0x060FC558u;
    c.r[2] = 0x060FB120u;
    poll(); call(c, 0x060F8B58u, c.r[2]);
L_060F8B58:
    poll(); call(c, 0x060F8B5Cu, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8B58; }
    c.r[4] = 0x060FC3B4u;
    c.r[3] = 0x060FB108u;
    poll(); call(c, 0x060F8B68u, c.r[3]);
    c.r[4] = 0x060FC6B8u;
    c.r[2] = 0x060FB140u;
    poll(); call(c, 0x060F8B70u, c.r[2]);
    c.r[4] = 0x060FC708u;
    c.r[15] += 16;
    c.r[3] = 0x060FB130u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8BBC:
    c.r[8] = 0x060FB22Cu;
    c.r[9] = 0x060FB160u;
    c.r[11] = 0x060FB198u;
    c.r[13] = 0x060FB150u;
    c.r[4] = 0x1A8u;
    poll(); call(c, 0x060F8BCAu, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BD2; }
    goto L_060F8DA6;
L_060F8BD2:
    c.r[4] = 0x17u; poll(); call(c, 0x060F8BD6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8BF4; }
    c.r[4] = 0x060FC750u;
    c.r[3] = 0x060FB100u;
    poll(); call(c, 0x060F8BE2u, c.r[3]);
    c.r[5] = 0x1u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8BE8u, c.r[11]);
    c.r[4] = 0x16u; poll(); call(c, 0x060F8BECu, c.r[14]);
    c.r[4] = 0x23u; poll(); call(c, 0x060F8BF0u, c.r[9]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8BF4u, c.r[9]);
L_060F8BF4:
    c.r[4] = 0x16u; poll(); call(c, 0x060F8BF8u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C24; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C02u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C24; }
    c.r[3] = 0x060FB110u;
    poll(); call(c, 0x060F8C0Cu, c.r[3]);
    c.r[2] = 0x060FB1A0u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8C12u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C1E; }
    c.r[4] = 0x16u; poll(); call(c, 0x060F8C1Au, c.r[9]);
    goto L_060F8C24;
L_060F8C1E:
    c.r[5] = 0x3u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C24u, c.r[11]);
L_060F8C24:
    c.r[4] = 0x15u; poll(); call(c, 0x060F8C28u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C4E; }
    c.r[3] = 0x060FB1A0u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8C32u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C3A; }
    goto L_060F8DA6;
L_060F8C3A:
    c.r[4] = 0xD1u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F8C42u, c.r[3]);
    c.r[4] = 0x1A8u;
    c.r[2] = 0x060FB178u;
    poll(); call(c, 0x060F8C4Au, c.r[2]);
    goto L_060F8DA6;
L_060F8C4E:
    c.r[4] = 0x14u; poll(); call(c, 0x060F8C52u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8CAC; }
    c.r[3] = 0x15u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x2u;
    c.r[6] = 0x1Au;
    c.r[5] = 0x14u;
    c.r[4] = 0x3u; poll(); call(c, 0x060F8C64u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x15u; poll(); call(c, 0x060F8C6Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8C72; }
    goto L_060F8DA6;
L_060F8C72:
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8C78u, c.r[8]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8C7Eu, c.r[11]);
    goto L_060F8DA6;
L_060F8CAC:
    c.r[4] = 0x1A9u;
    poll(); call(c, 0x060F8CB2u, c.r[12]);
    m.st32(c.r[15], c.r[0]);
    c.r[4] = 0x1AAu;
    poll(); call(c, 0x060F8CBAu, c.r[12]);
    m.st32(c.r[15] + 4, c.r[0]);
    c.r[4] = 0x1ABu;
    poll(); call(c, 0x060F8CC2u, c.r[12]);
    m.st32(c.r[15] + 8, c.r[0]);
    c.r[4] = 0x1ACu;
    poll(); call(c, 0x060F8CCAu, c.r[12]);
    m.st32(c.r[15] + 12, c.r[0]);
    c.r[2] = m.ld32(c.r[15]);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F8CFE; }
    c.r[2] = m.ld32(c.r[15] + 4);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F8CFE; }
    c.r[2] = m.ld32(c.r[15] + 8);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F8CFE; }
    c.r[2] = m.ld32(c.r[15] + 12);
    c.t = (c.r[2] & c.r[2]) == 0;
    if (c.t) { goto L_060F8CFE; }
    c.r[5] = 0x18u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8CEAu, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8CEEu, c.r[14]);
    c.r[4] = 0x14u; poll(); call(c, 0x060F8CF2u, c.r[14]);
    goto L_060F8DA6;
L_060F8CFE:
    c.r[4] = 0x18u; poll(); call(c, 0x060F8D02u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D26; }
    c.r[3] = 0x1Du;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[7] = 0x0u;
    c.r[6] = 0xEu;
    c.r[5] = 0x7u;
    c.r[4] = 0x6u; poll(); call(c, 0x060F8D14u, 0x060F80E4u);
    c.r[15] += 4;
    c.r[4] = 0x1Du; poll(); call(c, 0x060F8D1Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D26; }
    c.r[4] = 0x18u; poll(); call(c, 0x060F8D22u, c.r[9]);
    c.r[4] = 0x1Du; poll(); call(c, 0x060F8D26u, c.r[9]);
L_060F8D26:
    c.r[4] = 0x19u; poll(); call(c, 0x060F8D2Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D46; }
    c.r[0] = m.ld32(c.r[15]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D46; }
    c.r[5] = 0x6u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D3Au, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8D3Eu, c.r[14]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F8D42u, c.r[14]);
    c.r[4] = 0x19u; poll(); call(c, 0x060F8D46u, c.r[14]);
L_060F8D46:
    c.r[4] = 0x1Au; poll(); call(c, 0x060F8D4Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D66; }
    c.r[0] = m.ld32(c.r[15] + 4);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D66; }
    c.r[5] = 0x6u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D5Au, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8D5Eu, c.r[14]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F8D62u, c.r[14]);
    c.r[4] = 0x1Au; poll(); call(c, 0x060F8D66u, c.r[14]);
L_060F8D66:
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F8D6Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D86; }
    c.r[0] = m.ld32(c.r[15] + 8);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D86; }
    c.r[5] = 0x6u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D7Au, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8D7Eu, c.r[14]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F8D82u, c.r[14]);
    c.r[4] = 0x1Bu; poll(); call(c, 0x060F8D86u, c.r[14]);
L_060F8D86:
    c.r[4] = 0x1Cu; poll(); call(c, 0x060F8D8Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DA6; }
    c.r[0] = m.ld32(c.r[15] + 12);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DA6; }
    c.r[5] = 0x6u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8D9Au, c.r[11]);
    c.r[4] = 0x17u; poll(); call(c, 0x060F8D9Eu, c.r[14]);
    c.r[4] = 0x18u; poll(); call(c, 0x060F8DA2u, c.r[14]);
    c.r[4] = 0x1Cu; poll(); call(c, 0x060F8DA6u, c.r[14]);
L_060F8DA6:
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F8DAAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DEC; }
    c.r[4] = 0x2Eu; poll(); call(c, 0x060F8DB2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DCC; }
    c.r[4] = 0x2Du; poll(); call(c, 0x060F8DBAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DEC; }
    c.r[4] = 0x2Eu; poll(); call(c, 0x060F8DC2u, c.r[14]);
    c.r[5] = 0x3Cu;
    c.r[4] = 0x4u; poll(); call(c, 0x060F8DC8u, c.r[11]);
    goto L_060F8DEC;
L_060F8DCC:
    c.r[2] = 0x060FB1A0u;
    c.r[4] = 0x4u; poll(); call(c, 0x060F8DD2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DEC; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8DDCu, c.r[8]);
    c.r[4] = 0x72u; poll(); call(c, 0x060F8DE0u, c.r[8]);
    c.r[4] = 0xD2u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F8DE8u, c.r[3]);
    c.r[4] = 0x2Fu; poll(); call(c, 0x060F8DECu, c.r[14]);
L_060F8DEC:
    c.r[11] = 0x060FB1C8u;
    c.r[4] = 0xD3u;
    poll(); call(c, 0x060F8DF4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E64; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8DFCu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E48; }
    c.r[3] = 0x3F0u;
    c.r[5] = 0x20u;
    c.r[7] = 0x100u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x320u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8E0Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8E64; } }
    c.r[4] = 0x060FC7B0u;
    c.r[3] = 0x060FB120u;
    poll(); call(c, 0x060F8E1Cu, c.r[3]);
L_060F8E1C:
    poll(); call(c, 0x060F8E20u, c.r[10]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E1C; }
    c.r[7] = 0x4003u;
    c.r[6] = 0x200u;
    c.r[5] = 0xB0u;
    c.r[4] = 0x012003C0u;
    c.r[2] = 0x060FB304u;
    poll(); call(c, 0x060F8E32u, c.r[2]);
    c.r[7] = 0x4003u;
    c.r[6] = 0x200u;
    c.r[5] = 0xB0u;
    c.r[4] = 0x012003E0u;
    c.r[3] = 0x060FB304u;
    poll(); call(c, 0x060F8E40u, c.r[3]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8E44u, c.r[14]);
    goto L_060F8E64;
L_060F8E48:
    c.r[3] = 0x060FB190u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E4Eu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E64; }
    c.r[4] = 0x80u;
    poll(); call(c, 0x060F8E58u, c.r[8]);
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8E5Cu, c.r[9]);
    c.r[4] = 0xD3u;
    c.r[3] = 0x060FB178u;
    poll(); call(c, 0x060F8E64u, c.r[3]);
L_060F8E64:
    c.r[4] = 0x16u; poll(); call(c, 0x060F8E68u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8EB4; }
    c.r[3] = 0x2E0u;
    c.r[5] = 0x20u;
    c.r[7] = 0x3E0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x180u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8E7Au, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8E98; } }
    c.r[3] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[6] = 0x300u;
    c.r[7] = c.r[3];
    c.r[5] = 0x240u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8E8Eu, c.r[11]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8E98; } }
    c.r[6] = 0x0u; goto L_060F8E9A;
L_060F8E98:
    c.r[6] = 0x1u;
L_060F8E9A:
    c.r[15] += 16;
    c.r[5] = 0xA0u;
    c.r[4] = 0x23030202u;
    c.r[7] = 0x060FC850u;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x060F81ECu); return; }
L_060F8EB4:
    c.r[15] += 16;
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
