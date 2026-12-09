#pragma once
/**
 * @file p41_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P41-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060596BC`, `0x0606DBAA`, `0x0606EEF4`, `0x0606EF12`, `0x0606EF30`,
 * `0x0606EF4E`, `0x0606EF6C`, `0x0606EF8A`, `0x0606EFA8`, `0x0606EFC6`,
 * `0x0606EFE4`, `0x06080874`.
 */

#include <cstdint>

namespace thor::game {

/// Signed 16-bit state offset, threshold, buffer, and callee used by `f_060596BC`.
inline constexpr uint32_t P41_5_kOffsetState_060596BC = 0x0000007Eu;
inline constexpr int16_t  P41_5_kMinState_060596BC    = 2;
inline constexpr uint32_t P41_5_kAddrBuf_06085F40     = 0x06085F40u;
inline constexpr uint32_t P41_5_kCallee_0601BF98      = 0x0601BF98u;
inline constexpr uint32_t P41_5_kParamR5_060596BC     = 0x11u;

/// Actor extension offset, field offsets, stack/register args, and callee used by `f_0606DBAA`.
inline constexpr uint32_t P41_5_kActorExtOffset_D4 = 0x000000D4u;
inline constexpr uint32_t P41_5_kExtArgOffset_16   = 16u;
inline constexpr uint32_t P41_5_kExtArgOffset_22   = 22u;
inline constexpr uint32_t P41_5_kParamR6_0606DBAA  = 30u;
inline constexpr uint32_t P41_5_kStackArg_220F     = 0x0000220Fu;
inline constexpr uint32_t P41_5_kCallee_0601CA3A   = 0x0601CA3Au;

/// Callback pointer table base (`0x06086B40`) and shared return PC (`0x0606F4FA`) for `0x0606EEF4..0x0606EFE4`.
inline constexpr uint32_t P41_5_kCallbackTable_06086B40 = 0x06086B40u;
inline constexpr uint32_t P41_5_kCallbackRetPC_0606F4FA = 0x0606F4FAu;

/// SH-2 cache-through/purge address masks and 16-byte line stride used by `f_06080874`.
inline constexpr uint32_t P41_5_kPhysAddrMask_1FFFFFFF    = 0x1FFFFFFFu;
inline constexpr uint32_t P41_5_kCacheThroughBit_40000000 = 0x40000000u;
inline constexpr uint32_t P41_5_kLineAlignMask_FFFFFFF0   = 0xFFFFFFF0u;
inline constexpr uint32_t P41_5_kLineStride_16            = 16u;

/**
 * @brief Check whether signed 16-bit state value meets the `f_060596BC` threshold (`>= 2`).
 * @param state Signed 16-bit value read from `*(int16_t*)(r5 + 0x7E)`.
 * @return `true` if `state >= 2`, `false` otherwise.
 */
constexpr bool p41_5_check_state_ge_2(int16_t state) noexcept {
    return state >= P41_5_kMinState_060596BC;
}

/**
 * @brief Map a Batch P41-5 callback-table thunk address (`0x0606EEF4..0x0606EFE4`) to its slot index.
 * @param func_addr Guest entry address of the thunk.
 * @return Slot index (`2, 7, 12, 17, 22, 27, 32, 37, 42`), or `-1` if not in this packet.
 */
constexpr int32_t p41_5_callback_slot_index(uint32_t func_addr) noexcept {
    switch (func_addr) {
        case 0x0606EEF4u: return 2;
        case 0x0606EF12u: return 7;
        case 0x0606EF30u: return 12;
        case 0x0606EF4Eu: return 17;
        case 0x0606EF6Cu: return 22;
        case 0x0606EF8Au: return 27;
        case 0x0606EFA8u: return 32;
        case 0x0606EFC6u: return 37;
        case 0x0606EFE4u: return 42;
        default: return -1;
    }
}

/**
 * @brief Compute the guest address of callback table entry `slot_index` (`0x06086B40 + (slot_index << 2)`).
 * @param slot_index Zero-based 32-bit function pointer slot index.
 * @return Guest 32-bit pointer slot address.
 */
constexpr uint32_t p41_5_callback_entry_addr(uint32_t slot_index) noexcept {
    return P41_5_kCallbackTable_06086B40 + (slot_index << 2u);
}

/**
 * @brief Precomputed loop bounds for `f_06080874` (16-byte cache-line purge/zero sweep).
 */
struct P41_5_CacheSweepPlan {
    uint32_t aligned_start;
    uint32_t end_addr;
    uint32_t write_count;
};

/**
 * @brief Compute aligned start address, end bound, and iteration count for `f_06080874`.
 * @param addr Raw guest address in `r4`.
 * @param size Byte span in `r5`.
 * @return Aligned cache-through start address (`0x40000000` area), end address, and loop count (`>= 1`).
 */
constexpr P41_5_CacheSweepPlan p41_5_plan_cache_sweep(uint32_t addr, uint32_t size) noexcept {
    const uint32_t base = (addr & P41_5_kPhysAddrMask_1FFFFFFF) | P41_5_kCacheThroughBit_40000000;
    const uint32_t end_addr = base + size;
    const uint32_t aligned_start = base & P41_5_kLineAlignMask_FFFFFFF0;
    uint32_t cur = aligned_start;
    uint32_t count = 0u;
    do {
        cur += P41_5_kLineStride_16;
        ++count;
    } while (cur < end_addr);
    return {aligned_start, end_addr, count};
}

} // namespace thor::game
