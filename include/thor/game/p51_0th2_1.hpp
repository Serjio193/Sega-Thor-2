#pragma once
/**
 * @file p51_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P51 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06014A74`, `0x0603F496`, `0x06052C88`, `0x06059574`, `0x0605A8D8`,
 * `0x06068EB4`, `0x0606E5B8`, `0x06074348`, `0x06079F62`, `0x0607CD20`,
 * `0x0607CD70`, `0x06080F90`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE5        = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE6        = 0x06u;       ///< Byte flags offset (`+6`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE7        = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_WORD50       = 0x50u;       ///< 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_WORD5A       = 0x5Au;       ///< 16-bit parameter (`+90`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< 8-bit field (`+92`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< 8-bit field (`+95`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE61       = 0x61u;       ///< 8-bit field (`+97`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE62       = 0x62u;       ///< Signed 8-bit countdown (`+98`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_BYTE66       = 0x66u;       ///< Signed 8-bit trigger (`+102`) in actor/object.
inline constexpr uint32_t P51_1_OFF_OBJ_WORD80       = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P51_1_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.

inline constexpr uint32_t P51_1_FUNC_0601BF98        = 0x0601BF98u; ///< Shared table-driven callback helper.
inline constexpr uint32_t P51_1_FUNC_0601A7C0        = 0x0601A7C0u; ///< Shared actor state transition tail-call.
inline constexpr uint32_t P51_1_FUNC_06081898        = 0x06081898u; ///< Stack command buffer init subroutine.
inline constexpr uint32_t P51_1_FUNC_060818AA        = 0x060818AAu; ///< Stack command query subroutine.
inline constexpr uint32_t P51_1_FUNC_060818AE        = 0x060818AEu; ///< Stack command dispatch subroutine.

// --- 0x06014A74: Polling/clear loop and 0x0601522C tail-call ---
inline constexpr uint32_t P51_1_ADDR_06083C44        = 0x06083C44u; ///< `r5` argument pointer for `0x06014A34`.
inline constexpr uint32_t P51_1_ADDR_06096504        = 0x06096504u; ///< 32-bit hardware/state register written in countdown.
inline constexpr uint32_t P51_1_ADDR_06094F58        = 0x06094F58u; ///< Base of 7-entry 4-byte-strided word table cleared to 0.
inline constexpr uint32_t P51_1_SPAN_06094F58        = 28u;         ///< Byte span (`7 * 4`) cleared at `0x06094F58`.
inline constexpr uint32_t P51_1_INIT_COUNT_512       = 0x200u;      ///< Initial countdown value (`512`) for `0x06096504`.
inline constexpr uint32_t P51_1_FUNC_06014A34        = 0x06014A34u; ///< Poll/status check subroutine.
inline constexpr uint32_t P51_1_RET_06014A9A         = 0x06014A9Au; ///< Return PC for `0x06014A34`.
inline constexpr uint32_t P51_1_FUNC_0601522C        = 0x0601522Cu; ///< Tail-call target after clearing `0x06094F58`.

// --- 0x0603F496: Sub-struct (+0xD4) coordinate transform & 0x0601B6EC tail-call ---
inline constexpr uint32_t P51_1_FUNC_0601B4C8        = 0x0601B4C8u; ///< Coordinate/angle helper 1.
inline constexpr uint32_t P51_1_RET_0603F4B8         = 0x0603F4B8u; ///< Return PC for `0x0601B4C8`.
inline constexpr uint32_t P51_1_FUNC_0601B18C        = 0x0601B18Cu; ///< Direction/index helper.
inline constexpr uint32_t P51_1_RET_0603F4C6         = 0x0603F4C6u; ///< Return PC for `0x0601B18C`.
inline constexpr uint32_t P51_1_FUNC_0601B6EC        = 0x0601B6ECu; ///< Tail-call target.

// --- 0x06052C88: Countdown (+0x62/+0x50) and trigger (+0x66) via 0x0601BF98 ---
inline constexpr uint32_t P51_1_ADDR_06085EE0        = 0x06085EE0u; ///< `r6` table pointer for `0x0601BF98`.
inline constexpr uint32_t P51_1_RET_06052CC4         = 0x06052CC4u; ///< Return PC for `0x0601BF98`.
inline constexpr uint32_t P51_1_PARAM_06052C88_R5    = 6u;          ///< `r5` (`6`) passed to `0x0601BF98`.

// --- 0x06059574: Sub-struct check via 0x060595E4, 0x0600406C, 0x06018DB4 ---
inline constexpr uint32_t P51_1_FUNC_060595E4        = 0x060595E4u; ///< Initial sub-struct predicate.
inline constexpr uint32_t P51_1_RET_06059586         = 0x06059586u; ///< Return PC for `0x060595E4`.
inline constexpr uint32_t P51_1_FUNC_0600406C        = 0x0600406Cu; ///< Scaled parameter lookup (`r4=14`, `r4=80`).
inline constexpr uint32_t P51_1_RET_06059594         = 0x06059594u; ///< Return PC for first `0x0600406C` call.
inline constexpr uint32_t P51_1_RET_060595A2         = 0x060595A2u; ///< Return PC for second `0x0600406C` call.
inline constexpr uint32_t P51_1_PARAM_06059574_R4_A  = 14u;         ///< `r4` (`0x0E`) for first `0x0600406C` call.
inline constexpr uint32_t P51_1_PARAM_06059574_R4_B  = 80u;         ///< `r4` (`0x50`) for second `0x0600406C` call.
inline constexpr uint32_t P51_1_FUNC_06018DB4        = 0x06018DB4u; ///< Final check subroutine.
inline constexpr uint32_t P51_1_RET_060595B2         = 0x060595B2u; ///< Return PC for `0x06018DB4`.

// --- 0x0605A8D8: Sub-struct (+0xD4) swap/probe via 0x0601BD50, 0x0605939C, 0x0605954A ---
inline constexpr uint32_t P51_1_FUNC_0601BD50        = 0x0601BD50u; ///< Candidate lookup (`r5=12`).
inline constexpr uint32_t P51_1_RET_0605A8EC         = 0x0605A8ECu; ///< Return PC for `0x0601BD50`.
inline constexpr uint32_t P51_1_PARAM_0605A8D8_R5    = 12u;         ///< `r5` (`0x0C`) for `0x0601BD50`.
inline constexpr uint32_t P51_1_FUNC_0605939C        = 0x0605939Cu; ///< Primary validation subroutine.
inline constexpr uint32_t P51_1_RET_0605A902         = 0x0605A902u; ///< Return PC for `0x0605939C`.
inline constexpr uint32_t P51_1_FUNC_0605954A        = 0x0605954Au; ///< Secondary validation subroutine.
inline constexpr uint32_t P51_1_RET_0605A910         = 0x0605A910u; ///< Return PC for `0x0605954A`.

// --- 0x06068EB4: Timer80 / +0xD4 countdown & 0x0601A7C0 / 0x0601BF98 tail-calls ---
inline constexpr uint8_t  P51_1_FLAG_BYTE5_BIT3      = 0x08u;       ///< Bit 3 OR'd into `@(5, obj)`.
inline constexpr uint8_t  P51_1_FLAG_BYTE6_BIT6      = 0x40u;       ///< Bit 6 OR'd into `@(6, obj)`.
inline constexpr uint8_t  P51_1_FLAG_BYTE7_MASK19    = 0x19u;       ///< Bits `0x19` OR'd into `@(7, obj)`.
inline constexpr uint32_t P51_1_ADDR_060863D4        = 0x060863D4u; ///< `r6` table pointer for `0x0601BF98`.

// --- 0x0606E5B8: 32-slot scan via 0x0607041E & 0x0606FA08 ---
inline constexpr uint32_t P51_1_FUNC_0607041E        = 0x0607041Eu; ///< Slot existence check (`idx = 0..31`).
inline constexpr uint32_t P51_1_RET_0606E5CE         = 0x0606E5CEu; ///< Return PC for `0x0607041E`.
inline constexpr uint32_t P51_1_FUNC_0606FA08        = 0x0606FA08u; ///< Slot descriptor lookup.
inline constexpr uint32_t P51_1_RET_0606E5D8         = 0x0606E5D8u; ///< Return PC for `0x0606FA08` inside scan loop.
inline constexpr uint32_t P51_1_RET_0606E5F4         = 0x0606E5F4u; ///< Return PC for `0x0606FA08` on direct path.
inline constexpr int32_t  P51_1_SLOT_SCAN_COUNT      = 32;          ///< Number of slots (`0x20`) scanned.

// --- 0x06074348: 76-byte structure clear ---
inline constexpr uint32_t P51_1_CLEAR_BYTE_COUNT     = 9u;          ///< Leading bytes (`+0..+8`) zeroed.
inline constexpr uint32_t P51_1_CLEAR_WORD_OFF       = 10u;         ///< 16-bit word offset (`+10`) zeroed.
inline constexpr uint32_t P51_1_CLEAR_LONG_BASE      = 12u;         ///< First 32-bit long offset (`+12`) zeroed.
inline constexpr uint32_t P51_1_CLEAR_LONG_COUNT     = 16u;         ///< Number of 32-bit longs (`+12..+75`) zeroed.

// --- 0x06079F62: Guarded 0x0300 command write via 0x0607A70A ---
inline constexpr uint32_t P51_1_ADDR_06088520        = 0x06088520u; ///< Re-entrancy / busy lock word.
inline constexpr uint32_t P51_1_ADDR_06088544        = 0x06088544u; ///< Pointer to command buffer base.
inline constexpr uint32_t P51_1_FUNC_0607A70A        = 0x0607A70Au; ///< Readiness/acquire subroutine.
inline constexpr uint32_t P51_1_RET_06079F82         = 0x06079F82u; ///< Return PC for `0x0607A70A`.
inline constexpr uint16_t P51_1_VAL_CMD_0300         = 0x0300u;     ///< 16-bit header written to `*0x06088544`.

// --- 0x0607CD20, 0x0607CD70, 0x06080F90: Stack-buffered commands ---
inline constexpr uint32_t P51_1_STACK_FRAME_16       = 16u;         ///< Stack frame size for `0x0607CD20`.
inline constexpr uint32_t P51_1_STACK_FRAME_24       = 24u;         ///< Stack frame size for `0x0607CD70`.
inline constexpr uint32_t P51_1_STACK_FRAME_20       = 20u;         ///< Stack frame size for `0x06080F90`.
inline constexpr uint8_t  P51_1_VAL_CMD_01           = 0x01u;       ///< Command byte (`1`) for `0x0607CD20`.
inline constexpr uint8_t  P51_1_VAL_CMD_02           = 0x02u;       ///< Command byte (`2`) for `0x0607CD70`.
inline constexpr uint8_t  P51_1_VAL_CMD_62           = 0x62u;       ///< Command byte (`98`) for `0x06080F90`.
inline constexpr uint32_t P51_1_PARAM_CMD_R4_80      = 0x80u;       ///< `r4` (`128`) for `0x060818AE` in `0x06080F90`.
inline constexpr uint32_t P51_1_MASK_24BIT           = 0x00FFFFFFu; ///< 24-bit mask applied in `0x0607CD70`.
inline constexpr uint32_t P51_1_FUNC_06077FAC        = 0x06077FACu; ///< Handler called by `0x0607CD70` on `0x02` success.
inline constexpr uint32_t P51_1_RET_0607CD30         = 0x0607CD30u; ///< Return PC for `0x06081898` in `0x0607CD20`.
inline constexpr uint32_t P51_1_RET_0607CD44         = 0x0607CD44u; ///< Return PC for `0x060818AA` in `0x0607CD20`.
inline constexpr uint32_t P51_1_RET_0607CD7E         = 0x0607CD7Eu; ///< Return PC for `0x06081898` in `0x0607CD70`.
inline constexpr uint32_t P51_1_RET_0607CD94         = 0x0607CD94u; ///< Return PC for `0x060818AA` in `0x0607CD70`.
inline constexpr uint32_t P51_1_RET_0607CDC0         = 0x0607CDC0u; ///< Return PC for `0x06077FAC` in `0x0607CD70`.
inline constexpr uint32_t P51_1_RET_06080FA2         = 0x06080FA2u; ///< Return PC for `0x06081898` in `0x06080F90`.
inline constexpr uint32_t P51_1_RET_06080FD4         = 0x06080FD4u; ///< Return PC for `0x060818AE` in `0x06080F90`.

/**
 * @brief Mask a 32-bit value to its low 24 bits as performed in `0x0607CD70`.
 * @param value Raw 32-bit word read from command response buffer.
 * @return `value & 0x00FFFFFFu`.
 */
constexpr uint32_t p51_1_mask_24bit(uint32_t value) noexcept {
    return value & P51_1_MASK_24BIT;
}

/**
 * @brief Zero the 76-byte slot structure cleared by `0x06074348` (`+0..+8` bytes, `+10` word, `+12..+75` 16 longs).
 * @param slot Pointer to at least 76 bytes of writable memory (byte `+9` is left untouched, matching `0x06074348`).
 */
inline void p51_1_clear_slot_06074348(uint8_t* slot) noexcept {
    if (!slot) {
        return;
    }
    for (uint32_t i = 0u; i < P51_1_CLEAR_BYTE_COUNT; ++i) {
        slot[i] = 0u;
    }
    slot[P51_1_CLEAR_WORD_OFF]      = 0u;
    slot[P51_1_CLEAR_WORD_OFF + 1u] = 0u;
    const uint32_t long_bytes = P51_1_CLEAR_LONG_COUNT * 4u;
    for (uint32_t i = 0u; i < long_bytes; ++i) {
        slot[P51_1_CLEAR_LONG_BASE + i] = 0u;
    }
}

/**
 * @brief Extract the 5-byte response payload from an 8-byte `0x060818AA` buffer as done in `0x0607CD20`.
 * @param resp Pointer to 8-byte response buffer (`bytes [2, 3, 5, 6, 7]` are copied).
 * @param out  Pointer to 5-byte destination buffer.
 */
inline void p51_1_extract_resp_0607CD20(const uint8_t* resp, uint8_t* out) noexcept {
    if (!resp || !out) {
        return;
    }
    out[0] = resp[2];
    out[1] = resp[3];
    out[2] = resp[5];
    out[3] = resp[6];
    out[4] = resp[7];
}

} // namespace thor::game
