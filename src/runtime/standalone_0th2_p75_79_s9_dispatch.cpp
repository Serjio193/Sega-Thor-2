/// @file standalone_0th2_p75_79_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p77_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604B930` (multi-part boss/actor spawner).
inline void native_0604B930(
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
    const uint32_t r13 = c.r[4];
    c.r[15] -= 44u; // 36u saved regs (r14..r8, pr, macl) + 8u local stack
    const uint32_t sp = c.r[15];

    c.r[4] = r13;
    c.r[5] = 0u;
    call(c, 0x0604B94Cu, P77_2_FUNC_0600E380);

    if (static_cast<int16_t>(m.ld16(r13 + 82u)) == 16 && (m.ld8(r13 + 5u) & 4u) != 0u) {
        c.r[4] = 60u;
        call(c, 0x0604B968u, P77_2_FUNC_06019344);
        if (c.r[0] != 0u) {
            uint32_t r10 = c.r[0];
            c.r[4] = 60u;
            call(c, 0x0604B978u, P77_2_FUNC_06019344);
            if (c.r[0] == 0u) {
                m.st16(r10, 0u);
                c.r[15] += 44u;
                return;
            }
            const uint32_t r14 = c.r[0];
            c.r[4] = r13;
            c.r[5] = r14;
            call(c, 0x0604B9A0u, P77_2_FUNC_06019386);

            const uint32_t r12 = r14 + 0xD4u;
            m.st8(r14 + 30u, 4u);
            m.st16(r14 + 38u, 8u);
            m.st16(r14 + 40u, 6u);
            m.st16(r14 + 138u, 0u);
            m.st16(r14 + 118u, 0u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
            m.st32(r12, 0x005A0000u);
            m.st32(sp + 4u, r10 + 2u);
            m.st32(r12 + 4u, r10 + 2u);
            m.st16(r12 + 8u, 0u);
            m.st16(r12 + 10u, 1u);
            m.st32(r12 + 16u, 0u);
            m.st32(r12 + 20u, 0u);
            m.st32(r12 + 24u, 0u);
            m.st32(r12 + 28u, 0u);

            const int16_t kind = static_cast<int16_t>(m.ld16(r13 + 76u));
            if (kind == 58) {
                m.st8(r14 + 95u, 1u);
                m.st16(r14 + 76u, 20u);
                m.st16(r14 + 126u, 16u);
                m.st32(r14 + 16u, m.ld32(r14 + 16u) - 0x004E0000u);
                m.st32(r14 + 20u, m.ld32(r14 + 20u) + 0x00180000u);
                m.st16(r12 + 12u, 0x0168u);
            } else if (kind == 57) {
                m.st8(r14 + 95u, 2u);
                m.st16(r14 + 126u, 18u);
                m.st32(r14 + 16u, m.ld32(r14 + 16u) + 0x00520000u);
                m.st32(r14 + 24u, m.ld32(r14 + 24u) + 0x00A00000u);
                c.r[4] = r13;
                c.r[5] = 1u;
                call(c, 0x0604BA40u, P77_2_FUNC_0601A4C6);
                const uint32_t r11 = c.r[0];
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 16u)) - static_cast<int16_t>(m.ld16(r14 + 16u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 20u)) - static_cast<int16_t>(m.ld16(r14 + 20u)));
                call(c, 0x0604BA5Cu, P77_2_FUNC_0606BFBC);
                const uint32_t ang32 = static_cast<uint32_t>(p77_2_wrap_angle_180(static_cast<int16_t>(c.r[0]))) << 16;
                m.st32(sp, ang32);
                c.r[4] = ang32;
                call(c, 0x0604BA7Au, P77_2_FUNC_06019420);
                m.st16(r14 + 76u, static_cast<uint16_t>(c.r[0] + 12u));
                c.r[4] = m.ld32(sp);
                call(c, 0x0604BA8Au, P77_2_FUNC_06077988);
                m.st32(r14 + 64u, static_cast<uint32_t>(p77_2_scale_sin_40(static_cast<int32_t>(c.r[0]))));
                c.r[4] = m.ld32(sp);
                call(c, 0x0604BAAAu, P77_2_FUNC_06077948);
                m.st32(r14 + 68u, static_cast<uint32_t>(p77_2_scale_cos_34(static_cast<int32_t>(c.r[0]))));
                const uint32_t dz = m.ld32(r11 + 24u) - m.ld32(r14 + 24u);
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
                c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 16u)));
                c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 20u)));
                call(c, 0x0604BADEu, P77_2_FUNC_0606BEAC);
                c.r[0] = static_cast<uint32_t>(p77_2_halve_round_zero(static_cast<int32_t>(c.r[0])));
                c.r[1] = dz;
                call(c, 0x0604BAEEu, P77_2_FUNC_0606DD04);
                m.st32(r14 + 48u, c.r[0]);
            } else if (kind == 56) {
                m.st8(r14 + 95u, 3u);
                m.st16(r14 + 76u, 36u);
                m.st16(r14 + 126u, 19u);
                m.st32(r14 + 16u, m.ld32(r14 + 16u) - 0x00520000u);
                m.st32(r14 + 24u, m.ld32(r14 + 24u) + 0x00A00000u);
                const int32_t w114 = static_cast<int16_t>(m.ld16(r13 + 114u));
                c.r[0] = 3u;
                c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 116u)));
                call(c, 0x0604BB60u, P77_2_FUNC_0606DD04);
                if (w114 > static_cast<int32_t>(c.r[0] << 1)) {
                    m.st16(r12 + 12u, 0x04B0u);
                } else {
                    c.r[0] = 3u;
                    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 116u)));
                    call(c, 0x0604BB7Au, P77_2_FUNC_0606DD04);
                    const int32_t w114b = static_cast<int16_t>(m.ld16(r13 + 114u));
                    m.st16(r12 + 12u, (w114b > static_cast<int32_t>(c.r[0])) ? 0x0708u : 0x0960u);
                }
            } else if (kind == 59) {
                m.st8(r14 + 95u, 4u);
                m.st16(r14 + 76u, 28u);
                m.st16(r14 + 126u, 20u);
                m.st16(r14 + 128u, 60u);
                m.st32(r14 + 16u, m.ld32(r14 + 16u) + 0x004E0000u);
                m.st32(r14 + 20u, m.ld32(r14 + 20u) + 0x00180000u);
                m.st16(r12 + 14u, 16u);
                c.r[4] = r13;
                c.r[5] = 1u;
                call(c, 0x0604BBC6u, P77_2_FUNC_0601A4C6);
                const uint32_t r4o = c.r[0];
                c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r4o + 16u)) - static_cast<int16_t>(m.ld16(r14 + 16u)));
                c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r4o + 20u)) - static_cast<int16_t>(m.ld16(r14 + 20u)));
                call(c, 0x0604BBE2u, P77_2_FUNC_0606BFBC);
                const uint32_t ang32 = static_cast<uint32_t>(p77_2_wrap_angle_180(static_cast<int16_t>(c.r[0]))) << 16;
                m.st32(sp, ang32);
                m.st32(r12, ang32);
                c.r[4] = ang32;
                call(c, 0x0604BC08u, P77_2_FUNC_06019420);
                m.st16(r14 + 76u, static_cast<uint16_t>(c.r[0] + 28u));
                c.r[4] = m.ld32(sp);
                call(c, 0x0604BC18u, P77_2_FUNC_06077988);
                m.st32(r14 + 64u, static_cast<uint32_t>(p77_2_scale_sin_40(static_cast<int32_t>(c.r[0]))));
                c.r[4] = m.ld32(sp);
                call(c, 0x0604BC32u, P77_2_FUNC_06077948);
                m.st32(r14 + 68u, static_cast<uint32_t>(p77_2_scale_cos_13(static_cast<int32_t>(c.r[0]))));
                const int32_t w114 = static_cast<int16_t>(m.ld16(r13 + 114u));
                c.r[0] = 3u;
                c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 116u)));
                call(c, 0x0604BC54u, P77_2_FUNC_0606DD04);
                if (w114 > static_cast<int32_t>(c.r[0] << 1)) {
                    m.st16(r12 + 12u, 0x0258u);
                } else {
                    c.r[0] = 3u;
                    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 116u)));
                    call(c, 0x0604BC96u, P77_2_FUNC_0606DD04);
                    const int32_t w114b = static_cast<int16_t>(m.ld16(r13 + 114u));
                    m.st16(r12 + 12u, (w114b > static_cast<int32_t>(c.r[0])) ? 0x0384u : 0x04B0u);
                }
            }

            c.r[4] = r13;
            c.r[5] = 0x00CAu;
            c.r[6] = 32u;
            call(c, 0x0604BCAEu, P77_2_FUNC_06013924);
            m.st16(r10, static_cast<uint16_t>(-2));
            uint32_t dst = m.ld32(sp + 4u);
            for (int32_t rem = 45; rem != 0; rem -= 3) {
                poll();
                const uint16_t x = m.ld16(r14 + 16u);
                const uint16_t y = m.ld16(r14 + 20u);
                const uint16_t z = m.ld16(r14 + 24u);
                for (int k = 0; k < 3; ++k) {
                    m.st16(dst, x); dst += 2u;
                    m.st16(dst, y); dst += 2u;
                    m.st16(dst, z); dst += 2u;
                }
            }

            auto spawn_seg = [&](uint32_t ret_alloc, uint32_t ret_link, uint32_t slot_off,
                                 int16_t mapped, uint16_t spr_w, bool set_c8, uint16_t v118) -> bool {
                c.r[4] = 60u;
                call(c, ret_alloc, P77_2_FUNC_06019344);
                if (c.r[0] == 0u) {
                    return false;
                }
                r10 = c.r[0];
                m.st32(r12 + slot_off, r10);
                c.r[4] = r14;
                c.r[5] = r10;
                call(c, ret_link, P77_2_FUNC_06019386);
                if (mapped >= 0) {
                    m.st16(r10 + 76u, static_cast<uint16_t>(mapped));
                    m.st16(r10 + 126u, spr_w);
                }
                if (set_c8) {
                    m.st16(r10 + 90u, 0x00C8u);
                    m.st16(r10 + 88u, 0x00C8u);
                }
                m.st16(r10 + 118u, v118);
                return true;
            };

            const int16_t m_a = p77_2_map_kind_a(kind);
            const int16_t m_b = p77_2_map_kind_b(kind);
            if (!spawn_seg(0x0604BCF6u, 0x0604BD08u, 16u, m_a, 17u, false, 39u) ||
                !spawn_seg(0x0604BD54u, 0x0604BD66u, 20u, m_a, 17u, true, 33u) ||
                !spawn_seg(0x0604BDCAu, 0x0604BDDCu, 24u, m_b, 17u, false, 27u) ||
                !spawn_seg(0x0604BE26u, 0x0604BE34u, 28u, m_b, 17u, true, 21u)) {
                c.r[15] += 44u;
                return;
            }
        }
    }

    if ((m.ld8(r13 + 5u) & 1u) != 0u) {
        m.st16(r13 + 126u, 1u);
        const int16_t k_end = p77_2_map_kind_end(static_cast<int16_t>(m.ld16(r13 + 76u)));
        if (k_end >= 0) {
            m.st16(r13 + 76u, static_cast<uint16_t>(k_end));
        }
    }
    c.r[15] += 44u;
}

} // namespace

bool dispatch_0th2_p75_79_s9(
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
        case 0x0604B930u: native_0604B930(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
