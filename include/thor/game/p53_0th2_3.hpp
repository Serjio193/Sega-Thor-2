#pragma once
/**
 * @file p53_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P53 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06040E8C`, `0x06042CA8`, `0x06051A0C`, `0x06051DD4`, `0x06054718`,
 * `0x0606825A`, `0x0606CDA2`, `0x0606E4E2`, `0x06073194`, `0x06077FAC`,
 * `0x06080B08`, `0x060810D8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit field (`+92`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit field (`+94`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit level/param (`+97`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction (`+101`).
inline constexpr uint32_t P53_3_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit field (`+103`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P53_3_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P53_3_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P53_3_OFF_VTABLE_170     = 0x170u;      ///< Vtable slot (`+368`).

// --- Target function & global addresses ---
inline constexpr uint32_t P53_3_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P53_3_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object helper (`0x06054718`).
inline constexpr uint32_t P53_3_FUNC_0600E380      = 0x0600E380u; ///< Motion/tick helper.
inline constexpr uint32_t P53_3_FUNC_0600E384      = 0x0600E384u; ///< Tail target (`0x06051DD4`).
inline constexpr uint32_t P53_3_FUNC_06013924      = 0x06013924u; ///< Effect helper (`0x0606CDA2`).
inline constexpr uint32_t P53_3_FUNC_06017010      = 0x06017010u; ///< Sound/effect helper.
inline constexpr uint32_t P53_3_FUNC_060180C8      = 0x060180C8u; ///< Actor setup (`0x0606825A`).
inline constexpr uint32_t P53_3_FUNC_06019344      = 0x06019344u; ///< Allocator (`0x06054718`).
inline constexpr uint32_t P53_3_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P53_3_FUNC_0601CE06      = 0x0601CE06u; ///< Setup helper (`0x06040E8C`).
inline constexpr uint32_t P53_3_FUNC_06041904      = 0x06041904u; ///< Tick helper (`0x06042CA8`).
inline constexpr uint32_t P53_3_FUNC_06041AA6      = 0x06041AA6u; ///< Sub-tick (`0x06042CA8`).
inline constexpr uint32_t P53_3_FUNC_060517C4      = 0x060517C4u; ///< Tick helper (`0x06051A0C`).
inline constexpr uint32_t P53_3_FUNC_06051ABC      = 0x06051ABCu; ///< Table arg (`0x06051DD4`).
inline constexpr uint32_t P53_3_FUNC_06051C94      = 0x06051C94u; ///< Tick helper (`0x06051DD4`).
inline constexpr uint32_t P53_3_FUNC_060682D2      = 0x060682D2u; ///< Tick helper (`0x0606825A`).
inline constexpr uint32_t P53_3_FUNC_0606DF28      = 0x0606DF28u; ///< Custom-reg helper (`0x06054718`).
inline constexpr uint32_t P53_3_FUNC_0606F518      = 0x0606F518u; ///< Error dispatch (`0x0606E4E2`).
inline constexpr uint32_t P53_3_FUNC_0607CEE8      = 0x0607CEE8u; ///< Init/lock helper (`0x06077FAC`).
inline constexpr uint32_t P53_3_FUNC_0607CF48      = 0x0607CF48u; ///< Read/wait helper (`0x06077FAC`).
inline constexpr uint32_t P53_3_FUNC_06081898      = 0x06081898u; ///< Packet init (`0x060810D8`).
inline constexpr uint32_t P53_3_FUNC_060818AE      = 0x060818AEu; ///< Packet send (`0x060810D8`).

inline constexpr uint32_t P53_3_PTR_06000300       = 0x06000300u; ///< BIOS/sys vector 1.
inline constexpr uint32_t P53_3_PTR_06000310       = 0x06000310u; ///< BIOS/sys vector 2.
inline constexpr uint32_t P53_3_PTR_06085A3C       = 0x06085A3Cu; ///< State table (`0x06040E8C`).
inline constexpr uint32_t P53_3_PTR_06085A70       = 0x06085A70u; ///< State table (`0x06042CA8`).
inline constexpr uint32_t P53_3_PTR_06085E34       = 0x06085E34u; ///< State table (`0x06051A0C`/`0x06051DD4`).
inline constexpr uint32_t P53_3_PTR_06085EE0       = 0x06085EE0u; ///< State table (`0x06054718`).
inline constexpr uint32_t P53_3_PTR_06088658       = 0x06088658u; ///< Sys arg1 ptr (`0x06080B08`).
inline constexpr uint32_t P53_3_PTR_06088664       = 0x06088664u; ///< Sys arg2 ptr (`0x06080B08`).
inline constexpr uint32_t P53_3_PTR_0608866A       = 0x0608866Au; ///< Status flag byte (`0x06080B08`).
inline constexpr uint32_t P53_3_PTR_25898000       = 0x25898000u; ///< Hardware port (`0x06077FAC`).

/// @brief Compute initial timer `90 - 6 * param` for `0x06051A0C`.
constexpr uint16_t p53_3_timer_90_sub_6x(uint8_t param) noexcept {
    return static_cast<uint16_t>(90 - static_cast<int32_t>(param) * 6);
}

/// @brief Compute initial timer `0x91 - 4 * param` for `0x06051DD4`.
constexpr uint16_t p53_3_timer_145_sub_4x(uint8_t param) noexcept {
    return static_cast<uint16_t>(0x91 - static_cast<int32_t>(param) * 4);
}

} // namespace thor::game
