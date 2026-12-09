#pragma once
/**
 * @file p158_set04_ops_12.hpp
 * @brief Mechanical SH-2 AOT translation for SET04.BIN (CRC 0xFF8212EFu).
 * Entries: 0x060FAD98
 */

#include <cstdint>
#include "thor/game/p158_set06_ops_1.hpp"

namespace thor::game::set04 {

/// @brief Execute SET04 0x060FAD98 (CRC 0xFF8212EFu).
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060FAD98(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    (void)m; (void)call; (void)tail; (void)poll;
    c.t = (c.r[0] & c.r[0]) == 0;
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);
    if (c.t) { goto L_060FAE36; }
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);
    c.r[2] = 0x0u;
    c.q = c.r[1] >> 31; c.m = c.r[2] >> 31; c.t = c.q != c.m;
    { uint32_t a = c.r[3], b = c.r[3], t = c.t; c.r[3] = a - b - t; c.t = (uint64_t)a < (uint64_t)b + t; }
    { uint32_t a = c.r[1], b = c.r[2], t = c.t; c.r[1] = a - b - t; c.t = (uint64_t)a < (uint64_t)b + t; }
    c.q = c.r[3] >> 31; c.m = c.r[0] >> 31; c.t = c.q != c.m;
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    thor::game::set06::div1_step(c, c.r[3], c.r[0]);
    { uint32_t t = c.r[1] >> 31; c.r[1] = c.r[1] << 1 | c.t; c.t = t; }
    { uint64_t s = (uint64_t)c.r[1] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[1] = (uint32_t)s; }
    c.r[0] = c.r[1];
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
L_060FAE36:
    c.r[1] = 0x060FF3E0u;
    c.r[2] = 0x44Eu;
    c.r[0] = 0x0u;
    m.st32(c.r[1], c.r[2]);
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = c.pr; return;
}

} // namespace thor::game::set04
