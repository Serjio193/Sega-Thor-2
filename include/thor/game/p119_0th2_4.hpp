#pragma once
/**
 * @file p119_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P119 Packet 4 (`0x060593E0`, `0x0607EE70`, `0x06081614`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060593E0`: Save `r14`/`pr`/4-byte slot (`r5`), call `0x0601B488(r5, r4)`,
 *   `0x0601B18C((int16_t)r0)`, `0x0601ACF8(r4, r0)`. If `(int32_t)r0 < 2`, return `0`;
 *   else inspect `*(int16_t*)r5_saved`, call `0x0601BF98(r4, 17 or 23)` with `r6 = 0x06085F40`,
 *   and return `1`.
 * - `0x0607EE70`: Stage `(r4 + 28)` in `r5` and `r5` in `r4`, tail-jump to `0x0607F6DE`.
 *   Validate `*(uint32_t*)(*(uint32_t*)0x06088648 + 56) == r5` (`-9` on mismatch),
 *   call `0x0607F664(sp + 4)` (`-13` if bit 5 of `r0` is set, `-14` if `(*(sp + 4) & 0xF) == 7`),
 *   then call `0x060814DE(r4_in)` and return `0`.
 * - `0x06081614`: Allocate 12-byte frame, clear `sp + 4` via `0x06081898(sp + 4)`,
 *   pack 8-byte command buffer (`0x42`, `r5[1]`, `r5[2]`, `r5[4]`, `(uint8_t)r4`, `r5[0]`,
 *   `r5[3]`, `r5[5]`), and call `0x060818AE(0x40, sp + 4)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060593E0` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_4_SUB_0601B488_ADDR = 0x0601B488u;
inline constexpr uint32_t P119_4_SUB_0601B18C_ADDR = 0x0601B18Cu;
inline constexpr uint32_t P119_4_SUB_0601ACF8_ADDR = 0x0601ACF8u;
inline constexpr uint32_t P119_4_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P119_4_PTR_06085F40 = 0x06085F40u;
inline constexpr int32_t P119_4_93E0_MIN_RESULT = 2;
inline constexpr uint32_t P119_4_93E0_CMD_DEFAULT = 23u;
inline constexpr uint32_t P119_4_93E0_CMD_SPECIAL = 17u;

// ---------------------------------------------------------------------------
// `0x0607EE70` / `0x0607F6DE` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_4_SUB_0607F664_ADDR = 0x0607F664u;
inline constexpr uint32_t P119_4_SUB_060814DE_ADDR = 0x060814DEu;
inline constexpr uint32_t P119_4_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P119_4_EE70_ARG_OFFSET_28 = 28u;
inline constexpr uint32_t P119_4_F6DE_STACK_FRAME_SIZE = 16u;
inline constexpr uint32_t P119_4_F6DE_BUF_OFFSET_4 = 4u;
inline constexpr uint32_t P119_4_F6DE_STATE_OFFSET_56 = 56u;
inline constexpr uint32_t P119_4_F6DE_FLAG_BIT5 = 0x20u;
inline constexpr uint32_t P119_4_F6DE_NIBBLE_MASK = 0x0Fu;
inline constexpr uint32_t P119_4_F6DE_NIBBLE_7 = 7u;
inline constexpr uint32_t P119_4_ERR_MINUS_9 = 0xFFFFFFF7u;
inline constexpr uint32_t P119_4_ERR_MINUS_13 = 0xFFFFFFF3u;
inline constexpr uint32_t P119_4_ERR_MINUS_14 = 0xFFFFFFF2u;

// ---------------------------------------------------------------------------
// `0x06081614` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_4_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P119_4_SUB_060818AE_ADDR = 0x060818AEu;
inline constexpr uint32_t P119_4_1614_STACK_FRAME_SIZE = 12u;
inline constexpr uint32_t P119_4_1614_BUF_OFFSET_4 = 4u;
inline constexpr uint32_t P119_4_1614_HEADER_BYTE = 0x42u;
inline constexpr uint32_t P119_4_1614_ARG0_64 = 0x40u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @disp, r0`).
inline constexpr int32_t p119_4_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w` / `mov.w @rN, r0`).
inline constexpr int32_t p119_4_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Zero-extend low 8 bits of `v` (`extu.b`).
inline constexpr uint32_t p119_4_extu_b(uint32_t v) {
    return v & 0xFFu;
}

/// @brief Zero-extend low 16 bits of `v` (`extu.w`).
inline constexpr uint32_t p119_4_extu_w(uint32_t v) {
    return v & 0xFFFFu;
}

/// @brief Select the `0x0601BF98` command code (`17` for types `12`/`13`, else `23`).
inline constexpr uint32_t p119_4_select_93e0_cmd(int32_t item_type) {
    if (item_type == 12 || item_type == 13) {
        return P119_4_93E0_CMD_SPECIAL;
    }
    return P119_4_93E0_CMD_DEFAULT;
}

} // namespace thor::game
