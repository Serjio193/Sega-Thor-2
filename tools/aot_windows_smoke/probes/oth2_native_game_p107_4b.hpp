#pragma once
/**
 * @file oth2_native_game_p107_4b.hpp
 * @brief Sub-helpers for P107 Packet 4 (`0x0605AD00`): state-40 handler and active-phase spawner.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605AE54..0x0605B478` of `0x0605AD00`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_4.hpp"

namespace thor::probe {

/// @brief Initialize one ring projectile spawned during active phase (`0x0605B166..0x0605B468`).
inline void p107_4_spawn_ring_proj(SH2Context& c, uint32_t r13, uint32_t r12, uint32_t r10, uint32_t angle,
                                   uint32_t link_pc, uint32_t init_pc, uint32_t cos_pc, uint32_t sin_pc) {
    using namespace thor::game;
    c.r[4] = r13;
    c.r[5] = r10;
    native_jsr(c, link_pc, P107_4_FUNC_06019386);
    if (static_cast<int16_t>(ld16(r13 + 126u)) == 29) {
        st32(r10 + 0x00B4u, 0u);
        st32(r10 + 0x00B0u, 0u);
    }
    st8(r10 + 30u, 1u);
    st32(r10 + 0x00B0u, 0u);
    st16(r10 + 126u, 37u);
    st16(r10 + 76u, 29u);
    st8(r10 + 7u, static_cast<uint8_t>(ld8(r10 + 7u) | 16u));
    st16(r10 + 38u, 1u);
    st16(r10 + 40u, 1u);
    st8(r10 + 7u, static_cast<uint8_t>(ld8(r10 + 7u) | 9u));
    st8(r10 + 6u, static_cast<uint8_t>(ld8(r10 + 6u) | 28u));
    st16(r10 + 16u, ld16(r12 + 34u));
    st16(r10 + 20u, ld16(r12 + 36u));
    st32(r10 + 24u, 0u);
    c.r[4] = r10;
    native_jsr(c, init_pc, P107_4_FUNC_0600DEDC);
    st32(r10 + 48u, 0u);
    c.r[4] = angle;
    native_jsr(c, cos_pc, P107_4_FUNC_06077988);
    st32(r10 + 64u, static_cast<uint32_t>(p107_4_ring_vel(static_cast<int32_t>(c.r[0]))));
    c.r[4] = angle;
    native_jsr(c, sin_pc, P107_4_FUNC_06077948);
    st32(r10 + 68u, static_cast<uint32_t>(p107_4_ring_vel(static_cast<int32_t>(c.r[0]))));
    st16(r10 + 88u, 0x0154u);
    st16(r10 + 90u, 0x0154u);
}

/// @brief Handle state `ld16(r13 + 76) == 40` (`0x0605AE54..0x0605AF56`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
inline bool p107_4_handle_state_40(SH2Context& c, uint32_t r13, uint32_t r12) {
    using namespace thor::game;
    if (static_cast<int16_t>(ld16(r13 + 76u)) != 40) {
        return false;
    }
    const uint32_t owner = ld32(r12 + 4u);
    if (static_cast<int8_t>(ld8(r12 + 48u)) == 0 && static_cast<int16_t>(ld16(owner + 114u)) == 0) {
        st8(r12 + 48u, 1u);
        st16(r13 + 138u, static_cast<uint16_t>(ld16(r13 + 138u) | 32u));
        st16(r13 + 2u, 32u);
        st16(r13 + 126u, 17u);
        st32(r13 + 48u, P107_4_VEL_PHASE17);
        st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
        st16(r13 + 128u, 0x00B4u);
        st8(r13 + 98u, 0u);
        st8(r13 + 102u, 0u);
        st16(r13 + 106u, 0u);
        st8(r13 + 4u, 0u);
    }
    c.r[4] = r13;
    native_jsr(c, 0x0605AEAAu, P107_4_FUNC_06018754);
    if (c.r[0] == 1u) {
        return true;
    }
    if (c.r[0] == 5u) {
        st16(r13 + 0x008Au, 0u);
        st8(r13 + 5u, static_cast<uint8_t>(ld8(r13 + 5u) & 247u));
        st16(r13 + 106u, 0u);
    } else if (c.r[0] == 8u || c.r[0] == 11u) {
        st32(r13 + 48u, 0u);
        st32(r13 + 64u, 0u);
        st32(r13 + 68u, 0u);
        st16(r13 + 138u, 0u);
        c.r[4] = r13;
        c.r[5] = 76u;
        c.r[6] = 31u;
        native_jsr(c, 0x0605AEDAu, P107_4_FUNC_06013924);
        c.r[4] = r13;
        c.r[5] = ld32(r13 + 0x00C0u);
        native_jsr(c, 0x0605AEE4u, P107_4_FUNC_0601C4E4);
        st32(r12 + 0u, c.r[0]);
        c.r[4] = c.r[0];
        native_jsr(c, 0x0605AEECu, P107_4_FUNC_06077988);
        st32(r13 + 64u, static_cast<uint32_t>(p107_4_proj_vel_x(static_cast<int32_t>(c.r[0]))));
        c.r[4] = ld32(r12 + 0u);
        native_jsr(c, 0x0605AF0Cu, P107_4_FUNC_06077948);
        st32(r13 + 68u, static_cast<uint32_t>(p107_4_proj_vel_y(static_cast<int32_t>(c.r[0]))));
    }
    return false;
}

/// @brief Handle active-phase timers and spawners when `ld32(r12 + 4) == r13` (`0x0605AF60..0x0605B478`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
inline bool p107_4_handle_active_phase(SH2Context& c, uint32_t r13, uint32_t r12) {
    using namespace thor::game;
    const int16_t t22 = static_cast<int16_t>(ld16(r12 + 22u));
    if (t22 > 0) {
        const int16_t next22 = static_cast<int16_t>(t22 - 1);
        st16(r12 + 22u, static_cast<uint16_t>(next22));
        if (next22 == 1) {
            st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) & 239u));
            st16(r12 + 22u, 0u);
        }
    }

    if (static_cast<int16_t>(ld16(r12 + 12u)) < 0x0168) {
        if ((ld16(P107_4_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = r13;
            c.r[5] = 58u;
            c.r[6] = 32u;
            native_jsr(c, 0x0605AF92u, P107_4_FUNC_06013924);
        }
        const int16_t t18 = static_cast<int16_t>(static_cast<int16_t>(ld16(r12 + 18u)) + 1);
        st16(r12 + 18u, static_cast<uint16_t>(t18));
        if (t18 > 40) {
            st16(r12 + 18u, (static_cast<int16_t>(ld16(r13 + 126u)) == 29) ? 10u : 0u);
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x0605AFC2u, P107_4_FUNC_06019344);
            const uint32_t r10 = c.r[0];
            if (r10 != 0u) {
                c.r[4] = r13;
                c.r[5] = r10;
                native_jsr(c, 0x0605AFD0u, P107_4_FUNC_06019386);
                if (static_cast<int16_t>(ld16(r13 + 126u)) == 29) {
                    st32(r10 + 0x00B4u, 0u);
                    st32(r10 + 0x00B0u, 0u);
                }
                st8(r10 + 30u, 1u);
                st32(r10 + 0x00B0u, 0u);
                st16(r10 + 126u, 32u);
                st16(r10 + 76u, 29u);
                st8(r10 + 7u, static_cast<uint8_t>(ld8(r10 + 7u) | 16u));
                st16(r10 + 38u, 3u);
                st16(r10 + 40u, 2u);
                st8(r10 + 7u, static_cast<uint8_t>(ld8(r10 + 7u) | 9u));
                st8(r10 + 6u, static_cast<uint8_t>(ld8(r10 + 6u) | 28u));
                c.r[4] = r10 + 56u;
                native_jsr(c, 0x0605B01Au, P107_4_FUNC_06009F44);
                st16(r10 + 56u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r10 + 56u)) - p107_4_jitter_15_shl2_minus_30(c.r[0])));
                c.r[4] = r10 + 60u;
                native_jsr(c, 0x0605B030u, P107_4_FUNC_06009F44);
                st16(r10 + 60u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r10 + 60u)) + p107_4_jitter_15_shl2_minus_30(c.r[0])));
                c.r[4] = r10 + 52u;
                native_jsr(c, 0x0605B046u, P107_4_FUNC_06009F44);
                st16(r10 + 52u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r10 + 52u)) + p107_4_jitter_7_shl2(c.r[0])));
                st16(r10 + 88u, 0x00C8u);
                st16(r10 + 90u, 0x00C8u);
                st32(r10 + 68u, 0u);
                st32(r10 + 64u, 0u);
                st32(r10 + 48u, P107_4_VEL_PROJ);
            }
        }
    }

    if (static_cast<int16_t>(ld16(r12 + 38u)) <= 0) {
        return false;
    }

    const int16_t t40 = static_cast<int16_t>(static_cast<int16_t>(ld16(r12 + 40u)) + 1);
    st16(r12 + 40u, static_cast<uint16_t>(t40));
    if (t40 > 0x030C && (ld16(P107_4_ADDR_06088B0A) & 6u) == 0u) {
        const int16_t t38 = static_cast<int16_t>(ld16(r12 + 38u));
        if (t38 > 1) {
            st16(r12 + 38u, static_cast<uint16_t>(t38 - 1));
        } else {
            st32(r13 + 0x00B0u, 0u);
            st16(r12 + 40u, 0u);
            st16(r12 + 38u, 0u);
            return true;
        }
    }

    c.r[4] = r13;
    c.r[5] = 2u;
    native_jsr(c, 0x0605B0D0u, P107_4_FUNC_0601A4C6);
    const uint32_t r10 = c.r[0];
    if (r10 != 0u && ld32(r10 + 12u) == 0u) {
        const int32_t rad = static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 38u))) * 20;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 34u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 36u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r10 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r10 + 20u))));
        native_jsr(c, 0x0605B0FEu, P107_4_FUNC_0606BEAC);
        if (rad > static_cast<int32_t>(c.r[0])) {
            st32(r10 + 56u, static_cast<uint32_t>(p107_4_div4_trunc_i32(static_cast<int32_t>(ld32(r10 + 56u)))));
            st32(r10 + 60u, static_cast<uint32_t>(p107_4_div4_trunc_i32(static_cast<int32_t>(ld32(r10 + 60u)))));
        }
    }

    const int16_t cur40 = static_cast<int16_t>(ld16(r12 + 40u));
    if (cur40 > 0x01F4 && cur40 < 0x02B2 && (ld16(P107_4_ADDR_06088B0A) & 63u) == 0u) {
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
            native_jsr(c, kAllocPc[slot], P107_4_FUNC_06019344);
            if (c.r[0] != 0u) {
                p107_4_spawn_ring_proj(c, r13, r12, c.r[0], angle,
                                       kLinkPc[slot], kInitPc[slot], kCosPc[slot], kSinPc[slot]);
            }
            if (slot == 3 && i != 7) {
                SH2_POLL(c);
            }
        }
    }
    return false;
}

} // namespace thor::probe
