#pragma once
/**
 * @file oth2_native_game_p104_3.hpp
 * @brief Direct-call native override for P104 Packet-3 (`0x06060A6C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06060A6C` (338 insns).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p104_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06060A6C`.
/// @details Entry expects `r4` (entity pointer). Saves/restores callee-saved `r8..r14`
///          and `r15` stack balance across all guest calls (`0x0601CB3E`, `0x06009F44`,
///          `0x0601C53A`, `0x0606DD04`, etc.) and tail-calls (`0x0601A7C0`, `0x06013924`).
inline void native_06060A6C(SH2Context& c) {
    using namespace thor::game;

    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    auto restore_callee_saved = [&]() {
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t entity = c.r[4];
    const uint32_t ext_ptr = entity + 0x00D4u;

    if ((ld8(entity + 5u) & 1u) != 0u) {
        int32_t val = 0x012C;
        st16(ld32(ext_ptr + 8u) - 2u, 0u);

        for (int32_t iter = 0; iter < 2; ++iter) {
            if (iter > 0) {
                SH2_POLL(c);
            }
            for (int32_t step = 0; step < 3; ++step) {
                val += 10;
                c.r[15] -= 4u;
                st32(c.r[15], static_cast<uint32_t>(val));
                c.r[4] = entity;
                c.r[5] = 64u;
                c.r[6] = 0x0080u;
                c.r[7] = 96u;
                native_jsr(c, 0x06060AAAu + static_cast<uint32_t>(step * 14), P104_3_FUNC_0601CB3E);
            }
            c.r[15] += 12u;
        }

        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 35u;
        c.r[6] = 33u;
        native_jsr(c, 0x06060AD8u, P104_3_FUNC_06013924);

        c.r[4] = entity;
        c.r[5] = 0u;
        restore_callee_saved();
        native_tail_jmp(c, P104_3_FUNC_0601A7C0);
        return;
    }

    if ((ld8(entity + 5u) & 4u) != 0u &&
        static_cast<int16_t>(ld16(entity + 82u)) == 108 &&
        static_cast<int16_t>(ld16(entity + 0x0080u)) < 0x01E0) {
        st8(entity + 5u, static_cast<uint8_t>(ld8(entity + 5u) & 252u));
        st16(entity + 82u, 100u);
        st16(entity + 80u, 1u);
    }

    const int16_t timer80 = static_cast<int16_t>(ld16(entity + 0x0080u) + 1u);
    st16(entity + 0x0080u, static_cast<uint16_t>(timer80));

    if (timer80 == 0x00B4) {
        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 98u;
        c.r[6] = 0x00FFu;
        native_jsr(c, 0x06060B56u, P104_3_FUNC_06013924);

        c.r[4] = 0x00F0u;
        native_jsr(c, 0x06060B5Cu, P104_3_FUNC_06019344);
        const uint32_t buf = c.r[0];

        if (buf != 0u) {
            st16(buf, 0xFFFEu);
            st32(ext_ptr + 8u, buf + 2u);
            st32(entity + 0x00B4u, P104_3_ADDR_0606122A);
            st32(entity + 0x00B0u, P104_3_ADDR_0606120A);

            c.r[4] = ld32(ext_ptr + 8u);
            native_jsr(c, 0x06060B7Eu, P104_3_FUNC_0601C534);

            int32_t angle = 0;
            for (int32_t outer = 0; outer < 3; ++outer) {
                if (outer > 0) {
                    SH2_POLL(c);
                }
                for (int32_t inner = 0; inner < 4; ++inner) {
                    c.r[6] = static_cast<uint32_t>(angle);
                    c.r[15] -= 4u;
                    st32(c.r[15], static_cast<uint32_t>(angle));
                    native_jsr(c, 0x06060B8Cu + static_cast<uint32_t>(inner * 32), P104_3_FUNC_06009F44);

                    c.r[4] = ld32(ext_ptr + 8u);
                    c.r[5] = c.r[0] & 63u;
                    c.r[6] = ld32(c.r[15]);
                    c.r[15] += 4u;
                    native_jsr(c, 0x06060B98u + static_cast<uint32_t>(inner * 32), P104_3_FUNC_0601C53A);

                    angle = p104_3_wrap_angle_180(angle);
                }
            }

            st16(ext_ptr + 36u, 60u);
        }
    }

    const int16_t cur_timer80 = static_cast<int16_t>(ld16(entity + 0x0080u));
    if (cur_timer80 > 0x00B6 && cur_timer80 < 0x01E0) {
        const int16_t v36 = static_cast<int16_t>(ld16(ext_ptr + 36u));
        if (v36 < 0x01F4) {
            st16(ext_ptr + 36u, static_cast<uint16_t>(v36 + 1));
        }

        if ((ld16(P104_3_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = ld32(ext_ptr + 8u);
            c.r[5] = 8u;
            native_jsr(c, 0x06060C76u, P104_3_FUNC_0601C638);
        }

        c.r[0] = 70u;
        c.r[1] = static_cast<uint32_t>(p104_3_timer_delta_182(static_cast<int16_t>(ld16(entity + 0x0080u))));
        native_jsr(c, 0x06060C84u, P104_3_FUNC_0606DD04);

        c.r[5] = c.r[0] + 1u;
        c.r[4] = ld32(ext_ptr + 8u);
        native_jsr(c, 0x06060C8Eu, P104_3_FUNC_0601C558);
    }

    if (static_cast<int16_t>(ld16(entity + 0x0080u)) == 0x009E) {
        native_jsr(c, 0x06060C9Eu, P104_3_FUNC_06014C64);
        if (ld8(P104_3_ADDR_060917B6) == 0u) {
            c.r[4] = 110u;
            native_jsr(c, 0x06060CACu, P104_3_FUNC_06005CB6);
        } else {
            st8(ext_ptr + 42u, 1u);
        }
    }

    if (ld8(ext_ptr + 42u) != 0u && ld8(P104_3_ADDR_060917B6) == 0u) {
        c.r[4] = 110u;
        native_jsr(c, 0x06060CCCu, P104_3_FUNC_06005CB6);
        st8(ext_ptr + 42u, 0u);
    }

    if (static_cast<int16_t>(ld16(entity + 0x0080u)) == 0x01E0) {
        st32(entity + 0x00B4u, 0u);
        st32(entity + 0x00B0u, 0u);
        c.r[4] = entity;
        c.r[5] = 0x00FFu - 58u;
        c.r[6] = 0x00FFu;
        native_jsr(c, 0x06060CF4u, P104_3_FUNC_06013924);
    }

    if (static_cast<int16_t>(ld16(entity + 0x0080u)) > 0x0203 &&
        (ld16(P104_3_ADDR_06088B0A) & 3u) == 0u) {
        const int16_t val88 = static_cast<int16_t>(ld16(entity + 88u));
        const uint32_t trail = static_cast<uint32_t>(
            p104_3_trail_offset(val88, static_cast<int16_t>(ld16(entity + 0x0080u))));

        c.r[15] -= 4u;
        st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(val88)));
        c.r[4] = entity;
        c.r[5] = trail;
        c.r[6] = trail;
        c.r[7] = trail;
        native_jsr(c, 0x06060D2Eu, P104_3_FUNC_0601CB3E);
        c.r[15] += 4u;

        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 30u;
        c.r[6] = 0x00FFu;
        restore_callee_saved();
        native_tail_jmp(c, P104_3_FUNC_06013924);
        return;
    }

    restore_callee_saved();
}

} // namespace thor::probe
