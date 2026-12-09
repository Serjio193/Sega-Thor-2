#pragma once
/**
 * @file p113_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P113 Packet-1 (`0x0603EA1A`, `0x060041C4`, `0x06068926`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0603EA1A`: Entity state-30 handler / jump-table dispatcher (`0x060859F0`).
 * - `0x060041C4`: 16-bit word-oriented LZ/RLE decompressor writing `(src_end, dst_end, size)` to `0x060B3D0C`.
 * - `0x06068926`: Entity state-103/30 handler / jump-table dispatcher (`0x060863B8`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared / Entity-handler constants (`0x0603EA1A` and `0x06068926`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P113_1_ENTITY_STATE_24_OFFSET = 24u;
inline constexpr uint32_t P113_1_ENTITY_STATE_30_OFFSET = 30u;
inline constexpr uint32_t P113_1_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P113_1_ENTITY_STATE_103_OFFSET = 103u;
inline constexpr uint32_t P113_1_ENTITY_MODE_126_OFFSET = 126u;

inline constexpr uint32_t P113_1_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P113_1_SUB_OBJECT_TIMER_24_OFFSET = 24u;
inline constexpr uint32_t P113_1_SUB_OBJECT_FIELD_36_OFFSET = 36u;

inline constexpr uint32_t P113_1_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P113_1_SUB_0601CDD0_ADDR = 0x0601CDD0u;
inline constexpr uint32_t P113_1_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P113_1_SUB_0603EA96_ADDR = 0x0603EA96u;

inline constexpr uint32_t P113_1_JUMPTABLE_060859F0 = 0x060859F0u;
inline constexpr uint32_t P113_1_JUMPTABLE_060863B8 = 0x060863B8u;

inline constexpr int32_t P113_1_MODE_17 = 17;
inline constexpr uint32_t P113_1_ARG5_00AD = 0x00ADu;
inline constexpr uint32_t P113_1_ARG6_32 = 32u;

// ---------------------------------------------------------------------------
// Decompressor constants (`0x060041C4`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P113_1_LZ_COUNT_MASK = 0x00001FFFu;
inline constexpr uint32_t P113_1_LZ_RESULT_STRUCT_ADDR = 0x060B3D0Cu;
inline constexpr uint8_t P113_1_LZ_CONT_MASK = 0xE0u;
inline constexpr uint8_t P113_1_LZ_CONT_TAG = 0x60u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p113_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p113_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief SH-2 `swap.b Rm, Rn`: swaps the lower two bytes while preserving upper 16 bits.
inline constexpr uint32_t p113_1_swap_b(uint32_t v) {
    return (v & 0xFFFF0000u) | ((v & 0x00FFu) << 8) | ((v >> 8) & 0x00FFu);
}

/// @brief Command classification for a 16-bit tag word in `0x060041C4`.
enum class P113LzTagKind : uint8_t {
    Backref = 0,       ///< Bit 15 set: backreference copy of 2..5 words.
    WordFill = 1,      ///< Bit 15 clear, bit 14 set: repeat single 16-bit word.
    LiteralCopy = 2,   ///< Bits 15..14 clear, bit 13 set: copy literal 16-bit words.
    EndOrSkip = 3,     ///< Bits 15..13 all clear: terminate if low byte == 0, else read next tag.
};

/// @brief Classify a 16-bit tag word according to `0x060041C4` bit checks.
inline constexpr P113LzTagKind p113_1_classify_lz_tag(uint16_t tag) {
    if ((tag & 0x8000u) != 0u) {
        return P113LzTagKind::Backref;
    }
    if ((tag & 0x4000u) != 0u) {
        return P113LzTagKind::WordFill;
    }
    if ((tag & 0x2000u) != 0u) {
        return P113LzTagKind::LiteralCopy;
    }
    return P113LzTagKind::EndOrSkip;
}

/// @brief Extract 13-bit count or byte-offset field (`tag & 0x1FFF`).
inline constexpr uint32_t p113_1_lz_count(uint16_t tag) {
    return static_cast<uint32_t>(tag) & P113_1_LZ_COUNT_MASK;
}

/// @brief Extract initial backreference word count: `((tag >> 13) & 3) + 2`.
inline constexpr uint32_t p113_1_lz_backref_len(uint16_t tag) {
    return ((static_cast<uint32_t>(tag) >> 13) & 3u) + 2u;
}

/// @brief Return true if the next input byte (`@r4`) indicates a continuation backreference (`0x60..0x7F`).
inline constexpr bool p113_1_is_lz_backref_cont(uint8_t next_byte) {
    return (next_byte & P113_1_LZ_CONT_MASK) == P113_1_LZ_CONT_TAG;
}

/// @brief Map entity byte `@(30, r14)` in `0x06068926` to `r5` argument for `0x0601BF98` (`-1` if no call).
inline constexpr int32_t p113_1_map_state_30_to_arg5(int8_t state_30) {
    switch (state_30) {
        case 1: return 0;
        case 2: return 2;
        case 3: return 3;
        default: return -1;
    }
}

} // namespace thor::game
