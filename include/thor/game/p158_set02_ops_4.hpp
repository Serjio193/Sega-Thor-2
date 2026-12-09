#pragma once
/**
 * @file p158_set02_ops_4.hpp
 * @brief Mechanical SH-2 AOT translation for SET02.BIN (CRC 0x2F1B0217u).
 * Entries: 0x060F8B72, 0x060F8EAC
 */

#include <cstdint>

namespace thor::game::set02 {

/// @brief Execute SET02 0x060F8B72 (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8B72(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    goto L_060F8B72;
L_060F8AEE:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[14] = 0x060FAE74u;
    c.r[4] = 0xC1u;
    poll(); call(c, 0x060F8AFAu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1ECu;
    poll(); call(c, 0x060F8B04u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1EDu;
    poll(); call(c, 0x060F8B0Eu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B2C; }
    c.r[4] = 0x1EEu;
    poll(); call(c, 0x060F8B18u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B2C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8B24u, c.r[3]);
    c.r[4] = 0xC1u;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060F8B2Cu, c.r[2]);
L_060F8B2C:
    c.r[3] = 0x060FAE54u;
    c.r[4] = 0xBu; poll(); call(c, 0x060F8B32u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1EFu;
    poll(); call(c, 0x060F8B3Cu, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1F0u;
    poll(); call(c, 0x060F8B46u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x1F1u;
    poll(); call(c, 0x060F8B50u, c.r[14]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8B6C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8B5Cu, c.r[3]);
    c.r[2] = 0x060FAE5Cu;
    c.r[4] = 0xAu; poll(); call(c, 0x060F8B62u, c.r[2]);
    c.r[4] = 0xBu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[3] = 0x060FAE5Cu;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8B6C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060F8B72:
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
    c.r[8] = 0x060FAE74u;
    c.r[9] = 0x060FAECCu;
    c.r[11] = 0x060FAE24u;
    c.r[13] = 0x060FAE5Cu;
    c.r[14] = 0x060FAE1Cu;
    if (c.t) { goto L_060F8BD4; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8BF4; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8B9E; }
    goto L_060F8D0C;
L_060F8B9E:
    goto L_060F8E9A;
L_060F8BD4:
    c.r[4] = 0x060FC498u;
    c.r[3] = 0x060FADF4u;
    poll(); call(c, 0x060F8BDCu, c.r[3]);
    c.r[5] = 0x060FC4B4u;
    c.r[4] = 0x060FC4AEu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = 0x060FADFCu;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8BF4:
    poll(); call(c, 0x060F8BF8u, 0x060F8AB4u);
    c.r[4] = 0x3Cu; poll(); call(c, 0x060F8BFCu, c.r[13]);
    c.r[12] = 0x3F0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[7] = 0x400u;
    c.r[6] = c.r[7];
    c.r[5] = 0x3E0u;
    c.r[6] -= 128;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C0Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C3E; } }
    c.r[7] = 0x58u;
    c.r[6] = 0x100u;
    c.r[5] = 0x20u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C1Eu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C3E; } }
    c.r[4] = 0x060FC930u;
    c.r[3] = 0x060FAE2Cu;
    poll(); call(c, 0x060F8C2Cu, c.r[3]);
    c.r[4] = 0x060FC4E0u;
    poll(); call(c, 0x060F8C32u, c.r[11]);
L_060F8C32:
    poll(); call(c, 0x060F8C36u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C32; }
    goto L_060F8C4C;
L_060F8C3E:
    c.r[4] = 0x060FC600u;
    poll(); call(c, 0x060F8C44u, c.r[11]);
L_060F8C44:
    poll(); call(c, 0x060F8C48u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C44; }
L_060F8C4C:
    c.r[4] = 0x060FC6E0u;
    c.r[3] = 0x060FAE0Cu;
    poll(); call(c, 0x060F8C54u, c.r[3]);
    c.r[4] = 0x060FC8F4u;
    c.r[2] = 0x060FAE44u;
    poll(); call(c, 0x060F8C5Cu, c.r[2]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[7] = 0x400u;
    c.r[5] = 0x3E0u;
    c.r[6] = c.r[7];
    c.r[6] -= 128;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C6Au, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = !c.t; c.r[15] += 4; if (k) { goto L_060F8C82; } }
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[7] = 0x58u;
    c.r[6] = 0x100u;
    c.r[5] = 0x20u;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8C7Cu, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8CA0; } }
L_060F8C82:
    c.r[4] = 0x10Du;
    c.r[3] = 0x060FAE74u;
    poll(); call(c, 0x060F8C8Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CA0; }
    c.r[4] = 0x060FC940u;
    poll(); call(c, 0x060F8C94u, c.r[11]);
L_060F8C94:
    poll(); call(c, 0x060F8C98u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C94; }
    c.r[4] = 0x32u; poll(); call(c, 0x060F8CA0u, c.r[13]);
L_060F8CA0:
    c.r[4] = 0x1FDu;
    poll(); call(c, 0x060F8CA6u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CAE; }
    goto L_060F8E9A;
L_060F8CAE:
    c.r[4] = 0x060FC9E0u;
    poll(); call(c, 0x060F8CB4u, c.r[11]);
L_060F8CB4:
    poll(); call(c, 0x060F8CB8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CB4; }
    goto L_060F8E9A;
L_060F8D0C:
    c.r[12] = 0x060FAE54u;
    c.r[4] = 0x47u; poll(); call(c, 0x060F8D12u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D30; }
    c.r[4] = 0x46u; poll(); call(c, 0x060F8D1Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D30; }
    c.r[4] = 0x060FCA00u;
    poll(); call(c, 0x060F8D24u, c.r[11]);
L_060F8D24:
    poll(); call(c, 0x060F8D28u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D24; }
    c.r[4] = 0x47u; poll(); call(c, 0x060F8D30u, c.r[13]);
L_060F8D30:
    c.r[10] = 0x060FAE64u;
    c.r[4] = 0x32u; poll(); call(c, 0x060F8D36u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D58; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x2u; poll(); call(c, 0x060F8D40u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8D58; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8D4Cu, c.r[3]);
    c.r[4] = 0x10Du;
    c.r[2] = 0x060FAE7Cu;
    poll(); call(c, 0x060F8D54u, c.r[2]);
    c.r[4] = 0x32u; poll(); call(c, 0x060F8D58u, c.r[10]);
L_060F8D58:
    c.r[4] = 0x1FDu;
    poll(); call(c, 0x060F8D5Eu, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D66; }
    goto L_060F8E5C;
L_060F8D66:
    c.r[4] = 0x2Au; poll(); call(c, 0x060F8D6Au, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E14; }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8D72u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DA0; }
    c.r[3] = 0x1E8u;
    c.r[7] = 0x1D0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[5] = 0x90u;
    c.r[6] = c.r[7];
    c.r[6] -= 128;
    c.r[4] = 0x0u; poll(); call(c, 0x060F8D86u, c.r[9]);
    c.t = (c.r[0] & c.r[0]) == 0;
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_060F8E5C; } }
    c.r[4] = 0x28u; poll(); call(c, 0x060F8D90u, c.r[13]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8D94u, c.r[10]);
    c.r[4] = 0x060FCA20u;
    c.r[3] = 0x060FAE04u;
    poll(); call(c, 0x060F8D9Cu, c.r[3]);
    goto L_060F8E5C;
L_060F8DA0:
    c.r[4] = 0x29u; poll(); call(c, 0x060F8DA4u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DC8; }
    c.r[3] = 0x060FAE14u;
    poll(); call(c, 0x060F8DAEu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8DBE; }
    c.r[5] = 0x1Eu;
    c.r[3] = 0x060FAE9Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8DBAu, c.r[3]);
    c.r[4] = 0x29u; goto L_060F8DC0;
L_060F8DBE:
    c.r[4] = 0x2Au;
L_060F8DC0:
    poll(); call(c, 0x060F8DC4u, c.r[13]);
    goto L_060F8E5C;
L_060F8DC8:
    c.r[2] = 0x060FAEA4u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8DCEu, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E5C; }
    c.r[4] = 0x29u; poll(); call(c, 0x060F8DD6u, c.r[10]);
    goto L_060F8E5C;
L_060F8E14:
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F8E18u, c.r[12]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E5C; }
    c.r[3] = 0x060FAE94u;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8E22u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8E5C; }
    c.r[4] = 0x80u;
    c.r[3] = 0x060FAF30u;
    poll(); call(c, 0x060F8E2Eu, c.r[3]);
    c.r[7] = 0xFFFF8000u;
    c.r[6] = 0x180u;
    c.r[4] = 0x01200160u;
    c.r[2] = 0x060FB008u;
    c.r[5] = 0xFFFFFFFFu; poll(); call(c, 0x060F8E3Au, c.r[2]);
    c.r[4] = 0x060FC9E0u;
    poll(); call(c, 0x060F8E40u, c.r[11]);
L_060F8E40:
    poll(); call(c, 0x060F8E44u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E40; }
    c.r[4] = 0x1FDu;
    c.r[3] = 0x060FAE7Cu;
    poll(); call(c, 0x060F8E50u, c.r[3]);
    c.r[4] = 0xAu; poll(); call(c, 0x060F8E54u, c.r[13]);
    c.r[4] = 0x28u; poll(); call(c, 0x060F8E58u, c.r[10]);
    c.r[4] = 0x2Bu; poll(); call(c, 0x060F8E5Cu, c.r[13]);
L_060F8E5C:
    c.r[4] = 0x1EDu;
    poll(); call(c, 0x060F8E62u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E6E; }
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8E6Au, c.r[10]);
    goto L_060F8E72;
L_060F8E6E:
    c.r[4] = 0x1Eu; poll(); call(c, 0x060F8E72u, c.r[13]);
L_060F8E72:
    c.r[4] = 0x1EEu;
    poll(); call(c, 0x060F8E78u, c.r[8]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E84; }
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8E80u, c.r[10]);
    goto L_060F8E88;
L_060F8E84:
    c.r[4] = 0x1Fu; poll(); call(c, 0x060F8E88u, c.r[13]);
L_060F8E88:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_060F8AEE;
L_060F8E9A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET02 0x060F8EAC (CRC 0x2F1B0217u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8EAC(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[15] -= 4;
    c.r[3] = 0x060FAEA4u;
    m.st8(c.r[15], c.r[4]);
    c.r[4] = 0x1u; poll(); call(c, 0x060F8EB8u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8ED4; }
    c.r[3] = 0x060FAF30u;
    c.r[4] = 0x7Fu; poll(); call(c, 0x060F8EC2u, c.r[3]);
    c.r[5] = 0x1E0u;
    c.r[2] = 0x060FAE9Cu;
    c.r[4] = 0x1u; poll(); call(c, 0x060F8ECAu, c.r[2]);
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);
    c.r[3] = 0x060FAE5Cu;
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; } tail(c, c.r[3]); return;
L_060F8ED4:
    c.r[15] += 4;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.pc = c.pr; return;
}

} // namespace thor::game::set02
