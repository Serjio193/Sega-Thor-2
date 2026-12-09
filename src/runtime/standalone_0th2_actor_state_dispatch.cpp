/// @file standalone_0th2_actor_state_dispatch.cpp
/// @brief Standalone dispatch for `actor`, `states`, `enemies`, and `physics` `0TH2.BIN` leaf modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_physics_leaf.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_runtime_leaf.hpp"
#include "thor/game/actor_sector_state.hpp"
#include "thor/game/actor_state_leaf.hpp"
#include "thor/game/spirit_enemy_leaf.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_actor_state(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m) {
    switch (addr) {
        // --- oth2_native_game_actor.hpp ---

        case 0x06018090u: {
            uint8_t f07 = static_cast<uint8_t>(m.ld8(c.r[4] + 7u));
            int8_t stun = static_cast<int8_t>(m.ld8(c.r[4] + 0xDBu));
            thor::game::tick_actor_stun_timer(f07, stun);
            m.st8(c.r[4] + 7u, f07);
            if (static_cast<int8_t>(m.ld8(c.r[4] + 0xDBu)) > 0) m.st8(c.r[4] + 0xDBu, static_cast<uint8_t>(stun));
            c.pc = c.pr;
            return true;
        }
        case 0x060180B8u:
            m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) | 0x10u));
            m.st8(c.r[4] + 0xDBu, static_cast<uint8_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x060180C8u: {
            if (static_cast<int8_t>(m.ld8(c.r[4] + 0xDBu)) <= 0) {
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xEFu));
                m.st8(c.r[4] + 0xDBu, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601827Eu:
            m.st16(thor::game::kAddrGlobalTimerArray + (c.r[4] << 1), static_cast<uint16_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x06018286u: {
            const uint32_t p = thor::game::kAddrGlobalTimerArray + (c.r[4] << 1);
            int16_t slot = static_cast<int16_t>(m.ld16(p));
            const uint32_t res = thor::game::tick_timer_slot_i16(slot);
            if (static_cast<int16_t>(m.ld16(p)) > 0) m.st16(p, static_cast<uint16_t>(slot));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x060182B4u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl <= 0) m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06019344u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kMainActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(m.ld16(slot)) == 0) {
                    m.st16(slot, 0xFFFFu);
                    m.st16(slot + 0x80u, static_cast<uint16_t>(c.r[4]));
                    c.r[0] = slot;
                    break;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06019386u: {
            for (uint32_t i = 0; i < thor::game::kActorStructDwords; ++i) {
                m.st32(c.r[5] + i * 4u, m.ld32(c.r[4] + i * 4u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060193A6u: {
            const int8_t gl = static_cast<int8_t>(m.ld8(thor::game::kAddrPlayerGlobalLock));
            const int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            const uint8_t f07 = static_cast<uint8_t>(m.ld8(c.r[4] + 7u));
            c.r[0] = thor::game::can_player_act(gl, id, f07) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A9D0u: {
            m.st32(c.r[4] + 52u, m.ld32(c.r[4] + 52u) + static_cast<uint32_t>(thor::game::kActorGravityStep));
            c.r[0] = static_cast<uint32_t>(m.ld8(c.r[4] + 5u) & 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601AA40u: {
            const int32_t a = static_cast<int32_t>(m.ld32(c.r[4] + 24u));
            const int32_t b = static_cast<int32_t>(m.ld32(c.r[5] + 24u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::abs_diff_high16(a, b)));
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_states.hpp ---

        case 0x0601FA9Eu:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, 0u);
                m.st16(c.r[4] + 0x7Eu, 0u);
                m.st8(c.r[4] + 0x5Cu, m.ld8(thor::game::kAddrPlayerActorBase + 0x5Cu));
                m.st16(c.r[4] + 0x80u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x06020E64u: case 0x060225E4u: case 0x06022FB8u: case 0x060254B4u: {
            int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(m.ld8(c.r[4] + 5u), id);
            m.st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06021184u: case 0x06026D28u:
            m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x06021330u:
            m.st16(c.r[4], 0u);
            if (static_cast<int16_t>(m.ld16(thor::game::kAddrSpiritSlot2Base)) == 5) {
                m.st16(thor::game::kAddrSpiritSlot2Base + 0xF4u, 0u);
            }
            c.pc = c.pr;
            return true;
        case 0x06021348u: {
            for (uint32_t i = 0; i < thor::game::kSpiritSlot4ScanCount; ++i) {
                const uint32_t slot = thor::game::kAddrSpiritSlot4Base + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(m.ld16(slot)) == 5 &&
                    static_cast<int16_t>(m.ld16(slot + 0x7Eu)) == 13) {
                    m.st16(slot, 0u);
                    break;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06021934u: {
            int16_t anim = 0, st = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, st, ttl, 1, 0, 0x5A);
            m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(st));
            m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            c.pc = c.pr;
            return true;
        }
        case 0x06021948u: case 0x06026686u:
            m.st16(c.r[4] + 0x7Eu, (addr == 0x06021948u) ? 3u : 5u);
            m.st16(c.r[4] + 0x4Cu, (addr == 0x06021948u) ? 9u : 10u);
            m.st8(c.r[4] + 0x5Cu, 0u);
            m.st8(thor::game::kAddrSpiritActiveFlag, 1u);
            c.pc = c.pr;
            return true;
        case 0x06022E10u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, 3u);
                m.st16(c.r[4] + 0x7Eu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x060265CAu: {
            int16_t anim = 0, st = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, st, ttl, 0, 2, 120);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(st));
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_enemies.hpp ---

        case 0x06027778u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[4] + 0x80u)) - 1);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0602841Cu: case 0x0602B5FCu: case 0x0602B60Cu: {
            const int16_t st = (addr == 0x0602841Cu) ? 1 : (addr == 0x0602B60Cu) ? 16 : 0;
            int16_t anim = 0, s7e = 0, ttl = 0;
            thor::game::set_actor_anim_state_ttl(anim, s7e, ttl, 0, st, static_cast<int16_t>(c.r[5]));
            m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
            m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            c.pc = c.pr;
            return true;
        }
        case 0x0602847Au:
            m.st16(c.r[4] + 0x7Eu, 4u);
            m.st16(c.r[4] + 0x4Cu, 11u);
            m.st8(thor::game::kAddrSpiritActiveFlag, 1u);
            c.pc = c.pr;
            return true;
        case 0x0602851Au: case 0x06028A98u: case 0x060291FCu: case 0x0603059Cu: {
            int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(m.ld8(c.r[4] + 5u), id);
            m.st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06029878u:
            m.st16(c.r[4] + 0x7Eu, 17u);
            m.st16(c.r[4] + 0x4Cu, 0u);
            m.st16(c.r[4] + 0xE0u, 3u);
            c.pc = c.pr;
            return true;
        case 0x0602D192u:
            m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(c.r[5]));
            m.st16(c.r[4] + 0x4Cu, 14u);
            m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) | 0x55u));
            c.pc = c.pr;
            return true;
        case 0x0602E870u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x4Cu, 15u);
                m.st16(c.r[4] + 0x7Eu, 28u);
                m.st8(c.r[4] + 28u, static_cast<uint8_t>(m.ld8(c.r[4] + 28u) | 2u));
            }
            c.pc = c.pr;
            return true;
        case 0x0602E890u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xAAu));
                m.st16(c.r[4] + 0x7Eu, 13u);
                m.st16(c.r[4] + 0x4Cu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0602FE50u: case 0x06030016u: {
            int16_t s7e = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            int16_t anim = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            const int16_t ns = (addr == 0x0602FE50u) ? 4 : 12;
            const int16_t na = (addr == 0x0602FE50u) ? 4 : 9;
            if (thor::game::trigger_enemy_state_if_nonzero(
                    static_cast<int16_t>(m.ld16(c.r[4] + 0x76u)), s7e, anim, ns, na)) {
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602FE66u:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x7Eu, 5u);
                m.st16(c.r[4] + 0x4Cu, 5u);
                m.st8(c.r[4] + 0x95u, static_cast<uint8_t>(m.ld16(c.r[4] + 0xDCu)));
            }
            c.pc = c.pr;
            return true;
        case 0x0602FEA0u: {
            int16_t ttl = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            int16_t s7e = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            int16_t anim = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            const bool hit = thor::game::step_enemy_ttl_transition(ttl, s7e, anim, 8, 7);
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (hit) {
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(s7e));
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602FEBEu:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x7Eu, 3u);
                m.st16(c.r[4] + 0x4Cu, 3u);
                m.st16(c.r[4] + 0x76u, 0u);
            }
            c.pc = c.pr;
            return true;
    
        // --- oth2_native_game_physics.hpp ---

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
                static_cast<int16_t>(m.ld16(thor::game::kAddrCameraBoundMinX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrCameraBoundMaxX)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrCameraBoundMinY)),
                static_cast<int16_t>(m.ld16(thor::game::kAddrCameraBoundMaxY)));
            c.pc = c.pr;
            return true;
        case 0x0601C084u:
            c.r[0] = (static_cast<int16_t>(m.ld16(c.r[4] + 104u)) == 0x7F7F) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0601C534u:
            m.st16(c.r[4], 0xFFFFu);
            c.pc = c.pr;
            return true;
        case 0x0601CB12u: {
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4], 0u);
            } else {
                int32_t px = static_cast<int32_t>(m.ld32(c.r[4] + 56u));
                int32_t py = static_cast<int32_t>(m.ld32(c.r[4] + 60u));
                int32_t pz = static_cast<int32_t>(m.ld32(c.r[4] + 52u));
                thor::game::integrate_actor_velocity(
                    px, py, pz,
                    static_cast<int32_t>(m.ld32(c.r[4] + 64u)),
                    static_cast<int32_t>(m.ld32(c.r[4] + 68u)),
                    static_cast<int32_t>(m.ld32(c.r[4] + 48u)));
                m.st32(c.r[4] + 56u, static_cast<uint32_t>(px));
                m.st32(c.r[4] + 60u, static_cast<uint32_t>(py));
                m.st32(c.r[4] + 52u, static_cast<uint32_t>(pz));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601CDD0u: {
            if (static_cast<int8_t>(m.ld8(thor::game::kAddrCutsceneFreeze)) != 0) {
                m.st8(c.r[4] + 0x5Du, 0x20u);
            } else if (static_cast<int8_t>(m.ld8(c.r[4] + 0xD4u)) != 0) {
                m.st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(m.ld8(c.r[4] + 0x1Cu) & 0xEFu));
            } else {
                m.st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(m.ld8(c.r[4] + 0x1Cu) | 0x10u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601CE06u: {
            if (static_cast<int8_t>(m.ld8(c.r[4] + 0xD4u)) >= 0) {
                m.st8(c.r[4] + 0x1Cu, static_cast<uint8_t>(m.ld8(c.r[4] + 0x1Cu) & 0xEFu));
                m.st8(c.r[4] + 0xD4u, static_cast<uint8_t>(c.r[5]));
                const uint8_t v = (static_cast<int8_t>(m.ld8(thor::game::kAddrCutsceneFreeze)) == 0 &&
                                   static_cast<int8_t>(c.r[5]) >= 0) ? 0x38u : 0x20u;
                m.st8(c.r[4] + 0x5Du, v);
            }
            c.pc = c.pr;
            return true;
        }
    
        default: return false;
    }
}

} // namespace thor::runtime::detail
