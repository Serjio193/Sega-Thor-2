#pragma once
/**
 * @file oth2_native_game_p107_2b.hpp
 * @brief Sub-phase and orbit helpers for P107 Packet-2 (`0x06045D1E`, `0x06045E98`, `0x06045EC8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: Second-phase `braf` dispatcher (`0x06045D1E`) and internal tail targets
 *         `0x06045E98` and `0x06045EC8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_2.hpp"

namespace thor::probe {

/// @brief Internal helper for `0x06045E98..0x06045EBE` (timer countdown and reset to state 3).
inline void p107_2_exec_06045E98(SH2Context& c) {
    const uint32_t r4 = c.r[4];
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r4 + 0x0080u))) - 1);
    st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(r4 + 126u, 3u);
        st8(r4 + 93u, 32u);
        st8(r4 + 7u, static_cast<uint8_t>(ld8(r4 + 7u) & 239u));
        st16(r4 + 76u, 0u);
    }
}

/// @brief Internal helper for `0x06045EC8..0x06045FBE` (orbit motion and proximity check).
inline void p107_2_exec_06045EC8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    uint32_t r13 = r14 + P107_2_ENTITY_EXT_OFFSET;

    if ((static_cast<int16_t>(ld16(P107_2_GLOB_06088B0A)) & 15) == 0) {
        c.r[4] = r14;
        native_jsr(c, 0x06045EE2u, P107_2_FUNC_06046A88);
    }

    const int32_t angle = p107_2_step_angle_orbit(static_cast<int32_t>(ld32(r13 + 4u)));
    st32(r13 + 4u, static_cast<uint32_t>(angle));

    c.r[4] = static_cast<uint32_t>(angle);
    native_jsr(c, 0x06045F0Cu, P107_2_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p107_2_scale_17_div_16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x06045F28u, P107_2_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p107_2_scale_14_div_16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(r13 + 4u);
    native_jsr(c, 0x06045F42u, P107_2_FUNC_06019420);
    st16(r14 + 76u, static_cast<uint16_t>(c.r[0]));

    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    c.r[4] = r14;
    c.r[5] = 2u;
    native_jsr(c, 0x06045F64u, P107_2_FUNC_0601A4C6);
    r13 = c.r[0];

    if (r13 != 0u && static_cast<int16_t>(ld16(P107_2_GLOB_06088F3C)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
        native_jsr(c, 0x06045F86u, P107_2_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < P107_2_DIST_THRESHOLD) {
            st16(r14 + 126u, 0u);
            c.r[4] = r14;
            c.r[5] = 80u;
            c.r[6] = 32u;
            native_jsr(c, 0x06045F9Cu, P107_2_FUNC_06013924);
            native_jsr(c, 0x06045FA2u, P107_2_FUNC_06009F44);
            st16(r14 + 0x0080u, p107_2_timer_from_rng(c.r[0]));
            st32(r14 + 48u, P107_2_VEL_24000);
        }
    }

    c.macl = saved_macl;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Second-phase `braf` state dispatcher at `0x06045D1E..0x06045E96`.
inline void p107_2_exec_06045D1E(SH2Context& c) {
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

    if (static_cast<int16_t>(ld16(r14 + 126u)) < 4) {
        const int8_t dir = static_cast<int8_t>(ld8(r14 + 95u));
        if (dir >= 1 && dir <= 6) {
            constexpr uint32_t kRetPcs[6] = {
                0x06045D62u, 0x06045D72u, 0x06045D82u,
                0x06045D92u, 0x06045DA2u, 0x06045DBEu,
            };
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(dir - 1);
            native_jsr(c, kRetPcs[dir - 1], P107_2_FUNC_0600E380);
            if (static_cast<int32_t>(c.r[0]) == 1) {
                st8(r13 + 16u, 1u);
            }
        }
    }

    const uint32_t target = p107_2_braf_target_b(static_cast<int16_t>(ld16(r14 + 126u)));
    switch (target) {
        case 0x06045DF2u:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_060460B8);
            return;
        case 0x06045E00u:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_0604659C);
            return;
        case 0x06045E0Eu:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_060468DE);
            return;
        case 0x06045E1Cu:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_0604695C);
            return;
        case 0x06045E2Au:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_06046A48);
            return;
        case 0x06045E38u:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_06046260);
            return;
        case 0x06045E46u:
            c.r[4] = r14;
            restore_regs();
            p107_2_exec_06045EC8(c);
            return;
        case 0x06045E54u:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_060463D0);
            return;
        case 0x06045E62u:
            c.r[4] = r14;
            restore_regs();
            native_tail_jmp(c, P107_2_FUNC_06046B20);
            return;
        case 0x06045E70u:
            c.r[4] = r14;
            c.r[5] = 0u;
            c.r[6] = 0u;
            native_jsr(c, 0x06045E7Au, P107_2_FUNC_0601A854);
            restore_regs();
            return;
        case 0x06045E7Eu:
            c.r[4] = r14;
            restore_regs();
            p107_2_exec_06045E98(c);
            return;
        default:
            restore_regs();
            return;
    }
}

} // namespace thor::probe
