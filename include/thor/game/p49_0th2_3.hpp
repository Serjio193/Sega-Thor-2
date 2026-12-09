#pragma once
/**
 * @file p49_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P49 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0607A42C`, `0x0607D878`, `0x0603DD08`, `0x0604FF46`, `0x0607859A`,
 * `0x060816F6`, `0x0603EB1C`, `0x0606455E`, `0x06078306`, `0x0601C594`,
 * `0x06058396`, `0x06071E74`.
 */

#include <cstdint>

namespace thor::game {

// --- 0x0607A42C: Guarded call to 0x0607A70A + conditional write 0x0A00 ---
inline constexpr uint32_t P49_3_ADDR_06088520        = 0x06088520u; ///< Re-entrancy lock/flag longword.
inline constexpr uint32_t P49_3_ADDR_06088544        = 0x06088544u; ///< Pointer to 16-bit status word.
inline constexpr uint16_t P49_3_VAL_STATUS_0A00      = 0x0A00u;     ///< Status word written when `0x0607A70A` returns non-zero.
inline constexpr uint32_t P49_3_FUNC_0607A70A        = 0x0607A70Au; ///< Inner subroutine invoked under lock.
inline constexpr uint32_t P49_3_RET_0607A448         = 0x0607A448u; ///< Return PC for `0x0607A70A`.

// --- 0x0607D878: Object vtable/handler tail-dispatch via 0x06082C7C ---
inline constexpr uint32_t P49_3_OFF_OBJ_SUB12        = 12u;         ///< Sub-object offset (`+12`) passed in `r4`.
inline constexpr uint32_t P49_3_OFF_SUB_INDEX28      = 28u;         ///< Handler index offset (`+28`) in sub-object.
inline constexpr uint32_t P49_3_ADDR_06082C7C        = 0x06082C7Cu; ///< Base of 16-byte-stride handler table.
inline constexpr uint32_t P49_3_OFF_TBL_HANDLER12    = 12u;         ///< Handler pointer offset (`+12`) in table entry.

// --- 0x0603DD08: Object init via 0x0601B1BA / 0x0603C274 / 0x0601BF98 + timer80 = 30 ---
inline constexpr uint32_t P49_3_OFF_OBJ_BYTE5C       = 0x5Cu;       ///< Signed byte offset (`92`) in object.
inline constexpr uint32_t P49_3_OFF_OBJ_SUBSTRUCT_D4 = 0xD4u;       ///< Sub-struct offset (`212`) in object.
inline constexpr uint32_t P49_3_OFF_D4_WORD6         = 6u;          ///< 16-bit field offset (`+6`) inside `+0xD4`.
inline constexpr uint32_t P49_3_OFF_OBJ_TIMER80      = 0x80u;       ///< 16-bit timer offset (`128` = `30 + 98`) in object.
inline constexpr int16_t  P49_3_VAL_TIMER80_30       = 30;          ///< Timer value (`0x1E`) written to `+0x80`.
inline constexpr uint32_t P49_3_PARAM_0603C274_R5    = 0x00010000u; ///< `r5` argument for `0x0603C274`.
inline constexpr uint32_t P49_3_PARAM_0601BF98_R5    = 3u;          ///< `r5` argument for `0x0601BF98`.
inline constexpr uint32_t P49_3_ADDR_060859A0        = 0x060859A0u; ///< `r6` state pointer for `0x0601BF98`.
inline constexpr uint32_t P49_3_FUNC_0601B1BA        = 0x0601B1BAu; ///< Shared helper subroutine.
inline constexpr uint32_t P49_3_FUNC_0603C274        = 0x0603C274u; ///< Object setup subroutine.
inline constexpr uint32_t P49_3_FUNC_0601BF98        = 0x0601BF98u; ///< Follow-up subroutine.
inline constexpr uint32_t P49_3_RET_0603DD24         = 0x0603DD24u; ///< Return PC for `0x0601B1BA` in `0x0603DD08`.
inline constexpr uint32_t P49_3_RET_0603DD2E         = 0x0603DD2Eu; ///< Return PC for `0x0603C274`.
inline constexpr uint32_t P49_3_RET_0603DD38         = 0x0603DD38u; ///< Return PC for `0x0601BF98`.

// --- 0x0604FF46: Conditional lookup via 0x0601ACF8 -> 0x0601B5C6 / 0x0601B1BA ---
inline constexpr uint32_t P49_3_FUNC_0601ACF8        = 0x0601ACF8u; ///< Probe subroutine taking `r5 = @(0x5C, r4)`.
inline constexpr uint32_t P49_3_FUNC_0601B5C6        = 0x0601B5C6u; ///< Helper subroutine when probe != 0.
inline constexpr uint32_t P49_3_RET_0604FF56         = 0x0604FF56u; ///< Return PC for `0x0601ACF8`.
inline constexpr uint32_t P49_3_RET_0604FF6E         = 0x0604FF6Eu; ///< Return PC for `0x0601B5C6`.
inline constexpr uint32_t P49_3_RET_0604FF74         = 0x0604FF74u; ///< Return PC for `0x0601B1BA` in `0x0604FF46`.

// --- 0x0607859A: Null-checked comparison via 0x0607855C / 0x0607862C / 0x0607907E ---
inline constexpr uint32_t P49_3_STACK_FRAME_8        = 8u;          ///< Local stack frame size in bytes.
inline constexpr uint32_t P49_3_ERR_NULL_PTR_NEG11   = 0xFFFFFFF5u; ///< Error code (`-11`) passed to `0x0607907E`.
inline constexpr uint32_t P49_3_FUNC_0607907E        = 0x0607907Eu; ///< Status/error reporting subroutine.
inline constexpr uint32_t P49_3_FUNC_0607855C        = 0x0607855Cu; ///< First query subroutine.
inline constexpr uint32_t P49_3_FUNC_0607862C        = 0x0607862Cu; ///< Second query subroutine (`r6 = stack_out`).
inline constexpr uint32_t P49_3_RET_060785AA         = 0x060785AAu; ///< Return PC for `0x0607907E` (null path).
inline constexpr uint32_t P49_3_RET_060785B6         = 0x060785B6u; ///< Return PC for `0x0607855C`.
inline constexpr uint32_t P49_3_RET_060785C2         = 0x060785C2u; ///< Return PC for `0x0607862C`.
inline constexpr uint32_t P49_3_RET_060785C6         = 0x060785C6u; ///< Return PC for `0x0607907E` (success path).

// --- 0x060816F6: Stack-buffered 0x44 command via 0x06081898 / 0x060818AE ---
inline constexpr uint32_t P49_3_STACK_FRAME_16       = 16u;         ///< Local stack frame size in bytes.
inline constexpr uint8_t  P49_3_VAL_CMD_44           = 0x44u;       ///< Command byte (`68`) written to buffer.
inline constexpr uint32_t P49_3_PARAM_060816F6_R4    = 0x40u;       ///< `r4` argument (`64`) for `0x060818AE`.
inline constexpr uint32_t P49_3_FUNC_06081898        = 0x06081898u; ///< Stack buffer init subroutine.
inline constexpr uint32_t P49_3_FUNC_060818AE        = 0x060818AEu; ///< Command dispatch subroutine.
inline constexpr uint32_t P49_3_RET_06081706         = 0x06081706u; ///< Return PC for `0x06081898` in `0x060816F6`.
inline constexpr uint32_t P49_3_RET_0608172E         = 0x0608172Eu; ///< Return PC for `0x060818AE`.

// --- 0x0603EB1C & 0x0606455E: Conditional target update via 0x0601B488 / 0x0601B18C / 0x0601B6E2 ---
inline constexpr uint32_t P49_3_OFF_TGT_BYTE64       = 0x64u;       ///< Byte offset (`100`) tested for bit 1.
inline constexpr uint32_t P49_3_OFF_TGT_BYTE65       = 0x65u;       ///< Byte offset (`101`) receiving result.
inline constexpr uint8_t  P49_3_MASK_TST_BYTE64_02   = 0x02u;       ///< Bit 1 mask tested on `@(0x64, r14)`.
inline constexpr uint32_t P49_3_FUNC_0601B488        = 0x0601B488u; ///< First helper subroutine.
inline constexpr uint32_t P49_3_FUNC_0601B18C        = 0x0601B18Cu; ///< Second helper subroutine.
inline constexpr uint32_t P49_3_FUNC_0601B6E2        = 0x0601B6E2u; ///< Tail-call target.
inline constexpr uint32_t P49_3_PARAM_0603EB1C_R6    = 0x00013000u; ///< `r6` argument for `0x0601B6E2` in `0x0603EB1C`.
inline constexpr uint32_t P49_3_PARAM_0606455E_R6    = 0x00016000u; ///< `r6` argument for `0x0601B6E2` in `0x0606455E`.
inline constexpr uint32_t P49_3_RET_0603EB36         = 0x0603EB36u; ///< Return PC for `0x0601B488` in `0x0603EB1C`.
inline constexpr uint32_t P49_3_RET_0603EB40         = 0x0603EB40u; ///< Return PC for `0x0601B18C` in `0x0603EB1C`.
inline constexpr uint32_t P49_3_RET_06064578         = 0x06064578u; ///< Return PC for `0x0601B488` in `0x0606455E`.
inline constexpr uint32_t P49_3_RET_06064582         = 0x06064582u; ///< Return PC for `0x0601B18C` in `0x0606455E`.

// --- 0x06078306: Global state (+0x98) clear or allocate via 0x0606DF28 / 0x06078F50 -> 0x0607907E ---
inline constexpr uint32_t P49_3_ADDR_06088504        = 0x06088504u; ///< Pointer to global state base.
inline constexpr uint32_t P49_3_OFF_STATE_98         = 0x98u;       ///< Sub-struct offset (`152`) in global state.
inline constexpr uint32_t P49_3_ERR_STATE_BUSY_NEG7  = 0xFFFFFFF9u; ///< Error code (`-7`) when `@(+8)` != 0 on `r4 == 0`.
inline constexpr uint32_t P49_3_PARAM_0606DF28_R0    = 0xCu;        ///< `r0` argument (`12`) for `0x0606DF28`.
inline constexpr uint32_t P49_3_FUNC_0606DF28        = 0x0606DF28u; ///< First setup subroutine when `r4 != 0`.
inline constexpr uint32_t P49_3_FUNC_06078F50        = 0x06078F50u; ///< Second setup subroutine when `r4 != 0`.
inline constexpr uint32_t P49_3_RET_0607833A         = 0x0607833Au; ///< Return PC for `0x0606DF28`.
inline constexpr uint32_t P49_3_RET_0607833E         = 0x0607833Eu; ///< Return PC for `0x06078F50`.

// --- 0x0601C594: 6-byte record angle addition & (-180, 180] wrapping ---
inline constexpr int32_t  P49_3_ANGLE_MAX_180        = 180;         ///< Upper angle bound (`0xB4`).
inline constexpr int32_t  P49_3_ANGLE_MIN_NEG180     = -180;        ///< Lower angle bound (`0xFFFFFF4C`).
inline constexpr int32_t  P49_3_ANGLE_PERIOD_360     = 360;         ///< Full circle wrap period (`0x168`).
inline constexpr uint32_t P49_3_REC_STRIDE_6         = 6u;          ///< Byte stride between records.

// --- 0x06058396: Timer80 sign check -> 0x0600B1E6 or 0x06058294 + 0x0601A7C0 ---
inline constexpr uint8_t  P49_3_MASK_SET_BYTE7_11    = 0x11u;       ///< Bits 0,4 ORed into `@(7, r14)`.
inline constexpr uint8_t  P49_3_MASK_TST_BYTE5_01    = 0x01u;       ///< Bit 0 tested on `@(5, r14)`.
inline constexpr uint32_t P49_3_OFF_OBJ_WORD72       = 0x72u;       ///< 16-bit field offset (`114`) receiving `@(0x74, r14)`.
inline constexpr uint32_t P49_3_OFF_OBJ_WORD74       = 0x74u;       ///< 16-bit field offset (`116`) copied to `+0x72`.
inline constexpr uint32_t P49_3_ADDR_06096A5C        = 0x06096A5Cu; ///< Global 16-bit flag cleared to `0`.
inline constexpr uint32_t P49_3_FUNC_0600B1E6        = 0x0600B1E6u; ///< Subroutine called when `timer80 < 0`.
inline constexpr uint32_t P49_3_FUNC_06058294        = 0x06058294u; ///< Subroutine called when `timer80 >= 0`.
inline constexpr uint32_t P49_3_FUNC_0601A7C0        = 0x0601A7C0u; ///< Follow-up subroutine when bit 0 of `+5` is set.
inline constexpr uint32_t P49_3_RET_060583AC         = 0x060583ACu; ///< Return PC for `0x0600B1E6`.
inline constexpr uint32_t P49_3_RET_060583B8         = 0x060583B8u; ///< Return PC for `0x06058294`.
inline constexpr uint32_t P49_3_RET_060583CE         = 0x060583CEu; ///< Return PC for `0x0601A7C0`.

/**
 * @brief Add `delta` to signed 16-bit `angle` and wrap into `(-180, 180]` (`0x0601C594`).
 *
 * @param angle Initial signed 16-bit angle.
 * @param delta Signed 16-bit delta to add.
 * @return      Wrapped angle in `(-180, 180]`.
 */
[[nodiscard]] constexpr int16_t p49_3_wrap_angle_180(int16_t angle, int16_t delta) noexcept {
    int32_t sum = static_cast<int32_t>(angle) + static_cast<int32_t>(delta);
    if (sum > P49_3_ANGLE_MAX_180) {
        sum -= P49_3_ANGLE_PERIOD_360;
    } else if (sum <= P49_3_ANGLE_MIN_NEG180) {
        sum += P49_3_ANGLE_PERIOD_360;
    }
    return static_cast<int16_t>(sum);
}

/**
 * @brief Bounded unsigned-byte string comparison (`strncmp` semantics, `0x06071E74`).
 *
 * @param lhs Left-hand NUL-terminated byte string.
 * @param rhs Right-hand NUL-terminated byte string.
 * @param max_len Maximum number of bytes to compare (`0` returns `0`).
 * @return Difference between the first differing unsigned bytes, or `0` if equal up to `max_len` or NUL.
 */
[[nodiscard]] constexpr int32_t p49_3_strncmp(const char* lhs, const char* rhs, uint32_t max_len) noexcept {
    if (max_len == 0u) {
        return 0;
    }
    uint32_t idx = 0u;
    while (true) {
        const uint8_t a = static_cast<uint8_t>(lhs[idx]);
        const uint8_t b = static_cast<uint8_t>(rhs[idx]);
        if (a != b || a == 0u) {
            return static_cast<int32_t>(a) - static_cast<int32_t>(b);
        }
        ++idx;
        if (idx >= max_len) {
            return static_cast<int32_t>(a) - static_cast<int32_t>(b);
        }
    }
}

} // namespace thor::game
