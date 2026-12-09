#pragma once
/**
 * @file p51_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P51 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011470`, `0x0604C814`, `0x06050962`, `0x06051C0E`, `0x06061304`,
 * `0x06062C6C`, `0x06068BE4`, `0x06078358`, `0x06079C3C`, `0x0607A704`,
 * `0x0607B2D2`, `0x06080CE4`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x06011470: Conditional 0x0600B204 tail or 0x06011524 / 0x0600E380 update ---
inline constexpr uint32_t P51_4_FUNC_06010094      = 0x06010094u; ///< Pre-check subroutine.
inline constexpr uint32_t P51_4_RET_0601147A       = 0x0601147Au; ///< Return PC for `0x06010094`.
inline constexpr uint32_t P51_4_FUNC_06012D52      = 0x06012D52u; ///< Mode probe (`r4 = 12`).
inline constexpr uint32_t P51_4_RET_0601148C       = 0x0601148Cu; ///< Return PC for `0x06012D52`.
inline constexpr uint32_t P51_4_FUNC_0600B204      = 0x0600B204u; ///< Tail-call target (`r5/r6` pair).
inline constexpr uint32_t P51_4_FUNC_06011524      = 0x06011524u; ///< Fallback subroutine.
inline constexpr uint32_t P51_4_RET_060114AA       = 0x060114AAu; ///< Return PC for `0x06011524`.
inline constexpr uint32_t P51_4_FUNC_0600E380      = 0x0600E380u; ///< Update subroutine (`r5 = 4` or `0`).
inline constexpr uint32_t P51_4_RET_060114B2       = 0x060114B2u; ///< Return PC for `0x0600E380` in `0x06011470`.
inline constexpr uint32_t P51_4_ADDR_06094F48      = 0x06094F48u; ///< Global pointer; `+11` receives `2`.
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE5      = 5u;          ///< Flags byte (`+5`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE7      = 7u;          ///< Flags byte (`+7`) in object.

// --- 0x0604C814: Sub-object (+0x450) state 1 -> 15 and timer80 countdown ---
inline constexpr uint32_t P51_4_OFF_SUB450         = 0x450u;      ///< Linked sub-object offset (`1104`).
inline constexpr uint32_t P51_4_RET_0604C826       = 0x0604C826u; ///< Return PC for `0x0600E380` in `0x0604C814`.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< Signed 16-bit field (`76`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< Signed 16-bit state (`126`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint16_t P51_4_VAL_STATE_15       = 15u;         ///< Sub-object `+0x7E` new state (`0xF`).
inline constexpr uint16_t P51_4_VAL_WORD4C_57      = 57u;         ///< Sub-object `+0x4C` value (`0x39`).
inline constexpr uint16_t P51_4_VAL_TIMER_80       = 80u;         ///< Reset value (`0x50`) for `+0x80`.

// --- 0x06050962: Bit-0 gated 0x0601CA9E call on +0xD4 ---
inline constexpr uint32_t P51_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P51_4_ADDR_06088B0A      = 0x06088B0Au; ///< Global 16-bit flags word.
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE5D     = 0x5Du;       ///< Signed byte (`93`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD7C     = 0x7Cu;       ///< Signed 16-bit field (`124`) in object.
inline constexpr uint32_t P51_4_FUNC_0601CA9E      = 0x0601CA9Eu; ///< Sub-struct update subroutine.
inline constexpr uint32_t P51_4_RET_060509A2       = 0x060509A2u; ///< Return PC for `0x0601CA9E`.

// --- 0x06051C0E & 0x06062C6C: Spawn/init via 0x06019344 / 0x0606DF28 ---
inline constexpr uint32_t P51_4_FUNC_06019344      = 0x06019344u; ///< Object allocator (`r4 = 1`).
inline constexpr uint32_t P51_4_RET_06051C1C       = 0x06051C1Cu; ///< Return PC for `0x06019344` in `0x06051C0E`.
inline constexpr uint32_t P51_4_FUNC_0606DF28      = 0x0606DF28u; ///< Copy/setup subroutine (`r0 = 0x114`).
inline constexpr uint32_t P51_4_RET_06051C2C       = 0x06051C2Cu; ///< Return PC for `0x0606DF28` in `0x06051C0E`.
inline constexpr uint32_t P51_4_FUNC_0601BF98      = 0x0601BF98u; ///< State/animation setter.
inline constexpr uint32_t P51_4_ADDR_06085E34      = 0x06085E34u; ///< `r6` table pointer for `0x0601BF98`.
inline constexpr uint32_t P51_4_RET_06051C36       = 0x06051C36u; ///< Return PC for `0x0601BF98` (child).
inline constexpr uint32_t P51_4_RET_06051C56       = 0x06051C56u; ///< Return PC for `0x0601BF98` (self).
inline constexpr uint32_t P51_4_FUNC_0605011C      = 0x0605011Cu; ///< Tail-call target in `0x06051C0E`.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit scale X (`88`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale Y (`90`) in object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`118`) in object.
inline constexpr uint16_t P51_4_VAL_0100           = 0x100u;      ///< Unit scale (`256`).
inline constexpr uint16_t P51_4_VAL_0114           = 0x114u;      ///< Size/type arg (`276`) for `0x0606DF28`.

inline constexpr uint32_t P51_4_RET_06062C78       = 0x06062C78u; ///< Return PC for `0x06019344` in `0x06062C6C`.
inline constexpr uint32_t P51_4_RET_06062C8E       = 0x06062C8Eu; ///< Return PC for `0x0606DF28` in `0x06062C6C`.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit field (`38`) in child object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit field (`40`) in child object.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`138`, `0xB4 - 42`) in child.
inline constexpr uint32_t P51_4_OFF_OBJ_LONG_B4    = 0xB4u;       ///< 32-bit field (`180`) in child object.
inline constexpr uint32_t P51_4_VAL_FFF0           = 0xFFF0u;     ///< Unsigned 16-bit/32-bit bias (`-16` as u16).

// --- 0x06061304: Bit-1 gated update via 0x0601B488 / 0x0601B18C / 0x06004076 / 0x0601B6E2 ---
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE64     = 0x64u;       ///< Flags byte (`100`) in `r14`.
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE65     = 0x65u;       ///< Output byte (`101`) in `r14`.
inline constexpr uint32_t P51_4_OFF_OBJ_WORD6C     = 0x6Cu;       ///< Signed 16-bit field (`108`) in `r4`.
inline constexpr uint32_t P51_4_FUNC_0601B488      = 0x0601B488u; ///< Sub-struct query subroutine.
inline constexpr uint32_t P51_4_RET_0606131E       = 0x0606131Eu; ///< Return PC for `0x0601B488`.
inline constexpr uint32_t P51_4_FUNC_0601B18C      = 0x0601B18Cu; ///< Index lookup subroutine.
inline constexpr uint32_t P51_4_RET_06061328       = 0x06061328u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P51_4_CONST_00018000     = 0x00018000u; ///< Fixed `r4` argument (`98304`) for `0x06004076`.
inline constexpr uint32_t P51_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point multiply/scale helper.
inline constexpr uint32_t P51_4_RET_0606133A       = 0x0606133Au; ///< Return PC for `0x06004076`.
inline constexpr uint32_t P51_4_FUNC_0601B6E2      = 0x0601B6E2u; ///< Tail-call target in `0x06061304`.

// --- 0x06068BE4: Timer80-gated 0x0600B1E6 + 0x06017010 or 0x06068B8A + 0x0601BF98 ---
inline constexpr uint32_t P51_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Negative-timer subroutine.
inline constexpr uint32_t P51_4_RET_06068BFA       = 0x06068BFAu; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P51_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< Byte field (`95`) in object.
inline constexpr uint32_t P51_4_FUNC_06017010      = 0x06017010u; ///< Tail-call target (`r5 = 17`).
inline constexpr uint32_t P51_4_FUNC_06068B8A      = 0x06068B8Au; ///< Predicate subroutine.
inline constexpr uint32_t P51_4_RET_06068C1A       = 0x06068C1Au; ///< Return PC for `0x06068B8A`.
inline constexpr uint32_t P51_4_ADDR_060863B8      = 0x060863B8u; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x06078358: Stream/file read wrapper via 0x0607D018 & 0x0607907E ---
inline constexpr uint32_t P51_4_ADDR_06088504      = 0x06088504u; ///< Global handle base pointer.
inline constexpr uint32_t P51_4_OFF_06088504_98    = 0x98u;       ///< Offset (`152`) added to `*0x06088504`.
inline constexpr uint32_t P51_4_FUNC_0607D018      = 0x0607D018u; ///< Read subroutine.
inline constexpr uint32_t P51_4_RET_06078388       = 0x06078388u; ///< Return PC for `0x0607D018`.
inline constexpr uint32_t P51_4_FUNC_0607907E      = 0x0607907Eu; ///< Error/status commit subroutine.
inline constexpr uint32_t P51_4_RET_0607839C       = 0x0607839Cu; ///< Return PC for `0x0607907E`.
inline constexpr uint32_t P51_4_ERR_NOT_READY      = 0xFFFFFFF8u; ///< Error code `-8`.
inline constexpr uint32_t P51_4_ERR_READ_FAIL      = 0xFFFFFFF7u; ///< Error code `-9`.

// --- 0x06079C3C: Serial/command byte send (0x8300) via 0x0607A70A ---
inline constexpr uint32_t P51_4_ADDR_06088520      = 0x06088520u; ///< Global busy/lock dword.
inline constexpr uint32_t P51_4_FUNC_0607A70A      = 0x0607A70Au; ///< Slot acquisition subroutine.
inline constexpr uint32_t P51_4_RET_06079C5C       = 0x06079C5Cu; ///< Return PC for `0x0607A70A`.
inline constexpr uint32_t P51_4_ADDR_06088544      = 0x06088544u; ///< Global pointer to active command slot.
inline constexpr uint16_t P51_4_CMD_HEADER_8300    = 0x8300u;     ///< 16-bit header written to slot `+0`.

// --- 0x0607B2D2: Strided byte copy loop ---
inline constexpr uint32_t P51_4_ADDR_060885D8      = 0x060885D8u; ///< Byte count (`u8`) for copy loop.
inline constexpr uint32_t P51_4_ADDR_06088588      = 0x06088588u; ///< Source stride (`u8`).
inline constexpr uint32_t P51_4_ADDR_0608858C      = 0x0608858Cu; ///< Source base pointer (`u32`).
inline constexpr uint32_t P51_4_ADDR_06088568      = 0x06088568u; ///< Destination row index (`u8`).
inline constexpr uint32_t P51_4_ADDR_06088570      = 0x06088570u; ///< Destination row stride (`u32`).
inline constexpr uint32_t P51_4_ADDR_0608857C      = 0x0608857Cu; ///< Destination base pointer (`u32`).

// --- 0x06080CE4: Stack-buffered 0x52 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P51_4_STACK_FRAME_20     = 20u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P51_4_FUNC_06081898      = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P51_4_RET_06080CF6       = 0x06080CF6u; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P51_4_VAL_CMD_52         = 0x52u;       ///< Command byte (`82`) written to buffer.
inline constexpr uint32_t P51_4_FUNC_060818AE      = 0x060818AEu; ///< Command dispatch subroutine (`r4 = 0x40`).
inline constexpr uint32_t P51_4_RET_06080D28       = 0x06080D28u; ///< Return PC for `0x060818AE`.

/**
 * @brief Compute stacked argument passed to `0x0601CA9E` in `0x06050962`.
 * @param word7c Signed 16-bit value at `obj + 0x7C`.
 * @param byte5d Signed 8-bit value at `obj + 0x5D`.
 * @param flags  Signed 16-bit flags loaded from `0x06088B0A`.
 * @return 32-bit packed parameter.
 */
constexpr uint32_t p51_4_calc_06050962_val(int16_t word7c, int8_t byte5d, int16_t flags) noexcept {
    const uint32_t lo = static_cast<uint32_t>(static_cast<uint16_t>(word7c));
    const uint32_t hi = static_cast<uint32_t>(static_cast<uint16_t>(byte5d)) << 8u;
    const int32_t  f  = (static_cast<int32_t>(flags) & 0xE) >> 1;
    return lo + hi + static_cast<uint32_t>(f) + 6u;
}

/**
 * @brief Compute `word4 + 0xFFF0` for `child + 0x7C` in `0x06062C6C`.
 * @param word4 Signed 16-bit value loaded from `parent + 0xD4 + 4`.
 * @return 32-bit value stored as 16-bit word at `child + 0x7C`.
 */
constexpr uint32_t p51_4_calc_06062c6c_word7c(int16_t word4) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(word4)) + P51_4_VAL_FFF0;
}

/**
 * @brief Compute destination byte address in `0x0607B2D2` copy loop.
 * @param row_idx  Unsigned 8-bit row index from `0x06088568`.
 * @param row_str  Unsigned 32-bit row stride from `0x06088570`.
 * @param dst_base Unsigned 32-bit base pointer from `0x0608857C`.
 * @param col      Loop index `r4`.
 * @return Destination byte address (`+2` offset included).
 */
constexpr uint32_t p51_4_calc_0607b2d2_dst_addr(uint8_t row_idx, uint32_t row_str, uint32_t dst_base, uint32_t col) noexcept {
    return ((static_cast<uint32_t>(row_idx) + 2u) * row_str) + dst_base + col + 2u;
}

/**
 * @brief Compute source byte address in `0x0607B2D2` copy loop.
 * @param src_str  Unsigned 8-bit source stride from `0x06088588`.
 * @param src_base Unsigned 32-bit source base pointer from `0x0608858C`.
 * @param col      Loop index `r4`.
 * @return Source byte address.
 */
constexpr uint32_t p51_4_calc_0607b2d2_src_addr(uint8_t src_str, uint32_t src_base, uint32_t col) noexcept {
    return (static_cast<uint32_t>(src_str) * col) + src_base;
}

} // namespace thor::game
