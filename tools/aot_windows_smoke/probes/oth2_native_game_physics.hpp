#pragma once

/// @file oth2_native_game_physics.hpp
/// @brief Direct-call native overrides for dir4/angle, camera-bounds, velocity, & invuln (8 funcs).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_states.hpp"
#include "thor/game/actor_physics_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered actor physics/angle leaf functions at `addr`.
inline bool handle_physics_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0601B18Cu:
            c.r[0] = thor::game::angle_deg_to_dir4(static_cast<int32_t>(c.r[4]));
            c.pc = c.pr;
            return true;
        case 0x0601B1BAu:
            c.r[0] = static_cast<uint32_t>(
                thor::game::dir4_to_angle_deg(static_cast<int8_t>(c.r[4]), static_cast<int32_t>(c.r[4])));
            c.pc = c.pr;
            return true;
        case 0x0601B6B4u:
            c.r[0] = thor::game::is_outside_bounds_2d(
                static_cast<int16_t>(c.r[4]), static_cast<int16_t>(c.r[5]),
                static_cast<int16_t>(ld16(thor::game::kAddrCameraBoundMinX)),
                static_cast<int16_t>(ld16(thor::game::kAddrCameraBoundMaxX)),
                static_cast<int16_t>(ld16(thor::game::kAddrCameraBoundMinY)),
                static_cast<int16_t>(ld16(thor::game::kAddrCameraBoundMaxY)));
            c.pc = c.pr;
            return true;
        case 0x0601C084u:
            c.r[0] = (static_cast<int16_t>(ld16(c.r[4] + 104u)) == 0x7F7F) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0601C534u:
            st16(c.r[4], 0xFFFFu);
            c.pc = c.pr;
            return true;
        case 0x0601CB12u: {
            if ((ld8(c.r[4] + 5u) & 1u) != 0u) {
                st16(c.r[4], 0u);
            } else {
                int32_t px = static_cast<int32_t>(ld32(c.r[4] + 56u));
                int32_t py = static_cast<int32_t>(ld32(c.r[4] + 60u));
                int32_t pz = static_cast<int32_t>(ld32(c.r[4] + 52u));
                thor::game::integrate_actor_velocity(
                    px, py, pz,
                    static_cast<int32_t>(ld32(c.r[4] + 64u)),
                    static_cast<int32_t>(ld32(c.r[4] + 68u)),
                    static_cast<int32_t>(ld32(c.r[4] + 48u)));
                st32(c.r[4] + 56u, static_cast<uint32_t>(px));
                st32(c.r[4] + 60u, static_cast<uint32_t>(py));
                st32(c.r[4] + 52u, static_cast<uint32_t>(pz));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601CDD0u: {
            if (static_cast<int8_t>(ld8(thor::game::kAddrCutsceneFreeze)) != 0) {
                st8(c.r[4] + 0x5Du, 0x20u);
            } else if (static_cast<int8_t>(ld8(c.r[4] + 0xD4u)) != 0) {
                st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(ld8(c.r[4] + 0x1Cu) & 0xEFu));
            } else {
                st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(ld8(c.r[4] + 0x1Cu) | 0x10u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601CE06u: {
            if (static_cast<int8_t>(ld8(c.r[4] + 0xD4u)) >= 0) {
                st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(ld8(c.r[4] + 0x1Cu) & 0xEFu));
                st8(c.r[4] + 0xD4u, static_cast<uint8_t>(c.r[5]));
                const uint8_t v = (static_cast<int8_t>(ld8(thor::game::kAddrCutsceneFreeze)) == 0 &&
                                   static_cast<int8_t>(c.r[5]) >= 0) ? 0x38u : 0x20u;
                st8(c.r[4] + 0x5Du, v);
            }
            c.pc = c.pr;
            return true;
        }
        default: return handle_state_game_func(c, addr);
    }
}

} // namespace thor::probe
