/// @file standalone_0th2_p100_119_helpers_12.cpp
/// @brief Shared P100..P119 helpers chunk 12.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p107_0th2_3.hpp"
#include "thor/game/p107_0th2_4.hpp"

namespace thor::runtime::detail {

/// @brief Initialize entity and spawn child when `int8_t(ld8(r12 + 30)) == 1` (`0x0606C194..0x0606C24E`).
void p107_3_init_mode1(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r12,
    uint32_t r11) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    m.st32(r11 + 8u, r12);
    m.st8(r11 + 43u, 0u);
    m.st16(r11 + 20u, m.ld16(r12 + 124u));
    m.st32(r11 + 0u, P107_3_INIT_POS);
    m.st32(r11 + 4u, P107_3_INIT_POS);
    m.st8(r11 + 42u, 0u);
    m.st8(r11 + 44u, 1u);
    m.st8(r11 + 45u, 0u);
    m.st8(r11 + 48u, 0u);
    m.st16(r11 + 40u, 90u);
    m.st8(r12 + 7u, static_cast<uint8_t>(m.ld8(r12 + 7u) | 8u));
    m.st16(r12 + 76u, 0u);
    m.st8(r12 + 30u, 0u);
    m.st8(r12 + 95u, 4u);
    m.st8(r12 + 94u, static_cast<uint8_t>(m.ld8(r12 + 94u) | 16u));
    m.st16(r12 + 108u, p107_3_scaled_base_0100(m.ld8(r12 + 97u)));
    m.st32(r12 + 176u, P107_3_DATA_0606DB5C);
    m.st16(r11 + 28u, 18u);
    m.st16(r11 + 30u, 0u);
    m.st16(r11 + 32u, 0u);
    m.st16(r11 + 34u, 0u);

    c.r[4] = 0x00F0u;
    call(c, 0x0606C208u, P107_3_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t child = c.r[0];
        c.r[5] = child;
        c.r[4] = r12;
        call(c, 0x0606C216u, P107_3_FUNC_06019386);
        m.st8(child + 30u, 2u);
        m.st32(child + 0x00B4u, 0u);
        m.st32(child + 0x00B0u, 0u);
        m.st16(child + 126u, 10u);
        m.st16(child + 76u, 18u);
        m.st8(child + 7u, static_cast<uint8_t>(m.ld8(child + 7u) | 17u));
        m.st16(child + 88u, 0x011Eu);
        m.st16(child + 90u, 0x011Eu);
        m.st16(child + 60u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(child + 60u))) - 1));
        m.st16(child + 114u, 0u);
    }
    m.st16(r12 + 2u, 32u);
}

/// @brief Per-slot update in the 43-entity loop (`0x0606C3D8..0x0606C590`).
void p107_3_update_slot(
    StandaloneGuestMemory& m,
    uint32_t r13) {
    (void)m;
    if (static_cast<int16_t>(m.ld16(r13)) != 78) {
        return;
    }
    const int16_t s126 = static_cast<int16_t>(m.ld16(r13 + 126u));
    if (s126 >= 5 && s126 <= 6) {
        return;
    }
    m.st16(r13 + 126u, 6u);
    m.st16(r13 + 76u, 2u);
    m.st16(r13 + 128u, 9u);
    m.st32(r13 + 48u, 0u);
    m.st8(r13 + 92u, 0u);
    m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
    m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 8u));
    m.st32(r13 + 48u, 0u);
    m.st16(r13 + 106u, 0u);
    m.st8(r13 + 98u, 0u);
    m.st8(r13 + 102u, 0u);
    m.st8(r13 + 5u, static_cast<uint8_t>(m.ld8(r13 + 5u) & 247u));
}

/// @brief Handle active-phase timers and spawners when `ld32(r12 + 4) == r13` (`0x0605AF60..0x0605B478`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
bool p107_4_handle_active_phase(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r13,
    uint32_t r12) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const int16_t t22 = static_cast<int16_t>(m.ld16(r12 + 22u));
    if (t22 > 0) {
        const int16_t next22 = static_cast<int16_t>(t22 - 1);
        m.st16(r12 + 22u, static_cast<uint16_t>(next22));
        if (next22 == 1) {
            m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) & 239u));
            m.st16(r12 + 22u, 0u);
        }
    }

    if (static_cast<int16_t>(m.ld16(r12 + 12u)) < 0x0168) {
        if ((m.ld16(P107_4_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = r13;
            c.r[5] = 58u;
            c.r[6] = 32u;
            call(c, 0x0605AF92u, P107_4_FUNC_06013924);
        }
        const int16_t t18 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 18u)) + 1);
        m.st16(r12 + 18u, static_cast<uint16_t>(t18));
        if (t18 > 40) {
            m.st16(r12 + 18u, (static_cast<int16_t>(m.ld16(r13 + 126u)) == 29) ? 10u : 0u);
            c.r[4] = 0x00F0u;
            call(c, 0x0605AFC2u, P107_4_FUNC_06019344);
            const uint32_t r10 = c.r[0];
            if (r10 != 0u) {
                c.r[4] = r13;
                c.r[5] = r10;
                call(c, 0x0605AFD0u, P107_4_FUNC_06019386);
                if (static_cast<int16_t>(m.ld16(r13 + 126u)) == 29) {
                    m.st32(r10 + 0x00B4u, 0u);
                    m.st32(r10 + 0x00B0u, 0u);
                }
                m.st8(r10 + 30u, 1u);
                m.st32(r10 + 0x00B0u, 0u);
                m.st16(r10 + 126u, 32u);
                m.st16(r10 + 76u, 29u);
                m.st8(r10 + 7u, static_cast<uint8_t>(m.ld8(r10 + 7u) | 16u));
                m.st16(r10 + 38u, 3u);
                m.st16(r10 + 40u, 2u);
                m.st8(r10 + 7u, static_cast<uint8_t>(m.ld8(r10 + 7u) | 9u));
                m.st8(r10 + 6u, static_cast<uint8_t>(m.ld8(r10 + 6u) | 28u));
                c.r[4] = r10 + 56u;
                call(c, 0x0605B01Au, P107_4_FUNC_06009F44);
                m.st16(r10 + 56u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r10 + 56u)) - p107_4_jitter_15_shl2_minus_30(c.r[0])));
                c.r[4] = r10 + 60u;
                call(c, 0x0605B030u, P107_4_FUNC_06009F44);
                m.st16(r10 + 60u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r10 + 60u)) + p107_4_jitter_15_shl2_minus_30(c.r[0])));
                c.r[4] = r10 + 52u;
                call(c, 0x0605B046u, P107_4_FUNC_06009F44);
                m.st16(r10 + 52u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r10 + 52u)) + p107_4_jitter_7_shl2(c.r[0])));
                m.st16(r10 + 88u, 0x00C8u);
                m.st16(r10 + 90u, 0x00C8u);
                m.st32(r10 + 68u, 0u);
                m.st32(r10 + 64u, 0u);
                m.st32(r10 + 48u, P107_4_VEL_PROJ);
            }
        }
    }

    if (static_cast<int16_t>(m.ld16(r12 + 38u)) <= 0) {
        return false;
    }

    const int16_t t40 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r12 + 40u)) + 1);
    m.st16(r12 + 40u, static_cast<uint16_t>(t40));
    if (t40 > 0x030C && (m.ld16(P107_4_ADDR_06088B0A) & 6u) == 0u) {
        const int16_t t38 = static_cast<int16_t>(m.ld16(r12 + 38u));
        if (t38 > 1) {
            m.st16(r12 + 38u, static_cast<uint16_t>(t38 - 1));
        } else {
            m.st32(r13 + 0x00B0u, 0u);
            m.st16(r12 + 40u, 0u);
            m.st16(r12 + 38u, 0u);
            return true;
        }
    }

    c.r[4] = r13;
    c.r[5] = 2u;
    call(c, 0x0605B0D0u, P107_4_FUNC_0601A4C6);
    const uint32_t r10 = c.r[0];
    if (r10 != 0u && m.ld32(r10 + 12u) == 0u) {
        const int32_t rad = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 38u))) * 20;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 34u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 36u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r10 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r10 + 20u))));
        call(c, 0x0605B0FEu, P107_4_FUNC_0606BEAC);
        if (rad > static_cast<int32_t>(c.r[0])) {
            m.st32(r10 + 56u, static_cast<uint32_t>(p107_4_div4_trunc_i32(static_cast<int32_t>(m.ld32(r10 + 56u)))));
            m.st32(r10 + 60u, static_cast<uint32_t>(p107_4_div4_trunc_i32(static_cast<int32_t>(m.ld32(r10 + 60u)))));
        }
    }

    const int16_t cur40 = static_cast<int16_t>(m.ld16(r12 + 40u));
    if (cur40 > 0x01F4 && cur40 < 0x02B2 && (m.ld16(P107_4_ADDR_06088B0A) & 63u) == 0u) {
        uint32_t angle = P107_4_PROJ_ANGLE_INIT;
        constexpr uint32_t kAllocPc[4] = {0x0605B15Cu, 0x0605B20Eu, 0x0605B2F2u, 0x0605B3A4u};
        constexpr uint32_t kLinkPc[4] = {0x0605B16Au, 0x0605B24Eu, 0x0605B300u, 0x0605B3B2u};
        constexpr uint32_t kInitPc[4] = {0x0605B1BCu, 0x0605B2A0u, 0x0605B352u, 0x0605B428u};
        constexpr uint32_t kCosPc[4] = {0x0605B1C4u, 0x0605B2A8u, 0x0605B35Au, 0x0605B430u};
        constexpr uint32_t kSinPc[4] = {0x0605B1DCu, 0x0605B2C0u, 0x0605B372u, 0x0605B448u};
        for (int32_t i = 0; i < 8; ++i) {
            const int32_t slot = i & 3;
            angle += P107_4_PROJ_ANGLE_STEP;
            c.r[4] = 60u;
            call(c, kAllocPc[slot], P107_4_FUNC_06019344);
            if (c.r[0] != 0u) {
                p107_4_spawn_ring_proj(c, m, call, tail, poll, r13, r12, c.r[0], angle,
                                       kLinkPc[slot], kInitPc[slot], kCosPc[slot], kSinPc[slot]);
            }
            if (slot == 3 && i != 7) {
                poll();
            }
        }
    }
    return false;
}

/// @brief Dispatch `0x06018754(r13)` through the 17-entry `braf` table (`0x0605B478..0x0605B66C`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
bool p107_4_handle_braf_dispatch(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r13,
    uint32_t r12) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    c.r[4] = r13;
    call(c, 0x0605B47Au, P107_4_FUNC_06018754);
    const uint32_t target = p107_4_braf_target(c.r[0]);

    if (target == 0x0605B4CEu) {
        return true;
    }
    if (target == 0x0605B4D2u) {
        m.st32(r13 + 48u, 0u);
        m.st32(r13 + 64u, 0u);
        m.st32(r13 + 68u, 0u);
        m.st16(r13 + 138u, 0u);
    } else if (target == 0x0605B4E0u) {
        m.st16(r13 + 0x008Au, 0u);
        m.st8(r13 + 5u, static_cast<uint8_t>(m.ld8(r13 + 5u) & 247u));
        m.st16(r13 + 106u, 0u);
    } else if (target == 0x0605B4EEu) {
        m.st32(r13 + 48u, 0u);
        m.st32(r13 + 64u, 0u);
        m.st32(r13 + 68u, 0u);
        m.st16(r12 + 10u, 20u);
        m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
        m.st16(r12 + 22u, 18u);
        m.st16(r13 + 0x008Au, 0u);
    } else if (target == 0x0605B50Cu) {
        m.st32(r13 + 48u, 0u);
        m.st32(r13 + 64u, 0u);
        m.st32(r13 + 68u, 0u);
        if (static_cast<int16_t>(m.ld16(r13 + 138u)) == 64) {
            m.st16(r12 + 10u, 60u);
            m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
            m.st16(r12 + 22u, 50u);
        } else {
            m.st16(r12 + 10u, 30u);
            m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
            m.st16(r12 + 22u, p107_4_anim_rate_plus_26(m.ld8(r13 + 97u)));
        }
        m.st16(r13 + 0x008Au, 0u);
        if (static_cast<int16_t>(m.ld16(r13 + 76u)) == 4) {
            m.st16(r13 + 126u, 28u);
            m.st16(r13 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 20u)) + 42));
            m.st32(r13 + 68u, P107_4_VEL_CASE3_Y);
        }
    } else if (target == 0x0605B568u) {
        m.st32(r13 + 0x00B0u, 0u);
        m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
        m.st16(r13 + 0x008Au, static_cast<uint16_t>(m.ld16(r13 + 0x008Au) | 32u));
        m.st16(r13 + 0x0080u, 0x00B4u);
        m.st32(r13 + 48u, 0u);
        m.st16(r13 + 126u, 29u);
        m.st16(r13 + 76u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 20u)) + 42));
        m.st16(r12 + 40u, 0u);
        m.st16(r12 + 38u, 0u);
        m.st16(r12 + 10u, 0x012Cu);
        m.st16(r12 + 32u, 0u);
        m.st16(r12 + 12u, 10u);
        call(c, 0x0605B5A8u, P107_4_FUNC_06014C64);
        uint32_t ptr = P107_4_ADDR_06089278;
        for (int32_t i = 0; i < P107_4_ENTITY_SCAN_COUNT; ++i) {
            if (static_cast<int16_t>(m.ld16(ptr)) == 52 &&
                static_cast<int8_t>(m.ld8(ptr + 30u)) != 0 &&
                static_cast<int16_t>(m.ld16(ptr + 76u)) != 40) {
                m.st16(ptr, 0u);
            }
            ptr += P107_4_ENTITY_STRIDE;
            if ((i & 3) == 3 && i != 42) {
                poll();
            }
        }
    }
    return false;
}

/// @brief Handle state `ld16(r13 + 76) == 40` (`0x0605AE54..0x0605AF56`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
bool p107_4_handle_state_40(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r13,
    uint32_t r12) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    if (static_cast<int16_t>(m.ld16(r13 + 76u)) != 40) {
        return false;
    }
    const uint32_t owner = m.ld32(r12 + 4u);
    if (static_cast<int8_t>(m.ld8(r12 + 48u)) == 0 && static_cast<int16_t>(m.ld16(owner + 114u)) == 0) {
        m.st8(r12 + 48u, 1u);
        m.st16(r13 + 138u, static_cast<uint16_t>(m.ld16(r13 + 138u) | 32u));
        m.st16(r13 + 2u, 32u);
        m.st16(r13 + 126u, 17u);
        m.st32(r13 + 48u, P107_4_VEL_PHASE17);
        m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
        m.st16(r13 + 128u, 0x00B4u);
        m.st8(r13 + 98u, 0u);
        m.st8(r13 + 102u, 0u);
        m.st16(r13 + 106u, 0u);
        m.st8(r13 + 4u, 0u);
    }
    c.r[4] = r13;
    call(c, 0x0605AEAAu, P107_4_FUNC_06018754);
    if (c.r[0] == 1u) {
        return true;
    }
    if (c.r[0] == 5u) {
        m.st16(r13 + 0x008Au, 0u);
        m.st8(r13 + 5u, static_cast<uint8_t>(m.ld8(r13 + 5u) & 247u));
        m.st16(r13 + 106u, 0u);
    } else if (c.r[0] == 8u || c.r[0] == 11u) {
        m.st32(r13 + 48u, 0u);
        m.st32(r13 + 64u, 0u);
        m.st32(r13 + 68u, 0u);
        m.st16(r13 + 138u, 0u);
        c.r[4] = r13;
        c.r[5] = 76u;
        c.r[6] = 31u;
        call(c, 0x0605AEDAu, P107_4_FUNC_06013924);
        c.r[4] = r13;
        c.r[5] = m.ld32(r13 + 0x00C0u);
        call(c, 0x0605AEE4u, P107_4_FUNC_0601C4E4);
        m.st32(r12 + 0u, c.r[0]);
        c.r[4] = c.r[0];
        call(c, 0x0605AEECu, P107_4_FUNC_06077988);
        m.st32(r13 + 64u, static_cast<uint32_t>(p107_4_proj_vel_x(static_cast<int32_t>(c.r[0]))));
        c.r[4] = m.ld32(r12 + 0u);
        call(c, 0x0605AF0Cu, P107_4_FUNC_06077948);
        m.st32(r13 + 68u, static_cast<uint32_t>(p107_4_proj_vel_y(static_cast<int32_t>(c.r[0]))));
    }
    return false;
}

} // namespace thor::runtime::detail
