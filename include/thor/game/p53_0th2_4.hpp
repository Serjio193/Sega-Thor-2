#pragma once
/**
 * @file p53_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P53 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06017D54`, `0x060429C4`, `0x0605274E`, `0x06053B36`, `0x0605CD9A`,
 * `0x06062C0A`, `0x060682D2`, `0x0606E2AE`, `0x06075634`, `0x060783A6`,
 * `0x06078C84`, `0x06081794`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P53_4_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P53_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`).
inline constexpr uint32_t P53_4_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit X pos (`+56`).
inline constexpr uint32_t P53_4_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit Y pos (`+60`).
inline constexpr uint32_t P53_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P53_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir/field (`+92`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE62     = 0x62u;       ///< Signed 8-bit countdown (`+98`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE66     = 0x66u;       ///< Signed 8-bit trigger (`+102`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P53_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P53_4_OFF_OBJ_BYTE_DF    = 0xDFu;       ///< 8-bit flag (`+223`).
inline constexpr uint32_t P53_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P53_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P53_4_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object helper (`0x06062C0A`).
inline constexpr uint32_t P53_4_FUNC_0600E380      = 0x0600E380u; ///< Motion helper (`0x0605CD9A`).
inline constexpr uint32_t P53_4_FUNC_0600E384      = 0x0600E384u; ///< Motion helper (`0x0605274E`).
inline constexpr uint32_t P53_4_FUNC_0601715E      = 0x0601715Eu; ///< Slot alloc (`0x06017D54`).
inline constexpr uint32_t P53_4_FUNC_060171B4      = 0x060171B4u; ///< Slot alloc 11 (`0x06017D54`).
inline constexpr uint32_t P53_4_FUNC_06017DE0      = 0x06017DE0u; ///< Effect init (`0x06017D54`).
inline constexpr uint32_t P53_4_FUNC_06017F28      = 0x06017F28u; ///< Effect init 12 (`0x06017D54`).
inline constexpr uint32_t P53_4_FUNC_06017FC4      = 0x06017FC4u; ///< Effect init 11 (`0x06017D54`).
inline constexpr uint32_t P53_4_FUNC_060180B8      = 0x060180B8u; ///< Actor setup (`0x060682D2`).
inline constexpr uint32_t P53_4_FUNC_06019344      = 0x06019344u; ///< Allocator (`0x06062C0A`).
inline constexpr uint32_t P53_4_FUNC_06019386      = 0x06019386u; ///< Linker (`0x06062C0A`).
inline constexpr uint32_t P53_4_FUNC_0601A920      = 0x0601A920u; ///< Setup (`0x06062C0A`).
inline constexpr uint32_t P53_4_FUNC_0601B23A      = 0x0601B23Au; ///< Dir helper (`0x060429C4`).
inline constexpr uint32_t P53_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P53_4_FUNC_06042506      = 0x06042506u; ///< Range check (`0x060429C4`).
inline constexpr uint32_t P53_4_FUNC_060523AA      = 0x060523AAu; ///< Motion table (`0x0605274E`).
inline constexpr uint32_t P53_4_FUNC_060523E6      = 0x060523E6u; ///< Tick helper (`0x0605274E`).
inline constexpr uint32_t P53_4_FUNC_06052BD2      = 0x06052BD2u; ///< Tail target (`0x06053B36`).
inline constexpr uint32_t P53_4_FUNC_06053B0E      = 0x06053B0Eu; ///< Tick helper (`0x06053B36`).
inline constexpr uint32_t P53_4_FUNC_06053BFA      = 0x06053BFAu; ///< Sub-tick (`0x06053B36`).
inline constexpr uint32_t P53_4_FUNC_06053C10      = 0x06053C10u; ///< Sub-tick (`0x06053B36`).
inline constexpr uint32_t P53_4_FUNC_0606F518      = 0x0606F518u; ///< Error dispatch (`0x0606E2AE`).
inline constexpr uint32_t P53_4_FUNC_0606FA08      = 0x0606FA08u; ///< Handle lookup (`0x0606E2AE`).
inline constexpr uint32_t P53_4_FUNC_06071376      = 0x06071376u; ///< Size query (`0x0606E2AE`).
inline constexpr uint32_t P53_4_FUNC_06078690      = 0x06078690u; ///< Stream info (`0x06078C84`).
inline constexpr uint32_t P53_4_FUNC_0607907E      = 0x0607907Eu; ///< Set status (`0x060783A6`/`0x06078C84`).
inline constexpr uint32_t P53_4_FUNC_0607D088      = 0x0607D088u; ///< Read entry (`0x060783A6`).
inline constexpr uint32_t P53_4_FUNC_0607D8D6      = 0x0607D8D6u; ///< Read stream (`0x06078C84`).
inline constexpr uint32_t P53_4_FUNC_06081898      = 0x06081898u; ///< Packet init (`0x06081794`).
inline constexpr uint32_t P53_4_FUNC_060818AE      = 0x060818AEu; ///< Packet send (`0x06081794`).

inline constexpr uint32_t P53_4_PTR_06085A70       = 0x06085A70u; ///< State table (`0x060429C4`).
inline constexpr uint32_t P53_4_PTR_06086130       = 0x06086130u; ///< State table (`0x06062C0A`).
inline constexpr uint32_t P53_4_PTR_06086B00       = 0x06086B00u; ///< Flag word (`0x06075634`).
inline constexpr uint32_t P53_4_PTR_06086F68       = 0x06086F68u; ///< Display ctrl (`0x06075634`).
inline constexpr uint32_t P53_4_PTR_06088504       = 0x06088504u; ///< System context ptr (`0x060783A6`).

/// @brief Compute `0x06062C0A` substruct word14 value `(param << 5) + 0x2D0`.
constexpr uint16_t p53_4_word14_from_param(uint8_t param) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(param) << 5) + 0x2D0u);
}

/// @brief Update mode bits `[13:12]` of `0x06086F68+14` for modes 0, 1, 2 (`0x06075634`).
constexpr uint16_t p53_4_apply_mode_bits(uint16_t old_val, uint32_t mode) noexcept {
    const uint16_t low = static_cast<uint16_t>(old_val & 0x0FFFu);
    if (mode == 0u) return low;
    if (mode == 1u) return static_cast<uint16_t>(low | 0x1000u);
    if (mode == 2u) return static_cast<uint16_t>(low | 0x2000u);
    return old_val;
}

} // namespace thor::game
