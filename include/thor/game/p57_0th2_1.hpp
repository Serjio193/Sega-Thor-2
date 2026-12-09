#pragma once
/**
 * @file p57_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P57 Packet-1 constants and helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060114FE`, `0x06019DDC`, `0x060249E6`, `0x06050FEC`, `0x0605B732`,
 * `0x060678EE`, `0x0606A464`, `0x0606A6DA`, `0x0606A93C`, `0x0606CFCE`,
 * `0x0607189E`, `0x06076114`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P57_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit actor flags (`+5`).
inline constexpr uint32_t P57_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P57_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P57_1_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P57_1_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P57_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & shared-body addresses ---
inline constexpr uint32_t P57_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P57_1_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P57_1_FUNC_06010094      = 0x06010094u; ///< Pre-check (`0x060114FE`).
inline constexpr uint32_t P57_1_FUNC_06012D90      = 0x06012D90u; ///< Tail helper (`0x060114FE`).
inline constexpr uint32_t P57_1_FUNC_060180C8      = 0x060180C8u; ///< Init tail helper.
inline constexpr uint32_t P57_1_FUNC_06019FCE      = 0x06019FCEu; ///< Shared body (`0x06019DDC`).
inline constexpr uint32_t P57_1_FUNC_0601B718      = 0x0601B718u; ///< Callback ptr (`0x06050FEC`).
inline constexpr uint32_t P57_1_FUNC_06024B18      = 0x06024B18u; ///< Shared body (`0x060249E6`).
inline constexpr uint32_t P57_1_FUNC_0605107A      = 0x0605107Au; ///< Shared body (`0x06050FEC`).
inline constexpr uint32_t P57_1_FUNC_0605BA00      = 0x0605BA00u; ///< Shared body (`0x0605B732`).
inline constexpr uint32_t P57_1_FUNC_060676F4      = 0x060676F4u; ///< Tick tail (`0x060678EE`).
inline constexpr uint32_t P57_1_FUNC_060678B2      = 0x060678B2u; ///< Init tail (`0x060678EE`).
inline constexpr uint32_t P57_1_FUNC_0606A38C      = 0x0606A38Cu; ///< Tick tail (`0x0606A464`).
inline constexpr uint32_t P57_1_FUNC_0606A628      = 0x0606A628u; ///< Tick tail (`0x0606A6DA`).
inline constexpr uint32_t P57_1_FUNC_0606A89C      = 0x0606A89Cu; ///< Tick tail (`0x0606A93C`).
inline constexpr uint32_t P57_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance helper (`0x06019DDC`/`0x060249E6`).
inline constexpr uint32_t P57_1_FUNC_0606CABC      = 0x0606CABCu; ///< Tail helper (`0x0606CFCE`).
inline constexpr uint32_t P57_1_FUNC_0607198C      = 0x0607198Cu; ///< Shared body (`0x0607189E`).
inline constexpr uint32_t P57_1_FUNC_060766AC      = 0x060766ACu; ///< Shared body (`0x06076114`).

// --- Global data & table addresses ---
inline constexpr uint32_t P57_1_PTR_06087ED0       = 0x06087ED0u; ///< Global ptr (`0x06076114`).
inline constexpr uint32_t P57_1_PTR_06087ED4       = 0x06087ED4u; ///< Global ptr (`0x06076114`).
inline constexpr uint32_t P57_1_PTR_06087EF6       = 0x06087EF6u; ///< Global ptr (`0x06076114`).
inline constexpr uint32_t P57_1_PTR_06087EF8       = 0x06087EF8u; ///< Global byte ptr (`0x06076114`).
inline constexpr uint32_t P57_1_PTR_06088D14       = 0x06088D14u; ///< Player actor ptr (`0x06050FEC`).
inline constexpr uint32_t P57_1_PTR_06089278       = 0x06089278u; ///< Actor/table base (`0x06019DDC`/`0x060249E6`/`0x0605B732`).
inline constexpr uint32_t P57_1_PTR_0609650C       = 0x0609650Cu; ///< Global ptr (`0x0605B732`).
inline constexpr uint32_t P57_1_PTR_0609651C       = 0x0609651Cu; ///< Global ptr (`0x0605B732`).
inline constexpr uint32_t P57_1_PTR_06096A60       = 0x06096A60u; ///< Global ptr (`0x0605B732`).
inline constexpr uint32_t P57_1_PTR_06096A64       = 0x06096A64u; ///< Global ptr (`0x0605B732`).

/// @brief Return true when actor `+5` bit 0 (active/cleanup flag) is set.
constexpr bool p57_1_is_flag0_set(uint8_t byte5) noexcept {
    return (byte5 & 1u) != 0u;
}

/// @brief Return true when signed 16-bit timer (`+0x80`) is negative (uninitialized).
constexpr bool p57_1_needs_timer_init(int16_t word80) noexcept {
    return word80 < 0;
}

} // namespace thor::game
