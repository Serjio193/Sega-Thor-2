#pragma once
/**
 * @file p158_set06_ops_1.hpp
 * @brief P158 SET06 packet 1 operations (SET06.BIN @ 0x060F8000, CRC 0x439E7884).
 *
 * Covers 0x060F8040 (no-op room table stub), 0x060F8044 & 0x060F8094
 * (parameterized timed gate / callback steppers), and 0x060F99B0
 * (SHC signed 32-bit divider __sdivsi3 with 0x060FAEFC error store).
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F8040: immediate rts ; nop.
template <class Context>
inline void op_060F8040(Context& c) {
    c.pc = c.pr;
}

/// @brief Shared timed-gate stepper for SET06 0x060F8044 and 0x060F8094.
template <class Context, class Memory, class CallFn, class PollFn>
inline void step_timed_gate(Context& c, Memory& m, CallFn&& call, PollFn&& poll,
                            uint32_t ret_check, uint32_t counter_addr,
                            uint32_t cb_addr, uint32_t cb_ret) {
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4];
    c.r[3] = 0x060F972Cu;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.macl);
    c.r[15] -= 12u;
    m.st8(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4u, c.r[0]);
    m.st8(c.r[15], c.r[6]);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 8u)));
    c.r[4] = c.r[0];
    poll();
    call(c, ret_check, c.r[3]);
    c.r[3] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 4u)));
    c.r[0] &= 0xFFu;
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) {
        c.r[3] = counter_addr;
        c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[3])));
        c.r[2] -= 1u;
        m.st16(c.r[3], c.r[2]);
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[2])));
        c.t = static_cast<int32_t>(c.r[2]) > 0;
        if (!c.t) {
            c.r[2] = cb_addr;
            poll();
            call(c, cb_ret, c.r[2]);
            c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
            c.r[2] = 0x3Cu;
            c.r[1] = counter_addr;
            c.r[3] &= 0xFFu;
            c.macl = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(c.r[3])) *
                static_cast<int16_t>(c.r[2]));
            c.r[3] = c.macl;
            m.st16(c.r[1], c.r[3]);
        }
    }
    c.r[15] += 12u;
    c.macl = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Execute SET06 0x060F8044 (timer 0x060FAEEC, callback 0x060F96AC).
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060F8044(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    step_timed_gate(c, m, call, poll, 0x060F805Eu, 0x060FAEECu, 0x060F96ACu, 0x060F807Cu);
}

/// @brief Execute SET06 0x060F8094 (timer 0x060FAEEE, callback 0x060F96B4).
template <class Context, class Memory, class CallFn, class PollFn>
inline void op_060F8094(Context& c, Memory& m, CallFn&& call, PollFn&& poll) {
    step_timed_gate(c, m, call, poll, 0x060F80AEu, 0x060FAEEEu, 0x060F96B4u, 0x060F80CCu);
}

/// @brief One non-restoring SH-2 DIV1 step (identical to sh2_div1 in sh2.h).
template <class Context>
inline void div1_step(Context& c, uint32_t& rn, const uint32_t& rm) {
    const uint32_t old_q = c.q;
    c.q = rn >> 31;
    rn = (rn << 1) | c.t;
    const uint32_t tmp0 = rn;
    uint32_t tmp1 = 0u;
    if (old_q == c.m) {
        rn -= rm;
        tmp1 = rn > tmp0 ? 1u : 0u;
    } else {
        rn += rm;
        tmp1 = rn < tmp0 ? 1u : 0u;
    }
    c.q = (c.m == 0u) ? (c.q ? !tmp1 : tmp1) : (c.q ? tmp1 : !tmp1);
    c.t = (c.q == c.m) ? 1u : 0u;
}

/// @brief Execute SET06 0x060F99B0: SHC signed 32-bit divider (R1 / R0 -> R0).
/// On divisor == 0, stores 0x44Eu to 0x060FAEFCu and returns 0 in R0.
template <class Context, class Memory>
inline void op_060F99B0(Context& c, Memory& m) {
    c.t = (c.r[0] & c.r[0]) == 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[2]);
    if (c.t) {
        c.r[1] = 0x060FAEFCu;
        c.r[2] = 0x44Eu;
        c.r[0] = 0u;
        m.st32(c.r[1], c.r[2]);
        c.r[2] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[3]);
    c.r[2] = 0u;
    c.q = c.r[1] >> 31;
    c.m = c.r[2] >> 31;
    c.t = c.q != c.m;
    {
        uint32_t a = c.r[3], b = c.r[3], t = c.t;
        c.r[3] = a - b - t;
        c.t = static_cast<uint64_t>(a) < static_cast<uint64_t>(b) + t;
    }
    {
        uint32_t a = c.r[1], b = c.r[2], t = c.t;
        c.r[1] = a - b - t;
        c.t = static_cast<uint64_t>(a) < static_cast<uint64_t>(b) + t;
    }
    c.q = c.r[3] >> 31;
    c.m = c.r[0] >> 31;
    c.t = c.q != c.m;
    for (int i = 0; i < 32; ++i) {
        uint32_t t = c.r[1] >> 31;
        c.r[1] = (c.r[1] << 1) | c.t;
        c.t = t;
        div1_step(c, c.r[3], c.r[0]);
    }
    {
        uint32_t t = c.r[1] >> 31;
        c.r[1] = (c.r[1] << 1) | c.t;
        c.t = t;
    }
    {
        uint64_t s = static_cast<uint64_t>(c.r[1]) + c.r[2] + c.t;
        c.t = static_cast<uint32_t>(s >> 32);
        c.r[1] = static_cast<uint32_t>(s);
    }
    c.r[0] = c.r[1];
    c.r[3] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[2] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::game::set06
