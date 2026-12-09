#pragma once
/**
 * @file p33_0th2_1.hpp
 * @brief Portable C++20 recovery of Batch P33-1 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E2374`, `0x002E892A`, `0x002EBD12`, `0x0600A6FC`, `0x06012666`,
 * `0x06014C9E`, `0x0601A854`, `0x0601C4E4`, `0x0601DF06`, `0x0601E4DC`,
 * `0x0601F132`, `0x060218FE`.
 */

#include <cstdint>

namespace thor::game {

/// Source 32-bit state word copied to `0x0609650C` (`f_002E2374`, `0x0609BA70`).
inline constexpr uint32_t P33_1_ADDR_SRC_STATE_0609BA70 = 0x0609BA70u;

/// Destination 32-bit state word written by `f_002E2374` (`0x0609650C`).
inline constexpr uint32_t P33_1_ADDR_DST_STATE_0609650C = 0x0609650Cu;

/// Source 16-bit parameter copied to `0x0609651C` (`f_002E2374`, `0x0609BA74`).
inline constexpr uint32_t P33_1_ADDR_SRC_PARAM_0609BA74 = 0x0609BA74u;

/// Destination 16-bit parameter written before `f_0600444E` (`f_002E2374`, `0x0609651C`).
inline constexpr uint32_t P33_1_ADDR_DST_PARAM_0609651C = 0x0609651Cu;

/// Handshake byte set to 1 and polled until 0 (`f_002E2374`, `0x06096520`).
inline constexpr uint32_t P33_1_ADDR_HANDSHAKE_06096520 = 0x06096520u;

/// Frame/tick counter polled until changed (`f_002E2374`, `0x06096514`).
inline constexpr uint32_t P33_1_ADDR_TICK_COUNTER_06096514 = 0x06096514u;

/// Base address of 500-entry 8-byte-stride table cleared by `f_002E892A` (`0x0608C0D4`).
inline constexpr uint32_t P33_1_ADDR_CLEAR_TBL_0608C0D4 = 0x0608C0D4u;

/// Entry count cleared by `f_002E892A` (`0x1F4` = 500 entries, 4 per loop).
inline constexpr uint32_t P33_1_CLEAR_ENTRY_COUNT_1F4 = 0x1F4u;

/// Byte stride between entries in `0x0608C0D4` (`f_002E892A`).
inline constexpr uint32_t P33_1_CLEAR_ENTRY_STRIDE = 8u;

/// Source 7-byte descriptor copied onto stack before `f_0600A0F8` (`f_0600A6FC`, `0x060821CE`).
inline constexpr uint32_t P33_1_ADDR_DESC_SRC_060821CE = 0x060821CEu;

/// Staging buffer address passed to `f_0600A0F8` and `f_06004108` (`f_0600A6FC`, `0x060B3D18`).
inline constexpr uint32_t P33_1_ADDR_STAGE_BUF_060B3D18 = 0x060B3D18u;

/// Work-RAM destination base `0x00200000` passed to `f_06004108` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_WRAM_BASE_00200000 = 0x00200000u;

/// Secondary Work-RAM pointer `0x00200828` stored to `0x0609BA88` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_WRAM_PTR1_00200828 = 0x00200828u;

/// Tertiary Work-RAM pointer `0x00201D28` stored to `0x0609BA8C` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_WRAM_PTR2_00201D28 = 0x00201D28u;

/// Active flag byte set to 1 by `f_0600A6FC` (`0x06088B01`).
inline constexpr uint32_t P33_1_ADDR_ACTIVE_FLAG_06088B01 = 0x06088B01u;

/// Stored Work-RAM base pointer `0x0609BA84` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_PTR_SLOT0_0609BA84 = 0x0609BA84u;

/// Stored Work-RAM pointer `0x0609BA88` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_PTR_SLOT1_0609BA88 = 0x0609BA88u;

/// Stored Work-RAM pointer `0x0609BA8C` (`f_0600A6FC`).
inline constexpr uint32_t P33_1_ADDR_PTR_SLOT2_0609BA8C = 0x0609BA8Cu;

/// State struct base passed to `f_06014A34` (`f_06014C9E`, `0x06083C84`).
inline constexpr uint32_t P33_1_ADDR_POLL_STRUCT_06083C84 = 0x06083C84u;

/// Delay spin target written during `f_06014C9E` (`0x06096504`).
inline constexpr uint32_t P33_1_ADDR_SPIN_REG_06096504 = 0x06096504u;

/// Initial countdown value `0x200` (512) for the `f_06014C9E` delay loop.
inline constexpr uint32_t P33_1_SPIN_COUNT_200 = 0x200u;

/// Flag byte cleared by `f_0601DF06` mode 0 (`0x06096A46`).
inline constexpr uint32_t P33_1_ADDR_CLEAR_FLAG_06096A46 = 0x06096A46u;

/// Status/state struct base read at `+24` (`0x40` check) by `f_0601E4DC` (`0x06088D14`).
inline constexpr uint32_t P33_1_ADDR_STATE_STRUCT_06088D14 = 0x06088D14u;

/// Struct offset to sub-record used by `f_002EBD12` and `f_060218FE` (`0xD4`).
inline constexpr uint32_t P33_1_SUBREC_OFFSET_D4 = 0xD4u;

/// Callee guest addresses invoked by Batch P33-1 functions.
inline constexpr uint32_t P33_1_FN_0600444E = 0x0600444Eu;
inline constexpr uint32_t P33_1_FN_06004F00 = 0x06004F00u;
inline constexpr uint32_t P33_1_FN_06018250 = 0x06018250u;
inline constexpr uint32_t P33_1_FN_0600A0F8 = 0x0600A0F8u;
inline constexpr uint32_t P33_1_FN_06004108 = 0x06004108u;
inline constexpr uint32_t P33_1_FN_06010260 = 0x06010260u;
inline constexpr uint32_t P33_1_FN_06010094 = 0x06010094u;
inline constexpr uint32_t P33_1_FN_06013040 = 0x06013040u;
inline constexpr uint32_t P33_1_FN_06014A34 = 0x06014A34u;
inline constexpr uint32_t P33_1_FN_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P33_1_FN_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P33_1_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P33_1_FN_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P33_1_FN_0600C380 = 0x0600C380u;
inline constexpr uint32_t P33_1_FN_0600C592 = 0x0600C592u;
inline constexpr uint32_t P33_1_FN_0601A250 = 0x0601A250u;

/**
 * @brief Normalize a boolean probe result according to expected polarity (`f_002EBD12`).
 * @param val Raw 32-bit return value from `f_06018250`.
 * @param mode Signed 8-bit mode byte from `*(int8_t*)(obj + 0xDA)`.
 * @return `1` if `(mode == 1 && val != 0)` or `(mode != 1 && val == 0)`, else `0`.
 */
constexpr uint32_t p33_1_normalize_flag_by_mode(uint32_t val, int8_t mode) noexcept {
    if (mode == 1) {
        return (val != 0u) ? 1u : 0u;
    }
    return (val == 0u) ? 1u : 0u;
}

/**
 * @brief Wrap a 16-bit angle from `(180, 360]` into `[-179, 180]` (`f_0601C4E4`).
 * @param angle Signed 16-bit angle returned by `f_0606BFBC`.
 * @return Signed 16-bit angle wrapped by subtracting 360 when `angle > 180`.
 */
constexpr int16_t p33_1_wrap_angle_signed_180(int16_t angle) noexcept {
    return (angle > 180) ? static_cast<int16_t>(angle - 360) : angle;
}

} // namespace thor::game
