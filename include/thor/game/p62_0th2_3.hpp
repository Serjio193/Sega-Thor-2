#pragma once
/**
 * @file p62_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P62 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060085E8`, `0x0602E1E4`, `0x06031A16`, `0x06045C00`, `0x0605CECC`,
 * `0x06068150`, `0x0606AC20`, `0x0606BFCC`, `0x0606C1E6`, `0x0606C7E6`,
 * `0x0606CAB8`, `0x0606F0B4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P62_3_OFF_OBJ_FLAGS2    = 0x02u; ///< 16-bit flags (`+2`).
inline constexpr uint32_t P62_3_OFF_OBJ_POS_Z_LO  = 0x18u; ///< Signed 16-bit Z/height (`+24`).
inline constexpr uint32_t P62_3_OFF_OBJ_VEL_Z     = 0x30u; ///< Signed 32-bit Z velocity (`+48`).
inline constexpr uint32_t P62_3_OFF_OBJ_VEL_Z2    = 0x34u; ///< 32-bit Z/aux accumulator (`+52`).
inline constexpr uint32_t P62_3_OFF_OBJ_LONG40    = 0x40u; ///< 32-bit field (`+64`).
inline constexpr uint32_t P62_3_OFF_OBJ_LONG44    = 0x44u; ///< 32-bit field (`+68`).
inline constexpr uint32_t P62_3_OFF_OBJ_WORD4C    = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P62_3_OFF_OBJ_WORD50    = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P62_3_OFF_OBJ_BYTE61    = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P62_3_OFF_OBJ_BYTE62    = 0x62u; ///< Signed 8-bit step counter (`+98`).
inline constexpr uint32_t P62_3_OFF_OBJ_BYTE66    = 0x66u; ///< 8-bit hit/event flags (`+102`).
inline constexpr uint32_t P62_3_OFF_OBJ_BYTE67    = 0x67u; ///< 8-bit sub-flag (`+103`).
inline constexpr uint32_t P62_3_OFF_OBJ_WORD68    = 0x68u; ///< 16-bit status/damage word (`+104`).
inline constexpr uint32_t P62_3_OFF_OBJ_WORD78    = 0x78u; ///< 16-bit direction/toggle (`+120`).
inline constexpr uint32_t P62_3_OFF_OBJ_WORD7E    = 0x7Eu; ///< 16-bit action/state word (`+126`).
inline constexpr uint32_t P62_3_OFF_SUBSTRUCT_D4  = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function addresses ---
inline constexpr uint32_t P62_3_FUNC_06008506     = 0x06008506u; ///< Sound/sync finalize (`0x060085E8`).
inline constexpr uint32_t P62_3_FUNC_06013924     = 0x06013924u; ///< Effect/spawn helper (`0x06068150`).
inline constexpr uint32_t P62_3_FUNC_060180B8     = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P62_3_FUNC_06018AE0     = 0x06018AE0u; ///< Motion/state init helper.
inline constexpr uint32_t P62_3_FUNC_06018BD4     = 0x06018BD4u; ///< Target/mode query.
inline constexpr uint32_t P62_3_FUNC_06019492     = 0x06019492u; ///< Range/probe check (`0x0605CECC`).
inline constexpr uint32_t P62_3_FUNC_0601B18C     = 0x0601B18Cu; ///< Angle/heading helper (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_0601B488     = 0x0601B488u; ///< Target angle query (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_0601BF98     = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P62_3_FUNC_06042D06     = 0x06042D06u; ///< Action dispatch (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_06045D5E     = 0x06045D5Eu; ///< Follow-up action (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_06045E30     = 0x06045E30u; ///< Line-of-sight/range check (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_06046506     = 0x06046506u; ///< Proximity check (`0x06045C00`).
inline constexpr uint32_t P62_3_FUNC_0606F056     = 0x0606F056u; ///< Sub-tick (`0x0606F0B4`).
inline constexpr uint32_t P62_3_FUNC_0607A8A8     = 0x0607A8A8u; ///< DMA/transfer request (`0x060085E8`).

// --- Global addresses & state tables ---
inline constexpr uint32_t P62_3_TBL_06085F40      = 0x06085F40u; ///< State table (`0x0605CECC`).
inline constexpr uint32_t P62_3_TBL_060862B8      = 0x060862B8u; ///< State table (`0x0606AC20`).
inline constexpr uint32_t P62_3_TBL_06086328      = 0x06086328u; ///< State table (`0x0606BFCC`).
inline constexpr uint32_t P62_3_TBL_06086338      = 0x06086338u; ///< State table (`0x0606C1E6`).
inline constexpr uint32_t P62_3_TBL_060863A8      = 0x060863A8u; ///< State table (`0x0606C7E6`).
inline constexpr uint32_t P62_3_TBL_060863B8      = 0x060863B8u; ///< State table (`0x0606CAB8`).
inline constexpr uint32_t P62_3_TBL_06086470      = 0x06086470u; ///< State table (`0x0606F0B4`).
inline constexpr uint32_t P62_3_ADDR_060864BB     = 0x060864BBu; ///< Sync/handshake byte (`0x060085E8`).
inline constexpr uint32_t P62_3_PTR_060917DC      = 0x060917DCu; ///< Pointer to active descriptor (`0x060085E8`).
inline constexpr uint32_t P62_3_ADDR_060917E0     = 0x060917E0u; ///< Saved descriptor word (`0x060085E8`).
inline constexpr uint32_t P62_3_ADDR_06096521     = 0x06096521u; ///< Busy/ready status byte (`0x060085E8`).
inline constexpr uint32_t P62_3_ADDR_0609652C     = 0x0609652Cu; ///< Transfer buffer addr (`0x060085E8`).

inline constexpr int32_t  P62_3_ACCEL_STEP        = 0x0000C000;  ///< Fixed-point Z step (`0x06068150`).
inline constexpr int32_t  P62_3_VEL_POS_LIMIT     = 0x0001C000;  ///< Upper Z vel threshold (`0x06068150`).
inline constexpr int32_t  P62_3_VEL_NEG_LIMIT     = -0x0001C000; ///< Lower Z vel threshold (`0x06068150`).

/// @brief Advance fixed-point velocity by +/- `P62_3_ACCEL_STEP` (`0x06068150`).
constexpr int32_t p62_3_step_vel(int32_t vel, bool forward) noexcept {
    return forward ? (vel + P62_3_ACCEL_STEP) : (vel - P62_3_ACCEL_STEP);
}

/// @brief Map probe index `{0..3}` to target state `{12, 13, 14, 21}` (`0x0605CECC`).
constexpr int32_t p62_3_probe_state_for_index(uint32_t idx) noexcept {
    constexpr int32_t kStates[4] = {12, 13, 14, 21};
    return (idx < 4u) ? kStates[idx] : -1;
}

} // namespace thor::game
