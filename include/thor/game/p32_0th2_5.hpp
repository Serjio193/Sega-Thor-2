#pragma once
/**
 * @file p32_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P32-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E8596`, `0x002EB232`, `0x06006D96`, `0x0600A878`,
 * `0x06010AF8`, `0x060144AC`, `0x06015304`, `0x06019DA2`,
 * `0x0601B44C`, `0x0601D048`, `0x0601EE48`, `0x0601F176`.
 */

#include <cstdint>

namespace thor::game {

/// Slot table base initialized by `f_002E8596` (`0x0608C0D4`).
inline constexpr uint32_t P32_5_kAddrSlotTable_0608C0D4 = 0x0608C0D4u;
/// Number of 8-byte slot entries initialized by `f_002E8596`.
inline constexpr uint32_t P32_5_kSlotCount_500 = 0x1F4u;
/// Byte stride between consecutive entries in `0x0608C0D4`.
inline constexpr uint32_t P32_5_kSlotStride_8 = 8u;
/// Value increment per slot written to `+2` by `f_002E8596`.
inline constexpr uint32_t P32_5_kSlotValStep_14 = 14u;

/// Status flag byte written by `f_002EB232` (`0x060917B8`).
inline constexpr uint32_t P32_5_kAddrStatusFlag_060917B8 = 0x060917B8u;

/// Signed index byte read by `f_06006D96` (`0x06093206`).
inline constexpr uint32_t P32_5_kAddrIndexByte_06093206 = 0x06093206u;
/// Base offset added to `index * 12` in `f_06006D96`.
inline constexpr int32_t P32_5_kParamBaseOffset_00CB = 0xCBu;
/// Stack argument sentinel pushed by `f_06006D96`.
inline constexpr uint32_t P32_5_kStackSentinel_11111111 = 0x11111111u;

/// Gate flag byte checked and cleared by `f_0600A878` (`0x06088B04`).
inline constexpr uint32_t P32_5_kAddrGateFlag_06088B04 = 0x06088B04u;

/// Pointer-to-actor global updated by `f_06010AF8` (`0x06094F48`).
inline constexpr uint32_t P32_5_kAddrActorPtr_06094F48 = 0x06094F48u;

/// Byte flag read and set to 1 by `f_060144AC` (`0x06088702`).
inline constexpr uint32_t P32_5_kAddrFlagByte_06088702 = 0x06088702u;

/// DMA/transfer descriptor base initialized by `f_06015304` (`0x06095044`).
inline constexpr uint32_t P32_5_kAddrDescBase_06095044 = 0x06095044u;
/// Secondary 16-bit field cleared by `f_06015304` (`0x06095350`).
inline constexpr uint32_t P32_5_kAddrClearWord_06095350 = 0x06095350u;
/// Array base cleared in 4-byte steps by `f_06015304` (`0x060954DC`).
inline constexpr uint32_t P32_5_kAddrClearArray_060954DC = 0x060954DCu;
/// Byte span of the array cleared by `f_06015304` (`0x400` bytes).
inline constexpr uint32_t P32_5_kClearArraySpan_0400 = 0x400u;
/// Address constant written at `desc + 4` by `f_06015304` (`0x0027C000`).
inline constexpr uint32_t P32_5_kDescAddr_0027C000 = 0x0027C000u;
/// Size/mode constant written at `desc + 8` by `f_06015304` (`0x00010000`).
inline constexpr uint32_t P32_5_kDescSize_00010000 = 0x00010000u;

/// 16-bit variant selector read by `f_0601D048` (`0x06088B0A`).
inline constexpr uint32_t P32_5_kAddrVariantSeed_06088B0A = 0x06088B0Au;
/// Base ID added to `(seed & 3)` in `f_0601D048` (`0x2237`).
inline constexpr uint32_t P32_5_kVariantIdBase_2237 = 0x2237u;
/// Sub-struct offset added to `r4` in `f_0601D048` (`0xD4`).
inline constexpr uint32_t P32_5_kSubStructOffset_D4 = 0xD4u;

/// Guest subroutine targets called or tail-called by Batch P32-5 functions.
inline constexpr uint32_t P32_5_kTarget_002EB1C2 = 0x002EB1C2u;
inline constexpr uint32_t P32_5_kTarget_06004F00 = 0x06004F00u;
inline constexpr uint32_t P32_5_kTarget_0600A2EE = 0x0600A2EEu;
inline constexpr uint32_t P32_5_kTarget_0600B204 = 0x0600B204u;
inline constexpr uint32_t P32_5_kTarget_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P32_5_kTarget_0600C592 = 0x0600C592u;
inline constexpr uint32_t P32_5_kTarget_0601443A = 0x0601443Au;
inline constexpr uint32_t P32_5_kTarget_0601CA9E = 0x0601CA9Eu;
inline constexpr uint32_t P32_5_kTarget_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P32_5_kTarget_0606DD04 = 0x0606DD04u;

/**
 * @brief Compute the `r5` parameter passed to `0x06004F00` by `f_06006D96`.
 * @param idx Signed 8-bit index loaded from `0x06093206`.
 * @return `idx * 12 + 0xCB` as an unsigned 32-bit value.
 */
constexpr uint32_t p32_5_calc_06006D96_param(int8_t idx) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(idx) * 12 + P32_5_kParamBaseOffset_00CB);
}

/**
 * @brief Wrap an unsigned/0..360 degree angle into `[-179, 180]` (`f_0601B44C`).
 * @param raw_angle Signed 16-bit angle returned by `0x0606BFBC`.
 * @return `raw_angle - 360` when `raw_angle > 180`, otherwise `raw_angle`.
 */
constexpr int32_t p32_5_wrap_angle_180(int16_t raw_angle) noexcept {
    const int32_t angle = static_cast<int32_t>(raw_angle);
    return (angle > 180) ? (angle - 360) : angle;
}

/**
 * @brief Compute the variant ID pushed on the stack by `f_0601D048`.
 * @param seed Signed 16-bit value loaded from `0x06088B0A`.
 * @return `(seed & 3) + 0x2237`.
 */
constexpr uint32_t p32_5_calc_variant_id(int16_t seed) noexcept {
    return (static_cast<uint32_t>(static_cast<int32_t>(seed)) & 0x3u) + P32_5_kVariantIdBase_2237;
}

}  // namespace thor::game
