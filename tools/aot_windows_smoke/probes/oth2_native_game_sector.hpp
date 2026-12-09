#pragma once

/// @file oth2_native_game_sector.hpp
/// @brief Direct-call native overrides for Z-sector masks, push-anim, held-actor, & raw pool scan (8 funcs).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_actor.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_sector_state.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered actor sector/bounds leaf functions at `addr`.
inline bool handle_sector_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0600DCBCu: {
            const int16_t z_base = static_cast<int16_t>(ld16(c.r[4] + 24u));
            const int16_t z_top  = static_cast<int16_t>(z_base + static_cast<int16_t>(ld16(c.r[4] + 36u)));
            const int32_t s0 = static_cast<int32_t>(z_base) >> 4;
            const int32_t s1 = static_cast<int32_t>(z_top) >> 4;
            c.r[0] = (static_cast<int16_t>(s1) > 30)
                ? 0xFFFFFFFFu
                : (ld32(thor::game::kAddrSectorLowTable + static_cast<uint32_t>(static_cast<int16_t>(s0)) * 4u) &
                   ld32(thor::game::kAddrSectorHighTable + static_cast<uint32_t>(static_cast<int16_t>(s1)) * 4u));
            c.pc = c.pr;
            return true;
        }
        case 0x0600DCFEu: {
            int16_t a = static_cast<int16_t>(c.r[4]), b = static_cast<int16_t>(c.r[5]);
            if (a > b) { const int16_t t = a; a = b; b = t; }
            const int32_t s0 = static_cast<int32_t>(a) >> 4;
            const int32_t s1 = static_cast<int32_t>(b) >> 4;
            c.r[0] = (static_cast<int16_t>(s1) > 30)
                ? 0xFFFFFFFFu
                : (ld32(thor::game::kAddrSectorLowTable + static_cast<uint32_t>(static_cast<int16_t>(s0)) * 4u) &
                   ld32(thor::game::kAddrSectorHighTable + static_cast<uint32_t>(static_cast<int16_t>(s1)) * 4u));
            c.pc = c.pr;
            return true;
        }
        case 0x0600DE96u: {
            const int16_t z = static_cast<int16_t>(c.r[5]);
            if (z < 0 || z > 0x5F0) { c.r[0] = 0xFFFFFFFFu; c.pc = c.pr; return true; }
            if (z > 0x1E0) { c.r[0] = 0u; c.pc = c.pr; return true; }
            const uint32_t m = thor::game::sign_extend_20bit_mask(ld32(c.r[4] + 72u));
            c.r[0] = m & ld32(thor::game::kAddrSectorPlaneTable + static_cast<uint32_t>(z >> 4) * 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD58u: {
            const uint32_t hud = ld32(thor::game::kAddrGlobalHudPtr);
            st16(hud + 16u, 0x03E8u);
            const uint8_t f05 = ld8(c.r[4] + 5u);
            int16_t anim = static_cast<int16_t>(ld16(c.r[4] + 0x4Cu));
            int16_t ttl  = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            int16_t id   = static_cast<int16_t>(ld16(c.r[4]));
            thor::game::step_actor_ttl_and_hit_anim(f05, anim, ttl, id);
            if ((f05 & 1u) != 0u) st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06010260u: {
            if (c.r[4] == thor::game::kAddrPlayerActorBase) {
                uint32_t tgt = 0u;
                if (static_cast<int8_t>(ld8(c.r[4] + 29u)) != 0) {
                    const uint32_t p = ld32(c.r[4] + 0xC4u);
                    if (static_cast<int16_t>(ld16(p)) == 11 && static_cast<int16_t>(ld16(p + 0x7Eu)) == 0) tgt = p;
                }
                if (tgt == 0u) {
                    const uint32_t p = ld32(c.r[4] + 0xC8u);
                    if (p != 0u && static_cast<int16_t>(ld16(p)) == 11 && static_cast<int16_t>(ld16(p + 0x7Eu)) == 0) tgt = p;
                }
                if (tgt != 0u) {
                    st16(tgt + 0x7Eu, 1u);
                    st32(tgt + 0xD4u, c.r[4]);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060103C2u: {
            const int8_t facing = static_cast<int8_t>(ld8(c.r[4] + 0x5Cu));
            const int16_t mask = static_cast<int16_t>(ld16(thor::game::kAddrPushDirMask));
            st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(thor::game::select_push_anim_by_facing(facing, mask)));
            c.pc = c.pr;
            return true;
        }
        case 0x060138C0u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kMainActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060138E0u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kAuxActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kAuxActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
        default: return handle_actor_game_func(c, addr);
    }
}

} // namespace thor::probe
