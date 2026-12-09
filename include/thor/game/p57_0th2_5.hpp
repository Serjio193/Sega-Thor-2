#pragma once
/**
 * @file p57_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P57 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602AC4C`, `0x060349B8`, `0x0604EC1E`, `0x06053608`, `0x06053B98`,
 * `0x06054BB6`, `0x06054C34`, `0x060620D2`, `0x0606520C`, `0x0606701E`,
 * `0x060672F0`, `0x0606CB90`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE1      = 0x01u; ///< 8-bit signed param (`+1`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD2      = 0x02u; ///< 16-bit field (`+2`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTEB      = 0x0Bu; ///< 8-bit field (`+11`).
inline constexpr uint32_t P57_5_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P57_5_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE17     = 0x17u; ///< 8-bit field (`+23`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD52     = 0x52u; ///< 16-bit state (`+82`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE5E     = 0x5Eu; ///< 8-bit flags (`+94`).
inline constexpr uint32_t P57_5_OFF_OBJ_BYTE5F     = 0x5Fu; ///< 8-bit substate (`+95`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit field (`+118`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P57_5_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P57_5_OFF_OBJ_PTR_C0     = 0xC0u; ///< 32-bit target ptr (`+192`).
inline constexpr uint32_t P57_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P57_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P57_5_FUNC_0600A0F8      = 0x0600A0F8u; ///< Effect/spawn helper (`0x0606520C`).
inline constexpr uint32_t P57_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P57_5_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P57_5_FUNC_06013924      = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P57_5_FUNC_060147D4      = 0x060147D4u; ///< Tail helper (`0x0606520C`).
inline constexpr uint32_t P57_5_FUNC_06017010      = 0x06017010u; ///< Sub-call (`0x060672F0`).
inline constexpr uint32_t P57_5_FUNC_060180C8      = 0x060180C8u; ///< Tail helper (`0x060672F0`).
inline constexpr uint32_t P57_5_FUNC_0601A94A      = 0x0601A94Au; ///< Sub-call (`0x060672F0`).
inline constexpr uint32_t P57_5_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle/atan2 helper (`0x0604EC1E`).
inline constexpr uint32_t P57_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P57_5_FUNC_0602A1E4      = 0x0602A1E4u; ///< Sub-tick (`0x0602AC4C`).
inline constexpr uint32_t P57_5_FUNC_0602A254      = 0x0602A254u; ///< Tail (`0x0602AC4C`).
inline constexpr uint32_t P57_5_FUNC_060349FC      = 0x060349FCu; ///< Continuation (`0x060349B8`).
inline constexpr uint32_t P57_5_FUNC_06034A12      = 0x06034A12u; ///< Continuation (`0x060349B8`).
inline constexpr uint32_t P57_5_FUNC_06053AB8      = 0x06053AB8u; ///< Sub-tick (`0x06053608`).
inline constexpr uint32_t P57_5_FUNC_06053BD4      = 0x06053BD4u; ///< Continuation (`0x06053B98`).
inline constexpr uint32_t P57_5_FUNC_06054248      = 0x06054248u; ///< Tail (`0x06053608`, `0x06053B98`).
inline constexpr uint32_t P57_5_FUNC_06054360      = 0x06054360u; ///< Sub-tick (`0x06053608`).
inline constexpr uint32_t P57_5_FUNC_060547F6      = 0x060547F6u; ///< Tail (`0x06054BB6`, `0x06054C34`).
inline constexpr uint32_t P57_5_FUNC_06054834      = 0x06054834u; ///< Sub-tick (`0x06054BB6`, `0x06054C34`).
inline constexpr uint32_t P57_5_FUNC_060548B8      = 0x060548B8u; ///< Sub-tick (`0x06054BB6`, `0x06054C34`).
inline constexpr uint32_t P57_5_FUNC_06054A58      = 0x06054A58u; ///< Sub-tick (`0x06054BB6`, `0x06054C34`).
inline constexpr uint32_t P57_5_FUNC_0606137A      = 0x0606137Au; ///< Sub-tick (`0x060620D2`).
inline constexpr uint32_t P57_5_FUNC_06061578      = 0x06061578u; ///< Sub-call (`0x060620D2`).
inline constexpr uint32_t P57_5_FUNC_06062A0E      = 0x06062A0Eu; ///< Probe check (`0x060620D2`).
inline constexpr uint32_t P57_5_FUNC_06062B08      = 0x06062B08u; ///< Tail (`0x060620D2`).
inline constexpr uint32_t P57_5_FUNC_06062E7C      = 0x06062E7Cu; ///< Tail (`0x060620D2`).
inline constexpr uint32_t P57_5_FUNC_06066C20      = 0x06066C20u; ///< Sub-tick (`0x0606701E`).
inline constexpr uint32_t P57_5_FUNC_060671B0      = 0x060671B0u; ///< Tail (`0x060672F0`).
inline constexpr uint32_t P57_5_FUNC_0606CB18      = 0x0606CB18u; ///< Tail (`0x0606CB90`).

inline constexpr uint32_t P57_5_TBL_06085EE0       = 0x06085EE0u; ///< State table (`0x06054BB6`, `0x06054C34`).
inline constexpr uint32_t P57_5_TBL_060861F8       = 0x060861F8u; ///< Entry table (`0x0606520C`).
inline constexpr uint32_t P57_5_TBL_060862B8       = 0x060862B8u; ///< State table (`0x0606701E`).
inline constexpr uint32_t P57_5_TBL_060862E0       = 0x060862E0u; ///< State table (`0x060672F0`).
inline constexpr uint32_t P57_5_PTR_06088AFE       = 0x06088AFEu; ///< Signed 16-bit index (`0x0606520C`).
inline constexpr uint32_t P57_5_PTR_06088B01       = 0x06088B01u; ///< Trigger byte (`0x0606520C`).
inline constexpr uint32_t P57_5_PTR_06088F3C       = 0x06088F3Cu; ///< Active count/state (`0x0606520C`).
inline constexpr uint32_t P57_5_PTR_06096A5C       = 0x06096A5Cu; ///< Global word cleared (`0x06053608`).
inline constexpr uint32_t P57_5_PTR_060B3D18       = 0x060B3D18u; ///< Buffer ptr (`0x0606520C`).

/// @brief Compute 12-byte table offset `(idx - 1) * 12` (sign-extended 8-bit) for `0x0606520C`.
constexpr uint32_t p57_5_table_offset(int16_t idx) noexcept {
    const int32_t raw = static_cast<int32_t>(idx - 1) * 12;
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(raw & 0xFF)));
}

/// @brief Compute animation ID `val * 5 + 42` for `0x06053608`.
constexpr uint32_t p57_5_anim_id_5x_add_42(int8_t val) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(val) * 5 + 42);
}

} // namespace thor::game
