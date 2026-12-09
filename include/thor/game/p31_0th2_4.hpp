#pragma once
/**
 * @file p31_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P31 Packet-4 helpers and constants (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060775A6`, `0x06012654`, `0x0601438A`, `0x0601E82C`, `0x0601EFB6`,
 * `0x06025F8E`, `0x0602C442`, `0x06032F3C`, `0x0605285E`, `0x0606F9DE`.
 */

#include <cstdint>

namespace thor::game {

// Hardware MMIO addresses referenced by P31 Packet-4 functions (VDP2 / display control).
inline constexpr uint32_t P31_4_ADDR_VDP2_TVMD       = 0x25D00000u;
inline constexpr uint32_t P31_4_ADDR_VDP2_EXTEN      = 0x25D00002u;
inline constexpr uint32_t P31_4_ADDR_VDP2_25D00010   = 0x25D00010u;
inline constexpr uint32_t P31_4_ADDR_VDP2_25F80004   = 0x25F80004u;

// Fixed guest WRAM addresses referenced by P31 Packet-4 functions.
inline constexpr uint32_t P31_4_ADDR_WRAM_06086AC0   = 0x06086AC0u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B20   = 0x06086B20u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B24   = 0x06086B24u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B28   = 0x06086B28u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B2C   = 0x06086B2Cu;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B30   = 0x06086B30u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086B34   = 0x06086B34u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086F48   = 0x06086F48u;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086F4A   = 0x06086F4Au;
inline constexpr uint32_t P31_4_ADDR_WRAM_06086F4C   = 0x06086F4Cu;
inline constexpr uint32_t P31_4_ADDR_WRAM_060884FC   = 0x060884FCu;
inline constexpr uint32_t P31_4_ADDR_WRAM_06088700   = 0x06088700u;

// Tail-call target addresses referenced by P31 Packet-4 dispatchers.
inline constexpr uint32_t P31_4_FUNC_0600B1E6        = 0x0600B1E6u;
inline constexpr uint32_t P31_4_FUNC_0600B204        = 0x0600B204u;
inline constexpr uint32_t P31_4_FUNC_0600B70C        = 0x0600B70Cu;
inline constexpr uint32_t P31_4_FUNC_0600C380        = 0x0600C380u;
inline constexpr uint32_t P31_4_FUNC_0600C592        = 0x0600C592u;
inline constexpr uint32_t P31_4_FUNC_0600F7D6        = 0x0600F7D6u;
inline constexpr uint32_t P31_4_FUNC_06013924        = 0x06013924u;
inline constexpr uint32_t P31_4_FUNC_06018CC0        = 0x06018CC0u;
inline constexpr uint32_t P31_4_FUNC_0601A7C0        = 0x0601A7C0u;
inline constexpr uint32_t P31_4_FUNC_0606F9A8        = 0x0606F9A8u;

/**
 * @brief Compute updated VDP2 EXTEN value for interlace/field sync (`f_060775A6`).
 *
 * Sets bit 3 (`0x8`) unconditionally and also sets bit 2 (`0x4`) when bit 1
 * (`0x2`) of the sampled status word at `0x25F80004` is non-zero.
 *
 * @param base_exten Cached 16-bit base value from `0x06086F4A`.
 * @param status_val Sampled 16-bit status word from `0x25F80004`.
 * @return           Updated 16-bit value to write to `0x25D00002`.
 */
[[nodiscard]] constexpr uint16_t p31_4_compute_exten_interlace(
    uint16_t base_exten,
    uint16_t status_val) noexcept {
    const uint16_t bits = ((status_val & 0x2u) != 0u) ? uint16_t{0xCu} : uint16_t{0x8u};
    return static_cast<uint16_t>(base_exten | bits);
}

/**
 * @brief Check whether the signed byte counter at `0x06088700` may increment (`f_0601438A`).
 *
 * Mirrors `cmp/ge r2, r3` with `r2 = 7`: returns `true` when `current < 7`.
 *
 * @param current Current signed 8-bit counter value.
 * @return        `true` if counter should increment and tail-call `0x0600F7D6`.
 */
[[nodiscard]] constexpr bool p31_4_can_advance_counter_0601438A(int8_t current) noexcept {
    return current < 7;
}

/**
 * @brief Decrement a signed 16-bit actor timer with wraparound (`f_06025F8E`, `f_0602C442`).
 *
 * @param timer Current signed 16-bit timer at `@(0x80, r4)`.
 * @return      Decremented signed 16-bit timer value.
 */
[[nodiscard]] constexpr int16_t p31_4_tick_down_i16(int16_t timer) noexcept {
    return static_cast<int16_t>(static_cast<uint16_t>(timer) - 1u);
}

/**
 * @brief Toggle bit 6 (`0x40`) of an actor byte flags field (`f_0602C442`).
 *
 * @param flags Current 8-bit flags value at `@(6, r4)`.
 * @return      Updated 8-bit flags value.
 */
[[nodiscard]] constexpr uint8_t p31_4_toggle_flag_bit6_0602C442(uint8_t flags) noexcept {
    return static_cast<uint8_t>(flags ^ 0x40u);
}

/**
 * @brief Determine whether `f_06032F3C` should tail-dispatch to `0x06018CC0`.
 *
 * Mirrors `cmp/pz r3` on `@(0x80, r4)`: dispatches when `timer >= 0`.
 *
 * @param timer Signed 16-bit value at `@(0x80, r4)`.
 * @return      `true` if `timer >= 0`, `false` to clear `@(0x90, r4)` instead.
 */
[[nodiscard]] constexpr bool p31_4_should_dispatch_timer_06032F3C(int16_t timer) noexcept {
    return timer >= 0;
}

/**
 * @brief Determine whether `f_0605285E` should tail-dispatch to `0x0600B1E6`.
 *
 * Mirrors `cmp/pz r3` + `bt` on `@(0x80, r4)`: dispatches when `timer < 0`.
 *
 * @param timer Signed 16-bit value at `@(0x80, r4)`.
 * @return      `true` if `timer < 0`, `false` to conditionally clear `@(0, r4)`.
 */
[[nodiscard]] constexpr bool p31_4_should_dispatch_timer_0605285E(int16_t timer) noexcept {
    return timer < 0;
}

/**
 * @brief Accumulate 32-bit field at `obj + 52 + 0xA4` (`f_0606F9DE`).
 *
 * @param current Current 32-bit field value.
 * @param delta   32-bit delta passed in `r5`.
 * @return        Sum modulo 2^32.
 */
[[nodiscard]] constexpr uint32_t p31_4_accum_field_0606F9DE(
    uint32_t current,
    uint32_t delta) noexcept {
    return current + delta;
}

} // namespace thor::game
