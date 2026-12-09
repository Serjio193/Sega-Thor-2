#pragma once

/// @file oth2_native_game_actor.hpp
/// @brief Direct-call native overrides for actor stun/timer/copy/gravity/Z-distance (11 funcs).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_physics.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_runtime_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered actor runtime/pool leaf functions at `addr`.
inline bool handle_actor_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06018090u: {
            uint8_t f07 = ld8(c.r[4] + 7u);
            int8_t stun = static_cast<int8_t>(ld8(c.r[4] + 0xDBu));
            thor::game::tick_actor_stun_timer(f07, stun);
            st8(c.r[4] + 7u, f07);
            if (static_cast<int8_t>(ld8(c.r[4] + 0xDBu)) > 0) st8(c.r[4] + 0xDBu, static_cast<uint8_t>(stun));
            c.pc = c.pr;
            return true;
        }
        case 0x060180B8u:
            st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) | 0x10u));
            st8(c.r[4] + 0xDBu, static_cast<uint8_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x060180C8u: {
            if (static_cast<int8_t>(ld8(c.r[4] + 0xDBu)) <= 0) {
                st8(c.r[4] + 7u, static_cast<uint8_t>(ld8(c.r[4] + 7u) & 0xEFu));
                st8(c.r[4] + 0xDBu, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601827Eu:
            st16(thor::game::kAddrGlobalTimerArray + (c.r[4] << 1), static_cast<uint16_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x06018286u: {
            const uint32_t p = thor::game::kAddrGlobalTimerArray + (c.r[4] << 1);
            int16_t slot = static_cast<int16_t>(ld16(p));
            const uint32_t res = thor::game::tick_timer_slot_i16(slot);
            if (static_cast<int16_t>(ld16(p)) > 0) st16(p, static_cast<uint16_t>(slot));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x060182B4u: {
            const int16_t ttl = static_cast<int16_t>(static_cast<int16_t>(ld16(c.r[4] + 0x80u)) - 1);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl <= 0) st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06019344u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kMainActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(ld16(slot)) == 0) {
                    st16(slot, 0xFFFFu);
                    st16(slot + 0x80u, static_cast<uint16_t>(c.r[4]));
                    c.r[0] = slot;
                    break;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06019386u: {
            for (uint32_t i = 0; i < thor::game::kActorStructDwords; ++i) {
                st32(c.r[5] + i * 4u, ld32(c.r[4] + i * 4u));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060193A6u: {
            const int8_t gl = static_cast<int8_t>(ld8(thor::game::kAddrPlayerGlobalLock));
            const int16_t id = static_cast<int16_t>(ld16(c.r[4]));
            const uint8_t f07 = ld8(c.r[4] + 7u);
            c.r[0] = thor::game::can_player_act(gl, id, f07) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601A9D0u: {
            st32(c.r[4] + 52u, ld32(c.r[4] + 52u) + static_cast<uint32_t>(thor::game::kActorGravityStep));
            c.r[0] = static_cast<uint32_t>(ld8(c.r[4] + 5u) & 1u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601AA40u: {
            const int32_t a = static_cast<int32_t>(ld32(c.r[4] + 24u));
            const int32_t b = static_cast<int32_t>(ld32(c.r[5] + 24u));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(thor::game::abs_diff_high16(a, b)));
            c.pc = c.pr;
            return true;
        }
        default: return handle_physics_game_func(c, addr);
    }
}

} // namespace thor::probe
