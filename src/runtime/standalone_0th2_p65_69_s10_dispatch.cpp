/// @file standalone_0th2_p65_69_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 10.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p66_0th2_1.hpp"
#include "thor/game/p66_0th2_2.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602C810` (actor state 20 projectile launch).
inline void p66_1_f_0602C810(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602C826u, thor::game::P66_1_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD52)) == 20 &&
        (static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 4) != 0) {
        uint32_t target = m.ld32(sub + 12u);
        m.st32(sub + 16u, m.ld32(obj + thor::game::P66_1_OFF_OBJ_POS_X32));
        m.st32(sub + 20u, m.ld32(obj + thor::game::P66_1_OFF_OBJ_POS_Y32));
        m.st32(sub + 24u, 0x00040000u);
        const int32_t dir_off = static_cast<int8_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C)) * 12);
        const uint32_t vec_ptr = thor::game::P66_1_TBL_06085470 + static_cast<uint32_t>(dir_off);
        const uint32_t w58 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58)));
        for (uint32_t k = 0u; k < 3u; ++k) {
            c.r[5] = w58;
            c.r[4] = m.ld32(vec_ptr + (k << 2));
            call(c, 0x0602C86Cu + (k * 0x1Au), thor::game::P66_1_FUNC_06004076);
            m.st32(sub + 28u + (k << 2), c.r[0]);
        }
        bool ok = true;
        if (static_cast<int16_t>(m.ld16(target)) != -1) {
            call(c, 0x0602C8B0u, thor::game::P66_1_FUNC_060138C0);
            target = c.r[0];
            ok = (target != 0u);
        }
        if (ok) {
            c.r[15] -= 24u;
            m.st32(c.r[15] + 12u, sub + 28u);
            m.st32(c.r[15] + 8u, sub + 16u);
            m.st32(c.r[15] + 4u, obj + thor::game::P66_1_OFF_OBJ_POS_X);
            m.st32(c.r[15] + 0u, 90u);
            const uint32_t param = m.ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE61);
            const uint32_t r7_val = (param << 3) + 8u;
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58)));
            c.r[4] = (param << 5) + 0x00C0u;
            call(c, 0x0602C8F4u, thor::game::P66_1_FUNC_0600406C);
            c.r[7] = r7_val;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = target;
            call(c, 0x0602C900u, thor::game::P66_1_FUNC_06013A86);
            c.r[15] += 24u;
            const uint16_t v58 = m.ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58);
            m.st16(target + thor::game::P66_1_OFF_OBJ_WORD5A, v58);
            m.st16(target + thor::game::P66_1_OFF_OBJ_WORD58, v58);
        }
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 1) != 0) {
        m.st16(obj + thor::game::P66_1_OFF_OBJ_WORD7E, 16u);
        m.st16(obj + thor::game::P66_1_OFF_OBJ_WORD4C, 0u);
        m.st16(obj + thor::game::P66_1_OFF_OBJ_WORD80, 90u);
    }
}

/// @brief Native override for `0x06070BC4` (audio/stream ring-buffer chunk dispatch).
inline void p66_1_f_06070BC4(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t r5 = m.ld32(c.r[4]);
    const uint32_t r12 = r5 + 52u;
    const uint32_t r11 = m.ld32(r5 + 0x013Cu);
    if (m.ld32(r12 + 108u) == 0u || m.ld32(r12 + 0x0084u) != 0u) {
        c.macl = saved_macl;
        return;
    }
    const uint8_t b38 = m.ld8(r11 + 38u);
    const uint32_t mul_val = thor::game::p66_1_stream_mul(b38, m.ld32(r12 + 124u));
    c.macl = mul_val;
    c.r[1] = mul_val;
    c.r[0] = 15u;
    call(c, 0x06070C18u, thor::game::P66_1_FUNC_0606DDB8);
    uint32_t r13 = c.r[0] & 0xFFFFFFFCu;
    c.r[15] -= 20u;
    m.st32(c.r[15] + 0u, c.r[15] + 16u);
    c.r[7] = c.r[15] + 12u;
    c.r[6] = c.r[15] + 16u;
    c.r[5] = c.r[15] + 8u;
    call(c, 0x06070C34u, thor::game::P66_1_FUNC_06073284);
    c.r[15] += 4u;
    const uint32_t s_c = m.ld32(c.r[15] + 12u);
    if (s_c >= r13) {
        m.st32(r12 + 0x0084u, 1u);
        const uint32_t s_4 = m.ld32(c.r[15] + 4u);
        uint32_t s_0 = m.ld32(c.r[15] + 0u);
        uint32_t s_8 = m.ld32(c.r[15] + 8u);
        const bool mono = (m.ld8(r11 + 37u) == 1u);
        auto emit_chunk = [&](uint32_t len, uint32_t ret_a, uint32_t ret_b) {
            if (!mono) {
                c.r[6] = len;
                c.r[5] = 0u;
                c.r[4] = s_8;
                call(c, ret_a, thor::game::P66_1_FUNC_0607337C);
            }
            c.r[6] = len;
            c.r[5] = 0u;
            c.r[4] = s_0;
            call(c, ret_b, thor::game::P66_1_FUNC_0607337C);
        };
        if (r13 <= s_4) {
            emit_chunk(static_cast<uint32_t>(static_cast<int32_t>(r13) >> 1), 0x06070C68u, 0x06070C70u);
        } else {
            emit_chunk(s_4 >> 1, 0x06070C9Cu, 0x06070CA6u);
            r13 -= s_4;
            s_0 = m.ld32(r5 + 32u);
            s_8 = s_0 + ((m.ld32(r12 + 112u) >> 1) << 1);
            m.st32(c.r[15] + 0u, s_0);
            m.st32(c.r[15] + 8u, s_8);
            emit_chunk(static_cast<uint32_t>(static_cast<int32_t>(r13) >> 1), 0x06070CD8u, 0x06070CE0u);
        }
    }
    c.r[15] += 16u;
    c.macl = saved_macl;
}

/// @brief Native override for `0x060116E4` (particle/spark spawn on state 8 + flag 4).
inline void p66_2_f_060116E4(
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
    const uint32_t obj = c.r[4];
    const uint32_t w90 = static_cast<uint32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD5A)));
    const int16_t state = static_cast<int16_t>(m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD52));
    const uint8_t b5 = m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5);
    const int8_t g_cnt = static_cast<int8_t>(m.ld8(thor::game::P66_2_ADDR_060886F4));

    if (state == 8 && (b5 & 4u) != 0u && g_cnt != 0) {
        c.r[15] -= 28u;
        const uint32_t r10 = c.r[15] + 16u;
        const uint32_t r11 = c.r[15] + 4u;
        m.st8(thor::game::P66_2_ADDR_060886F4, static_cast<uint8_t>(g_cnt - 1));

        auto dir_idx = [&]() -> uint32_t {
            return static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C)));
        };
        m.st32(r10, p66_2_scale_4076(c, m, call, tail, poll, 0x0601172Au,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_2_TBL_0608250E + (dir_idx() << 2)))) << 8,
            w90));
        m.st32(r10 + 4u, p66_2_scale_4076(c, m, call, tail, poll, 0x0601173Cu,
            static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P66_2_TBL_06082510 + (dir_idx() << 2)))) << 8,
            w90));
        m.st32(r10 + 8u, p66_2_scale_4076(c, m, call, tail, poll, 0x06011744u, 0x00040000u, w90));

        m.st32(r11, p66_2_scale_4076(c, m, call, tail, poll, 0x0601175Au,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_2_TBL_0608251E + (dir_idx() << 1)))) << 16,
            w90));
        m.st32(r11 + 4u, p66_2_scale_4076(c, m, call, tail, poll, 0x0601176Au,
            static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P66_2_TBL_0608251F + (dir_idx() << 1)))) << 16,
            w90));
        m.st32(r11 + 8u, p66_2_scale_4076(c, m, call, tail, poll, 0x06011774u, 0x00560000u, w90));

        uint32_t target = thor::game::P66_2_ADDR_06089050;
        bool proceed = true;
        if (static_cast<int16_t>(m.ld16(target)) != 0) {
            call(c, 0x06011784u, thor::game::P66_2_FUNC_060138C0);
            target = c.r[0];
            if (target == 0u) {
                proceed = false;
            }
        }
        if (proceed) {
            c.r[15] -= 16u;
            m.st32(c.r[15] + 12u, r11);
            m.st32(c.r[15] + 8u, r10);
            m.st32(c.r[15] + 4u, obj + thor::game::P66_2_OFF_OBJ_POS_X);
            m.st32(c.r[15] + 0u, 80u);
            const uint32_t idx = static_cast<uint32_t>(
                static_cast<int8_t>(m.ld8(thor::game::P66_2_ADDR_06088707))) << 1;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P66_2_TBL_06083060 + idx)));
            c.r[6] = static_cast<uint32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P66_2_TBL_06083058 + idx)));
            c.r[5] = obj;
            c.r[4] = target;
            call(c, 0x060117B4u, thor::game::P66_2_FUNC_06013A86);
            c.r[15] += 16u;

            const uint16_t w_val = m.ld16(obj + thor::game::P66_2_OFF_OBJ_WORD5A);
            m.st16(target + thor::game::P66_2_OFF_OBJ_WORD58, w_val);
            m.st16(target + thor::game::P66_2_OFF_OBJ_WORD5A, w_val);
        }
        c.r[15] += 28u;
    }

    if ((m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x060117D0u, thor::game::P66_2_FUNC_06012D90);
    }
}

/// @brief Native override for `0x060476D0` (velocity damping, landing/rebound, and integration).
inline void p66_2_f_060476D0(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_2_OFF_SUBSTRUCT_D4;

    if ((m.ld32(obj + thor::game::P66_2_OFF_OBJ_PTR0C) == 0u ||
         m.ld32(obj + thor::game::P66_2_OFF_OBJ_PTRC8) != 0u) &&
        (m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Z, 0x00040000u);
        m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
             p66_2_scale_div(c, m, call, tail, poll, 0x06047700u, 6u, m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)));
        m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
             p66_2_scale_div(c, m, call, tail, poll, 0x0604770Eu, 6u, m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)));

        if (static_cast<int32_t>(m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)) > 0x00050000 ||
            static_cast<int32_t>(m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)) > 0x00050000) {
            m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32,
                 p66_2_scale_div(c, m, call, tail, poll, 0x06047730u, 4u, m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32)));
            m.st32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32,
                 p66_2_scale_div(c, m, call, tail, poll, 0x0604773Eu, 4u, m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32)));
        }

        if ((m.ld32(obj + thor::game::P66_2_OFF_OBJ_FLAGS_BC) & 0x80000000u) != 0u &&
            m.ld32(obj + thor::game::P66_2_OFF_OBJ_PTR2C) == 0u) {
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD6A, 0u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 8u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 11u);
            c.r[6] = 32u;
            c.r[5] = 87u;
            c.r[4] = obj;
            call(c, 0x0604776Cu, thor::game::P66_2_FUNC_06013924);
        } else if (static_cast<int8_t>(m.ld8(sub + 16u)) == 1) {
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C,
                 (static_cast<int16_t>(m.ld16(sub + 10u)) != 0) ? 17u : 2u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 2u);
            m.st8(obj + thor::game::P66_2_OFF_OBJ_BYTE5C, 0u);
        } else {
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD4C, 12u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD7E, 2u);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD8A, 0u);
            call(c, 0x060477A8u, thor::game::P66_2_FUNC_06009F44);
            m.st16(obj + thor::game::P66_2_OFF_OBJ_WORD80,
                 thor::game::p66_2_timer_40_sub_3x(c.r[0], m.ld8(obj + thor::game::P66_2_OFF_OBJ_BYTE61)));
        }
    }

    m.st32(obj + thor::game::P66_2_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P66_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P66_2_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P66_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P66_2_OFF_OBJ_VEL_Y32));
}

} // namespace

bool dispatch_0th2_p65_69_s10(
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
        case 0x0602C810u: p66_1_f_0602C810(c, m, call, tail, poll); return true;
        case 0x06070BC4u: p66_1_f_06070BC4(c, m, call, tail, poll); return true;
        case 0x060116E4u: p66_2_f_060116E4(c, m, call, tail, poll); return true;
        case 0x060476D0u: p66_2_f_060476D0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
