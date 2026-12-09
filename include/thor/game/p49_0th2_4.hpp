#pragma once
/**
 * @file p49_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P49 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603DE4C`, `0x06041D5E`, `0x06044348`, `0x06053E10`, `0x0605939C`,
 * `0x0606734C`, `0x060785E2`, `0x06078FB2`, `0x0607A478`, `0x0607DC4C`,
 * `0x0607EDE2`, `0x0608184C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object / sub-struct offsets ---
inline constexpr uint32_t P49_4_OFF_SUBSTRUCT_D4     = 0xD4u;       ///< Sub-struct pointer/offset (`212`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_TIMER80      = 0x80u;       ///< Signed 16-bit timer (`128`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_BYTE5F       = 0x5Fu;       ///< Byte offset (`95`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Byte offset (`92`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_BYTE61       = 0x61u;       ///< Byte offset (`97`) in object.

// --- 0x0607A478: Guarded 0x0607A70A probe + 0x0B00 status write ---
inline constexpr uint32_t P49_4_ADDR_06088520        = 0x06088520u; ///< Re-entrancy / busy flag address.
inline constexpr uint32_t P49_4_ADDR_06088544        = 0x06088544u; ///< Pointer to 16-bit status destination.
inline constexpr uint16_t P49_4_VAL_STATUS_0B00      = 0x0B00u;     ///< Status word written when `0x0607A70A` != 0.
inline constexpr uint32_t P49_4_FUNC_0607A70A        = 0x0607A70Au; ///< Probe subroutine.
inline constexpr uint32_t P49_4_RET_0607A494         = 0x0607A494u; ///< Return PC for `0x0607A70A`.

// --- 0x0607DC4C: Clamped delta dispatch via 0x0607E11C -> 0x0607E12E ---
inline constexpr int32_t  P49_4_THRESH_STATE_1       = 1;           ///< Threshold on `@(44, r14)`.
inline constexpr uint32_t P49_4_OFF_OBJ_LONG0C       = 12u;         ///< Pointer offset (`+12`) in object.
inline constexpr uint32_t P49_4_OFF_SUB_LONG08       = 8u;          ///< Field offset (`+8`) in sub-struct.
inline constexpr uint32_t P49_4_OFF_OBJ_LONG10       = 16u;         ///< Output longword offset (`+16`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_LONG20       = 32u;         ///< Subtracted offset (`+32`) in object.
inline constexpr uint32_t P49_4_OFF_OBJ_LONG2C       = 44u;         ///< Signed state offset (`+44`) in object.
inline constexpr uint32_t P49_4_FUNC_0607E11C        = 0x0607E11Cu; ///< Max-step query subroutine.
inline constexpr uint32_t P49_4_RET_0607DC78         = 0x0607DC78u; ///< First return PC for `0x0607E11C`.
inline constexpr uint32_t P49_4_RET_0607DC84         = 0x0607DC84u; ///< Second return PC for `0x0607E11C`.
inline constexpr uint32_t P49_4_FUNC_0607E12E        = 0x0607E12Eu; ///< Commit subroutine.
inline constexpr uint32_t P49_4_RET_0607DC8A         = 0x0607DC8Au; ///< Return PC for `0x0607E12E`.

// --- 0x0603DE4C: Sub-struct init via 0x0601B488, 0x0603C274, 0x0601BF98, 0x0601B18C ---
inline constexpr uint32_t P49_4_FUNC_0601B488        = 0x0601B488u; ///< Value lookup subroutine.
inline constexpr uint32_t P49_4_RET_0603DE5E         = 0x0603DE5Eu; ///< Return PC for `0x0601B488` in `0x0603DE4C`.
inline constexpr uint32_t P49_4_FUNC_0603C274        = 0x0603C274u; ///< Setup subroutine (`r5 = 0x00025C00`).
inline constexpr uint32_t P49_4_RET_0603DE68         = 0x0603DE68u; ///< Return PC for `0x0603C274`.
inline constexpr uint32_t P49_4_PARAM_0603DE4C_R5    = 0x00025C00u; ///< `r5` argument for `0x0603C274`.
inline constexpr uint32_t P49_4_ADDR_060859A0        = 0x060859A0u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_4_PARAM_0603DE4C_MODE  = 3u;          ///< `r5` argument (`3`) for `0x0601BF98`.
inline constexpr uint32_t P49_4_FUNC_0601BF98        = 0x0601BF98u; ///< State/animation subroutine.
inline constexpr uint32_t P49_4_RET_0603DE72         = 0x0603DE72u; ///< Return PC for `0x0601BF98` in `0x0603DE4C`.
inline constexpr uint16_t P49_4_VAL_TIMER80_4        = 4u;          ///< Timer value (`4`) stored to `+0x80`.
inline constexpr uint32_t P49_4_FUNC_0601B18C        = 0x0601B18Cu; ///< Byte-result subroutine.
inline constexpr uint32_t P49_4_RET_0603DE82         = 0x0603DE82u; ///< Return PC for `0x0601B18C`.

// --- 0x06053E10: Propagate (+0x72, +0x7C, +0x8A) down +0xD4 chain while @node == 0x31 ---
inline constexpr uint32_t P49_4_OFF_OBJ_WORD72       = 0x72u;       ///< Signed 16-bit offset (`114`) in chain node.
inline constexpr uint32_t P49_4_OFF_OBJ_WORD7C       = 0x7Cu;       ///< Signed 16-bit offset (`124`) in chain node.
inline constexpr uint32_t P49_4_OFF_OBJ_WORD8A       = 0x8Au;       ///< Signed 16-bit offset (`138`) in chain node.
inline constexpr int16_t  P49_4_NODE_TYPE_49         = 0x31;        ///< Active chain node type (`49`).

// --- 0x0607EDE2: Two-stage predicate via 0x0607F550 and 0x0607FC6E ---
inline constexpr uint32_t P49_4_STACK_FRAME_8        = 8u;          ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_4_OFF_R5_LONG04        = 4u;          ///< Field offset (`+4`) in `r5` arg.
inline constexpr uint32_t P49_4_OFF_R5_LONG24        = 36u;         ///< Field offset (`+36`) in `r5` arg.
inline constexpr uint32_t P49_4_FUNC_0607F550        = 0x0607F550u; ///< First predicate subroutine.
inline constexpr uint32_t P49_4_RET_0607EDF8         = 0x0607EDF8u; ///< Return PC for `0x0607F550`.
inline constexpr uint32_t P49_4_FUNC_0607FC6E        = 0x0607FC6Eu; ///< Second predicate subroutine.
inline constexpr uint32_t P49_4_RET_0607EE1A         = 0x0607EE1Au; ///< Return PC for `0x0607FC6E`.

// --- 0x0608184C: Stack-buffered 0x48 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P49_4_STACK_FRAME_16       = 16u;         ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_4_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P49_4_RET_0608185C         = 0x0608185Cu; ///< Return PC for `0x06081898`.
inline constexpr uint8_t  P49_4_VAL_CMD_48           = 0x48u;       ///< Command byte (`72`) written to buffer.
inline constexpr uint32_t P49_4_PARAM_0608184C_R4    = 0x40u;       ///< `r4` argument (`64`) for `0x060818AE`.
inline constexpr uint32_t P49_4_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P49_4_RET_06081884         = 0x06081884u; ///< Return PC for `0x060818AE`.

// --- 0x06044348: Call 0x0600E380, reset fields if timer80 <= 1, decrement timer80 ---
inline constexpr uint32_t P49_4_FUNC_0600E380        = 0x0600E380u; ///< Update subroutine (`r5 = 0`).
inline constexpr uint32_t P49_4_RET_0604435A         = 0x0604435Au; ///< Return PC for `0x0600E380`.
inline constexpr uint32_t P49_4_OFF_OBJ_WORD7E       = 0x7Eu;       ///< Word offset (`126`) cleared when `timer80 <= 1`.
inline constexpr uint32_t P49_4_OFF_OBJ_WORD4C       = 0x4Cu;       ///< Word offset (`76`) cleared when `timer80 <= 1`.
inline constexpr uint16_t P49_4_VAL_D4_WORD12_120    = 0x78u;       ///< Word value (`120`) stored to `@(12, r13)`.
inline constexpr uint16_t P49_4_VAL_D4_WORD18_60     = 0x3Cu;       ///< Word value (`60`) stored to `@(18, r13)`.

// --- 0x0606734C: Timer80 sign check -> 0x060180B8 or tail 0x0601A854 ---
inline constexpr uint8_t  P49_4_VAL_BYTE5F_3         = 3u;          ///< Byte value (`3`) stored to `+0x5F`.
inline constexpr uint8_t  P49_4_MASK_SET_BYTE7_11    = 0x11u;       ///< Bits 0 and 4 ORed into `@(7, r14)`.
inline constexpr uint32_t P49_4_FUNC_060180B8        = 0x060180B8u; ///< Negative-timer subroutine (`r5 = -1`).
inline constexpr uint32_t P49_4_RET_0606736E         = 0x0606736Eu; ///< Return PC for `0x060180B8`.
inline constexpr uint16_t P49_4_VAL_TIMER80_60       = 0x3Cu;       ///< Timer value (`60`) stored to `+0x80`.
inline constexpr uint32_t P49_4_FUNC_0601A854        = 0x0601A854u; ///< Tail-call target when `timer80 >= 0`.

// --- 0x060785E2: Conditional alloc/dispatch via 0x0607907E, 0x0607862C, 0x0606DDB8 ---
inline constexpr uint32_t P49_4_ERR_NEG11            = 0xFFFFFFF5u; ///< `r4` error code (`-11`) when `r4 == 0`.
inline constexpr uint32_t P49_4_FUNC_0607907E        = 0x0607907Eu; ///< Status/error subroutine.
inline constexpr uint32_t P49_4_RET_060785F0         = 0x060785F0u; ///< Return PC for `0x0607907E` (error path).
inline constexpr uint32_t P49_4_RET_06078612         = 0x06078612u; ///< Return PC for `0x0607907E` (ok path).
inline constexpr uint32_t P49_4_FUNC_0607862C        = 0x0607862Cu; ///< Allocator subroutine.
inline constexpr uint32_t P49_4_RET_06078600         = 0x06078600u; ///< Return PC for `0x0607862C`.
inline constexpr uint32_t P49_4_FUNC_0606DDB8        = 0x0606DDB8u; ///< Memory fill/zero subroutine.
inline constexpr uint32_t P49_4_RET_06078620         = 0x06078620u; ///< Return PC for `0x0606DDB8`.

// --- 0x06041D5E: Sub-struct setup via 0x0601B488 + byte61 scaling -> tail 0x0601BF98 ---
inline constexpr uint32_t P49_4_RET_06041D70         = 0x06041D70u; ///< Return PC for `0x0601B488` in `0x06041D5E`.
inline constexpr uint32_t P49_4_BASE_0000B200        = 0x0000B200u; ///< Base offset added to `byte61 << 12`.
inline constexpr uint32_t P49_4_ADDR_06085A70        = 0x06085A70u; ///< `r6` state pointer for `0x0601BF98`.

// --- 0x0605939C: Sub-struct check via 0x0601AA98 / 0x060593E0 / 0x0601BF98 ---
inline constexpr uint32_t P49_4_FUNC_0601AA98        = 0x0601AA98u; ///< Probe subroutine.
inline constexpr uint32_t P49_4_RET_060593AE         = 0x060593AEu; ///< Return PC for `0x0601AA98`.
inline constexpr int32_t  P49_4_THRESH_50            = 50;          ///< Upper bound (`0x32`) on `0x0601AA98` result.
inline constexpr uint32_t P49_4_FUNC_060593E0        = 0x060593E0u; ///< Secondary check subroutine.
inline constexpr uint32_t P49_4_RET_060593BC         = 0x060593BCu; ///< Return PC for `0x060593E0`.
inline constexpr uint32_t P49_4_ADDR_06085F40        = 0x06085F40u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_4_PARAM_0605939C_R5    = 16u;         ///< `r5` argument (`0x10`) for `0x0601BF98`.
inline constexpr uint32_t P49_4_RET_060593CE         = 0x060593CEu; ///< Return PC for `0x0601BF98` in `0x0605939C`.

// --- 0x06078FB2: Free-slot linear scan in 0x06088504 table ---
inline constexpr uint32_t P49_4_ADDR_06088504        = 0x06088504u; ///< Table descriptor pointer address.
inline constexpr uint32_t P49_4_TABLE_START_0C60     = 0x0C60u;     ///< Byte offset to first slot entry.
inline constexpr uint32_t P49_4_SLOT_STRIDE_A8       = 0xA8u;       ///< Byte stride (`168`) between slot entries.

/**
 * @brief Compute `@(18, r13)` timer value from `@(0x61, r14)` (`0x06041D5E`).
 *
 * @param byte61 Unsigned byte loaded from `@(0x61, r14)`.
 * @return       `(byte61 >> 1) + 3` as 16-bit unsigned value.
 */
[[nodiscard]] constexpr uint16_t p49_4_calc_sub_timer_18(uint8_t byte61) noexcept {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte61) >> 1) + 3u);
}

/**
 * @brief Compute `@(8, r13)` 32-bit value from `@(0x61, r14)` (`0x06041D5E`).
 *
 * @param byte61 Unsigned byte loaded from `@(0x61, r14)`.
 * @return       `(byte61 << 12) + 0xB200u`.
 */
[[nodiscard]] constexpr uint32_t p49_4_calc_sub_long8(uint8_t byte61) noexcept {
    return (static_cast<uint32_t>(byte61) << 12) + P49_4_BASE_0000B200;
}

/**
 * @brief Check whether a chain node header indicates an active type-49 node (`0x06053E10`).
 *
 * @param node_type Signed 16-bit type loaded from `@node`.
 * @return          `true` if `node_type == 0x31` (`49`).
 */
[[nodiscard]] constexpr bool p49_4_is_chain_node_active(int16_t node_type) noexcept {
    return node_type == P49_4_NODE_TYPE_49;
}

} // namespace thor::game
