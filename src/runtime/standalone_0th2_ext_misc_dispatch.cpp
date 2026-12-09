/// @file standalone_0th2_ext_misc_dispatch.cpp
/// @brief Standalone dispatch for `ext`, `ext2`, `misc`, and remaining `items` `0TH2.BIN` leaf modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_ext_leaf.hpp"
#include "thor/game/actor_misc_leaf.hpp"
#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_state_leaf.hpp"
#include "thor/game/actor_visual_leaf.hpp"
#include "thor/game/direct_items_leaf.hpp"
#include "thor/game/player_input.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_ext_misc(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m) {
    auto rd_u8 = [&](uint32_t a) -> uint8_t { return static_cast<uint8_t>(m.ld8(a)); };
    auto rd_i16 = [&](uint32_t a) -> int16_t { return static_cast<int16_t>(m.ld16(a)); };
    auto rd_u32 = [&](uint32_t a) -> uint32_t { return m.ld32(a); };
    auto wr_u8 = [&](uint32_t a, uint8_t v) { m.st8(a, v); };
    auto wr_i16 = [&](uint32_t a, int16_t v) { m.st16(a, static_cast<uint16_t>(v)); };
    switch (addr) {
        // --- oth2_native_game_ext.hpp ---

        case 0x06016CDCu: case 0x06016CFAu: {
            const uint32_t base = (addr == 0x06016CDCu) ? 0x06095BE8u : 0x06095FE8u;
            for (uint32_t off = 0; off < 0x400u; off += 32u) m.st8(base + off, 0xFFu);
            c.pc = c.pr;
            return true;
        }
        case 0x06016D18u: {
            for (uint32_t off = 0; off < 64u; off += 8u) m.st16(0x060963E8u + off, 0xFFFFu);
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
            for (uint32_t i = 0; i < 16u; ++i) m.st16(dst + i * 2u, m.ld16(src + i * 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x06016A7Eu: {
            const uint32_t dst = 0x25F00600u + (c.r[4] << 5);
            for (uint32_t i = 0; i < 16u; ++i) m.st16(dst + i * 2u, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x06016AA0u: {
            const uint32_t pa = 0x25F00600u + (c.r[4] << 5), pb = 0x25F00600u + (c.r[5] << 5);
            for (uint32_t i = 0; i < 16u; ++i) {
                const uint16_t va = static_cast<uint16_t>(m.ld16(pa + i * 2u)), vb = m.ld16(pb + i * 2u);
                m.st16(pa + i * 2u, vb);
                m.st16(pb + i * 2u, va);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06016AD6u: {
            const uint32_t src = 0x25F00600u + (c.r[4] << 5), dst = 0x25F00600u + (c.r[5] << 5);
            for (uint32_t i = 0; i < 16u; ++i) m.st16(dst + i * 2u, m.ld16(src + i * 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x06016B34u: {
            for (uint32_t off = 0; off < 32u; off += 4u) m.st32(0x06096468u + off, 0u);
            for (uint32_t i = 0; i < 128u; ++i) m.st16(0x25F00600u + i * 2u, 0u);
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
            m.st32(c.r[4] + thor::game::kActorOffsetSpritePtrD0, m.ld32(thor::game::kAddrSpriteTableBase + static_cast<uint32_t>(idx) * 4u));
            c.r[0] = clamped;
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_ext2.hpp ---

        case 0x060655F0u: {
            const uint32_t ext = c.r[4] + 0xD4u;
            const uint16_t v = ((m.ld8(ext + 6u) & 0x80u) != 0u)
                ? 0xFFFFu
                : static_cast<uint16_t>(m.ld32(ext) & 0xFFFFu);
            m.st16(c.r[4] + 0x78u, v);
            c.pc = c.pr;
            return true;
        }
        case 0x060659BAu:
            if (m.ld32(0x06088AF8u) == c.r[4]) m.st16(0x06088AFCu, 0u);
            m.st16(c.r[4], 0u);
            c.pc = c.pr;
            return true;
        case 0x06066298u:
            c.r[0] = (m.ld32(c.r[4] + 12u) == 0u && static_cast<int32_t>(m.ld32(c.r[4] + 0xBCu)) < 0) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x060662CAu: {
            const uint32_t ext = c.r[4] + 0xD4u;
            if (static_cast<int32_t>(m.ld32(ext + 12u)) <= -0x50000) {
                const int32_t v = -static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 12u))) - 4;
                m.st8(thor::game::kAddrLandingRecoveryByte, static_cast<uint8_t>(v));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606656Eu:
            c.r[0] = static_cast<uint32_t>(thor::game::asr1_i32(static_cast<int32_t>(c.r[4])));
            c.pc = c.pr;
            return true;
        case 0x0606718Eu:
            c.r[0] = static_cast<uint32_t>(thor::game::map_state_threshold(
                static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu)), 4, 63, 6, 100, -1));
            c.pc = c.pr;
            return true;
        case 0x06067C70u: {
            int8_t cnt = static_cast<int8_t>(m.ld8(c.r[4] + 0x62u));
            int16_t fr = static_cast<int16_t>(m.ld16(c.r[4] + 0x50u));
            const uint32_t res = thor::game::step_actor_delay_counter(cnt, fr, 1u);
            m.st8(c.r[4] + 0x62u, static_cast<uint8_t>(cnt));
            m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(fr));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x06068402u:
            if (static_cast<int32_t>(m.ld32(c.r[4] + 48u)) > 0) m.st32(c.r[4] + 48u, 0u);
            c.r[0] = (static_cast<int16_t>(m.ld16(c.r[4] + 104u)) != 0) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0606AB02u: {
            const int16_t s = static_cast<int16_t>(m.ld16(c.r[4] + 0x7Eu));
            c.r[0] = (s >= 9) ? 76u : (s >= 6) ? 158u : 0xFFFFFFFFu;
            c.pc = c.pr;
            return true;
        }
        case 0x0606B25Cu:
            m.st32(c.r[4] + 0xDCu, m.ld32(c.r[4] + 0xD4u));
            c.pc = c.pr;
            return true;
        case 0x0606B266u: {
            int32_t t = static_cast<int32_t>(m.ld32(c.r[4] + 0xDCu));
            const uint32_t res = thor::game::tick_ext_timer_i32(t);
            m.st32(c.r[4] + 0xDCu, static_cast<uint32_t>(t));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_misc.hpp ---

        case 0x060493C0u: {
            int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            thor::game::despawn_actor_if_flag05_bit0(m.ld8(c.r[4] + 5u), id);
            m.st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x0604A62Au: {
            uint32_t p = thor::game::kMainActorPoolBase;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i, p += thor::game::kActorStrideBytes) {
                if (static_cast<int16_t>(m.ld16(p)) == 55 && static_cast<int8_t>(m.ld8(p + 30u)) == 0) {
                    break;
                }
            }
            c.r[0] = p;
            c.pc = c.pr;
            return true;
        }
        case 0x0604AD8Cu:
            m.st16(c.r[4] + 0xD4u + 18u, 0x12Cu);
            m.st8(c.r[4] + 0x5Eu, 0x80u);
            m.st8(c.r[4] + 0x5Fu, 0u);
            m.st16(c.r[4] + 0x678u + 0x76u, 0u);
            c.pc = c.pr;
            return true;
        case 0x0604B2B0u:
            if (static_cast<int16_t>(m.ld16(c.r[4] + 0x76u)) == 0) {
                m.st16(c.r[4] + 0x7Eu, 4u);
                m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x08u));
                m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) | 0x40u));
            }
            c.pc = c.pr;
            return true;
        case 0x0604D036u: {
            int16_t id = static_cast<int16_t>(m.ld16(c.r[4]));
            int16_t sx = static_cast<int16_t>(m.ld16(c.r[4] + 0x58u));
            int16_t sy = static_cast<int16_t>(m.ld16(c.r[4] + 0x5Au));
            thor::game::step_actor_scale_shrink(id, sx, sy);
            m.st16(c.r[4], static_cast<uint16_t>(id));
            m.st16(c.r[4] + 0x58u, static_cast<uint16_t>(sx));
            m.st16(c.r[4] + 0x5Au, static_cast<uint16_t>(sy));
            c.pc = c.pr;
            return true;
        }
        case 0x0604D2ACu:
            m.st8(c.r[4] + 0xD4u + 20u, 15u);
            m.st8(c.r[4] + 0xD4u + 21u, 7u);
            c.pc = c.pr;
            return true;
        case 0x06050D8Eu:
            m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) | 0x11u));
            m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) | 0x40u));
            m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) | 0x08u));
            c.pc = c.pr;
            return true;
        case 0x06050DA2u:
            m.st8(c.r[4] + 7u, static_cast<uint8_t>(m.ld8(c.r[4] + 7u) & 0xEEu));
            m.st8(c.r[4] + 6u, static_cast<uint8_t>(m.ld8(c.r[4] + 6u) & 0xBFu));
            m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xF7u));
            c.pc = c.pr;
            return true;
        case 0x060523E6u: case 0x06053B0Eu: {
            int8_t cnt = static_cast<int8_t>(m.ld8(c.r[4] + 0x62u));
            int16_t fr = static_cast<int16_t>(m.ld16(c.r[4] + 0x50u));
            const uint32_t res = thor::game::step_actor_delay_counter(
                cnt, fr, (addr == 0x060523E6u) ? 1u : 0xFFFFFFFFu);
            m.st8(c.r[4] + 0x62u, static_cast<uint8_t>(cnt));
            m.st16(c.r[4] + 0x50u, static_cast<uint16_t>(fr));
            c.r[0] = res;
            c.pc = c.pr;
            return true;
        }
        case 0x06052970u:
            if (static_cast<int16_t>(m.ld16(0x06088AFCu)) == 0) {
                m.st32(0x06088AF8u, c.r[4]);
                m.st16(0x06088AFCu, 2u);
            }
            c.pc = c.pr;
            return true;
        case 0x06053BFAu:
            m.st8(c.r[4] + 0x61u, m.ld8(c.r[5] + 0x61u));
            m.st16(c.r[4] + 0xD4u + 16u, m.ld16(c.r[5] + 0xD4u + 16u));
            c.pc = c.pr;
            return true;
    
        // --- oth2_native_game_items.hpp ---

        case 0x0600444Eu: {
            const uint32_t cur = m.ld32(thor::game::kAddrItemsVdp1CmdCursor);
            m.st16(cur, 0x8000u);
            m.st32(thor::game::kAddrItemsVdp1CmdCursor, cur + 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x06004678u:
            c.r[0] = m.ld32(thor::game::kAddrSysFlags7E0) & 0x200u;
            c.pc = c.pr;
            return true;
        case 0x060144F4u: m.st8(c.r[5] + 0xDCu, 1u); c.pc = c.pr; return true;
        case 0x060144FCu: m.st8(c.r[5] + 0xDCu, 2u); c.pc = c.pr; return true;
        case 0x06014504u: m.st8(c.r[5] + 0xDCu, 3u); c.pc = c.pr; return true;
        case 0x0601450Cu: m.st8(c.r[5] + 0xDCu, 4u); c.pc = c.pr; return true;
        case 0x06014514u: m.st8(c.r[5] + 0xDCu, 5u); c.pc = c.pr; return true;
        case 0x0601451Cu: m.st8(c.r[5] + 0xDCu, 6u); c.pc = c.pr; return true;
    
        default: return false;
    }
}

} // namespace thor::runtime::detail
