#pragma once

/// @file oth2_native_game_ext.hpp
/// @brief Extended direct-call native overrides (VDP2 effect pools, ActorPool, PlayerInput).

#include <array>
#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_gfx.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_visual_leaf.hpp"
#include "thor/game/player_input.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered input/visual/pool leaf functions at `addr`.
inline bool handle_ext_game_func(SH2Context& c, uint32_t addr) noexcept {
    auto rd_u8 = [](uint32_t a) {
        uint8_t v = 0;
        sh2_mem_read(a, &v, 1);
        return v;
    };
    auto rd_i16 = [](uint32_t a) {
        uint8_t b[2]{};
        sh2_mem_read(a, b, 2);
        return static_cast<int16_t>((uint16_t(b[0]) << 8) | b[1]);
    };
    auto rd_u32 = [](uint32_t a) {
        uint8_t b[4]{};
        sh2_mem_read(a, b, 4);
        return (uint32_t(b[0]) << 24) | (uint32_t(b[1]) << 16) |
               (uint32_t(b[2]) << 8) | b[3];
    };
    auto wr_u8 = [](uint32_t a, uint8_t v) { sh2_mem_write(a, &v, 1); };
    auto wr_i16 = [](uint32_t a, int16_t v) {
        const uint16_t u = static_cast<uint16_t>(v);
        const uint8_t b[2] = {static_cast<uint8_t>(u >> 8), static_cast<uint8_t>(u & 0xFFu)};
        sh2_mem_write(a, b, 2);
    };

    switch (addr) {
        case 0x06016CDCu: case 0x06016CFAu: {
            const uint32_t base = (addr == 0x06016CDCu) ? 0x06095BE8u : 0x06095FE8u;
            const uint8_t ff = 0xFFu;
            for (uint32_t off = 0; off < 0x400u; off += 32u) sh2_mem_write(base + off, &ff, 1);
            c.pc = c.pr;
            return true;
        }
        case 0x06016D18u: {
            const uint8_t ff[2] = {0xFFu, 0xFFu};
            for (uint32_t off = 0; off < 64u; off += 8u) sh2_mem_write(0x060963E8u + off, ff, 2);
            c.pc = c.pr;
            return true;
        }
        case 0x06016D36u: case 0x06016D58u: {
            const uint32_t base = (addr == 0x06016D36u) ? 0x06095BE8u : 0x06095FE8u;
            uint32_t res = 0u;
            for (uint32_t off = 0; off < 0x400u; off += 32u) {
                if (static_cast<int8_t>(rd_u8(base + off)) != -1) { res = 1u; break; }
            }
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x0601715Eu: case 0x060171B4u: {
            if (addr == 0x060171B4u) {
                for (uint32_t i = 0; i < thor::game::kAuxActorPoolCount; ++i) {
                    const uint32_t slot = thor::game::kAuxActorPoolBase + static_cast<uint32_t>(i) * thor::game::kActorStrideBytes;
                    if (rd_i16(slot) == 0) { c.r[0] = slot; c.pc = c.pr; return true; }
                }
            }
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kMainActorPoolBase + static_cast<uint32_t>(i) * thor::game::kActorStrideBytes;
                if (rd_i16(slot) == 0) {
                    if (rd_i16(0x06088AFCu) != 0 && rd_u32(0x06088AF8u) == slot) {
                        wr_i16(0x06088AFCu, 0);
                    }
                    c.r[0] = slot;
                    break;
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06010BC2u: {
            int8_t active = static_cast<int8_t>(rd_u8(thor::game::kAddrActionLockActive));
            if (active != 0) {
                int8_t timer = static_cast<int8_t>(rd_u8(thor::game::kAddrActionLockTimer));
                uint16_t flags = static_cast<uint16_t>(rd_i16(c.r[4] + thor::game::kActorActionFlagsOffset));
                uint8_t state = rd_u8(thor::game::kAddrActionReleaseState);
                const bool released = thor::game::tick_player_action_lock(active, timer, flags, state);
                wr_u8(thor::game::kAddrActionLockTimer, static_cast<uint8_t>(timer));
                if (released) {
                    wr_u8(thor::game::kAddrActionLockActive, static_cast<uint8_t>(active));
                    wr_i16(c.r[4] + thor::game::kActorActionFlagsOffset, static_cast<int16_t>(flags));
                    wr_u8(thor::game::kAddrActionReleaseState, state);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06010BF0u: {
            int8_t active = static_cast<int8_t>(rd_u8(thor::game::kAddrActionLockActive));
            uint16_t flags = static_cast<uint16_t>(rd_i16(c.r[4] + thor::game::kActorActionFlagsOffset));
            uint8_t state = rd_u8(thor::game::kAddrActionReleaseState);
            thor::game::force_release_player_action_lock(active, flags, state);
            wr_u8(thor::game::kAddrActionLockActive, static_cast<uint8_t>(active));
            wr_i16(c.r[4] + thor::game::kActorActionFlagsOffset, static_cast<int16_t>(flags));
            wr_u8(thor::game::kAddrActionReleaseState, state);
            c.pc = c.pr;
            return true;
        }
        case 0x06012D52u: {
            const uint32_t ring_ptr = rd_u32(thor::game::kAddrInputRingPtr);
            const int16_t head = rd_i16(thor::game::kAddrInputRingHead);
            const int16_t count = rd_i16(thor::game::kAddrInputRingCount);
            const int8_t max_frames = static_cast<int8_t>(c.r[4]);
            int16_t remaining = (count > static_cast<int32_t>(max_frames))
                ? static_cast<int16_t>(max_frames)
                : count;
            int16_t idx = head;
            uint32_t res = 0u;
            while (remaining != 0) {
                const uint32_t entry = rd_u32(ring_ptr + static_cast<uint32_t>(static_cast<int32_t>(idx)) * 4u);
                if (((entry >> 16u) & thor::game::kInputActionBitUpper) != 0u) {
                    res = 1u;
                    break;
                }
                idx = static_cast<int16_t>((idx - 1) & static_cast<int16_t>(thor::game::kInputRingMask));
                remaining = static_cast<int16_t>(remaining - 1);
            }
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x06016A52u: {
            const uint32_t src = 0x060E3D18u + (c.r[4] << 5);
            const uint32_t dst = 0x25F00600u + (c.r[5] << 5);
            for (uint32_t i = 0; i < 16u; ++i) st16(dst + i * 2u, ld16(src + i * 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x06016A7Eu: {
            const uint32_t dst = 0x25F00600u + (c.r[4] << 5);
            for (uint32_t i = 0; i < 16u; ++i) st16(dst + i * 2u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06016AA0u: {
            const uint32_t pa = 0x25F00600u + (c.r[4] << 5), pb = 0x25F00600u + (c.r[5] << 5);
            for (uint32_t i = 0; i < 16u; ++i) {
                const uint16_t va = ld16(pa + i * 2u), vb = ld16(pb + i * 2u);
                st16(pa + i * 2u, vb);
                st16(pb + i * 2u, va);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06016AD6u: {
            const uint32_t src = 0x25F00600u + (c.r[4] << 5), dst = 0x25F00600u + (c.r[5] << 5);
            for (uint32_t i = 0; i < 16u; ++i) st16(dst + i * 2u, ld16(src + i * 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x06016B34u: {
            const uint8_t z[32]{};
            sh2_mem_write(0x06096468u, z, 32);
            for (uint32_t i = 0; i < 128u; ++i) st16(0x25F00600u + i * 2u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06016B70u: {
            int8_t f06 = static_cast<int8_t>(rd_u8(c.r[4] + thor::game::kActorOffsetVisualFlags06));
            int16_t s7c = 0;
            thor::game::apply_actor_elevation_flags(f06, s7c, static_cast<uint16_t>(c.r[5]));
            wr_u8(c.r[4] + thor::game::kActorOffsetVisualFlags06, static_cast<uint8_t>(f06));
            wr_i16(c.r[4] + thor::game::kActorOffsetScaled7C, s7c);
            c.pc = c.pr;
            return true;
        }
        case 0x06017010u: {
            uint8_t idx = static_cast<uint8_t>(c.r[5] & 0xFFu);
            const uint32_t clamped = thor::game::resolve_actor_sprite_table_index(idx);
            uint8_t ptr_be[4]{};
            sh2_mem_read(thor::game::kAddrSpriteTableBase + static_cast<uint32_t>(idx) * 4u, ptr_be, 4);
            sh2_mem_write(c.r[4] + thor::game::kActorOffsetSpritePtrD0, ptr_be, 4);
            c.r[0] = clamped;
            c.pc = c.pr;
            return true;
        }
        default: return handle_gfx_game_func(c, addr);
    }
}

} // namespace thor::probe
