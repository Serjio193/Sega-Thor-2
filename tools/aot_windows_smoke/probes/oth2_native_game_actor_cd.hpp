#pragma once

/// @file oth2_native_game_actor_cd.hpp
/// @brief Direct-call native overrides for 34 actor/shift/CD-Block/SBL leaf functions (Batch P27).

#include <cstdint>

#include "sh2.h"
#include "thor/game/actor_cd_leaf.hpp"
#include "oth2_native_game_actor_anim.hpp"

namespace thor::probe {

/// @brief Handle direct native calls for Batch P27 leaf functions.
inline bool handle_actor_cd_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x060143BAu:
            if (static_cast<int8_t>(ld8(0x060886F5u)) < 99) {
                st8(0x060886F5u, static_cast<uint8_t>(static_cast<int8_t>(ld8(0x060886F5u)) + 1));
            }
            c.pc = c.pr;
            return true;
        case 0x06014622u:
            st16(0x060886F0u, static_cast<uint16_t>(static_cast<int16_t>(ld16(0x060886F0u)) + 0x960));
            c.pc = c.pr;
            return true;
        case 0x0601462Eu:
            st16(0x060886F0u, static_cast<uint16_t>(static_cast<int16_t>(ld16(0x060886F0u)) - 0x320));
            c.pc = c.pr;
            return true;
        case 0x060147CCu: st32(c.r[4] + 0xD0u, 0x060828B8u); c.pc = c.pr; return true;
        case 0x0601844Cu:
            st8(0x06096498u, 0u);
            st8(0x06096499u, 0u);
            st16(0x060917C4u, 0u);
            st8(0x06088B02u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06018460u:
            st8(0x060917BEu, 0u);
            st8(0x06096498u, ld8(0x06096498u) & 0xFBu);
            st8(0x06096499u, 0u);
            st16(0x060917C4u, 0u);
            st8(0x06088B02u, 0u);
            c.pc = c.pr;
            return true;
        case 0x060186F0u: {
            const uint32_t a = 0x06088D14u + 0x76u;
            st16(a, static_cast<uint16_t>(thor::game::sub_clamp_nonneg_i16(
                static_cast<int16_t>(ld16(a)), static_cast<int16_t>(c.r[4]))));
            c.pc = c.pr;
            return true;
        }
        case 0x06018AE0u: st16(c.r[4] + 0x76u, 1u); c.pc = c.pr; return true;
        case 0x06018AE8u: {
            const int16_t v = static_cast<int16_t>(ld16(c.r[4] + 0x76u));
            if (v < 16) st16(c.r[4] + 0x76u, static_cast<uint16_t>(v + 16));
            c.pc = c.pr;
            return true;
        }
        case 0x0601CE64u:
            if (static_cast<int8_t>(ld8(c.r[4] + 0xD4u)) >= 0) {
                st8(c.r[4] + 0x1Cu, ld8(c.r[4] + 0x1Cu) | 0x10u);
                st8(c.r[4] + 0xD4u, 0u);
                st8(c.r[4] + 0x5Du, 0x20u);
            }
            c.pc = c.pr;
            return true;
        case 0x0601D0D4u:
            if (c.r[4] != 0u && static_cast<int16_t>(ld16(c.r[4])) == -2) st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x0601D5B6u:
            c.r[0] = thor::game::map_range_5_10(static_cast<int16_t>(ld16(0x06088F3Cu)));
            c.pc = c.pr;
            return true;
        case 0x0602F050u:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st8(c.r[4] + 7u, ld8(c.r[4] + 7u) & 0xEEu);
                st8(c.r[4] + 0x5Cu, 2u);
                st16(c.r[4] + 0x7Eu, 13u);
                st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x060301F0u:
            if (ld8(0x060917C2u) != 0u) {
                st8(c.r[4] + 0x95u, static_cast<uint8_t>(ld16(c.r[4] + 0xDCu)));
                st8(c.r[4] + 0x5Du, 0x38u);
            } else {
                st8(c.r[4] + 0x95u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x060321D4u:
            if (static_cast<int16_t>(ld16(c.r[4] + 0x7Eu)) == 25 && (ld8(c.r[4] + 0xD4u) & 1u) == 0u) {
                st16(c.r[4] + 0xEAu, ld16(0x06096A64u));
                st8(c.r[4] + 0xD4u, ld8(c.r[4] + 0xD4u) | 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0603EB5Eu:
            c.r[0] = thor::game::classify_actor_flags_8a(static_cast<int16_t>(ld16(c.r[4] + 0x8Au)));
            c.pc = c.pr;
            return true;
        case 0x0604D62Eu:
            if ((ld8(c.r[5] + 100u) & 2u) != 0u) {
                st8(c.r[5] + 101u, static_cast<uint8_t>(static_cast<int8_t>(ld8(c.r[4] + 0xD4u)) >> 1));
                st32(c.r[5] + 64u, ld32(c.r[4] + 64u));
                st32(c.r[5] + 68u, ld32(c.r[4] + 68u));
            }
            c.pc = c.pr;
            return true;
        case 0x0605CD0Cu:
            st32(c.r[5] + 64u,
                (static_cast<int16_t>(ld16(c.r[4] + 16u)) < static_cast<int16_t>(ld16(c.r[5] + 16u)))
                    ? 0x0003E000u : 0xFFFC2000u);
            st32(c.r[5] + 68u, 0x00032000u);
            st32(c.r[5] + 48u, 0x000C8000u);
            c.pc = c.pr;
            return true;
        case 0x0605CF9Cu:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 0xE8u)) + 32));
                st16(c.r[4] + 0x7Eu, 8u);
                st16(c.r[4] + 0x80u, 60u);
            }
            c.pc = c.pr;
            return true;
        case 0x0605D48Au:
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[4] + 0xE8u)) + 2));
                st16(c.r[4] + 0x7Eu, 2u);
                st16(c.r[4] + 0x80u, 20u);
            }
            c.pc = c.pr;
            return true;
        case 0x0606EDFAu: c.r[0] = thor::game::shar_with_t(c.r[0], 14u, c.t); c.pc = c.pr; return true;
        case 0x0606EE02u: c.r[0] = thor::game::shar_with_t(c.r[0], 10u, c.t); c.pc = c.pr; return true;
        case 0x0606EE04u: c.r[0] = thor::game::shar_with_t(c.r[0], 9u, c.t); c.pc = c.pr; return true;
        case 0x0606EE06u: c.r[0] = thor::game::shar_with_t(c.r[0], 8u, c.t); c.pc = c.pr; return true;
        case 0x0606EE0Cu: c.r[0] = thor::game::shar_with_t(c.r[0], 5u, c.t); c.pc = c.pr; return true;
        case 0x06073DF0u:
            st32(c.r[4], 0u);
            st32(c.r[4] + 4u, 0u);
            for (uint32_t i = 8u; i <= 14u; ++i) st8(c.r[4] + i, 0u);
            c.pc = c.pr;
            return true;
        case 0x06075B42u:
            c.r[0] = thor::game::extract_cd_status_bits_12_13(ld16(0x06086F76u));
            c.pc = c.pr;
            return true;
        case 0x06077534u:
            st16(0x06086B20u, 0u);
            st32(0x06086B24u, 1u);
            for (uint32_t a = 0x06086B28u; a <= 0x06086B38u; a += 4u) st32(a, 0u);
            st32(0x060884FCu, 0u);
            c.pc = c.pr;
            return true;
        case 0x06077F48u:
            st16(0x06088500u, ld16(0x06088500u) | ld16(0x25890008u));
            st16(0x25890008u, static_cast<uint16_t>(c.r[4] | 1u));
            c.pc = c.pr;
            return true;
        case 0x06077F82u:
            st16(0x06088500u, ld16(0x06088500u) | static_cast<uint16_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        case 0x0607812Au:
            for (uint32_t i = 0u; i < 4u; ++i) st16(0x25890018u + i * 4u, ld16(c.r[4] + i * 2u));
            c.pc = c.pr;
            return true;
        case 0x0607A5A8u: {
            const uint16_t e = ld16(ld32(0x06088530u) + ((c.r[5] & 0xFFu) << 1u));
            st16(c.r[4], e & 0xFF00u);
            st8(c.r[4] + 2u, static_cast<uint8_t>(e & 0xFFu));
            c.pc = c.pr;
            return true;
        }
        case 0x0607B250u:
            if (ld32(0x060885C0u) >= 0x20100061u && (ld8(0x20100061u) & 0x20u) == 0x20u) {
                st8(0x060885CCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x0607D7DAu: {
            st32(c.r[4], ld32(c.r[5]));
            st32(c.r[4] + 4u, ld32(c.r[5] + 4u));
            const uint8_t b25 = ld8(c.r[5] + 25u);
            const uint8_t b9 = ld8(c.r[5] + 9u);
            const uint8_t b10 = ld8(c.r[5] + 10u);
            const uint8_t b11 = ld8(c.r[5] + 11u);
            st8(c.r[4] + 10u, b25);
            st8(c.r[4] + 11u, b9);
            st8(c.r[4] + 8u, b10);
            st8(c.r[4] + 9u, b11);
            c.pc = c.pr;
            return true;
        }
        default: return handle_actor_anim_game_func(c, addr);
    }
}

} // namespace thor::probe
