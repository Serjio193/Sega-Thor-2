#pragma once
/**
 * @file p33_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P33 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E5554`, `0x002EB5CA`, `0x06008C06`, `0x0600FD10`, `0x06012E92`,
 * `0x0601870A`, `0x0601B3F6`, `0x0601DE9A`, `0x0601E2CA`, `0x0601E8D2`,
 * `0x06021578`, `0x06022590`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses referenced by P33 Packet-4 functions.
inline constexpr uint32_t P33_4_ADDR_WRAM_06083030 = 0x06083030u;
inline constexpr uint32_t P33_4_ADDR_WRAM_060886EE = 0x060886EEu;
inline constexpr uint32_t P33_4_ADDR_WRAM_060886F3 = 0x060886F3u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06088702 = 0x06088702u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P33_4_ADDR_WRAM_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P33_4_ADDR_WRAM_06088D14 = 0x06088D14u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06088F3C = 0x06088F3Cu;
inline constexpr uint32_t P33_4_ADDR_WRAM_060917BF = 0x060917BFu;
inline constexpr uint32_t P33_4_ADDR_WRAM_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P33_4_ADDR_WRAM_06094F48 = 0x06094F48u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06094F4E = 0x06094F4Eu;
inline constexpr uint32_t P33_4_ADDR_WRAM_06096A46 = 0x06096A46u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06096A60 = 0x06096A60u;
inline constexpr uint32_t P33_4_ADDR_WRAM_06096A64 = 0x06096A64u;

// Guest subroutine targets called or tail-jumped by P33 Packet-4 functions.
inline constexpr uint32_t P33_4_FUNC_002EB3E4 = 0x002EB3E4u;
inline constexpr uint32_t P33_4_FUNC_002EB42A = 0x002EB42Au;
inline constexpr uint32_t P33_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P33_4_FUNC_060070F4 = 0x060070F4u;
inline constexpr uint32_t P33_4_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P33_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P33_4_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P33_4_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P33_4_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P33_4_FUNC_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P33_4_FUNC_0601290E = 0x0601290Eu;
inline constexpr uint32_t P33_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P33_4_FUNC_06014CA2 = 0x06014CA2u;
inline constexpr uint32_t P33_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P33_4_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P33_4_FUNC_0601A338 = 0x0601A338u;
inline constexpr uint32_t P33_4_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P33_4_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P33_4_FUNC_0606C12E = 0x0606C12Eu;
inline constexpr uint32_t P33_4_FUNC_0606DD04 = 0x0606DD04u;

/**
 * @brief Compute centered half-margin `(64 - total_width) / 2` (`f_06008C06`).
 *
 * Mirrors `exts.w` -> `sub r12, r0` (from 64) -> `cmp/gt r0, 0` + `addc 0, r0` -> `shar r0`,
 * which truncates signed division by 2 toward zero.
 *
 * @param total_width Accumulated pixel width (truncated to signed 16-bit as in SH-2 `exts.w`).
 * @return            Signed centered offset in pixels.
 */
[[nodiscard]] constexpr int32_t p33_4_center_offset_06008C06(int16_t total_width) noexcept {
    const int32_t diff = 64 - static_cast<int32_t>(total_width);
    const int32_t bias = (diff < 0) ? 1 : 0;
    return (diff + bias) >> 1;
}

/**
 * @brief Wrap a signed 16-bit angle from `[0, 360]` into `[-179, 180]` (`f_0601B3F6`).
 *
 * Mirrors `cmp/gt 180, r4` followed by `sub 360, r4` when `angle > 180`.
 *
 * @param angle Signed 16-bit angle returned by `0x0606BFBC`.
 * @return      Wrapped angle in degrees.
 */
[[nodiscard]] constexpr int32_t p33_4_wrap_angle_180_0601B3F6(int16_t angle) noexcept {
    const int32_t val = static_cast<int32_t>(angle);
    return (val > 180) ? (val - 360) : val;
}

/**
 * @brief Check whether `f_0601870A` should trigger the periodic sound/effect dispatch.
 *
 * Mirrors `cmp/ge 0xA0, r3` (false when `global_timer < 160`) and `tst #63, frame_counter`.
 *
 * @param global_timer  Signed 16-bit timer at `0x06088D14 + 0x76`.
 * @param frame_counter Signed 16-bit frame counter at `0x06088B0A`.
 * @return              `true` when `global_timer < 160` and `(frame_counter & 0x3F) == 0`.
 */
[[nodiscard]] constexpr bool p33_4_should_trigger_0601870A(
    int16_t global_timer,
    int16_t frame_counter) noexcept {
    return (global_timer < 160) && ((static_cast<uint16_t>(frame_counter) & 0x3Fu) == 0u);
}

} // namespace thor::game
