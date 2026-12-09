/// @file standalone_0th2_p90_99_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 9.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p93_0th2_3.hpp"
#include "thor/game/p93_0th2_4.hpp"
#include "thor/game/p93_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603CB6C`.
inline void native_0603CB6C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0603CB8Au, P93_3_FUNC_0600B1E6);
        m.st32(r13, m.ld32(r13) & 0xFFFBFBFEu);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 9u);
        c.r[4] = r14; c.r[5] = 0x00013000u;
        call(c, 0x0603CB9Eu, P93_3_FUNC_0603C274);
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 12u);
        tail(c, P93_3_FUNC_0601980E);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 0 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 32u;
        call(c, 0x0603CBC6u, P93_3_FUNC_06013924);
    }
    const uint32_t r12 = P93_3_ADDR_06088D14;
    c.r[4] = r14; c.r[5] = r12; c.r[6] = 45u;
    call(c, 0x0603CBD2u, P93_3_FUNC_06019492);
    bool hit = false;
    if (c.r[0] != 0u) {
        c.r[4] = r12;
        call(c, 0x0603CBDCu, P93_3_FUNC_060193A6);
        hit = (c.r[0] != 0u);
    }
    if (!hit) {
        c.r[4] = r14; c.r[5] = r12 + 0x0114u; c.r[6] = 45u;
        call(c, 0x0603CBECu, P93_3_FUNC_06019492);
        if (c.r[0] != 0u) {
            c.r[4] = r12 + 0x0114u;
            call(c, 0x0603CBF8u, P93_3_FUNC_060193A6);
            hit = (c.r[0] != 0u);
        }
    }
    if (hit) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x0603CC04u, P93_3_FUNC_0600E380);
    }
    if ((m.ld8(r14 + 5u) & 2u) != 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st32(r13, m.ld32(r13) | 0x0403u);
    }
}

/// @brief Native override for `0x0604017A`.
inline void native_0604017A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 14u;
        call(c, 0x06040196u, P93_4_FUNC_0600B1E6);
        m.st32(r14 + 64u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 64u)) >> 2));
        m.st32(r14 + 68u, static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 68u)) >> 2));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060401CEu, P93_4_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x060401DEu, P93_4_FUNC_0601CE64);
        if (m.ld8(r14 + 97u) >= 7u) {
            c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
            call(c, 0x060401F2u, P93_4_FUNC_0603F146);
            if (c.r[0] != 0u) {
                return;
            }
        }
        if (m.ld8(r14 + 97u) >= 6u) {
            c.r[4] = r14; c.r[5] = m.ld32(r13 + 4u);
            call(c, 0x06040208u, P93_4_FUNC_0603F3EC);
            if (c.r[0] != 0u) {
                return;
            }
        }
        if (m.ld8(r14 + 97u) >= 4u) {
            c.r[4] = r14;
            tail(c, P93_4_FUNC_0603EECC);
            return;
        }
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P93_4_ADDR_060859F0;
        tail(c, P93_4_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 56) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) - m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) - m.ld32(r14 + 68u));
    }
}

/// @brief Native override for `0x0602AD08`.
inline void native_0602AD08(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = m.ld32(r13);
    if (m.ld16(r14 + 0x0080u) != 0u) {
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) - 1u));
    }
    c.r[4] = r14;
    call(c, 0x0602AD2Cu, P93_4_FUNC_0602A1E4);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    call(c, 0x0602AD36u, P93_4_FUNC_06029D18);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    call(c, 0x0602AD40u, P93_4_FUNC_06029C3C);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(r14 + 0x0080u) == 0u) {
        c.r[4] = r14;
        call(c, 0x0602AD50u, P93_4_FUNC_06029DE4);
        if (c.r[0] != 0u) {
            return;
        }
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 4) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
    }
    if (m.ld16(r13 + 16u) == 0u) {
        m.st16(r13 + 16u, 8u);
        c.r[4] = r14; c.r[5] = r12;
        call(c, 0x0602AD76u, P93_4_FUNC_0601B23A);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(r13 + 16u, static_cast<uint16_t>(m.ld16(r13 + 16u) - 1u));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    call(c, 0x0602AD98u, P93_4_FUNC_0606BEAC);
    const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (dist < 64) {
        c.r[4] = r14;
        call(c, 0x0602ADA6u, P93_4_FUNC_0602A2D4);
        if (c.r[0] != 0u) {
            return;
        }
    }
    if (m.ld16(r14 + 0x0080u) == 0u && dist > 96) {
        c.r[4] = r14;
        tail(c, P93_4_FUNC_060294FC);
    }
}

/// @brief Native override for `0x060658C2`.
inline void native_060658C2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const int32_t w10 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 10u)));
        if (static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 76u))) != w10 + 1) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(w10 + 1);
            call(c, 0x060658F2u, P93_4_FUNC_0600B1E6);
        }
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | p93_4_flag_mask_16_17(m.ld8(r13 + 6u)));
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x06065910u, P93_4_FUNC_060180B8);
        m.st32(r14 + 48u, 0u);
        if ((m.ld8(r13 + 6u) & 64u) == 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 4u))));
            tail(c, P93_4_FUNC_060181E4);
        }
        return;
    }
    if ((m.ld8(r13 + 6u) & 3u) == 1u) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 4u; c.r[6] = P93_4_ADDR_06086240;
            tail(c, P93_4_FUNC_0601BF98);
        }
        return;
    }
    if (m.ld16(r14 + 120u) != 0u) {
        c.r[4] = r14;
        tail(c, P93_4_FUNC_06065610);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        if (r14 == m.ld32(P93_4_ADDR_06088AF8)) {
            m.st16(P93_4_ADDR_06088AFC, 0u);
        }
        m.st16(r14, 0u);
    }
}

/// @brief Native override for `0x0604EEA6`.
inline void native_0604EEA6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 56);
        call(c, 0x0604EEC4u, P93_5_FUNC_0600B1E6);
        m.st8(r14 + 28u, m.ld8(r14 + 28u) | 4u);
        m.st32(r13 + 32u, m.ld32(r14 + 16u));
        m.st32(r13 + 36u, m.ld32(r14 + 20u));
        m.st8(P93_5_ADDR_06088B0F, m.ld8(r13 + 12u));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604EEE4u, P93_5_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604EEECu, P93_5_FUNC_0604E734);
    c.r[4] = r14;
    call(c, 0x0604EEF0u, P93_5_FUNC_0604EA34);
    const int8_t cnt = static_cast<int8_t>(m.ld8(r13 + 12u) - 1u);
    m.st8(r13 + 12u, static_cast<uint8_t>(cnt));
    if (cnt <= 0) {
        m.st32(r14 + 16u, m.ld32(r13 + 32u));
        m.st32(r14 + 20u, m.ld32(r13 + 36u));
        if ((m.ld32(r13 + 24u) | m.ld32(r13 + 28u)) != 0u) {
            m.st16(r14 + 126u, 14u);
            return;
        }
        c.r[4] = r14; c.r[5] = 12u; c.r[6] = P93_5_ADDR_06085DD4;
        call(c, 0x0604EF20u, P93_5_FUNC_0601BF98);
        m.st16(r14 + 128u, p93_5_timer_32_sub_3x(m.ld8(r14 + 97u)));
        return;
    }
    const uint16_t g = m.ld16(P93_5_ADDR_06088B0A);
    if ((g & 1u) != 0u) {
        m.st16(r14 + 16u, m.ld16(r14 + 16u) ^ 2u);
    } else {
        m.st16(r14 + 20u, m.ld16(r14 + 20u) ^ 2u);
    }
    if ((g & 3u) == 0u) {
        c.r[4] = r14; c.r[5] = 96u; c.r[6] = 30u;
        tail(c, P93_5_FUNC_06013924);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s9(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0603CB6Cu: native_0603CB6C(c, m, call, tail, poll); return true;
        case 0x0604017Au: native_0604017A(c, m, call, tail, poll); return true;
        case 0x0602AD08u: native_0602AD08(c, m, call, tail, poll); return true;
        case 0x060658C2u: native_060658C2(c, m, call, tail, poll); return true;
        case 0x0604EEA6u: native_0604EEA6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
