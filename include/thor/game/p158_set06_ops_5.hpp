#pragma once
/**
 * @file p158_set06_ops_5.hpp
 * @brief Mechanical SH-2 AOT translation for SET06.BIN (CRC 0x439E7884u).
 * Entries: 0x060F8BE0, 0x060F8DE6
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F8BE0 (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8BE0(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060F96BCu;
    if (c.t) { goto L_060F8C06; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8C50; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8C02; }
    goto L_060F8DD6;
L_060F8C02:
    goto L_060F8DD6;
L_060F8C06:
    c.r[4] = 0x060FA1C8u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F8C0Eu, c.r[3]);
    c.r[5] = 0x060FA1DEu;
    c.r[4] = 0x060FA1DCu;
    c.r[2] = 0x060F9694u;
    poll(); call(c, 0x060F8C18u, c.r[2]);
    c.r[4] = 0x060FA430u;
    poll(); call(c, 0x060F8C1Eu, c.r[12]);
    goto L_060F8DD6;
L_060F8C50:
    c.r[14] = 0x060F96B4u;
L_060F8C52:
    poll(); call(c, 0x060F8C56u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8C52; }
    c.r[11] = 0x060F96A4u;
    c.r[4] = 0x060FA460u;
    poll(); call(c, 0x060F8C62u, c.r[11]);
    c.r[13] = 0x060F970Cu;
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F8C6Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C74; }
    c.r[4] = 0x060FA498u;
    poll(); call(c, 0x060F8C74u, c.r[11]);
L_060F8C74:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F8C7Au, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C84; }
    c.r[4] = 0x060FA4D0u;
    poll(); call(c, 0x060F8C84u, c.r[11]);
L_060F8C84:
    c.r[9] = 0x1DAu;
    c.r[10] = 0x060FA52Cu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060F8C8Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8C9E; }
    c.r[0] = 0x180u;
    m.st16(c.r[10] + 24, c.r[0]);
    c.r[3] = 0x060F971Cu;
    c.r[4] = c.r[9]; poll(); call(c, 0x060F8C9Au, c.r[3]);
    goto L_060F8CA8;
L_060F8C9E:
    c.r[0] = 0x80u;
    c.r[3] = 0x060F9714u;
    m.st16(c.r[10] + 24, c.r[0]);
    c.r[4] = c.r[9]; poll(); call(c, 0x060F8CA8u, c.r[3]);
L_060F8CA8:
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8CAEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8CF8; }
    c.r[4] = 0x060FA58Cu;
    poll(); call(c, 0x060F8CB8u, c.r[12]);
L_060F8CB8:
    poll(); call(c, 0x060F8CBCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CB8; }
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8CC6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8CDC; }
    c.r[4] = 0x060FA5CCu;
    poll(); call(c, 0x060F8CD0u, c.r[12]);
L_060F8CD0:
    poll(); call(c, 0x060F8CD4u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CD0; }
    goto L_060F8DD6;
L_060F8CDC:
    c.r[4] = 0x11Bu;
    poll(); call(c, 0x060F8CE2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DD6; }
    c.r[4] = 0x060FA5ACu;
    poll(); call(c, 0x060F8CECu, c.r[12]);
L_060F8CEC:
    poll(); call(c, 0x060F8CF0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8CEC; }
    goto L_060F8DD6;
L_060F8CF8:
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8CFEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D60; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F8D08u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D60; }
    c.r[4] = 0x060FA58Cu;
    poll(); call(c, 0x060F8D12u, c.r[12]);
L_060F8D12:
    poll(); call(c, 0x060F8D16u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D12; }
    goto L_060F8DD6;
L_060F8D60:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F8D66u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D7C; }
    c.r[4] = 0x060FA54Cu;
    poll(); call(c, 0x060F8D70u, c.r[12]);
L_060F8D70:
    poll(); call(c, 0x060F8D74u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D70; }
    goto L_060F8DD6;
L_060F8D7C:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F8D82u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8D9C; }
    c.r[4] = 0x060FA4B4u;
    poll(); call(c, 0x060F8D8Cu, c.r[11]);
    c.r[4] = c.r[10]; poll(); call(c, 0x060F8D90u, c.r[12]);
L_060F8D90:
    poll(); call(c, 0x060F8D94u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8D90; }
    goto L_060F8DD6;
L_060F8D9C:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8DA2u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DC8; }
    c.r[4] = 0x1E3u;
    poll(); call(c, 0x060F8DACu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8DB6; }
    c.r[3] = 0x060FA50Cu;
    c.r[0] = 0x6u;
    m.st8(c.r[3] + 2, c.r[0]);
L_060F8DB6:
    c.r[4] = 0x060FA50Cu;
    poll(); call(c, 0x060F8DBCu, c.r[12]);
L_060F8DBC:
    poll(); call(c, 0x060F8DC0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8DBC; }
    goto L_060F8DD6;
L_060F8DC8:
    c.r[4] = 0x060FA4ECu;
    poll(); call(c, 0x060F8DCEu, c.r[12]);
L_060F8DCE:
    poll(); call(c, 0x060F8DD2u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8DCE; }
L_060F8DD6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

/// @brief Execute SET06 0x060F8DE6 (CRC 0x439E7884u).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8DE6(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.r[0] = c.r[4];
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);
    c.t = c.r[0] == 0x0u;
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060F970Cu;
    if (c.t) { goto L_060F8E06; }
    c.t = c.r[0] == 0x1u;
    if (c.t) { goto L_060F8E50; }
    c.t = c.r[0] == 0x2u;
    if (!c.t) { goto L_060F8E02; }
    goto L_060F8F84;
L_060F8E02:
    goto L_060F8FBE;
L_060F8E06:
    c.r[4] = 0x060FA1C8u;
    c.r[3] = 0x060F968Cu;
    poll(); call(c, 0x060F8E0Eu, c.r[3]);
    c.r[5] = 0x060FA1DEu;
    c.r[4] = 0x060FA1DCu;
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[2] = 0x060F9694u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[2]); return;
L_060F8E50:
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F8E56u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E62; }
    c.r[4] = 0x1E1u;
    c.r[3] = 0x060F9714u;
    poll(); call(c, 0x060F8E62u, c.r[3]);
L_060F8E62:
    c.r[12] = 0x060F96BCu;
    c.r[14] = 0x060F96B4u;
    c.r[4] = 0x9Bu;
    poll(); call(c, 0x060F8E6Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8E82; }
    c.r[4] = 0x060FA6E8u;
    poll(); call(c, 0x060F8E76u, c.r[12]);
L_060F8E76:
    poll(); call(c, 0x060F8E7Au, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E76; }
    goto L_060F8FBE;
L_060F8E82:
    c.r[4] = 0x1C8u;
    poll(); call(c, 0x060F8E88u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EA8; }
    c.r[4] = 0x98u;
    poll(); call(c, 0x060F8E92u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EA8; }
    c.r[4] = 0x060FA6E8u;
    poll(); call(c, 0x060F8E9Cu, c.r[12]);
L_060F8E9C:
    poll(); call(c, 0x060F8EA0u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8E9C; }
    goto L_060F8FBE;
L_060F8EA8:
    c.r[4] = 0x9Au;
    poll(); call(c, 0x060F8EAEu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EC4; }
    c.r[4] = 0x060FA6C8u;
    poll(); call(c, 0x060F8EB8u, c.r[12]);
L_060F8EB8:
    poll(); call(c, 0x060F8EBCu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8EB8; }
    goto L_060F8FBE;
L_060F8EC4:
    c.r[4] = 0x1CFu;
    poll(); call(c, 0x060F8ECAu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EE0; }
    c.r[4] = 0x060FA6A8u;
    poll(); call(c, 0x060F8ED4u, c.r[12]);
L_060F8ED4:
    poll(); call(c, 0x060F8ED8u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8ED4; }
    goto L_060F8FBE;
L_060F8EE0:
    c.r[4] = 0x1E4u;
    poll(); call(c, 0x060F8EE6u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F3C; }
    c.r[4] = 0x99u;
    poll(); call(c, 0x060F8EF0u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8EFA; }
    c.r[4] = 0x060FA688u;
    goto L_060F8EFC;
L_060F8EFA:
    c.r[4] = 0x060FA648u;
L_060F8EFC:
    poll(); call(c, 0x060F8F00u, c.r[12]);
L_060F8F00:
    poll(); call(c, 0x060F8F04u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F00; }
    goto L_060F8FBE;
L_060F8F3C:
    c.r[4] = 0x97u;
    poll(); call(c, 0x060F8F42u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F68; }
    c.r[4] = 0x1E1u;
    poll(); call(c, 0x060F8F4Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8F56; }
    c.r[3] = 0x060FA628u;
    c.r[0] = 0x6u;
    m.st8(c.r[3] + 2, c.r[0]);
L_060F8F56:
    c.r[4] = 0x060FA628u;
    poll(); call(c, 0x060F8F5Cu, c.r[12]);
L_060F8F5C:
    poll(); call(c, 0x060F8F60u, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F5C; }
    goto L_060F8FBE;
L_060F8F68:
    c.r[4] = 0x96u;
    poll(); call(c, 0x060F8F6Eu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FBE; }
    c.r[4] = 0x060FA608u;
    poll(); call(c, 0x060F8F78u, c.r[12]);
L_060F8F78:
    poll(); call(c, 0x060F8F7Cu, c.r[14]);
    c.t = (int32_t)c.r[0] > 0;
    if (!c.t) { poll(); goto L_060F8F78; }
    goto L_060F8FBE;
L_060F8F84:
    c.r[4] = 0x79u; poll(); call(c, 0x060F8F88u, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FBE; }
    c.r[3] = 0x060F96ECu;
    c.r[4] = 0x14u; poll(); call(c, 0x060F8F92u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (!c.t) { goto L_060F8FBE; }
    c.r[4] = 0x1CCu;
    poll(); call(c, 0x060F8F9Cu, c.r[13]);
    c.t = (c.r[0] & c.r[0]) == 0;
    if (c.t) { goto L_060F8FBE; }
    c.r[4] = 0x060FA5ECu;
    c.r[3] = 0x060F96A4u;
    poll(); call(c, 0x060F8FA8u, c.r[3]);
    c.r[4] = 0x80u;
    c.r[2] = 0x060F97C8u;
    poll(); call(c, 0x060F8FB0u, c.r[2]);
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[4] = 0x14u;
    c.r[3] = 0x060F96F4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, c.r[3]); return;
L_060F8FBE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set06
