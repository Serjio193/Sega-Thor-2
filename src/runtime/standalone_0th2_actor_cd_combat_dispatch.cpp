/// @file standalone_0th2_actor_cd_combat_dispatch.cpp
/// @brief Standalone dispatch for `actor_cd`, `combat`, and `trail` `0TH2.BIN` leaf modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_cd_leaf.hpp"
#include "thor/game/actor_trail_leaf.hpp"
#include "thor/game/combat_stats_leaf.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_actor_cd_combat(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m) {
    switch (addr) {
        // --- oth2_native_game_actor_cd.hpp ---

        case 0x060147CCu: m.st32(c.r[4] + 0xD0u, 0x060828B8u); c.pc = c.pr; return true;
        case 0x0601844Cu:
            m.st8(0x06096498u, 0u);
            m.st8(0x06096499u, 0u);
            m.st16(0x060917C4u, 0u);
            m.st8(0x06088B02u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06018460u:
            m.st8(0x060917BEu, 0u);
            m.st8(0x06096498u, m.ld8(0x06096498u) & 0xFBu);
            m.st8(0x06096499u, 0u);
            m.st16(0x060917C4u, 0u);
            m.st8(0x06088B02u, 0u);
            c.pc = c.pr;
            return true;
        case 0x060186F0u: {
            const uint32_t a = 0x06088D14u + 0x76u;
            m.st16(a, static_cast<uint16_t>(thor::game::sub_clamp_nonneg_i16(
                static_cast<int16_t>(m.ld16(a)), static_cast<int16_t>(c.r[4]))));
            c.pc = c.pr;
            return true;
        }
        case 0x06018AE0u: m.st16(c.r[4] + 0x76u, 1u); c.pc = c.pr; return true;
        case 0x06018AE8u: {
            const int16_t v = static_cast<int16_t>(m.ld16(c.r[4] + 0x76u));
            if (v < 16) m.st16(c.r[4] + 0x76u, static_cast<uint16_t>(v + 16));
            c.pc = c.pr;
            return true;
        }
        case 0x0601CE64u:
            if (static_cast<int8_t>(m.ld8(c.r[4] + 0xD4u)) >= 0) {
                m.st8(c.r[4] + 0x1Cu, m.ld8(c.r[4] + 0x1Cu) | 0x10u);
                m.st8(c.r[4] + 0xD4u, 0u);
                m.st8(c.r[4] + 0x5Du, 0x20u);
            }
            c.pc = c.pr;
            return true;
        case 0x0601D0D4u:
            if (c.r[4] != 0u && static_cast<int16_t>(m.ld16(c.r[4])) == -2) m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x0601D5B6u:
            c.r[0] = thor::game::map_range_5_10(static_cast<int16_t>(m.ld16(0x06088F3Cu)));
            c.pc = c.pr;
            return true;
        case 0x0602F050u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st8(c.r[4] + 7u, m.ld8(c.r[4] + 7u) & 0xEEu);
                m.st8(c.r[4] + 0x5Cu, 2u);
                m.st16(c.r[4] + 0x7Eu, 13u);
                m.st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x060301F0u:
            if (m.ld8(0x060917C2u) != 0u) {
                m.st8(c.r[4] + 0x95u, static_cast<uint8_t>(m.ld16(c.r[4] + 0xDCu)));
                m.st8(c.r[4] + 0x5Du, 0x38u);
            } else {
                m.st8(c.r[4] + 0x95u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x060321D4u:
            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu)) == 25 && (m.ld8(c.r[4] + 0xD4u) & 1u) == 0u) {
                m.st16(c.r[4] + 0xEAu, m.ld16(0x06096A64u));
                m.st8(c.r[4] + 0xD4u, m.ld8(c.r[4] + 0xD4u) | 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0603EB5Eu:
            c.r[0] = thor::game::classify_actor_flags_8a(static_cast<int16_t>(m.ld16(c.r[4] + 0x8Au)));
            c.pc = c.pr;
            return true;
        case 0x0604D62Eu:
            if ((m.ld8(c.r[5] + 100u) & 2u) != 0u) {
                m.st8(c.r[5] + 101u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(c.r[4] + 0xD4u)) >> 1));
                m.st32(c.r[5] + 64u, m.ld32(c.r[4] + 64u));
                m.st32(c.r[5] + 68u, m.ld32(c.r[4] + 68u));
            }
            c.pc = c.pr;
            return true;
        case 0x0605CD0Cu:
            m.st32(c.r[5] + 64u,
                (static_cast<int16_t>(m.ld16(c.r[4] + 16u)) < static_cast<int16_t>(m.ld16(c.r[5] + 16u)))
                    ? 0x0003E000u : 0xFFFC2000u);
            m.st32(c.r[5] + 68u, 0x00032000u);
            m.st32(c.r[5] + 48u, 0x000C8000u);
            c.pc = c.pr;
            return true;
        case 0x0605CF9Cu:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0xE8u)) + 32));
                m.st16(c.r[4] + 0x7Eu, 8u);
                m.st16(c.r[4] + 0x80u, 60u);
            }
            c.pc = c.pr;
            return true;
        case 0x0605D48Au:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0xE8u)) + 2));
                m.st16(c.r[4] + 0x7Eu, 2u);
                m.st16(c.r[4] + 0x80u, 20u);
            }
            c.pc = c.pr;
            return true;
        case 0x0606EDFAu: { uint32_t t = 0u; c.r[0] = thor::game::shar_with_t(c.r[0], 14u, t); c.t = (t != 0u); c.pc = c.pr; return true; }
        case 0x0606EE02u: { uint32_t t = 0u; c.r[0] = thor::game::shar_with_t(c.r[0], 10u, t); c.t = (t != 0u); c.pc = c.pr; return true; }
        case 0x0606EE04u: { uint32_t t = 0u; c.r[0] = thor::game::shar_with_t(c.r[0], 9u, t);  c.t = (t != 0u); c.pc = c.pr; return true; }
        case 0x0606EE06u: { uint32_t t = 0u; c.r[0] = thor::game::shar_with_t(c.r[0], 8u, t);  c.t = (t != 0u); c.pc = c.pr; return true; }
        case 0x0606EE0Cu: { uint32_t t = 0u; c.r[0] = thor::game::shar_with_t(c.r[0], 5u, t);  c.t = (t != 0u); c.pc = c.pr; return true; }
        case 0x06073DF0u:
            m.st32(c.r[4], 0u);
            m.st32(c.r[4] + 4u, 0u);
            for (uint32_t i = 8u; i <= 14u; ++i) m.st8(c.r[4] + i, 0u);
            c.pc = c.pr;
            return true;
        case 0x06075B42u:
            c.r[0] = thor::game::extract_cd_status_bits_12_13(m.ld16(0x06086F76u));
            c.pc = c.pr;
            return true;
        case 0x06077534u:
            m.st16(0x06086B20u, 0u);
            m.st32(0x06086B24u, 1u);
            for (uint32_t a = 0x06086B28u; a <= 0x06086B38u; a += 4u) m.st32(a, 0u);
            m.st32(0x060884FCu, 0u);
            c.pc = c.pr;
            return true;
        case 0x06077F48u:
            m.st16(0x06088500u, m.ld16(0x06088500u) | m.ld16(0x25890008u));
            m.st16(0x25890008u, static_cast<uint16_t>(c.r[4] | 1u));
            c.pc = c.pr;
            return true;
        case 0x06077F82u:
            m.st16(0x06088500u, m.ld16(0x06088500u) | static_cast<uint16_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        case 0x0607812Au:
            for (uint32_t i = 0u; i < 4u; ++i) m.st16(0x25890018u + i * 4u, m.ld16(c.r[4] + i * 2u));
            c.pc = c.pr;
            return true;
        case 0x0607A5A8u: {
            const uint16_t e = static_cast<uint16_t>(m.ld16(m.ld32(0x06088530u) + ((c.r[5] & 0xFFu) << 1u)));
            m.st16(c.r[4], e & 0xFF00u);
            m.st8(c.r[4] + 2u, static_cast<uint8_t>(e & 0xFFu));
            c.pc = c.pr;
            return true;
        }
        case 0x0607B250u:
            if (m.ld32(0x060885C0u) >= 0x20100061u && (m.ld8(0x20100061u) & 0x20u) == 0x20u) {
                m.st8(0x060885CCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x0607D7DAu: {
            m.st32(c.r[4], m.ld32(c.r[5]));
            m.st32(c.r[4] + 4u, m.ld32(c.r[5] + 4u));
            const uint8_t b25 = static_cast<uint8_t>(m.ld8(c.r[5] + 25u));
            const uint8_t b9 = static_cast<uint8_t>(m.ld8(c.r[5] + 9u));
            const uint8_t b10 = static_cast<uint8_t>(m.ld8(c.r[5] + 10u));
            const uint8_t b11 = static_cast<uint8_t>(m.ld8(c.r[5] + 11u));
            m.st8(c.r[4] + 10u, b25);
            m.st8(c.r[4] + 11u, b9);
            m.st8(c.r[4] + 8u, b10);
            m.st8(c.r[4] + 9u, b11);
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_combat.hpp ---

        case 0x06035278u:
            c.r[0] = ((m.ld16(c.r[4] + 0x8Au) & 0x04u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x06037C5Cu:
            c.r[0] = ((m.ld16(c.r[4] + 0x8Au) & 0x40u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x06041678u:
            c.r[0] = ((m.ld16(c.r[4] + 0x8Au) & 0x20u) != 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0603A7C2u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            m.st8(ext + 5u, static_cast<uint8_t>(c.r[5]));
            m.st32(ext, (m.ld32(ext) & ~4u) | 0xBu);
            c.pc = c.pr;
            return true;
        }
        case 0x0603B400u: {
            int16_t e2 = 0, s6c = 0;
            thor::game::compute_actor_attack_0603B400(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x58u)),
                m.ld8(c.r[4] + 0x61u),
                e2, s6c);
            m.st16(c.r[4] + 0xE2u, static_cast<uint16_t>(e2));
            m.st16(c.r[4] + 0x6Cu, static_cast<uint16_t>(s6c));
            c.pc = c.pr;
            return true;
        }
        case 0x0603B42Eu:
            c.r[0] = 0x100u;
            c.pc = c.pr;
            return true;
        case 0x0603B434u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const int16_t a = static_cast<int16_t>(m.ld16(ext + 4u));
            const int16_t b = static_cast<int16_t>(m.ld16(ext + 6u));
            if (a == b) m.st16(ext + 4u, static_cast<uint16_t>(b - 1));
            c.pc = c.pr;
            return true;
        }
        case 0x0603B5B4u:
            m.st8(c.r[4] + 0x5Fu, 2u);
            m.st8(c.r[4] + 7u, static_cast<uint8_t>((m.ld8(c.r[4] + 7u) & 0xEEu) | 0x08u));
            c.pc = c.pr;
            return true;
        case 0x0604049Au:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_actor_scale_0604049A(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x58u)), m.ld8(c.r[4] + 0x61u)));
            c.pc = c.pr;
            return true;
        case 0x06041654u:
            c.r[0] = static_cast<uint32_t>(thor::game::compute_actor_scale_06041654(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x58u))));
            c.pc = c.pr;
            return true;
        case 0x06042E88u:
            if ((m.ld8(c.r[5] + 0x64u) & 2u) == 0u && static_cast<int16_t>(m.ld16(c.r[5])) == 1) {
                m.st8(c.r[4] + 0xD8u, static_cast<uint8_t>(m.ld8(c.r[4] + 0xD8u) | 2u));
            }
            c.pc = c.pr;
            return true;
        case 0x06044ED4u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x7Eu, 3u);
                m.st16(c.r[4] + 0x4Cu, 2u);
                m.st32(c.r[4] + 48u, 0u);
            }
            c.pc = c.pr;
            return true;
    
        // --- oth2_native_game_trail.hpp ---

        case 0x060555B8u: {
            const uint32_t p = m.ld32(c.r[4] + 0xECu);
            if (p != 0u) m.st16(p - 2u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x060556DAu: case 0x0605A9D6u: case 0x060648B4u:
            if (static_cast<int16_t>(m.ld16(0x06088AFCu)) == 0) {
                m.st32(0x06088AF8u, c.r[4]);
                m.st16(0x06088AFCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x0605ABD0u:
            if (c.r[4] != 0u) m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x0605BAC6u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl < 0) {
                m.st16(c.r[4] + 0x4Cu, 1u);
                m.st16(c.r[4] + 0x7Eu, 1u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0605C880u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0xE8u)) + 22));
                m.st16(c.r[4] + 0x7Eu, 14u);
            }
            c.pc = c.pr;
            return true;
        case 0x060636FEu: {
            const uint32_t dst = c.r[5] + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[6])) * 6);
            m.st16(dst, m.ld16(c.r[4] + 16u));
            m.st16(dst + 2u, m.ld16(c.r[4] + 20u));
            m.st16(dst + 4u, m.ld16(c.r[4] + 24u));
            c.pc = c.pr;
            return true;
        }
        case 0x0606472Eu: {
            int32_t z_fp = static_cast<int32_t>(m.ld32(c.r[4] + 52u));
            thor::game::step_z_toward_target(
                static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                static_cast<int16_t>(c.r[5]),
                z_fp, c.r[6]);
            m.st32(c.r[4] + 52u, static_cast<uint32_t>(z_fp));
            c.pc = c.pr;
            return true;
        }
        case 0x060648F2u: {
            int16_t sx = static_cast<int16_t>(m.ld16(c.r[4] + 0x58u));
            int16_t sy = 0;
            thor::game::advance_uniform_actor_scale(
                sx, sy, static_cast<int16_t>(c.r[5]), static_cast<int16_t>(c.r[6]));
            m.st16(c.r[4] + 0x58u, static_cast<uint16_t>(sx));
            m.st16(c.r[4] + 0x5Au, static_cast<uint16_t>(sy));
            c.pc = c.pr;
            return true;
        }
        case 0x0606491Cu:
            if (m.ld32(c.r[4] + 12u) == 0u && (m.ld32(c.r[4] + 0xBCu) & 0x80000000u) != 0u) {
                m.st16(c.r[4], 0u);
                c.r[0] = 1u;
            } else {
                c.r[0] = 0u;
            }
            c.pc = c.pr;
            return true;
    
        default: return false;
    }
}

} // namespace thor::runtime::detail
