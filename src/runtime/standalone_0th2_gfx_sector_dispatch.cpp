/// @file standalone_0th2_gfx_sector_dispatch.cpp
/// @brief Standalone dispatch for `gfx`, `sector`, and `shifts` `0TH2.BIN` leaf modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/actor_pool.hpp"
#include "thor/game/actor_sector_state.hpp"
#include "thor/game/core_gfx_leaf.hpp"
#include "thor/game/rng_anim_map.hpp"
#include "thor/game/sh2_shift_rt_leaf.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_gfx_sector(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m) {
    switch (addr) {
        // --- oth2_native_game_gfx.hpp ---

        case 0x06004086u:
            c.r[0] = thor::game::pack_rgb1555(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x060040BAu: {
            uint32_t p = c.r[4], n_blocks = c.r[5];
            do {
                const uint32_t src = m.ld32(p); p += 4;
                const uint16_t off_w = static_cast<uint16_t>(m.ld16(p)); p += 2;
                const uint32_t dst_init = thor::game::kAddrVdp1VramBase + (static_cast<uint32_t>(off_w) << 3);
                uint32_t s = src, d = dst_init;
                uint32_t cnt = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p))); p += 2;
                do {
                    for (uint32_t k = 0; k < 32u; k += 4u) m.st32(d + k, m.ld32(s + k));
                    s += 32u; d += 32u; cnt -= 1u;
                } while (cnt != 0u);
                n_blocks -= 1u;
            } while (n_blocks != 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x060043B0u: {
            uint32_t cur = m.ld32(thor::game::kAddrBssStartPtr);
            const uint32_t end = m.ld32(thor::game::kAddrBssEndPtr);
            while (cur < end) { m.st32(cur, 0u); cur += 4u; }
            c.pc = c.pr;
            return true;
        }
        case 0x0600442Eu: {
            m.st32(thor::game::kAddrVdp1CmdCursor, thor::game::kAddrVdp1CmdBase);
            m.st16(thor::game::kAddrVdp1CmdCount, 0u);
            const uint32_t cur = m.ld32(thor::game::kAddrVdp1CmdCursor);
            m.st16(cur, 0x4000u);
            m.st32(thor::game::kAddrVdp1CmdCursor, cur + 32u);
            m.st16(thor::game::kAddrVdp1CmdCount, static_cast<uint16_t>(m.ld16(thor::game::kAddrVdp1CmdCount) + 1));
            c.pc = c.pr;
            return true;
        }
        case 0x06004AAEu: {
            uint32_t dst = c.r[4], cnt = c.r[5];
            while (cnt != 0u) { m.st32(dst, c.r[6]); dst += 4u; cnt -= 1u; }
            c.pc = c.pr;
            return true;
        }
        case 0x06004AC0u: {
            uint32_t dst = c.r[4], cnt = c.r[5];
            while (cnt != 0u) { m.st16(dst, static_cast<uint16_t>(c.r[6])); dst += 2u; cnt -= 1u; }
            c.pc = c.pr;
            return true;
        }
        case 0x06004AD2u: {
            m.st16(thor::game::kAddrVdp2Tvmd, static_cast<uint16_t>((m.ld16(thor::game::kAddrVdp2Tvmd) & 0x7FFFu) | 0x8000u));
            m.st16(thor::game::kAddrVdp2TvmdMirror, static_cast<uint16_t>((m.ld16(thor::game::kAddrVdp2TvmdMirror) & 0x7FFFu) | 0x8000u));
            c.pc = c.pr;
            return true;
        }
        case 0x06004AF0u: {
            m.st16(thor::game::kAddrVdp2Tvmd, static_cast<uint16_t>(m.ld16(thor::game::kAddrVdp2Tvmd) & 0x7EFFu));
            m.st16(thor::game::kAddrVdp2TvmdMirror, static_cast<uint16_t>(m.ld16(thor::game::kAddrVdp2TvmdMirror) & 0x7FFFu));
            c.pc = c.pr;
            return true;
        }
        case 0x060057FCu: {
            uint16_t x = 0, y = 0;
            thor::game::set_debug_text_cursor(x, y, static_cast<uint16_t>(c.r[4]), static_cast<uint16_t>(c.r[5]));
            m.st16(thor::game::kAddrDebugTextX, x);
            m.st16(thor::game::kAddrDebugTextY, y);
            c.pc = c.pr;
            return true;
        }
        case 0x06005824u: {
            uint16_t x = 0, y = static_cast<uint16_t>(m.ld16(thor::game::kAddrDebugTextY));
            thor::game::newline_debug_text_cursor(x, y);
            m.st16(thor::game::kAddrDebugTextX, x);
            m.st16(thor::game::kAddrDebugTextY, y);
            c.pc = c.pr;
            return true;
        }
        case 0x0600599Cu:
            m.st8(thor::game::kAddrDebugTextFg, static_cast<uint8_t>(c.r[4]));
            m.st8(thor::game::kAddrDebugTextBg, static_cast<uint8_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x06008574u:
            m.st16(thor::game::kAddrInputSlotBase + 6u, 0xFFFFu);
            m.st16(thor::game::kAddrInputSlotBase + 18u, 0xFFFFu);
            m.st16(thor::game::kAddrInputSlotBase + 30u, 0xFFFFu);
            c.pc = c.pr;
            return true;
        case 0x06008DE4u: {
            const uint32_t nibble_x2 = (static_cast<uint32_t>(m.ld8(c.r[5])) >> 4u) << 1u;
            m.st16(c.r[6], static_cast<uint16_t>(m.ld8(c.r[4] + nibble_x2)));
            c.pc = c.pr;
            return true;
        }
        case 0x06009F44u: {
            int32_t idx = static_cast<int32_t>(m.ld32(thor::game::kAddrPrngIndex)) + 1;
            if (idx >= thor::game::kPrngRingSize) idx = 0;
            m.st32(thor::game::kAddrPrngIndex, static_cast<uint32_t>(idx));
            int32_t tap = idx - thor::game::kPrngTapOffset;
            if (tap < 0) tap += thor::game::kPrngRingSize;
            const uint32_t a_idx = thor::game::kAddrPrngRing + static_cast<uint32_t>(idx) * 4u;
            const uint32_t a_tap = thor::game::kAddrPrngRing + static_cast<uint32_t>(tap) * 4u;
            const uint32_t v = m.ld32(a_idx) ^ m.ld32(a_tap);
            m.st32(a_idx, v);
            c.r[0] = v;
            c.pc = c.pr;
            return true;
        }
        case 0x0600B1E6u: case 0x0600B204u: {
            if (addr == 0x0600B204u) {
                m.st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(c.r[5]));
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(c.r[6]));
            } else {
                m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(c.r[5]));
            }
            m.st16(c.r[4] + 0x4Eu, 0xFFFFu);
            m.st8(c.r[4] + 5u, static_cast<uint8_t>(m.ld8(c.r[4] + 5u) & 0xF8u));
            m.st16(c.r[4] + 0x52u, 0u);
            m.st16(c.r[4] + 0x50u, 0x03E7u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600B668u: {
            const int16_t id = static_cast<int16_t>(c.r[4]);
            if (id < 0x100) { c.r[0] = c.r[4]; c.pc = c.pr; return true; }
            uint32_t p = thor::game::kAddrIdRemapTable;
            for (;;) {
                const int16_t k = static_cast<int16_t>(m.ld16(p));
                if (k == 0) { c.r[0] = 0x50u; break; }
                if (k == id) { c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p + 2u)))); break; }
                p += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600B692u: {
            const int16_t val = static_cast<int16_t>(c.r[4]);
            uint32_t p = thor::game::kAddrIdRemapTable;
            for (;;) {
                const int16_t k = static_cast<int16_t>(m.ld16(p));
                if (k == 0) { c.r[0] = 0xFFFFFFFFu; break; }
                if (static_cast<int16_t>(m.ld16(p + 2u)) == val) { c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(k)); break; }
                p += 4u;
            }
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_sector.hpp ---

        case 0x0600DCBCu: {
            const int16_t z_base = static_cast<int16_t>(m.ld16(c.r[4] + 24u));
            const int16_t z_top  = static_cast<int16_t>(z_base + static_cast<int16_t>(m.ld16(c.r[4] + 36u)));
            const int32_t s0 = static_cast<int32_t>(z_base) >> 4;
            const int32_t s1 = static_cast<int32_t>(z_top) >> 4;
            c.r[0] = (static_cast<int16_t>(s1) > 30)
                ? 0xFFFFFFFFu
                : (m.ld32(thor::game::kAddrSectorLowTable + static_cast<uint32_t>(static_cast<int16_t>(s0)) * 4u) &
                   m.ld32(thor::game::kAddrSectorHighTable + static_cast<uint32_t>(static_cast<int16_t>(s1)) * 4u));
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
                : (m.ld32(thor::game::kAddrSectorLowTable + static_cast<uint32_t>(static_cast<int16_t>(s0)) * 4u) &
                   m.ld32(thor::game::kAddrSectorHighTable + static_cast<uint32_t>(static_cast<int16_t>(s1)) * 4u));
            c.pc = c.pr;
            return true;
        }
        case 0x0600DE96u: {
            const int16_t z = static_cast<int16_t>(c.r[5]);
            if (z < 0 || z > 0x5F0) { c.r[0] = 0xFFFFFFFFu; c.pc = c.pr; return true; }
            if (z > 0x1E0) { c.r[0] = 0u; c.pc = c.pr; return true; }
            const uint32_t mask = thor::game::sign_extend_20bit_mask(m.ld32(c.r[4] + 72u));
            c.r[0] = mask & m.ld32(thor::game::kAddrSectorPlaneTable + static_cast<uint32_t>(z >> 4) * 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600FD58u: {
            const uint32_t hud = m.ld32(thor::game::kAddrGlobalHudPtr);
            m.st16(hud + 16u, 0x03E8u);
            const uint8_t f05 = static_cast<uint8_t>(m.ld8(c.r[4] + 5u));
            int16_t anim = static_cast<int16_t>(m.ld16(c.r[4] + 0x4Cu));
            int16_t ttl  = static_cast<int16_t>(m.ld16(c.r[4] + 0x80u));
            int16_t id   = static_cast<int16_t>(m.ld16(c.r[4]));
            thor::game::step_actor_ttl_and_hit_anim(f05, anim, ttl, id);
            if ((f05 & 1u) != 0u) m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(anim));
            m.st16(c.r[4] + 0x80u, static_cast<uint16_t>(ttl));
            if (ttl == 0) m.st16(c.r[4], static_cast<uint16_t>(id));
            c.pc = c.pr;
            return true;
        }
        case 0x06010260u: {
            if (c.r[4] == thor::game::kAddrPlayerActorBase) {
                uint32_t tgt = 0u;
                if (static_cast<int8_t>(m.ld8(c.r[4] + 29u)) != 0) {
                    const uint32_t p = m.ld32(c.r[4] + 0xC4u);
                    if (static_cast<int16_t>(m.ld16(p)) == 11 && static_cast<int16_t>(m.ld16(p + 0x7Eu)) == 0) tgt = p;
                }
                if (tgt == 0u) {
                    const uint32_t p = m.ld32(c.r[4] + 0xC8u);
                    if (p != 0u && static_cast<int16_t>(m.ld16(p)) == 11 && static_cast<int16_t>(m.ld16(p + 0x7Eu)) == 0) tgt = p;
                }
                if (tgt != 0u) {
                    m.st16(tgt + 0x7Eu, 1u);
                    m.st32(tgt + 0xD4u, c.r[4]);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060103C2u: {
            const int8_t facing = static_cast<int8_t>(m.ld8(c.r[4] + 0x5Cu));
            const int16_t mask = static_cast<int16_t>(m.ld16(thor::game::kAddrPushDirMask));
            m.st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(thor::game::select_push_anim_by_facing(facing, mask)));
            c.pc = c.pr;
            return true;
        }
        case 0x060138C0u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kMainActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kMainActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(m.ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060138E0u: {
            c.r[0] = 0u;
            for (uint32_t i = 0; i < thor::game::kAuxActorPoolCount; ++i) {
                const uint32_t slot = thor::game::kAuxActorPoolBase + i * thor::game::kActorStrideBytes;
                if (static_cast<int16_t>(m.ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_shifts.hpp ---

        case 0x0606E72Cu:
            m.st32(c.r[15] - 4u, c.r[4]);
            m.st32(c.r[15] - 8u, c.r[5]);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        case 0x0606E738u:
            m.st32(c.r[15] - 4u, c.r[4]);
            m.st32(c.r[15] - 8u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0606ED10u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 6u); c.pc = c.pr; return true;
        case 0x0606ED18u: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 7u); c.pc = c.pr; return true;
        case 0x0606ED22u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 14u); c.pc = c.pr; return true;
        case 0x0606ED2Cu: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 15u); c.pc = c.pr; return true;
        case 0x0606ED38u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 22u); c.pc = c.pr; return true;
        case 0x0606ED42u: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 23u); c.pc = c.pr; return true;
        case 0x0606ED4Eu: c.t = (c.r[0] >> 29u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 27u); c.pc = c.pr; return true;
        case 0x0606ED58u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 28u); c.pc = c.pr; return true;
        case 0x0606ED62u: c.t = (c.r[0] >> 2u) & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 3u); c.pc = c.pr; return true;
        case 0x0606ED6Cu: c.t = (c.r[0] >> 1u) & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 2u); c.pc = c.pr; return true;
        case 0x0606ED74u: c.t = c.r[0] & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 1u); c.pc = c.pr; return true;
        case 0x0606ED7Au: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 6u); c.pc = c.pr; return true;
        case 0x0606ED82u: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 7u); c.pc = c.pr; return true;
        case 0x0606ED8Cu: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 14u); c.pc = c.pr; return true;
        case 0x0606ED96u: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 15u); c.pc = c.pr; return true;
        case 0x0606EDA2u: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 22u); c.pc = c.pr; return true;
        case 0x0606EDACu: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 23u); c.pc = c.pr; return true;
        case 0x0606EDB8u: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 28u); c.pc = c.pr; return true;
        case 0x0606EDC2u: c.t = (c.r[0] >> 2u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 27u); c.pc = c.pr; return true;
        case 0x0606EDCCu: c.t = (c.r[0] >> 29u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 3u); c.pc = c.pr; return true;
        case 0x0606EDD6u: c.t = (c.r[0] >> 30u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 2u); c.pc = c.pr; return true;
        case 0x0606EDDEu: c.t = (c.r[0] >> 31u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 1u); c.pc = c.pr; return true;
    
        default: return false;
    }
}

} // namespace thor::runtime::detail
