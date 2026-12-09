/// @file standalone_0th2_p100_119_helpers_10.cpp
/// @brief Shared P100..P119 helpers chunk 10.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p101_0th2_3.hpp"
#include "thor/game/p101_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief Handle `0x060917C3 != 0 && ld16(r14 + 126) != 14` (`0x060228E8..0x06022936`).
void p101_3_handle_060917C3(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    m.st8(P101_3_ADDR_060917BE, 1u);
    c.r[4] = r14;
    call(c, 0x060228ECu, P101_3_FUNC_06022D30);
    constexpr uint32_t base = P101_3_ADDR_06088D14;
    m.st32(r14 + 16u, m.ld32(base + 16u));
    m.st32(r14 + 20u, m.ld32(base + 20u));
    m.st32(r14 + 24u, m.ld32(base + 24u));
    const uint16_t w88 = m.ld16(base + 88u);
    m.st16(r14 + 90u, w88);
    m.st16(r14 + 88u, w88);
    m.st8(r14 + 92u, 0u);
    c.r[4] = r14;
    call(c, 0x06022910u, P101_3_FUNC_0600DEDC);
    c.r[4] = r14;
    c.r[5] = 14u;
    c.r[6] = 5u;
    call(c, 0x06022918u, P101_3_FUNC_0600B204);
    m.st8(P101_3_ADDR_060917B7, 1u);
    c.r[4] = base;
    c.r[5] = 0u;
    c.r[6] = 0u;
    call(c, 0x06022924u, P101_3_FUNC_0600B204);
    m.st8(base + 92u, 2u);
    m.st8(base + 7u, static_cast<uint8_t>(m.ld8(base + 7u) | 89u));
    m.st8(base + 6u, static_cast<uint8_t>(m.ld8(base + 6u) | 64u));
}

/// @brief Handle hit/damage trigger when `ld8(r14 + 102) != 0 && ld16(r14 + 104) != 0` (`0x06022840..0x060228D8`).
void p101_3_handle_hit(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14,
    uint32_t r10) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    m.st16(r14 + 0x008Au, static_cast<uint16_t>(static_cast<int8_t>(m.ld8(r14 + 102u)) & 126));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 104u))));
    call(c, 0x06022852u, P101_3_FUNC_060186F0);
    m.st8(P101_3_ADDR_060917BE, 1u);
    c.r[4] = r14;
    call(c, 0x06022858u, P101_3_FUNC_06022D30);
    if (m.ld32(r14 + 48u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 10u;
        c.r[6] = 1u;
        call(c, 0x06022866u, P101_3_FUNC_0600B204);
        p101_3_apply_dir_vel(m, r14);
    } else {
        c.r[4] = r14;
        c.r[5] = 11u;
        c.r[6] = 2u;
        call(c, 0x060228BAu, P101_3_FUNC_0600B204);
        m.st16(r14 + 128u, 10u);
    }
    m.st32(r14 + 48u, 0u);
    m.st8(r14 + 92u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r14 + 101u)) ^ 2));
    m.st8(r14 + 102u, 0u);
    m.st16(r14 + 104u, 0u);
    (void)r10;
}

/// @brief Dispatch tail jump via state table `0x060851F4[ld16(r14 + 126)]` (`0x06022B22..0x06022B40`).
void p101_3_tail_dispatch(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    const uint32_t target = m.ld32(P101_3_ADDR_060851F4 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, target);
}

/// @brief Handle state 0 (`0x06057944..0x06057ACE`) for actor `r14`.
void p101_4_case0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r12 = r14 + 0x00D4u;
    const uint32_t r13 = m.ld32(r12 + 4u);

    c.r[4] = r14;
    c.r[5] = 0u;
    call(c, 0x06057966u, P101_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st16(r14 + 128u, 30u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x80u) - 1u);
    m.st16(r14 + 0x80u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        call(c, 0x060579A2u, P101_4_FUNC_06013924);
        m.st16(r14 + 0x80u, 30u);
        return;
    }

    if (static_cast<int16_t>(m.ld16(r13 + 76u)) == 0 ||
        static_cast<int16_t>(m.ld16(r13)) == 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        call(c, 0x060579C0u, P101_4_FUNC_06013924);
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st16(r14 + 128u, 30u);
        return;
    }

    if (m.ld32(r14 + 12u) != 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        return;
    }

    call(c, 0x060579ECu, P101_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = (c.r[0] & 1u) + 42u;
    c.r[6] = 30u;
    call(c, 0x060579F8u, P101_4_FUNC_06013924);
    c.r[4] = r14;
    call(c, 0x060579FCu, P101_4_FUNC_06057AD0);

    c.r[4] = m.ld32(r12);
    call(c, 0x06057A02u, P101_4_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p101_4_scale_15_div16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(r12);
    call(c, 0x06057A1Eu, P101_4_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p101_4_scale_12_div16(static_cast<int32_t>(c.r[0]))));

    m.st32(r14 + 48u, m.ld32(r14 + 48u) + 0x00084000u);

    const int32_t r8 = p101_4_trunc_div8(static_cast<int16_t>(m.ld16(r13 + 88u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    call(c, 0x06057A62u, P101_4_FUNC_0606BEAC);

    if (r8 > static_cast<int32_t>(c.r[0])) {
        const int32_t hp_cur = static_cast<int16_t>(m.ld16(r13 + 88u));
        const int32_t hp_cap = p101_4_scale_10(m.ld8(r14 + 97u));
        if (hp_cur < hp_cap && static_cast<int16_t>(m.ld16(r13 + 126u)) == 1) {
            m.st16(r13 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 88u)) + 7));
            m.st16(r13 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r13 + 90u)) + 7));
        }
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st16(r14 + 128u, 30u);
    }
}

/// @brief Handle state 2 (`0x06057B0C..0x06057BDC`) for actor `r14`.
void p101_4_case2(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t partner = m.ld32(r14 + 0x00D4u + 4u);

    if ((m.ld32(r14 + 8u) & 0x0100u) != 0u || static_cast<int16_t>(m.ld16(r14 + 12u)) == 0) {
        m.st16(r14 + 126u, 1u);
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) < 32) {
            m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        }
        m.st16(r14 + 128u, 30u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 247u));
        call(c, 0x06057B54u, P101_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = (c.r[0] & 1u) + 42u;
        c.r[6] = 30u;
        tail(c, P101_4_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    call(c, 0x06057B70u, P101_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 247u));
        m.st16(r14 + 128u, 30u);
        return;
    }

    m.st32(r14 + 48u, m.ld32(r14 + 48u) - 0x0100u);
    const int16_t partner_state = static_cast<int16_t>(m.ld16(partner + 126u));
    if (partner_state != 3 && partner_state != 7) {
        m.st32(r14 + 48u, m.ld32(r14 + 48u) - 0x0900u);
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r14 + 48u));
}

/// @brief Handle state 3 (`0x06057C6C..0x06057C9E`) for actor `r4`.
void p101_4_case3(
    StandaloneGuestMemory& m,
    uint32_t r4) {
    (void)m;
    m.st32(r4 + 48u, m.ld32(r4 + 48u) + 0x0000A000u);
    const uint32_t r12 = m.ld32(r4 + 12u);
    const int16_t r80 = static_cast<int16_t>(m.ld16(r4 + 0x80u));
    if ((r12 == 0u && r80 != 0) || r80 > 60) {
        m.st16(r4 + 126u, 1u);
        m.st16(r4 + 128u, 1u);
    }
    m.st16(r4 + 0x80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r4 + 0x80u)) + 1));
}

/// @brief Handle state 4 (`0x06057CA0..0x06057CF0`) for actor `r4`.
void p101_4_case4(
    StandaloneGuestMemory& m,
    uint32_t r4) {
    (void)m;
    m.st32(r4 + 48u, m.ld32(r4 + 48u) + 0x00008000u);
    const uint32_t r12 = m.ld32(r4 + 12u);
    const int16_t r80 = static_cast<int16_t>(m.ld16(r4 + 0x80u));
    if ((r12 == 0u && r80 != 0) || r80 > 0x00B4) {
        m.st16(r4 + 126u, 1u);
        m.st16(r4 + 128u, 3u);
    }
    m.st16(r4 + 0x80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r4 + 0x80u)) + 1));
    m.st32(r4 + 56u, m.ld32(r4 + 56u) + m.ld32(r4 + 64u));
    m.st32(r4 + 60u, m.ld32(r4 + 60u) + m.ld32(r4 + 68u));
    m.st32(r4 + 52u, m.ld32(r4 + 52u) + m.ld32(r4 + 48u));
}

/// @brief Handle state 5 (`0x06057800..0x06057926`) for actor `r14`.
void p101_4_case5(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t saved_macl = c.macl;
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = m.ld32(r13 + 4u);

    if (static_cast<int16_t>(m.ld16(r12 + 76u)) != 5) {
        c.r[4] = r14;
        c.r[5] = 0u;
        call(c, 0x0605782Cu, P101_4_FUNC_0600E380);
        if (c.r[0] == 1u) {
            m.st16(r14 + 126u, 1u);
            m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
            m.st16(r14 + 128u, 30u);
            c.macl = saved_macl;
            return;
        }
    }

    if (static_cast<int16_t>(m.ld16(r12 + 126u)) == 0 ||
        static_cast<int16_t>(m.ld16(r12)) == 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        call(c, 0x0605785Cu, P101_4_FUNC_06013924);
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st16(r14 + 128u, 30u);
        c.macl = saved_macl;
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x80u) - 1u);
    m.st16(r14 + 0x80u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        call(c, 0x06057886u, P101_4_FUNC_06013924);
        m.st16(r14 + 126u, 1u);
        m.st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 76u)) + 1));
        m.st16(r14 + 128u, 30u);
        c.macl = saved_macl;
        return;
    }

    if (m.ld32(r14 + 12u) != 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        c.macl = saved_macl;
        return;
    }

    call(c, 0x060578A2u, P101_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = (c.r[0] & 1u) + 42u;
    c.r[6] = 30u;
    call(c, 0x060578B0u, P101_4_FUNC_06013924);
    c.r[4] = r14;
    call(c, 0x060578B4u, P101_4_FUNC_06057AD0);

    c.r[4] = m.ld32(r13);
    call(c, 0x060578BAu, P101_4_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p101_4_scale_31_div16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(r13);
    call(c, 0x060578D8u, P101_4_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p101_4_scale_26_div16(static_cast<int32_t>(c.r[0]))));

    call(c, 0x060578F0u, P101_4_FUNC_06009F44);
    m.st32(r14 + 48u, m.ld32(r14 + 48u) + p101_4_vz_step_case5(c.r[0]));
    c.macl = saved_macl;
}

/// @brief Handle state 6 (`0x06057BDE..0x06057C0A`) for actor `r4`.
void p101_4_case6(
    StandaloneGuestMemory& m,
    uint32_t r4) {
    (void)m;
    if (static_cast<int16_t>(m.ld16(r4 + 88u)) > 60) {
        m.st16(r4 + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r4 + 88u)) - 6));
        m.st16(r4 + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r4 + 90u)) - 6));
    } else {
        m.st16(r4 + 128u, 30u);
        m.st16(r4 + 126u, 1u);
    }
}

} // namespace thor::runtime::detail
