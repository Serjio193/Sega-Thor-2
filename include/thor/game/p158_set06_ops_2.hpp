#pragma once
/**
 * @file p158_set06_ops_2.hpp
 * @brief P158 SET06 packet 2 operations (SET06.BIN @ 0x060F8000, CRC 0x439E7884).
 *
 * Covers 0x060F80E4, 0x060F866C, and 0x060F8FC8.
 */

#include <cstdint>

namespace thor::game::set06 {

/// @brief Execute SET06 0x060F80E4: room-effect ramp/step handler with tail-call exit.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F80E4(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[3] = 0x060F96ECu;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    m.st8(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[5];
    m.st8(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    m.st8(c.r[15] + 8u, c.r[0]);
    m.st8(c.r[15], c.r[7]);
    c.r[0] = 0x2Bu;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[15])));
    poll();
    call(c, 0x060F810Au, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u;
    auto epilogue_rts = [&]() {
        c.r[15] += 16u;
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    };
    auto epilogue_tail = [&](uint32_t target) {
        c.r[15] += 16u;
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        tail(c, target);
    };
    if (!c.t) { epilogue_rts(); return; }

    c.r[10] = 0x060FAEF6u;
    c.r[11] = 0x060FAEF0u;
    c.r[12] = 0x060FAEF2u;
    c.r[14] = 0x060FAEF4u;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[12])));
    c.t = (c.r[3] & c.r[3]) == 0u;
    {
        const bool k = !c.t;
        c.r[13] = 0u;
        if (!k) {
            c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
            c.r[3] = 0xD4u;
            c.r[4] &= 0xFFu;
            c.r[2] = 0x060F97C8u;
            c.r[4] += c.r[3];
            poll();
            call(c, 0x060F812Au, c.r[2]);
            m.st16(c.r[11], c.r[13]);
            m.st16(c.r[14], c.r[13]);
            m.st16(c.r[10], c.r[13]);
        }
    }
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[11])));
    c.r[3] -= 1u;
    m.st16(c.r[11], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.t = static_cast<int32_t>(c.r[3]) > 0;
    if (c.t) { epilogue_rts(); return; }

    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[12])));
    c.r[3] += 1u;
    m.st16(c.r[12], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 4u)));
    c.r[0] &= 0xFFu;
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0]);
    if (c.t) {
        m.st16(c.r[12], c.r[13]);
        c.r[0] = 0x2Bu;
        c.r[3] = 0x060F96F4u;
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[15])));
        epilogue_tail(c.r[3]);
        return;
    }

    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[10])));
    c.t = (c.r[3] & c.r[3]) == 0u;
    {
        const bool k = !c.t;
        c.r[4] = 1u;
        if (!k) {
            c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
            c.r[2] += 2u;
            m.st16(c.r[14], c.r[2]);
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[2])));
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 8u)));
            c.r[0] &= 0xFFu;
            c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]);
            if (c.t) { m.st16(c.r[10], c.r[4]); }
        } else {
            c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
            c.r[3] -= 1u;
            m.st16(c.r[14], c.r[3]);
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[3])));
            c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[4]);
            if (!c.t) { m.st16(c.r[14], c.r[4]); }
        }
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15] + 12u)));
    c.r[3] = 0x060F97C0u;
    c.r[0] &= 0xFFu;
    m.st16(c.r[11], c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
    epilogue_tail(c.r[3]);
}

/// @brief Execute SET06 0x060F866C: 3-state (R4=0..2) handler with busy-wait poll.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F866C(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = 0x9Eu;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[12] = 0x060F970Cu;
    c.r[13] = 0x060FAEFAu;

    auto epilogue_rts = [&]() {
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    };
    auto epilogue_tail = [&](uint32_t target) {
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        tail(c, target);
    };

    if (c.r[0] == 0u) {
        c.r[4] = 0x060FA110u; c.r[3] = 0x060F968Cu; poll(); call(c, 0x060F8694u, c.r[3]);
        c.r[5] = 0x060FA1C2u; c.r[4] = 0x060FA1C0u; c.r[2] = 0x060F9694u; poll(); call(c, 0x060F869Eu, c.r[2]);
        c.r[4] = 0x060FA124u; c.r[3] = 0x060F96BCu; poll(); call(c, 0x060F86A6u, c.r[3]);
        c.r[4] = 0x060FA144u; c.r[2] = 0x060F969Cu; poll(); call(c, 0x060F86AEu, c.r[2]);
        c.r[4] = 0x060FA198u; c.r[3] = 0x060F96C4u; poll(); call(c, 0x060F86B6u, c.r[3]);
        c.r[2] = 0u;
        m.st8(c.r[13], c.r[2]);
        epilogue_rts();
        return;
    }
    if (c.r[0] == 1u) {
        c.r[1] = 0x060FAEF9u; c.r[3] = 0u; c.r[4] = 0x060FA184u;
        m.st8(c.r[1], c.r[3]);
        c.r[3] = 0x060F96DCu; poll(); call(c, 0x060F86CAu, c.r[3]);
        c.r[4] = c.r[14]; poll(); call(c, 0x060F86CEu, c.r[12]);
        if ((c.r[0] & c.r[0]) == 0u) {
            c.r[14] = 0x060F96B4u;
            do {
                poll();
                call(c, 0x060F86D8u, c.r[14]);
                c.t = static_cast<int32_t>(c.r[0]) > 0;
                if (!c.t) { poll(); }
            } while (!c.t);
        }
        epilogue_rts();
        return;
    }
    if (c.r[0] == 2u) {
        c.r[4] = c.r[14]; poll(); call(c, 0x060F86E4u, c.r[12]);
        if ((c.r[0] & c.r[0]) == 0u) {
            c.r[3] = 0x060F96ECu; c.r[4] = 0u; poll(); call(c, 0x060F86EEu, c.r[3]);
            if ((c.r[0] & c.r[0]) == 0u) {
                c.r[3] = 0x060F96E4u; c.r[4] = 0x5Du; poll(); call(c, 0x060F86F8u, c.r[3]);
                c.r[2] = 7u;
                c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[2]);
                if (!c.t) {
                    c.r[1] = 0x060FAEF9u;
                    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1]))) - 1u;
                    m.st8(c.r[1], c.r[3]);
                    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[3])));
                    c.t = static_cast<int32_t>(c.r[3]) > 0;
                    if (!c.t) {
                        c.r[3] = 0x060F96ACu; poll(); call(c, 0x060F8712u, c.r[3]);
                        c.r[2] = 0x3Cu; c.r[3] = 0x060FAEF9u;
                        m.st8(c.r[3], c.r[2]);
                    }
                }
            }
        }
        c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13])));
        if ((c.r[1] & c.r[1]) == 0u) {
            c.r[3] = 0x060F96D4u; poll(); call(c, 0x060F8724u, c.r[3]);
            if ((c.r[0] & c.r[0]) == 0u) {
                c.r[5] = 0xF0u; c.r[4] = 0u; c.r[2] = 0x060F9734u;
                c.r[3] = 0xFFFFFFFFu;
                m.st8(c.r[13], c.r[3]);
                epilogue_tail(c.r[2]);
                return;
            }
        } else {
            c.r[2] = 0x060F973Cu; c.r[4] = 0u; poll(); call(c, 0x060F879Eu, c.r[2]);
            if ((c.r[0] & c.r[0]) != 0u) {
                c.r[3] = 0x060F96F4u; c.r[4] = 2u; poll(); call(c, 0x060F87A8u, c.r[3]);
                c.r[4] = 0x98u; poll(); call(c, 0x060F87AEu, c.r[12]);
                if ((c.r[0] & c.r[0]) == 0u) {
                    c.r[4] = c.r[14];
                    c.r[3] = 0x060F9714u;
                    epilogue_tail(c.r[3]);
                    return;
                }
            }
        }
    }
    epilogue_rts();
}

/// @brief Execute SET06 0x060F8FC8: 3-state (R4=0..2) room helper with tail exits.
template <class Context, class Memory, class CallFn, class TailFn, class PollFn>
inline void op_060F8FC8(Context& c, Memory& m, CallFn&& call, TailFn&& tail, PollFn&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = 0x1A4u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = 0x060F970Cu;

    auto epilogue_rts = [&]() {
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = c.pr;
    };
    auto epilogue_tail = [&](uint32_t target) {
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        tail(c, target);
    };

    if (c.r[0] == 0u) {
        c.r[4] = 0x060FA708u; c.r[3] = 0x060F968Cu; poll(); call(c, 0x060F8FECu, c.r[3]);
        c.r[5] = 0x060FA70Eu; c.r[4] = 0x060FA70Cu; c.r[2] = 0x060F9694u;
        epilogue_tail(c.r[2]);
        return;
    }
    if (c.r[0] == 1u) {
        c.r[4] = c.r[14]; poll(); call(c, 0x060F9040u, c.r[13]);
        if ((c.r[0] & c.r[0]) == 0u) {
            c.r[3] = 0x060F96F4u; c.r[4] = 0xAu; poll(); call(c, 0x060F904Au, c.r[3]);
        }
        c.r[4] = 0x060FA74Cu; c.r[2] = 0x060F96C4u; poll(); call(c, 0x060F9052u, c.r[2]);
        c.r[4] = 0x060FA75Cu; c.r[3] = 0x060F96BCu; poll(); call(c, 0x060F905Au, c.r[3]);
        c.r[14] = 0x060F96B4u;
        do {
            poll();
            call(c, 0x060F9060u, c.r[14]);
            c.t = static_cast<int32_t>(c.r[0]) > 0;
            if (!c.t) { poll(); }
        } while (!c.t);
        c.r[4] = 0x060FA714u; c.r[2] = 0x060F96A4u;
        epilogue_tail(c.r[2]);
        return;
    }
    if (c.r[0] == 2u) {
        c.r[3] = 0x060F96ECu; c.r[4] = 0xAu; poll(); call(c, 0x060F9076u, c.r[3]);
        if ((c.r[0] & c.r[0]) == 0u) {
            c.r[4] = c.r[14]; poll(); call(c, 0x060F907Eu, c.r[13]);
            if ((c.r[0] & c.r[0]) == 0u) {
                c.r[5] = 0xAu; c.r[3] = 0x060F9734u; c.r[4] = 0u; poll(); call(c, 0x060F908Au, c.r[3]);
                c.r[2] = 0x060F96F4u; c.r[4] = 0xBu; poll(); call(c, 0x060F9090u, c.r[2]);
                c.r[3] = 0x060F97C0u; c.r[4] = 0xCu; poll(); call(c, 0x060F9096u, c.r[3]);
                c.r[2] = 0x060F9714u; c.r[4] = c.r[14]; poll(); call(c, 0x060F909Cu, c.r[2]);
            }
        } else {
            c.r[4] = c.r[14]; poll(); call(c, 0x060F90A4u, c.r[13]);
            if ((c.r[0] & c.r[0]) != 0u) {
                c.r[3] = 0x060F97C0u; c.r[4] = 0x1Au; poll(); call(c, 0x060F90AEu, c.r[3]);
                c.r[2] = 0x060F971Cu; c.r[4] = c.r[14]; poll(); call(c, 0x060F90B4u, c.r[2]);
            }
        }
        c.r[3] = 0x060F96ECu; c.r[4] = 0xBu; poll(); call(c, 0x060F90BAu, c.r[3]);
        if ((c.r[0] & c.r[0]) != 0u) {
            c.r[3] = 0x060F973Cu; c.r[4] = 0u; poll(); call(c, 0x060F90C4u, c.r[3]);
            if ((c.r[0] & c.r[0]) != 0u) {
                c.r[4] = 0x80u; c.r[3] = 0x060F97C8u; poll(); call(c, 0x060F90D0u, c.r[3]);
                c.r[4] = 0xBu; c.r[2] = 0x060F96FCu;
                epilogue_tail(c.r[2]);
                return;
            }
        }
    }
    epilogue_rts();
}

} // namespace thor::game::set06
