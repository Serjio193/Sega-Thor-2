/// @file standalone_0th2_actor_anim_dispatch.cpp
/// @brief Standalone dispatch for `actor_anim_gfs_leaf.hpp` routines (`0TH2.BIN`).

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_anim_gfs_leaf.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_actor_anim(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m) {
    auto native_sync_7c_from_d8 = [&](uint32_t actor) noexcept {
        if ((m.ld16(0x06088B0Au) & 1u) == 0u) return;
        const uint16_t v = static_cast<uint16_t>(m.ld16(actor + 0xD8u));
        const uint16_t cur = static_cast<uint16_t>(m.ld16(actor + 0x7Cu));
        m.st16(actor + 0x7Cu, (cur == v) ? static_cast<uint16_t>(v - 16u) : v);
    };
    auto native_step_vel_pos = [&](uint32_t actor, int16_t thresh, int32_t accel, int32_t max_v) noexcept {
        int32_t vel = static_cast<int32_t>(m.ld32(actor + 48u));
        int32_t pos = static_cast<int32_t>(m.ld32(actor + 52u));
        thor::game::step_clamped_vel_pos(
            static_cast<int16_t>(m.ld16(actor + 12u)), thresh, accel, max_v, vel, pos);
        m.st32(actor + 48u, static_cast<uint32_t>(vel));
        m.st32(actor + 52u, static_cast<uint32_t>(pos));
    };
    switch (addr) {
        // --- oth2_native_game_actor_anim.hpp ---

        case 0x0600A06Cu: {
            const uint32_t p = m.ld32(c.r[4]);
            m.st32(c.r[4], p + 1u);
            if (static_cast<int16_t>(c.r[5]) != 0) {
                m.st8(p, static_cast<uint8_t>(c.r[5] + 48u));
                m.st8(0x06093A68u, 1u);
            } else {
                const uint8_t ch = (m.ld8(0x06093A68u) != 0u) ? 0x30u : m.ld8(0x060864BAu);
                m.st8(p, ch);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014798u: {
            const int32_t idx = (static_cast<int16_t>(m.ld16(c.r[4])) - 1) * 24;
            const uint32_t entry = 0x06083328u + static_cast<uint32_t>(static_cast<int16_t>(idx));
            m.st32(c.r[4] + 0xA8u, m.ld32(entry));
            m.st32(c.r[4] + 0xA4u, m.ld32(entry + 4u));
            c.pc = c.pr;
            return true;
        }
        case 0x060147D4u: {
            m.st32(c.r[4] + 0x9Cu, m.ld32(c.r[5]) + c.r[5]);
            m.st32(c.r[4] + 0xA0u, m.ld32(c.r[5] + 4u) + c.r[5]);
            const uint32_t p = m.ld32(c.r[4] + 0xA4u);
            if (p != 0u) m.st32(p + 8u, m.ld32(c.r[5] + 8u) + c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x06018998u: {
            if ((m.ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                c.r[0] = 2u;
                c.pc = c.pr;
                return true;
            }
            const int8_t cnt = static_cast<int8_t>(static_cast<int8_t>(m.ld8(c.r[4] + 0x63u)) - 1);
            m.st8(c.r[4] + 0x63u, static_cast<uint8_t>(cnt));
            if (cnt == 0) {
                c.r[0] = 1u;
                c.pc = c.pr;
                return true;
            }
            m.st32(c.r[4] + 56u, m.ld32(c.r[4] + 56u) + m.ld32(c.r[4] + 64u));
            m.st32(c.r[4] + 60u, m.ld32(c.r[4] + 60u) + m.ld32(c.r[4] + 68u));
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A250u:
            c.r[0] = thor::game::facing_to_angle_fp(static_cast<int8_t>(m.ld8(c.r[4] + 0x5Cu)));
            c.pc = c.pr;
            return true;
        case 0x06031B88u: {
            if (m.ld8(c.r[4] + 29u) != 0u) {
                const uint32_t t = m.ld32(c.r[4] + 0xC4u);
                const int32_t d = static_cast<int16_t>(m.ld16(t + 24u))
                    + static_cast<int16_t>(m.ld16(t + 36u)) - static_cast<int16_t>(m.ld16(c.r[4] + 24u));
                if (d <= 64) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0603EACEu:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_gauge_threshold(
                static_cast<int16_t>(m.ld16(c.r[4] + 88u)), m.ld8(c.r[4] + 97u)));
            c.pc = c.pr;
            return true;
        case 0x06041346u: {
            const uint32_t dx = m.ld32(c.r[5] + 16u) - m.ld32(c.r[4] + 16u);
            m.st32(c.r[4] + 56u, m.ld32(c.r[4] + 56u) + dx);
            const uint32_t dy = m.ld32(c.r[5] + 20u) - m.ld32(c.r[4] + 20u) + 0xFFFFF000u;
            m.st32(c.r[4] + 60u, m.ld32(c.r[4] + 60u) + dy);
            int32_t z = static_cast<int32_t>(m.ld32(c.r[5] + 24u) + 0xFF9C0000u);
            if (z < 0) z = 0;
            const uint32_t dz = static_cast<uint32_t>(z) - m.ld32(c.r[4] + 24u);
            m.st32(c.r[4] + 52u, m.ld32(c.r[4] + 52u) + dz);
            c.pc = c.pr;
            return true;
        }
        case 0x06048608u: native_step_vel_pos(c.r[4], 36, 0xC00, 0xE000); c.pc = c.pr; return true;
        case 0x0604B01Eu:
            if (static_cast<int16_t>(m.ld16(c.r[4] + 88u)) != 0x100) {
                m.st16(c.r[4] + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 88u)) + 8));
            }
            if (static_cast<int16_t>(m.ld16(c.r[4] + 90u)) != 0x100) {
                m.st16(c.r[4] + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 90u)) - 16));
            }
            c.pc = c.pr;
            return true;
        case 0x0604CEE4u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, 73u);
                m.st16(c.r[4] + 0x7Eu, 30u);
                m.st32(c.r[4] + 52u, 0x00500000u);
                m.st16(c.r[4] + 0x5Au, 128u);
                m.st16(c.r[4] + 0x58u, 128u);
                m.st16(c.r[4] + 0x80u, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0604F9EEu: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            const uint32_t tbl = m.ld32(c.r[4] + 0xA8u);
            const uint32_t p = tbl + m.ld16(tbl + ((static_cast<int16_t>(c.r[5]) << 1) & 0xFFFFFFFFu));
            m.st16(d4 + 12u, static_cast<uint16_t>(c.r[5]));
            m.st16(d4 + 14u, m.ld16(p + 2u) & 0x7FFFu);
            m.st16(d4 + 16u, 0u);
            m.st16(d4 + 18u, m.ld16(p));
            c.pc = c.pr;
            return true;
        }
        case 0x0604FA16u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(m.ld16(d4 + 14u)) == 1) {
                const uint32_t tbl = m.ld32(c.r[4] + 0xA8u);
                const uint32_t p = tbl + m.ld16(tbl + (static_cast<int16_t>(m.ld16(d4 + 12u)) << 1))
                    + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4 + 16u))));
                if (static_cast<int16_t>(m.ld16(p + 2u)) < 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06051AF8u: {
            int32_t d = static_cast<int16_t>(c.r[5]) >> 3;
            if (d > 32) d = 32;
            int32_t v = static_cast<int16_t>(m.ld16(c.r[4] + 88u)) - d;
            if (v < 0xA0) v = 0xA0;
            m.st16(c.r[4] + 88u, static_cast<uint16_t>(v));
            m.st16(c.r[4] + 90u, static_cast<uint16_t>(v));
            c.r[0] = (v > 0xA0) ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x06052984u:
        case 0x060556EEu:
        case 0x060648C8u:
            native_sync_7c_from_d8(c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06057702u: native_step_vel_pos(c.r[4], 120, 0x2000, 0x10000); c.pc = c.pr; return true;
        case 0x06057760u: native_step_vel_pos(c.r[4], 50, 0x2000, 0x10000); c.pc = c.pr; return true;
        case 0x0605FBC4u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st32(c.r[4] + 48u, 0u);
                m.st32(c.r[4] + 68u, 0u);
                m.st32(c.r[4] + 64u, 0u);
                m.st16(c.r[4] + 0x4Cu, 2u);
                m.st16(c.r[4] + 0x7Eu, 12u);
                m.st16(c.r[4] + 0xD4u + 28u, 30u);
            }
            c.pc = c.pr;
            return true;
        case 0x06061352u: {
            int8_t cnt = static_cast<int8_t>(m.ld8(c.r[4] + 98u));
            if (cnt != 0) {
                m.st16(c.r[4] + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 80u)) + 1));
                cnt = static_cast<int8_t>(cnt - 1);
                m.st8(c.r[4] + 98u, static_cast<uint8_t>(cnt));
                if (cnt != 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06062B08u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            const uint32_t tbl = m.ld32(c.r[4] + 0xA8u);
            const uint32_t p = tbl + m.ld16(tbl + ((static_cast<int16_t>(c.r[5]) << 1) & 0xFFFFFFFFu));
            m.st16(d4 + 6u, static_cast<uint16_t>(c.r[5]));
            m.st16(d4 + 8u, m.ld16(p + 2u) & 0x7FFFu);
            m.st16(d4 + 10u, 0u);
            m.st16(d4 + 12u, m.ld16(p));
            c.pc = c.pr;
            return true;
        }
        case 0x06062B32u: {
            const uint32_t d4 = c.r[4] + 0xD4u;
            if (static_cast<int16_t>(m.ld16(d4 + 8u)) == 1) {
                const uint32_t tbl = m.ld32(c.r[4] + 0xA8u);
                const uint32_t p = tbl + m.ld16(tbl + (static_cast<int16_t>(m.ld16(d4 + 6u)) << 1))
                    + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(d4 + 10u))));
                if (static_cast<int16_t>(m.ld16(p + 2u)) < 0) {
                    c.r[0] = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06066AC6u:
            c.r[0] = thor::game::classify_actor_action_66ac6(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu)), static_cast<int8_t>(m.ld8(c.r[4] + 0x66u)));
            c.pc = c.pr;
            return true;
        case 0x0607D8D6u:
            c.r[0] = m.ld32(c.r[4] + 56u);
            m.st32(c.r[4] + 56u, c.r[5]);
            m.st32(c.r[4] + 36u, 0u);
            m.st32(c.r[4] + 40u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0607E12Eu: {
            const uint32_t slot = m.ld32(0x06088504u) + 0x44Cu;
            if (m.ld32(slot + 16u) != 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            m.st32(slot, m.ld32(c.r[4]) + m.ld32(c.r[4] + 8u));
            m.st32(slot + 4u, 1u);
            m.st32(slot + 8u, c.r[5]);
            m.st32(slot + 16u, 1u);
            c.r[0] = slot;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E15Cu:
            m.st32(c.r[4] + 8u, m.ld32(c.r[4] + 8u) + m.ld32(c.r[5] + 8u));
            m.st32(c.r[5] + 16u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0607E178u:
            m.st32(c.r[4], c.r[5]);
            m.st32(c.r[4] + 4u, c.r[6]);
            m.st32(c.r[4] + 44u, c.r[7]);
            m.st32(c.r[4] + 8u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06081974u:
            m.st8(c.r[5], m.ld8(c.r[4]));
            for (uint32_t i = 1u; i <= 4u; ++i) m.st8(c.r[5] + i + 3u, m.ld8(c.r[4] + i));
            m.st32(c.r[5] + 8u, m.ld32(c.r[4] + 4u) & 0x00FFFFFFu);
            c.pc = c.pr;
            return true;
        case 0x06081AD4u: {
            const uint32_t a = (c.r[4] << 4u) - 116u;
            m.st32(a, m.ld32(a) | 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x06081B16u:
            c.r[0] = m.ld32((c.r[4] << 4u) - 116u) & 2u;
            c.pc = c.pr;
            return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
