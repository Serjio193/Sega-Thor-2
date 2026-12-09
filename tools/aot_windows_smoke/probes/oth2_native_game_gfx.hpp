#pragma once

/// @file oth2_native_game_gfx.hpp
/// @brief Direct-call native overrides for core/VDP/debug-text + PRNG/anim/map helpers (18 funcs).

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_sector.hpp"
#include "thor/game/core_gfx_leaf.hpp"
#include "thor/game/rng_anim_map.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered core graphics/RNG/anim-map leaf functions at `addr`.
inline bool handle_gfx_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x06004086u:
            c.r[0] = thor::game::pack_rgb1555(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x060040BAu: {
            uint32_t p = c.r[4], n_blocks = c.r[5];
            do {
                const uint32_t src = ld32(p); p += 4;
                const uint16_t off_w = static_cast<uint16_t>(ld16(p)); p += 2;
                const uint32_t dst_init = thor::game::kAddrVdp1VramBase + (static_cast<uint32_t>(off_w) << 3);
                uint32_t s = src, d = dst_init;
                uint32_t cnt = static_cast<uint32_t>(static_cast<int16_t>(ld16(p))); p += 2;
                do {
                    for (uint32_t k = 0; k < 32u; k += 4u) st32(d + k, ld32(s + k));
                    s += 32u; d += 32u; cnt -= 1u;
                } while (cnt != 0u);
                n_blocks -= 1u;
            } while (n_blocks != 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x060043B0u: {
            uint32_t cur = ld32(thor::game::kAddrBssStartPtr);
            const uint32_t end = ld32(thor::game::kAddrBssEndPtr);
            while (cur < end) { st32(cur, 0u); cur += 4u; }
            c.pc = c.pr;
            return true;
        }
        case 0x0600442Eu: {
            st32(thor::game::kAddrVdp1CmdCursor, thor::game::kAddrVdp1CmdBase);
            st16(thor::game::kAddrVdp1CmdCount, 0u);
            const uint32_t cur = ld32(thor::game::kAddrVdp1CmdCursor);
            st16(cur, 0x4000u);
            st32(thor::game::kAddrVdp1CmdCursor, cur + 32u);
            st16(thor::game::kAddrVdp1CmdCount, static_cast<uint16_t>(ld16(thor::game::kAddrVdp1CmdCount) + 1));
            c.pc = c.pr;
            return true;
        }
        case 0x06004AAEu: {
            uint32_t dst = c.r[4], cnt = c.r[5];
            while (cnt != 0u) { st32(dst, c.r[6]); dst += 4u; cnt -= 1u; }
            c.pc = c.pr;
            return true;
        }
        case 0x06004AC0u: {
            uint32_t dst = c.r[4], cnt = c.r[5];
            while (cnt != 0u) { st16(dst, static_cast<uint16_t>(c.r[6])); dst += 2u; cnt -= 1u; }
            c.pc = c.pr;
            return true;
        }
        case 0x06004AD2u: {
            st16(thor::game::kAddrVdp2Tvmd, static_cast<uint16_t>((ld16(thor::game::kAddrVdp2Tvmd) & 0x7FFFu) | 0x8000u));
            st16(thor::game::kAddrVdp2TvmdMirror, static_cast<uint16_t>((ld16(thor::game::kAddrVdp2TvmdMirror) & 0x7FFFu) | 0x8000u));
            c.pc = c.pr;
            return true;
        }
        case 0x06004AF0u: {
            st16(thor::game::kAddrVdp2Tvmd, static_cast<uint16_t>(ld16(thor::game::kAddrVdp2Tvmd) & 0x7EFFu));
            st16(thor::game::kAddrVdp2TvmdMirror, static_cast<uint16_t>(ld16(thor::game::kAddrVdp2TvmdMirror) & 0x7FFFu));
            c.pc = c.pr;
            return true;
        }
        case 0x060057FCu: {
            uint16_t x = 0, y = 0;
            thor::game::set_debug_text_cursor(x, y, static_cast<uint16_t>(c.r[4]), static_cast<uint16_t>(c.r[5]));
            st16(thor::game::kAddrDebugTextX, x);
            st16(thor::game::kAddrDebugTextY, y);
            c.pc = c.pr;
            return true;
        }
        case 0x06005824u: {
            uint16_t x = 0, y = static_cast<uint16_t>(ld16(thor::game::kAddrDebugTextY));
            thor::game::newline_debug_text_cursor(x, y);
            st16(thor::game::kAddrDebugTextX, x);
            st16(thor::game::kAddrDebugTextY, y);
            c.pc = c.pr;
            return true;
        }
        case 0x0600599Cu:
            st8(thor::game::kAddrDebugTextFg, static_cast<uint8_t>(c.r[4]));
            st8(thor::game::kAddrDebugTextBg, static_cast<uint8_t>(c.r[5]));
            c.pc = c.pr;
            return true;
        case 0x06008574u:
            st16(thor::game::kAddrInputSlotBase + 6u, 0xFFFFu);
            st16(thor::game::kAddrInputSlotBase + 18u, 0xFFFFu);
            st16(thor::game::kAddrInputSlotBase + 30u, 0xFFFFu);
            c.pc = c.pr;
            return true;
        case 0x06008DE4u: {
            const uint32_t nibble_x2 = (static_cast<uint32_t>(ld8(c.r[5])) >> 4u) << 1u;
            st16(c.r[6], static_cast<uint16_t>(ld8(c.r[4] + nibble_x2)));
            c.pc = c.pr;
            return true;
        }
        case 0x06009F44u: {
            int32_t idx = static_cast<int32_t>(ld32(thor::game::kAddrPrngIndex)) + 1;
            if (idx >= thor::game::kPrngRingSize) idx = 0;
            st32(thor::game::kAddrPrngIndex, static_cast<uint32_t>(idx));
            int32_t tap = idx - thor::game::kPrngTapOffset;
            if (tap < 0) tap += thor::game::kPrngRingSize;
            const uint32_t a_idx = thor::game::kAddrPrngRing + static_cast<uint32_t>(idx) * 4u;
            const uint32_t a_tap = thor::game::kAddrPrngRing + static_cast<uint32_t>(tap) * 4u;
            const uint32_t v = ld32(a_idx) ^ ld32(a_tap);
            st32(a_idx, v);
            c.r[0] = v;
            c.pc = c.pr;
            return true;
        }
        case 0x0600B1E6u: case 0x0600B204u: {
            if (addr == 0x0600B204u) {
                st16(c.r[4] + 0x7Eu, static_cast<uint16_t>(c.r[5]));
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(c.r[6]));
            } else {
                st16(c.r[4] + 0x4Cu, static_cast<uint16_t>(c.r[5]));
            }
            st16(c.r[4] + 0x4Eu, 0xFFFFu);
            st8(c.r[4] + 5u, static_cast<uint8_t>(ld8(c.r[4] + 5u) & 0xF8u));
            st16(c.r[4] + 0x52u, 0u);
            st16(c.r[4] + 0x50u, 0x03E7u);
            c.pc = c.pr;
            return true;
        }
        case 0x0600B668u: {
            const int16_t id = static_cast<int16_t>(c.r[4]);
            if (id < 0x100) { c.r[0] = c.r[4]; c.pc = c.pr; return true; }
            uint32_t p = thor::game::kAddrIdRemapTable;
            for (;;) {
                const int16_t k = static_cast<int16_t>(ld16(p));
                if (k == 0) { c.r[0] = 0x50u; break; }
                if (k == id) { c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(p + 2u)))); break; }
                p += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0600B692u: {
            const int16_t val = static_cast<int16_t>(c.r[4]);
            uint32_t p = thor::game::kAddrIdRemapTable;
            for (;;) {
                const int16_t k = static_cast<int16_t>(ld16(p));
                if (k == 0) { c.r[0] = 0xFFFFFFFFu; break; }
                if (static_cast<int16_t>(ld16(p + 2u)) == val) { c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(k)); break; }
                p += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        default: return handle_sector_game_func(c, addr);
    }
}

} // namespace thor::probe
