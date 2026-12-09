#pragma once
/**
 * @file p46_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P46-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601B820`, `0x06035F96`, `0x0603F6C0`, `0x0604F7A6`, `0x0605568C`,
 * `0x0605FF54`, `0x0606805C`, `0x0606BDF2`, `0x0606FB8C`, `0x0607958A`,
 * `0x0607F1D6`, `0x06081518`.
 *
 * Includes:
 * - Callee/tail-jump targets, struct/entity field offsets, flag bitmasks, and
 *   command packet tags for the 12 routines.
 * - Pure C++20 semantic helpers for flag updates (`0x06035F96`, `0x0606805C`),
 *   threshold/state predicates (`0x0603F6C0`, `0x0604F7A6`, `0x0605FF54`,
 *   `0x0606BDF2`, `0x0606FB8C`, `0x0607958A`), 24-slot free-entry allocator
 *   (`0x0607F1D6`), and command packet payload byte extraction (`0x06081518`).
 */

#include <cstdint>

namespace thor::game {

/// `0x0601B820` callee (`0x0600406C`) and tail-jump target (`0x0601B792`).
inline constexpr uint32_t P46_5_kCallee_0600406C = 0x0600406Cu;
inline constexpr uint32_t P46_5_kTail_0601B792   = 0x0601B792u;

/// `0x06035F96` entity field offsets, flag mask, parameter, and callees.
inline constexpr uint32_t P46_5_kCallee_0600B1E6          = 0x0600B1E6u;
inline constexpr uint32_t P46_5_kTail_06013924            = 0x06013924u;
inline constexpr uint32_t P46_5_kEntityParam_06035F96     = 0x28u;
inline constexpr uint32_t P46_5_kEntityFlagsOff_06035F96  = 7u;
inline constexpr uint8_t  P46_5_kEntityFlagsMask_06035F96 = 0x19u;
inline constexpr uint32_t P46_5_kEntityClearLOff_06035F96 = 48u;
inline constexpr uint32_t P46_5_kEntityClearBOff_06035F96 = 0x5Cu;

/// `0x0603F6C0` sub-struct offset (`0xD4`), halfword offset (`12`), threshold (`3`), and callees.
inline constexpr uint32_t P46_5_kSubStructOff_0603F6C0 = 0xD4u;
inline constexpr uint32_t P46_5_kSubHalfOff_0603F6C0   = 12u;
inline constexpr int32_t  P46_5_kThreshold_0603F6C0    = 3;
inline constexpr uint32_t P46_5_kCallee_0601B18C       = 0x0601B18Cu;
inline constexpr uint32_t P46_5_kCallee_0601ACF8       = 0x0601ACF8u;

/// `0x0604F7A6` argument, global pointer, parameter, and callees.
inline constexpr uint32_t P46_5_kArg_0604F7A6        = 0x3Cu;
inline constexpr uint32_t P46_5_kWordConst_0604F7A6  = 0x114u;
inline constexpr uint32_t P46_5_kGlobalPtr_06085DD4  = 0x06085DD4u;
inline constexpr uint32_t P46_5_kParamArg_0604F7A6   = 0x15u;
inline constexpr uint32_t P46_5_kCallee_06019344     = 0x06019344u;
inline constexpr uint32_t P46_5_kCallee_0606DF28     = 0x0606DF28u;
inline constexpr uint32_t P46_5_kCallee_0601BF98     = 0x0601BF98u;

/// `0x0605568C` sub-struct offsets, constants, and callees.
inline constexpr uint32_t P46_5_kSubStructOff_0605568C = 0xD4u;
inline constexpr uint32_t P46_5_kSubPtrOff_0605568C    = 24u;
inline constexpr uint32_t P46_5_kSubHalfOff_0605568C   = 28u;
inline constexpr uint32_t P46_5_kParamFlags_0605568C   = 0x2007u;
inline constexpr uint32_t P46_5_kParamArg_0605568C     = 0x50u;
inline constexpr uint32_t P46_5_kCallee_0601C68C       = 0x0601C68Cu;
inline constexpr uint32_t P46_5_kCallee_0601CA3A       = 0x0601CA3Au;

/// `0x0605FF54` entity offsets, bitmask, and reset values.
inline constexpr uint32_t P46_5_kFlagOff_0605FF54   = 5u;
inline constexpr uint8_t  P46_5_kFlagMask_0605FF54  = 0x01u;
inline constexpr uint32_t P46_5_kArg6_0605FF54      = 0x20u;
inline constexpr uint32_t P46_5_kArg5_0605FF54      = 0x66u;
inline constexpr uint32_t P46_5_kOutAOff_0605FF54   = 0x4Cu;
inline constexpr uint16_t P46_5_kOutAVal_0605FF54   = 0x1Eu;
inline constexpr uint32_t P46_5_kOutBOff_0605FF54   = 0x7Eu;
inline constexpr uint16_t P46_5_kOutBVal_0605FF54   = 0x0Au;

/// `0x0606805C` entity offsets, values, and callees.
inline constexpr uint32_t P46_5_kStateOff_0606805C  = 0x5Fu;
inline constexpr uint8_t  P46_5_kStateVal_0606805C  = 2u;
inline constexpr uint32_t P46_5_kFlagsOff_0606805C  = 7u;
inline constexpr uint8_t  P46_5_kFlagsMask_0606805C = 5u;
inline constexpr uint32_t P46_5_kAuxOff_0606805C    = 0x67u;
inline constexpr uint8_t  P46_5_kAuxVal_0606805C    = 1u;
inline constexpr uint32_t P46_5_kTailArg5_0606805C  = 0x0Cu;
inline constexpr uint32_t P46_5_kCallee_060180C8    = 0x060180C8u;
inline constexpr uint32_t P46_5_kTail_06017010      = 0x06017010u;

/// `0x0606BDF2` callee (`0x0601A94A`), global pointer (`0x060864A4`), and `r5` arg (`4`).
inline constexpr uint32_t P46_5_kCallee_0601A94A   = 0x0601A94Au;
inline constexpr uint32_t P46_5_kGlobalPtr_060864A4 = 0x060864A4u;
inline constexpr uint32_t P46_5_kParamArg_0606BDF2 = 4u;

/// `0x0606FB8C` sub-struct offset (`52`), state field offset (`+4`), states, and callees.
inline constexpr uint32_t P46_5_kSubOff_0606FB8C      = 52u;
inline constexpr uint32_t P46_5_kStateField_0606FB8C  = 4u;
inline constexpr uint32_t P46_5_kTriggerState_0606FB8C = 4u;
inline constexpr uint32_t P46_5_kNextState_0606FB8C   = 5u;
inline constexpr uint32_t P46_5_kCallee_0606FB46      = 0x0606FB46u;
inline constexpr uint32_t P46_5_kCallee_06073124      = 0x06073124u;

/// `0x0607958A` entity offsets and callee (`0x0607E326`).
inline constexpr uint32_t P46_5_kCheckOff_0607958A  = 28u;
inline constexpr uint32_t P46_5_kField50_0607958A   = 0x50u;
inline constexpr uint32_t P46_5_kField54_0607958A   = 0x54u;
inline constexpr uint32_t P46_5_kField58_0607958A   = 0x58u;
inline constexpr uint32_t P46_5_kCallee_0607E326    = 0x0607E326u;

/// `0x0607F1D6` slot-table pointer (`0x06088648`), slot count (`24`), and error return (`-4`).
inline constexpr uint32_t P46_5_kSlotTablePtr_06088648 = 0x06088648u;
inline constexpr uint32_t P46_5_kSlotCapacity_0607F1D6 = 24u;
inline constexpr int32_t  P46_5_kSlotFullRet_0607F1D6  = -4;

/// `0x06081518` command tag (`0x12`) and callees (`0x06081898`, `0x060818AE`).
inline constexpr uint8_t  P46_5_kCmdTag_06081518   = 0x12u;
inline constexpr uint32_t P46_5_kCallee_06081898   = 0x06081898u;
inline constexpr uint32_t P46_5_kCallee_060818AE   = 0x060818AEu;

/**
 * @brief Apply the `0x06035F96` entity flag bitmask (`flags |= 0x19`).
 * @param flags Current byte at `entity + 7`.
 * @return Updated flag byte.
 */
constexpr uint8_t p46_5_set_flags_06035F96(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | P46_5_kEntityFlagsMask_06035F96);
}

/**
 * @brief Check the signed threshold condition in `0x0603F6C0` (`cmp/ge #3, r0`).
 * @param value Signed 32-bit return value from `0x0601ACF8`.
 * @return `true` if `value >= 3`, `false` otherwise.
 */
constexpr bool p46_5_is_ge_threshold_0603F6C0(int32_t value) noexcept {
    return value >= P46_5_kThreshold_0603F6C0;
}

/**
 * @brief Compute the `0x0604F7A6` return value from `0x06019344` result (`1` if zero, else `0`).
 * @param val 32-bit result returned by `0x06019344`.
 * @return `1u` when `val == 0`, `0u` when `val != 0`.
 */
constexpr uint32_t p46_5_invert_nonzero_0604F7A6(uint32_t val) noexcept {
    return val == 0u ? 1u : 0u;
}

/**
 * @brief Check whether bit 0 of `entity + 5` is set (`0x0605FF54`).
 * @param flags Byte read from `entity + 5`.
 * @return `true` if `(flags & 0x01) != 0`, `false` otherwise.
 */
constexpr bool p46_5_is_bit0_set_0605FF54(uint8_t flags) noexcept {
    return (flags & P46_5_kFlagMask_0605FF54) != 0u;
}

/**
 * @brief Apply the `0x0606805C` entity flag bitmask (`flags |= 0x05`).
 * @param flags Current byte at `entity + 7`.
 * @return Updated flag byte.
 */
constexpr uint8_t p46_5_set_flags_0606805C(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags | P46_5_kFlagsMask_0606805C);
}

/**
 * @brief Normalize a 32-bit nonzero check to `1` or `0` (`0x0606BDF2`).
 * @param val 32-bit result returned by `0x0601A94A`.
 * @return `1u` if `val != 0`, `0u` if `val == 0`.
 */
constexpr uint32_t p46_5_nonzero_to_bool_0606BDF2(uint32_t val) noexcept {
    return val != 0u ? 1u : 0u;
}

/**
 * @brief Check whether `0x0606FB8C` triggers `0x06073124` (`state == 4`).
 * @param state Current 32-bit state at `*(entity) + 52 + 4`.
 * @return `true` if `state == 4`, `false` otherwise.
 */
constexpr bool p46_5_should_trigger_state4_0606FB8C(uint32_t state) noexcept {
    return state == P46_5_kTriggerState_0606FB8C;
}

/**
 * @brief Check whether `entity + 28` is zero (`0x0607958A`).
 * @param val 32-bit field at `entity + 28`.
 * @return `true` if `val == 0`, `false` otherwise.
 */
constexpr bool p46_5_is_slot_zero_0607958A(uint32_t val) noexcept {
    return val == 0u;
}

/**
 * @brief Allocate the first free (`0`) byte slot in a table (`0x0607F1D6` semantics).
 * @param slots     Byte array of length `capacity` (24 in `0x0607F1D6`).
 * @param capacity  Number of slots to scan.
 * @param out_index Receives allocated index `[0, capacity)` on success, or `-1` when full.
 * @return `0` on success, `-4` (`0xFFFFFFFC`) if no free slot exists.
 */
constexpr int32_t p46_5_alloc_slot_0607F1D6(uint8_t* slots, uint32_t capacity, int32_t& out_index) noexcept {
    for (uint32_t i = 0u; i < capacity; ++i) {
        if (slots[i] == 0u) {
            slots[i] = 1u;
            out_index = static_cast<int32_t>(i);
            return 0;
        }
    }
    out_index = -1;
    return P46_5_kSlotFullRet_0607F1D6;
}

/**
 * @brief Extract the low byte stored at `[sp+5]` in `0x06081518` (`extu.b`).
 * @param param 32-bit input argument in `r4`.
 * @return Low 8 bits of `param`.
 */
constexpr uint8_t p46_5_cmd_byte_06081518(uint32_t param) noexcept {
    return static_cast<uint8_t>(param & 0xFFu);
}

} // namespace thor::game
