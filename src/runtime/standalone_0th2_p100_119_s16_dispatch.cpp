/// @file standalone_0th2_p100_119_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 16.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p104_0th2_2.hpp"
#include "thor/game/p104_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06045444`.
/// @details Entry expects `r4` (entity pointer). Saves `r8..r14`, resolves target via
///          `0x0601A4C6(r14, 2)`: if non-null, steers X/Y/Z velocities with RNG jitter
///          (`0x06009F44`), handles collision/bounce response via `0x0601ACF8`, updates
///          attack/cooldown timers at `+0x80`/`+0xD4`, checks distance via `0x0606BEAC`,
///          calls `0x0604569E`, integrates `(pos_x, pos_y) += (vx, vy)`, and restores `r8..r14`.
inline void native_06045444(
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

    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + 0x00D4u;
    c.r[14] = r14;
    c.r[11] = r11;

    c.r[5] = 2u;
    call(c, 0x06045460u, P104_2_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];
    c.r[13] = r13;

    if (r13 != 0u) {
        c.r[8] = static_cast<uint32_t>(P104_2_DECEL_STEP);
        c.r[9] = static_cast<uint32_t>(P104_2_ACCEL_STEP);
        c.r[10] = static_cast<uint32_t>(P104_2_VEL_MIN);
        c.r[12] = static_cast<uint32_t>(P104_2_VEL_MAX);

        // X velocity steering (`r14 + 64`)
        const int16_t target_x = static_cast<int16_t>(m.ld16(r13 + 16u));
        const int16_t self_x = static_cast<int16_t>(m.ld16(r14 + 16u));
        call(c, 0x0604547Eu, P104_2_FUNC_06009F44);
        const int32_t vx = p104_2_step_axis_velocity(
            static_cast<int32_t>(m.ld32(r14 + 64u)), target_x, self_x, c.r[0]);
        m.st32(r14 + 64u, static_cast<uint32_t>(vx));

        // Y velocity steering (`r14 + 68`)
        const int16_t target_y = static_cast<int16_t>(m.ld16(r13 + 20u));
        const int16_t self_y = static_cast<int16_t>(m.ld16(r14 + 20u));
        call(c, 0x060454DAu, P104_2_FUNC_06009F44);
        const int32_t vy = p104_2_step_axis_velocity(
            static_cast<int32_t>(m.ld32(r14 + 68u)), target_y, self_y, c.r[0]);
        m.st32(r14 + 68u, static_cast<uint32_t>(vy));

        // Collision / terrain response (`0x0601ACF8`)
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06045516u, P104_2_FUNC_0601ACF8);
        if (c.r[0] == 1u || c.r[0] == 2u) {
            m.st32(r14 + 48u, m.ld32(r14 + 48u) + static_cast<uint32_t>(P104_2_VEL_MAX));
        } else if (c.r[0] == 3u || c.r[0] == 4u) {
            m.st32(r14 + 68u, 0u - m.ld32(r14 + 68u));
            m.st32(r14 + 64u, 0u - m.ld32(r14 + 64u));
        }

        // Z-axis chase & timer state machine
        if (static_cast<int16_t>(m.ld16(r11)) > 0) {
            const int32_t target_z = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 24u)));
            const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u)));
            const int32_t field_12 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 12u)));
            if ((target_z + 45 > self_z) || (field_12 < 34)) {
                m.st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_up(static_cast<int32_t>(m.ld32(r14 + 48u)))));
            } else {
                const int32_t next_vz = static_cast<int32_t>(
                    m.ld32(r14 + 48u) + static_cast<uint32_t>(P104_2_DECEL_STEP));
                m.st32(r14 + 48u, static_cast<uint32_t>(next_vz));
                if ((m.ld16(P104_2_ADDR_06088B0A) & 63u) == 0u) {
                    c.r[4] = r14;
                    c.r[5] = 0u;
                    call(c, 0x06045582u, P104_2_FUNC_0600E380);
                }
                if (static_cast<int32_t>(m.ld32(r14 + 48u)) < P104_2_VEL_MIN) {
                    m.st32(r14 + 48u, static_cast<uint32_t>(P104_2_VEL_MIN));
                }
            }

            const int16_t dec_timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(r11)) - 1);
            m.st16(r11, static_cast<uint16_t>(dec_timer));
            if (dec_timer == 0) {
                m.st16(r11 + 2u, m.ld16(r13 + 114u));
            }
        } else {
            const uint8_t b97 = m.ld8(r14 + 97u);
            const int32_t thresh_z = p104_2_z_chase_threshold_inactive(
                static_cast<int16_t>(m.ld16(r13 + 24u)), b97);
            const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u)));
            const int32_t field_12 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 12u)));
            if ((thresh_z > self_z) || (field_12 < 68)) {
                m.st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_up(static_cast<int32_t>(m.ld32(r14 + 48u)))));
                const int16_t t80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
                if (t80 < 0) {
                    call(c, 0x060455F0u, P104_2_FUNC_06009F44);
                    m.st16(r14 + 0x0080u, static_cast<uint16_t>(p104_2_timer_from_rng(c.r[0], b97)));
                    m.st16(r14 + 126u, 2u);
                } else {
                    m.st16(r14 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(t80 - 1)));
                }
            } else {
                m.st32(r14 + 48u, static_cast<uint32_t>(
                    p104_2_step_vz_down(static_cast<int32_t>(m.ld32(r14 + 48u)))));
            }

            const int16_t target_114 = static_cast<int16_t>(m.ld16(r13 + 114u));
            const int16_t saved_114 = static_cast<int16_t>(m.ld16(r11 + 2u));
            if (target_114 >= saved_114) {
                m.st16(r11 + 2u, static_cast<uint16_t>(target_114));
            } else {
                m.st16(r11, static_cast<uint16_t>(p104_2_cooldown_from_b97(b97)));
            }
        }

        // Distance check (`0x0606BEAC`)
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))));
        call(c, 0x06045660u, P104_2_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) > P104_2_DIST_LIMIT) {
            m.st16(r14 + 126u, 0u);
        }
    } else {
        m.st16(r14 + 126u, 0u);
    }

    c.r[4] = r14;
    call(c, 0x06045678u, P104_2_FUNC_0604569E);

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

/// @brief Native override for `0x06060A6C`.
/// @details Entry expects `r4` (entity pointer). Saves/restores callee-saved `r8..r14`
///          and `r15` stack balance across all guest calls (`0x0601CB3E`, `0x06009F44`,
///          `0x0601C53A`, `0x0606DD04`, etc.) and tail-calls (`0x0601A7C0`, `0x06013924`).
inline void native_06060A6C(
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

    if ((m.ld8(entity + 5u) & 1u) != 0u) {
        int32_t val = 0x012C;
        m.st16(m.ld32(ext_ptr + 8u) - 2u, 0u);

        for (int32_t iter = 0; iter < 2; ++iter) {
            if (iter > 0) {
                poll();
            }
            for (int32_t step = 0; step < 3; ++step) {
                val += 10;
                c.r[15] -= 4u;
                m.st32(c.r[15], static_cast<uint32_t>(val));
                c.r[4] = entity;
                c.r[5] = 64u;
                c.r[6] = 0x0080u;
                c.r[7] = 96u;
                call(c, 0x06060AAAu + static_cast<uint32_t>(step * 14), P104_3_FUNC_0601CB3E);
            }
            c.r[15] += 12u;
        }

        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 35u;
        c.r[6] = 33u;
        call(c, 0x06060AD8u, P104_3_FUNC_06013924);

        c.r[4] = entity;
        c.r[5] = 0u;
        restore_callee_saved();
        tail(c, P104_3_FUNC_0601A7C0);
        return;
    }

    if ((m.ld8(entity + 5u) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(entity + 82u)) == 108 &&
        static_cast<int16_t>(m.ld16(entity + 0x0080u)) < 0x01E0) {
        m.st8(entity + 5u, static_cast<uint8_t>(m.ld8(entity + 5u) & 252u));
        m.st16(entity + 82u, 100u);
        m.st16(entity + 80u, 1u);
    }

    const int16_t timer80 = static_cast<int16_t>(m.ld16(entity + 0x0080u) + 1u);
    m.st16(entity + 0x0080u, static_cast<uint16_t>(timer80));

    if (timer80 == 0x00B4) {
        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 98u;
        c.r[6] = 0x00FFu;
        call(c, 0x06060B56u, P104_3_FUNC_06013924);

        c.r[4] = 0x00F0u;
        call(c, 0x06060B5Cu, P104_3_FUNC_06019344);
        const uint32_t buf = c.r[0];

        if (buf != 0u) {
            m.st16(buf, 0xFFFEu);
            m.st32(ext_ptr + 8u, buf + 2u);
            m.st32(entity + 0x00B4u, P104_3_ADDR_0606122A);
            m.st32(entity + 0x00B0u, P104_3_ADDR_0606120A);

            c.r[4] = m.ld32(ext_ptr + 8u);
            call(c, 0x06060B7Eu, P104_3_FUNC_0601C534);

            int32_t angle = 0;
            for (int32_t outer = 0; outer < 3; ++outer) {
                if (outer > 0) {
                    poll();
                }
                for (int32_t inner = 0; inner < 4; ++inner) {
                    c.r[6] = static_cast<uint32_t>(angle);
                    c.r[15] -= 4u;
                    m.st32(c.r[15], static_cast<uint32_t>(angle));
                    call(c, 0x06060B8Cu + static_cast<uint32_t>(inner * 32), P104_3_FUNC_06009F44);

                    c.r[4] = m.ld32(ext_ptr + 8u);
                    c.r[5] = c.r[0] & 63u;
                    c.r[6] = m.ld32(c.r[15]);
                    c.r[15] += 4u;
                    call(c, 0x06060B98u + static_cast<uint32_t>(inner * 32), P104_3_FUNC_0601C53A);

                    angle = p104_3_wrap_angle_180(angle);
                }
            }

            m.st16(ext_ptr + 36u, 60u);
        }
    }

    const int16_t cur_timer80 = static_cast<int16_t>(m.ld16(entity + 0x0080u));
    if (cur_timer80 > 0x00B6 && cur_timer80 < 0x01E0) {
        const int16_t v36 = static_cast<int16_t>(m.ld16(ext_ptr + 36u));
        if (v36 < 0x01F4) {
            m.st16(ext_ptr + 36u, static_cast<uint16_t>(v36 + 1));
        }

        if ((m.ld16(P104_3_ADDR_06088B0A) & 31u) == 0u) {
            c.r[4] = m.ld32(ext_ptr + 8u);
            c.r[5] = 8u;
            call(c, 0x06060C76u, P104_3_FUNC_0601C638);
        }

        c.r[0] = 70u;
        c.r[1] = static_cast<uint32_t>(p104_3_timer_delta_182(static_cast<int16_t>(m.ld16(entity + 0x0080u))));
        call(c, 0x06060C84u, P104_3_FUNC_0606DD04);

        c.r[5] = c.r[0] + 1u;
        c.r[4] = m.ld32(ext_ptr + 8u);
        call(c, 0x06060C8Eu, P104_3_FUNC_0601C558);
    }

    if (static_cast<int16_t>(m.ld16(entity + 0x0080u)) == 0x009E) {
        call(c, 0x06060C9Eu, P104_3_FUNC_06014C64);
        if (m.ld8(P104_3_ADDR_060917B6) == 0u) {
            c.r[4] = 110u;
            call(c, 0x06060CACu, P104_3_FUNC_06005CB6);
        } else {
            m.st8(ext_ptr + 42u, 1u);
        }
    }

    if (m.ld8(ext_ptr + 42u) != 0u && m.ld8(P104_3_ADDR_060917B6) == 0u) {
        c.r[4] = 110u;
        call(c, 0x06060CCCu, P104_3_FUNC_06005CB6);
        m.st8(ext_ptr + 42u, 0u);
    }

    if (static_cast<int16_t>(m.ld16(entity + 0x0080u)) == 0x01E0) {
        m.st32(entity + 0x00B4u, 0u);
        m.st32(entity + 0x00B0u, 0u);
        c.r[4] = entity;
        c.r[5] = 0x00FFu - 58u;
        c.r[6] = 0x00FFu;
        call(c, 0x06060CF4u, P104_3_FUNC_06013924);
    }

    if (static_cast<int16_t>(m.ld16(entity + 0x0080u)) > 0x0203 &&
        (m.ld16(P104_3_ADDR_06088B0A) & 3u) == 0u) {
        const int16_t val88 = static_cast<int16_t>(m.ld16(entity + 88u));
        const uint32_t trail = static_cast<uint32_t>(
            p104_3_trail_offset(val88, static_cast<int16_t>(m.ld16(entity + 0x0080u))));

        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(val88)));
        c.r[4] = entity;
        c.r[5] = trail;
        c.r[6] = trail;
        c.r[7] = trail;
        call(c, 0x06060D2Eu, P104_3_FUNC_0601CB3E);
        c.r[15] += 4u;

        c.r[4] = P104_3_ADDR_06088D14;
        c.r[5] = 30u;
        c.r[6] = 0x00FFu;
        restore_callee_saved();
        tail(c, P104_3_FUNC_06013924);
        return;
    }

    restore_callee_saved();
}

} // namespace

bool dispatch_0th2_p100_119_s16(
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
        case 0x06045444u: native_06045444(c, m, call, tail, poll); return true;
        case 0x06060A6Cu: native_06060A6C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
