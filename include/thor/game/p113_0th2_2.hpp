#pragma once
/**
 * @file p113_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P113 Packet-2 (`0x0601E0FA`, `0x0601DB26`, `0x0603B34A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601E0FA`, `0x0601DB26`, and `0x0603B34A`.
 */

#include <cstdint>

namespace thor::game {

// Callee addresses referenced by P113 Packet-2.
inline constexpr uint32_t P113_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P113_2_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P113_2_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P113_2_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P113_2_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P113_2_FUNC_0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P113_2_FUNC_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P113_2_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P113_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P113_2_FUNC_0603B400 = 0x0603B400u;
inline constexpr uint32_t P113_2_FUNC_0603B44C = 0x0603B44Cu;

// Global data and dispatch-table addresses referenced by P113 Packet-2.
inline constexpr uint32_t P113_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P113_2_ADDR_06096A46 = 0x06096A46u;
inline constexpr uint32_t P113_2_ADDR_06096A48 = 0x06096A48u;
inline constexpr uint32_t P113_2_ADDR_06096A50 = 0x06096A50u;
inline constexpr uint32_t P113_2_STATE_DISPATCH_TABLE_ADDR = 0x06085938u;

// Struct offsets and literal constants.
inline constexpr uint32_t P113_2_GLOBAL_OFF_16 = 16u;
inline constexpr uint32_t P113_2_GLOBAL_OFF_93 = 0x0093u;
inline constexpr int32_t P113_2_CHECK_VAL_17 = 17;
inline constexpr int32_t P113_2_CHECK_VAL_3 = 3;
inline constexpr uint16_t P113_2_WRITE_VAL_03D8 = 0x03D8u;
inline constexpr uint32_t P113_2_PARAM_0120 = 0x0120u;
inline constexpr uint32_t P113_2_FIXED_00019999 = 0x00019999u;
inline constexpr uint32_t P113_2_FIXED_FFFF3334 = 0xFFFF3334u;
inline constexpr uint32_t P113_2_FIXED_00011111 = 0x00011111u;

inline constexpr uint32_t P113_2_ENTITY_STATE_OFF_30 = 30u;
inline constexpr uint32_t P113_2_ENTITY_PARAM_OFF_92 = 92u;
inline constexpr uint32_t P113_2_ENTITY_HANDLER_IDX_OFF_126 = 126u;
inline constexpr uint32_t P113_2_ENTITY_SUBSTRUCT_OFF_D4 = 0x00D4u;
inline constexpr uint32_t P113_2_SUBSTRUCT_OFF_4 = 4u;
inline constexpr uint32_t P113_2_SUBSTRUCT_OFF_12 = 12u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p113_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p113_2_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true if signed byte at entity+92 exceeds 7, requiring RNG masking (`0x06009F44` & 7).
inline constexpr bool p113_2_needs_rng_mask(int8_t param_at_92) {
    return param_at_92 > 7;
}

/// @brief Select animation/action argument passed to `0x0601BF98`: 11 when entity+30 == 2, else 0.
inline constexpr uint32_t p113_2_select_anim_arg(int8_t state_at_30) {
    return (state_at_30 == 2) ? 11u : 0u;
}

/// @brief Compute 32-bit function-pointer table entry address for signed 16-bit handler index.
inline constexpr uint32_t p113_2_dispatch_entry_addr(uint32_t table_base, int16_t index) {
    return table_base + (static_cast<uint32_t>(static_cast<int32_t>(index)) << 2);
}

} // namespace thor::game
