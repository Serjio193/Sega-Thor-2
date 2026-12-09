/// @file standalone_0th2_p100_119_helpers_11.cpp
/// @brief Shared P100..P119 helpers chunk 11.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_2.hpp"
#include "thor/game/p107_0th2_3.hpp"

namespace thor::runtime::detail {

/// @brief Second-phase `braf` state dispatcher at `0x06045D1E..0x06045E96`.
void p107_2_exec_06045D1E(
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
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P107_2_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + 126u)) < 4) {
        const int8_t dir = static_cast<int8_t>(m.ld8(r14 + 95u));
        if (dir >= 1 && dir <= 6) {
            constexpr uint32_t kRetPcs[6] = {
                0x06045D62u, 0x06045D72u, 0x06045D82u,
                0x06045D92u, 0x06045DA2u, 0x06045DBEu,
            };
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(dir - 1);
            call(c, kRetPcs[dir - 1], P107_2_FUNC_0600E380);
            if (static_cast<int32_t>(c.r[0]) == 1) {
                m.st8(r13 + 16u, 1u);
            }
        }
    }

    const uint32_t target = p107_2_braf_target_b(static_cast<int16_t>(m.ld16(r14 + 126u)));
    switch (target) {
        case 0x06045DF2u:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_060460B8);
            return;
        case 0x06045E00u:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_0604659C);
            return;
        case 0x06045E0Eu:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_060468DE);
            return;
        case 0x06045E1Cu:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_0604695C);
            return;
        case 0x06045E2Au:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_06046A48);
            return;
        case 0x06045E38u:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_06046260);
            return;
        case 0x06045E46u:
            c.r[4] = r14;
            restore_regs();
            p107_2_exec_06045EC8(c, m, call, tail, poll);
            return;
        case 0x06045E54u:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_060463D0);
            return;
        case 0x06045E62u:
            c.r[4] = r14;
            restore_regs();
            tail(c, P107_2_FUNC_06046B20);
            return;
        case 0x06045E70u:
            c.r[4] = r14;
            c.r[5] = 0u;
            c.r[6] = 0u;
            call(c, 0x06045E7Au, P107_2_FUNC_0601A854);
            restore_regs();
            return;
        case 0x06045E7Eu:
            c.r[4] = r14;
            restore_regs();
            p107_2_exec_06045E98(c, m, call, tail, poll);
            return;
        default:
            restore_regs();
            return;
    }
}

/// @brief Internal helper for `0x06045E98..0x06045EBE` (timer countdown and reset to state 3).
void p107_2_exec_06045E98(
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
    const uint32_t r4 = c.r[4];
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r4 + 0x0080u))) - 1);
    m.st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(r4 + 126u, 3u);
        m.st8(r4 + 93u, 32u);
        m.st8(r4 + 7u, static_cast<uint8_t>(m.ld8(r4 + 7u) & 239u));
        m.st16(r4 + 76u, 0u);
    }
}

/// @brief Internal helper for `0x06045EC8..0x06045FBE` (orbit motion and proximity check).
void p107_2_exec_06045EC8(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    uint32_t r13 = r14 + P107_2_ENTITY_EXT_OFFSET;

    if ((static_cast<int16_t>(m.ld16(P107_2_GLOB_06088B0A)) & 15) == 0) {
        c.r[4] = r14;
        call(c, 0x06045EE2u, P107_2_FUNC_06046A88);
    }

    const int32_t angle = p107_2_step_angle_orbit(static_cast<int32_t>(m.ld32(r13 + 4u)));
    m.st32(r13 + 4u, static_cast<uint32_t>(angle));

    c.r[4] = static_cast<uint32_t>(angle);
    call(c, 0x06045F0Cu, P107_2_FUNC_06077988);
    m.st32(r14 + 64u, static_cast<uint32_t>(p107_2_scale_17_div_16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(r13 + 4u);
    call(c, 0x06045F28u, P107_2_FUNC_06077948);
    m.st32(r14 + 68u, static_cast<uint32_t>(p107_2_scale_14_div_16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = m.ld32(r13 + 4u);
    call(c, 0x06045F42u, P107_2_FUNC_06019420);
    m.st16(r14 + 76u, static_cast<uint16_t>(c.r[0]));

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.r[4] = r14;
    c.r[5] = 2u;
    call(c, 0x06045F64u, P107_2_FUNC_0601A4C6);
    r13 = c.r[0];

    if (r13 != 0u && static_cast<int16_t>(m.ld16(P107_2_GLOB_06088F3C)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
        call(c, 0x06045F86u, P107_2_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < P107_2_DIST_THRESHOLD) {
            m.st16(r14 + 126u, 0u);
            c.r[4] = r14;
            c.r[5] = 80u;
            c.r[6] = 32u;
            call(c, 0x06045F9Cu, P107_2_FUNC_06013924);
            call(c, 0x06045FA2u, P107_2_FUNC_06009F44);
            m.st16(r14 + 0x0080u, p107_2_timer_from_rng(c.r[0]));
            m.st32(r14 + 48u, P107_2_VEL_24000);
        }
    }

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Execute Table A (`mode43 == 0`). Returns true to return directly, false to tail-jump via Table A.
bool p107_3_handle_table_a(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r12,
    uint32_t r11,
    uint32_t code) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t target = p107_3_braf_target_a(code);
    if (target == 0x0606C36Au) {
        return true;
    }
    if (target == 0x0606C36Eu) {
        m.st16(r12 + 0x008Au, 0u);
        m.st8(r12 + 5u, static_cast<uint8_t>(m.ld8(r12 + 5u) & 247u));
        m.st16(r12 + 106u, 0u);
    } else if (target == 0x0606C37Cu) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r12 + 0x008Au, 0u);
    } else if (target == 0x0606C38Cu) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r11 + 24u, 20u);
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 16u));
        const int16_t cnt = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r11 + 26u))) + 1);
        m.st16(r11 + 26u, static_cast<uint16_t>(cnt));
        if (cnt > 4) {
            m.st16(r11 + 26u, 0u);
            if (static_cast<int16_t>(m.ld16(r12 + 126u)) == 0) {
                m.st16(r12 + 76u, 1u);
                m.st16(r12 + 126u, 1u);
            }
        }
    } else if (target == 0x0606C3CAu) {
        uint32_t r13 = P107_3_ENTITY_ARRAY_BASE;
        int32_t rem = P107_3_ENTITY_COUNT;
        while (rem > 4) {
            p107_3_update_slot(m, r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(m, r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(m, r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(m, r13);
            r13 += P107_3_ENTITY_STRIDE;
            rem -= 4;
            poll();
        }
        while (rem > 0) {
            p107_3_update_slot(m, r13);
            r13 += P107_3_ENTITY_STRIDE;
            rem -= 1;
            poll();
        }
        call(c, 0x0606C598u, P107_3_FUNC_06009F44);
        c.r[5] = 0x0098u + (c.r[0] & 3u);
        c.r[4] = r13;
        c.r[6] = 32u;
        call(c, 0x0606C5A6u, P107_3_FUNC_06013924);
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 16u));
        m.st16(r11 + 28u, 19u);
        m.st8(r11 + 47u, 1u);
        call(c, 0x0606C5C2u, P107_3_FUNC_06014C64);
        if (static_cast<int8_t>(m.ld8(r11 + 42u)) != 0) {
            m.st16(r12 + 76u, 7u);
            m.st16(r12 + 126u, 3u);
        } else {
            m.st16(r12 + 76u, 6u);
            m.st16(r12 + 126u, 2u);
        }
    }
    return false;
}

/// @brief Execute Table B (`mode43 == 2`). Returns true to return directly, false to tail-jump via Table B.
bool p107_3_handle_table_b(
    StandaloneGuestMemory& m,
    uint32_t r12,
    uint32_t code) {
    (void)m;
    using namespace thor::game;
    const uint32_t target = p107_3_braf_target_b(code);
    if (target == 0x0606C64Eu) {
        return true;
    }
    if (target == 0x0606C652u) {
        m.st16(r12 + 0x008Au, 0u);
        m.st8(r12 + 5u, static_cast<uint8_t>(m.ld8(r12 + 5u) & 247u));
        m.st16(r12 + 106u, 0u);
    } else if (target == 0x0606C662u) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r12 + 0x008Au, 0u);
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 16u));
        m.st16(r12 + 76u, 17u);
        m.st16(r12 + 126u, 1u);
        m.st16(r12 + 128u, 30u);
        m.st16(r12 + 2u, 32u);
    }
    return false;
}

/// @brief Execute Table C (`mode43 == 1`). Returns true to return directly, false to tail-jump via Table C.
bool p107_3_handle_table_c(
    StandaloneGuestMemory& m,
    uint32_t r12,
    uint32_t r11,
    uint32_t code) {
    (void)m;
    using namespace thor::game;
    uint32_t r5 = m.ld32(r11 + 8u) + P107_3_ENTITY_EXT_OFFSET;
    m.st16(r12 + 0x008Au, 0u);
    const uint32_t target = p107_3_braf_target_c(code);
    if (target == 0x0606C6F2u) {
        return true;
    }
    if (target == 0x0606C6F6u) {
        m.st8(r12 + 5u, static_cast<uint8_t>(m.ld8(r12 + 5u) & 247u));
        m.st16(r12 + 106u, 0u);
    } else if (target == 0x0606C700u) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r12 + 0x008Au, 0u);
    } else if (target == 0x0606C710u) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r11 + 24u, 20u);
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 16u));
    } else if (target == 0x0606C726u) {
        m.st32(r12 + 48u, 0u);
        m.st32(r12 + 64u, 0u);
        m.st32(r12 + 68u, 0u);
        m.st16(r12 + 0x008Au, 0u);
        m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 16u));
        m.st16(r12 + 76u, 14u);
        m.st16(r12 + 126u, 2u);
        m.st16(r12 + 128u, 40u);
        m.st16(r12 + 2u, 32u);
        m.st16(r5 + 40u, 0x0168u);
        const uint32_t owner = m.ld32(r11 + 8u);
        r5 = owner + P107_3_ENTITY_EXT_OFFSET;
        m.st8(r5 + 48u, 0u);
        m.st8(r5 + 46u, 3u);
        m.st16(owner + 128u, 0x00F0u);
        m.st16(owner + 90u, 0x0100u);
        m.st16(owner + 88u, 0x0100u);
    }
    if (static_cast<int8_t>(m.ld8(r5 + 47u)) != 0) {
        m.st16(r12 + 76u, 11u);
        m.st16(r12 + 126u, 1u);
        m.st16(r12 + 128u, 30u);
        m.st8(r11 + 43u, 2u);
        return true;
    }
    return false;
}

} // namespace thor::runtime::detail
