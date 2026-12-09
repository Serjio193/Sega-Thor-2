#pragma once
/**
 * @file p46_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P46 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C97E`, `0x06034880`, `0x0603804E`, `0x06040B22`, `0x0605214C`,
 * `0x0605DA4C`, `0x060633C8`, `0x0606AFBA`, `0x0606E92A`, `0x0607907E`,
 * `0x0607E326`, `0x06081360`.
 */

#include <cstdint>

namespace thor::game {

// -----------------------------------------------------------------------------
// 1. f_0600C97E: system/subsystem registration + global flag byte update
// -----------------------------------------------------------------------------
// Calls `0x06075824` four times with `(id, arg)` pairs `(8,2)`, `(16,4)`,
// `(0x400,4)`, `(0x800,5)`, calls `0x06075AA4(5, 1)`, then sets bits `0x20`
// and `0x40` in the byte at `0x06087EA4`.
inline constexpr uint32_t P46_3_0600C97E_REG_FN      = 0x06075824u;
inline constexpr uint32_t P46_3_0600C97E_COMMIT_FN   = 0x06075AA4u;
inline constexpr uint32_t P46_3_0600C97E_FLAGS_ADDR  = 0x06087EA4u;
inline constexpr uint8_t  P46_3_0600C97E_FLAG_MASK_A = 0x20u;
inline constexpr uint8_t  P46_3_0600C97E_FLAG_MASK_B = 0x40u;

/**
 * @brief Apply the two initialization flag bits set by `f_0600C97E`.
 *
 * @param flags Current 8-bit flag value at `0x06087EA4`.
 * @return      Updated flag byte with bits `0x20` and `0x40` set.
 */
[[nodiscard]] constexpr uint8_t p46_3_apply_init_flags(uint8_t flags) noexcept {
    return static_cast<uint8_t>((flags | P46_3_0600C97E_FLAG_MASK_A) | P46_3_0600C97E_FLAG_MASK_B);
}

// -----------------------------------------------------------------------------
// 2. f_06034880: entity state probe + [-1, 0] range check
// -----------------------------------------------------------------------------
// Calls `0x0601AF1E(r4, *(int8_t*)(r4 + 0x5C))`. Returns `0` when the signed
// 32-bit result is in `[-1, 0]`, or `1` otherwise (`> 0` or `< -1`).
inline constexpr uint32_t P46_3_06034880_CALLEE    = 0x0601AF1Eu;
inline constexpr uint32_t P46_3_06034880_FIELD_OFF = 0x5Cu;

/**
 * @brief Classify `f_0601AF1E` return value as outside `[-1, 0]`.
 *
 * @param result Signed 32-bit return value from `0x0601AF1E`.
 * @return       `0u` if `result` is `-1` or `0`; `1u` otherwise.
 */
[[nodiscard]] constexpr uint32_t p46_3_is_outside_neg1_to_0(int32_t result) noexcept {
    return (result > 0 || result < -1) ? 1u : 0u;
}

// -----------------------------------------------------------------------------
// 3. f_0603804E: sub-struct calculation + tail-call setup (`0x0601BF98`)
// -----------------------------------------------------------------------------
// Calls `0x0601B488(r4, *(uint32_t*)(r4 + 0xD4))`, stores `int16_t(r0)` at
// `r4 + 0xE2`, stores original `r5` at `r4 + 0xDC`, then tail-jumps to
// `0x0601BF98(r4, 9, 0x0608585C)`.
inline constexpr uint32_t P46_3_0603804E_CALC_FN   = 0x0601B488u;
inline constexpr uint32_t P46_3_0603804E_TAIL_FN   = 0x0601BF98u;
inline constexpr uint32_t P46_3_0603804E_TAIL_R5   = 9u;
inline constexpr uint32_t P46_3_0603804E_TAIL_R6   = 0x0608585Cu;
inline constexpr uint32_t P46_3_0603804E_SUB_OFF   = 0xD4u;
inline constexpr uint32_t P46_3_0603804E_RES16_DISP = 14u;
inline constexpr uint32_t P46_3_0603804E_ARG32_DISP = 8u;

// -----------------------------------------------------------------------------
// 4. f_06040B22: unpack -> step -> pack 16-bit sub-struct pair (+0xE4, +0xE6)
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_06040B22_UNPACK_FN  = 0x0601B18Cu;
inline constexpr uint32_t P46_3_06040B22_STEP_FN    = 0x0601B5C6u;
inline constexpr uint32_t P46_3_06040B22_PACK_FN    = 0x0601B1BAu;
inline constexpr uint32_t P46_3_06040B22_SUB_OFF    = 0xD4u;
inline constexpr uint32_t P46_3_06040B22_VAL_A_DISP = 16u;
inline constexpr uint32_t P46_3_06040B22_VAL_B_DISP = 18u;
inline constexpr uint32_t P46_3_06040B22_STEP_R6    = 0xFFFFFFFDu; // -3
inline constexpr uint32_t P46_3_06040B22_STEP_R7    = 2u;

// -----------------------------------------------------------------------------
// 5. f_0605214C: timer-gated SFX trigger or flag-gated state clear
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0605214C_TIMER_OFF = 0x80u;
inline constexpr uint32_t P46_3_0605214C_FLAG_OFF  = 5u;
inline constexpr uint32_t P46_3_0605214C_STATE_OFF = 0x76u;
inline constexpr uint32_t P46_3_0605214C_SFX_FN    = 0x0600B1E6u;
inline constexpr uint32_t P46_3_0605214C_SFX_ID    = 31u;

/**
 * @brief Branch action selected by `f_0605214C`.
 */
enum class P46_3_0605214CAction : uint8_t {
    NoOp        = 0,
    TriggerSfx  = 1,
    ClearHeader = 2,
};

/**
 * @brief Determine which branch `f_0605214C` takes from `*(int16_t*)(obj+0x80)` and `*(int8_t*)(obj+5)`.
 *
 * @param timer Signed 16-bit timer at `+0x80`.
 * @param flags Signed 8-bit flag byte at `+0x05`.
 * @return      Action to perform.
 */
[[nodiscard]] constexpr P46_3_0605214CAction p46_3_0605214C_branch(int16_t timer, int8_t flags) noexcept {
    if (timer < 0) {
        return P46_3_0605214CAction::TriggerSfx;
    }
    if ((static_cast<uint8_t>(flags) & 0x1u) != 0u) {
        return P46_3_0605214CAction::ClearHeader;
    }
    return P46_3_0605214CAction::NoOp;
}

// -----------------------------------------------------------------------------
// 6. f_0605DA4C: flag-gated motion reset + 32-bit accumulator (+0x3C += +0x44)
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0605DA4C_FLAG_OFF  = 5u;
inline constexpr uint32_t P46_3_0605DA4C_POS_OFF   = 60u;  // 0x3C
inline constexpr uint32_t P46_3_0605DA4C_VEL_OFF   = 0x44u;
inline constexpr uint32_t P46_3_0605DA4C_STATE_OFF = 0x8Au;
inline constexpr uint32_t P46_3_0605DA4C_FN_A      = 0x0605D4C8u;
inline constexpr uint32_t P46_3_0605DA4C_FN_B      = 0x0605D6C8u;

/**
 * @brief Check whether `f_0605DA4C` runs its reset path (`(*(int8_t*)(obj+5) & 1) != 0`).
 */
[[nodiscard]] constexpr bool p46_3_should_reset_motion(int8_t flags) noexcept {
    return (static_cast<uint8_t>(flags) & 0x1u) != 0u;
}

/**
 * @brief Accumulate 32-bit position and velocity fields (`+0x3C += +0x44`).
 */
[[nodiscard]] constexpr uint32_t p46_3_accumulate_motion(uint32_t pos, uint32_t vel) noexcept {
    return pos + vel;
}

// -----------------------------------------------------------------------------
// 7. f_060633C8: step 16-bit sub-struct value (+0xDC) toward target (+0xDE)
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_060633C8_STEP_FN  = 0x0601B4C8u;
inline constexpr uint32_t P46_3_060633C8_TAIL_FN  = 0x0601B6E2u;
inline constexpr uint32_t P46_3_060633C8_SUB_OFF  = 0xD4u;
inline constexpr uint32_t P46_3_060633C8_CUR_DISP = 8u;
inline constexpr uint32_t P46_3_060633C8_TGT_DISP = 10u;
inline constexpr uint32_t P46_3_060633C8_STEP_R6  = 6u;

// -----------------------------------------------------------------------------
// 8. f_0606AFBA: timer-gated SFX trigger (ID 11) + byte copy (+0xDA -> +0x95)
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0606AFBA_TIMER_OFF = 0x80u;
inline constexpr uint32_t P46_3_0606AFBA_SUB_OFF   = 0xD4u;
inline constexpr uint32_t P46_3_0606AFBA_SRC8_DISP = 6u;
inline constexpr uint32_t P46_3_0606AFBA_DST8_OFF  = 0x95u;
inline constexpr uint32_t P46_3_0606AFBA_SFX_FN    = 0x0600B1E6u;
inline constexpr uint32_t P46_3_0606AFBA_SFX_ID    = 11u;

/**
 * @brief Check whether `f_0606AFBA` triggers SFX 11 (`*(int16_t*)(obj + 0x80) < 0`).
 */
[[nodiscard]] constexpr bool p46_3_0606AFBA_should_trigger(int16_t timer) noexcept {
    return timer < 0;
}

// -----------------------------------------------------------------------------
// 9. f_0606E92A: pointer/tag validation + error report or tail-call `0x0606F81C`
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0606E92A_ERR_FN       = 0x0606F518u;
inline constexpr uint32_t P46_3_0606E92A_TAIL_FN      = 0x0606F81Cu;
inline constexpr uint32_t P46_3_0606E92A_ERR_NULL     = 0x504u;
inline constexpr uint32_t P46_3_0606E92A_ERR_TAG      = 0x202u;
inline constexpr uint32_t P46_3_0606E92A_TAG_OFF      = 0x140u;
inline constexpr uint32_t P46_3_0606E92A_EXPECTED_TAG = 1u;

/**
 * @brief Compute the error code reported by `f_0606E92A` (`0` if valid).
 *
 * @param ptr Candidate handle pointer (`r4`).
 * @param tag 32-bit tag loaded from `*(*(uint32_t*)ptr + 0x140)` when `ptr != 0`.
 * @return    `0x504` if `ptr == 0`, `0x202` if `tag != 1`, else `0`.
 */
[[nodiscard]] constexpr uint32_t p46_3_0606E92A_error_code(uint32_t ptr, uint32_t tag) noexcept {
    if (ptr == 0u) {
        return P46_3_0606E92A_ERR_NULL;
    }
    if (tag != P46_3_0606E92A_EXPECTED_TAG) {
        return P46_3_0606E92A_ERR_TAG;
    }
    return 0u;
}

// -----------------------------------------------------------------------------
// 10. f_0607907E: store value in global context slot +0xB8+8 and invoke hook
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0607907E_CTX_PTR_ADDR = 0x06088504u;
inline constexpr uint32_t P46_3_0607907E_SLOT_OFF     = 0xB8u;
inline constexpr uint32_t P46_3_0607907E_FN_DISP      = 0u;
inline constexpr uint32_t P46_3_0607907E_USER_DISP    = 4u;
inline constexpr uint32_t P46_3_0607907E_VAL_DISP     = 8u;

/**
 * @brief Check whether `f_0607907E` invokes the indirect hook at `slot[0]`.
 */
[[nodiscard]] constexpr bool p46_3_should_invoke_hook(uint32_t value, uint32_t fn_ptr) noexcept {
    return value != 0u && fn_ptr != 0u;
}

// -----------------------------------------------------------------------------
// 11. f_0607E326: query limit via `0x0607EAE0`, clamp >= 0, subtract `+0x40`
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_0607E326_QUERY_FN  = 0x0607EAE0u;
inline constexpr uint32_t P46_3_0607E326_BASE_OFF  = 0x40u;
inline constexpr uint32_t P46_3_0607E326_ARG_OFF   = 0x54u;
inline constexpr uint32_t P46_3_0607E326_OUT_OFF   = 0x58u;
inline constexpr uint32_t P46_3_0607E326_MAX_LIMIT = 0x7FFFFFFFu;

/**
 * @brief Clamp signed query result to `>= 0` and subtract 32-bit base (`+0x40`).
 */
[[nodiscard]] constexpr uint32_t p46_3_clamp_and_subtract(int32_t queried, uint32_t base) noexcept {
    const uint32_t clamped = (queried < 0) ? 0u : static_cast<uint32_t>(queried);
    return clamped - base;
}

// -----------------------------------------------------------------------------
// 12. f_06081360: stack packet builder (`'0'`, low byte of `r4`) + flush `0x40`
// -----------------------------------------------------------------------------
inline constexpr uint32_t P46_3_06081360_INIT_FN     = 0x06081898u;
inline constexpr uint32_t P46_3_06081360_FLUSH_FN    = 0x060818AEu;
inline constexpr uint32_t P46_3_06081360_FRAME_BYTES = 12u;
inline constexpr uint8_t  P46_3_06081360_HEADER_BYTE = 0x30u; // '0'
inline constexpr uint32_t P46_3_06081360_FLUSH_ARG   = 0x40u;

/**
 * @brief Extract low 8 bits of `r4` stored at packet offset `+4` by `f_06081360`.
 */
[[nodiscard]] constexpr uint8_t p46_3_pack_packet_byte(uint32_t arg) noexcept {
    return static_cast<uint8_t>(arg & 0xFFu);
}

} // namespace thor::game
