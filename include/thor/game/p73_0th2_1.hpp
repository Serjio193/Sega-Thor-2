#pragma once
/**
 * @file p73_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P73 Packet-1 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06054ED0`, `0x0604A474`, `0x06008E78`, `0x06014ABC`, `0x0604F61C`,
 * `0x06048086`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P73_1_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P73_1_OFF_OBJ_FIELD12    = 0x0Cu; ///< 32-bit link/ref (`+12`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale param (`+88`).
inline constexpr uint32_t P73_1_OFF_OBJ_BYTE5E     = 0x5Eu; ///< 8-bit hit mask (`+94`).
inline constexpr uint32_t P73_1_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P73_1_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit guard flags (`+102`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD68     = 0x68u; ///< 16-bit damage (`+104`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD6A     = 0x6Au; ///< 16-bit knockback (`+106`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit HP (`+114`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit max HP (`+116`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P73_1_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P73_1_OFF_OBJ_BYTE8F     = 0x8Fu; ///< 8-bit HUD state (`+143`).
inline constexpr uint32_t P73_1_OFF_OBJ_BYTE90     = 0x90u; ///< 8-bit HUD state 2 (`+144`).
inline constexpr uint32_t P73_1_OFF_OBJ_FLAGS_B8   = 0xB8u; ///< 32-bit flags (`+184`).
inline constexpr uint32_t P73_1_OFF_OBJ_FLAGS_BC   = 0xBCu; ///< 32-bit flags (`+188`).
inline constexpr uint32_t P73_1_OFF_OBJ_FIELD_C0   = 0xC0u; ///< 32-bit ptr (`+192`).
inline constexpr uint32_t P73_1_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P73_1_FUNC_06008DF6      = 0x06008DF6u; ///< HUD sprite prep.
inline constexpr uint32_t P73_1_FUNC_06009708      = 0x06009708u; ///< HUD sprite draw.
inline constexpr uint32_t P73_1_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P73_1_FUNC_0600A1EC      = 0x0600A1ECu; ///< CD chunk read.
inline constexpr uint32_t P73_1_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P73_1_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P73_1_FUNC_06014A34      = 0x06014A34u; ///< Sound/CD poll.
inline constexpr uint32_t P73_1_FUNC_06014A74      = 0x06014A74u; ///< BGM prep.
inline constexpr uint32_t P73_1_FUNC_06014BDC      = 0x06014BDCu; ///< BGM tail commit.
inline constexpr uint32_t P73_1_FUNC_0601890A      = 0x0601890Au; ///< Damage/hit reaction.
inline constexpr uint32_t P73_1_FUNC_0601B348      = 0x0601B348u; ///< Dir8-to-angle.
inline constexpr uint32_t P73_1_FUNC_0601B44C      = 0x0601B44Cu; ///< Vector-to-angle.
inline constexpr uint32_t P73_1_FUNC_06048608      = 0x06048608u; ///< Sub-check (`0x06048086`).
inline constexpr uint32_t P73_1_FUNC_0604867A      = 0x0604867Au; ///< Sub-step (`0x06048086`).
inline constexpr uint32_t P73_1_FUNC_0604F74E      = 0x0604F74Eu; ///< Tail steer (`0x0604F61C`).
inline constexpr uint32_t P73_1_FUNC_0604F7A6      = 0x0604F7A6u; ///< Sub-spawn (`0x0604F61C`).
inline constexpr uint32_t P73_1_FUNC_0606DD04      = 0x0606DD04u; ///< Div helper.
inline constexpr uint32_t P73_1_FUNC_06077948      = 0x06077948u; ///< Sin/cos Y lookup.
inline constexpr uint32_t P73_1_FUNC_06077988      = 0x06077988u; ///< Sin/cos X lookup.
inline constexpr uint32_t P73_1_FUNC_06079AFA      = 0x06079AFAu; ///< SCSP bank upload.
inline constexpr uint32_t P73_1_ADDR_06089278      = 0x06089278u; ///< Object pool base (`0x06054ED0`).

/// @brief Portable speed calc for `0x06048086` (`(lv * 0x1900 + (0x12C - w58) * 20 + 0x7000) >> 12`).
[[nodiscard]] inline int32_t p73_1_moth_speed(uint8_t lv, int16_t w58) {
    const int32_t term1 = static_cast<int32_t>(lv) * 0x1900;
    const int32_t term2 = (0x012C - static_cast<int32_t>(w58)) * 20;
    return (term1 + term2 + 0x7000) >> 12;
}

} // namespace thor::game
