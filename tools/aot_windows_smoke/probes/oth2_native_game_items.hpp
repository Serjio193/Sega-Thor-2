#pragma once

/// @file oth2_native_game_items.hpp
/// @brief Direct-call native overrides for 34 item/HP/MP/buff/key/gem/VDP1 leaf helpers (Batch P26).

#include <cstdint>

#include "sh2.h"
#include "thor/game/direct_items_leaf.hpp"
#include "oth2_native_game_actor_cd.hpp"

namespace thor::probe {

namespace detail {

/// @brief Raise the global key tier at 0x06088707 to at least `min_tier`.
inline void native_raise_key_tier(int8_t min_tier) noexcept {
    int8_t tier = static_cast<int8_t>(ld8(thor::game::kAddrKeyTier8707));
    thor::game::raise_key_tier_min(tier, min_tier);
    st8(thor::game::kAddrKeyTier8707, static_cast<uint8_t>(tier));
}

/// @brief Increment a capped gem slot byte at `kAddrGemSlotBase + offset`.
inline void native_inc_gem_slot(uint32_t offset) noexcept {
    const uint32_t addr = thor::game::kAddrGemSlotBase + offset;
    int8_t slot = static_cast<int8_t>(ld8(addr));
    thor::game::increment_gem_slot_capped(slot);
    st8(addr, static_cast<uint8_t>(slot));
}

/// @brief Add signed 16-bit `delta` to big-endian word at `addr`.
inline void native_add_i16(uint32_t addr, int16_t delta) noexcept {
    int16_t val = static_cast<int16_t>(ld16(addr));
    thor::game::add_i16_delta(val, delta);
    st16(addr, static_cast<uint16_t>(val));
}

} // namespace detail

/// @brief Handle direct native calls for Batch P26 leaf functions.
inline bool handle_items_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0600444Eu: {
            const uint32_t cur = ld32(thor::game::kAddrItemsVdp1CmdCursor);
            st16(cur, 0x8000u);
            st32(thor::game::kAddrItemsVdp1CmdCursor, cur + 4u);
            c.pc = c.pr;
            return true;
        }
        case 0x06004678u:
            c.r[0] = ld32(thor::game::kAddrSysFlags7E0) & 0x200u;
            c.pc = c.pr;
            return true;
        case 0x060141C6u: detail::native_raise_key_tier(1); c.pc = c.pr; return true;
        case 0x060141D6u: detail::native_raise_key_tier(2); c.pc = c.pr; return true;
        case 0x060141E6u: detail::native_raise_key_tier(3); c.pc = c.pr; return true;
        case 0x060141F6u: detail::native_inc_gem_slot(0u); c.pc = c.pr; return true;
        case 0x0601420Au: detail::native_inc_gem_slot(1u); c.pc = c.pr; return true;
        case 0x0601421Eu: detail::native_inc_gem_slot(2u); c.pc = c.pr; return true;
        case 0x06014232u: detail::native_inc_gem_slot(3u); c.pc = c.pr; return true;
        case 0x06014246u: detail::native_inc_gem_slot(4u); c.pc = c.pr; return true;
        case 0x0601425Au: detail::native_inc_gem_slot(5u); c.pc = c.pr; return true;
        case 0x060142D8u: detail::native_add_i16(thor::game::kAddrBuffTimerAE, 0x708); c.pc = c.pr; return true;
        case 0x060142E4u: detail::native_add_i16(thor::game::kAddrBuffTimerB0, 0x258); c.pc = c.pr; return true;
        case 0x060142F0u: detail::native_add_i16(thor::game::kAddrBuffTimerB2, 0x708); c.pc = c.pr; return true;
        case 0x060142FCu: detail::native_add_i16(thor::game::kAddrBuffTimerB4, 0x708); c.pc = c.pr; return true;
        case 0x06014308u: {
            uint16_t param = ld16(thor::game::kAddrHasteParam);
            uint16_t flag = ld16(thor::game::kAddrHasteClear);
            uint16_t timer = ld16(thor::game::kAddrHasteTimer);
            thor::game::apply_haste_buff(param, flag, timer);
            st16(thor::game::kAddrHasteParam, param);
            st16(thor::game::kAddrHasteClear, flag);
            st16(thor::game::kAddrHasteTimer, timer);
            c.pc = c.pr;
            return true;
        }
        case 0x060144F4u: st8(c.r[5] + 0xDCu, 1u); c.pc = c.pr; return true;
        case 0x060144FCu: st8(c.r[5] + 0xDCu, 2u); c.pc = c.pr; return true;
        case 0x06014504u: st8(c.r[5] + 0xDCu, 3u); c.pc = c.pr; return true;
        case 0x0601450Cu: st8(c.r[5] + 0xDCu, 4u); c.pc = c.pr; return true;
        case 0x06014514u: st8(c.r[5] + 0xDCu, 5u); c.pc = c.pr; return true;
        case 0x0601451Cu: st8(c.r[5] + 0xDCu, 6u); c.pc = c.pr; return true;
        case 0x06014592u: detail::native_add_i16(thor::game::kAddrPendingHp, 0x190); c.pc = c.pr; return true;
        case 0x0601459Eu: detail::native_add_i16(thor::game::kAddrPendingHp, 0x320); c.pc = c.pr; return true;
        case 0x060145AAu: detail::native_add_i16(thor::game::kAddrPendingHp, 0x4B0); c.pc = c.pr; return true;
        case 0x060145B6u: detail::native_add_i16(thor::game::kAddrPendingHp, 0x640); c.pc = c.pr; return true;
        case 0x060145C2u: detail::native_add_i16(thor::game::kAddrPendingHp, 0x7D0); c.pc = c.pr; return true;
        case 0x060145CEu: detail::native_add_i16(thor::game::kAddrPendingHp, 0x960); c.pc = c.pr; return true;
        case 0x060145DAu: detail::native_add_i16(thor::game::kAddrPendingHp, -0x320); c.pc = c.pr; return true;
        case 0x060145E6u: detail::native_add_i16(thor::game::kAddrPendingMp, 0x190); c.pc = c.pr; return true;
        case 0x060145F2u: detail::native_add_i16(thor::game::kAddrPendingMp, 0x320); c.pc = c.pr; return true;
        case 0x060145FEu: detail::native_add_i16(thor::game::kAddrPendingMp, 0x4B0); c.pc = c.pr; return true;
        case 0x0601460Au: detail::native_add_i16(thor::game::kAddrPendingMp, 0x640); c.pc = c.pr; return true;
        case 0x06014616u: detail::native_add_i16(thor::game::kAddrPendingMp, 0x7D0); c.pc = c.pr; return true;
        default: return handle_actor_cd_game_func(c, addr);
    }
}

} // namespace thor::probe
