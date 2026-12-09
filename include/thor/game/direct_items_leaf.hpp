#pragma once
/**
 * @file direct_items_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 direct item/HP/MP/buff/key/gem leaf helpers (34 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0600444E`, `0x06004678` (VDP1 draw-end 0x8000 emitter & system flag 0x200 check)
 * - `0x060141C6`, `0x060141D6`, `0x060141E6` (key tier minimum clamp at `0x06088707`)
 * - `0x060141F6`, `0x0601420A`, `0x0601421E`, `0x06014232`, `0x06014246`, `0x0601425A`
 *   (gem/scroll slot increment capped < 10 at `0x060886F6..0x060886FB`)
 * - `0x060142D8`, `0x060142E4`, `0x060142F0`, `0x060142FC`, `0x06014308`
 *   (buff timers `0x060917AE..0x060917B4` and haste buff `0x060917A8..0x060917AC`)
 * - `0x060144F4`, `0x060144FC`, `0x06014504`, `0x0601450C`, `0x06014514`, `0x0601451C`
 *   (actor field `+0xDC` byte setter 1..6)
 * - `0x06014592`, `0x0601459E`, `0x060145AA`, `0x060145B6`, `0x060145C2`, `0x060145CE`, `0x060145DA`
 *   (pending HP delta at `0x060886EE`)
 * - `0x060145E6`, `0x060145F2`, `0x060145FE`, `0x0601460A`, `0x06014616`
 *   (pending MP delta at `0x060886F0`)
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrItemsVdp1CmdCursor = 0x0609650Cu;
inline constexpr uint32_t kAddrSysFlags7E0   = 0x060917E0u;
inline constexpr uint32_t kAddrKeyTier8707   = 0x06088707u;
inline constexpr uint32_t kAddrGemSlotBase   = 0x060886F6u;
inline constexpr uint32_t kAddrHasteParam    = 0x060917A8u;
inline constexpr uint32_t kAddrHasteClear    = 0x060917AAu;
inline constexpr uint32_t kAddrHasteTimer    = 0x060917ACu;
inline constexpr uint32_t kAddrBuffTimerAE   = 0x060917AEu;
inline constexpr uint32_t kAddrBuffTimerB0   = 0x060917B0u;
inline constexpr uint32_t kAddrBuffTimerB2   = 0x060917B2u;
inline constexpr uint32_t kAddrBuffTimerB4   = 0x060917B4u;
inline constexpr uint32_t kAddrPendingHp     = 0x060886EEu;
inline constexpr uint32_t kAddrPendingMp     = 0x060886F0u;

/**
 * @brief Raise signed key tier to at least `min_tier` (`0x060141C6..0x060141E6`).
 */
constexpr void raise_key_tier_min(int8_t& tier, int8_t min_tier) noexcept {
    if (tier < min_tier) {
        tier = min_tier;
    }
}

/**
 * @brief Increment signed gem/scroll slot if strictly below `cap` (`0x060141F6..0x0601425A`).
 */
constexpr void increment_gem_slot_capped(int8_t& slot, int8_t cap = 10) noexcept {
    if (slot < cap) {
        slot = static_cast<int8_t>(slot + 1);
    }
}

/**
 * @brief Add signed 16-bit delta to a buff timer or pending HP/MP accumulator.
 */
constexpr void add_i16_delta(int16_t& target, int16_t delta) noexcept {
    target = static_cast<int16_t>(target + delta);
}

/**
 * @brief Apply haste buff (`0x06014308`): clears `flag_aa`, initializes or extends `param_a8`, sets `timer_ac = 0x12C`.
 */
constexpr void apply_haste_buff(
    uint16_t& param_a8,
    uint16_t& flag_aa,
    uint16_t& timer_ac) noexcept {
    flag_aa = 0u;
    if (timer_ac == 0u) {
        param_a8 = 0x140u;
    } else {
        param_a8 = static_cast<uint16_t>(param_a8 + 64u);
    }
    timer_ac = 0x12Cu;
}

} // namespace thor::game
