#pragma once
/**
 * @file p46_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P46 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060149CA`, `0x060356B8`, `0x0603A490`, `0x0604D282`, `0x06053E48`,
 * `0x0605FB98`, `0x06067A0E`, `0x0606BA7E`, `0x0606FB46`, `0x060790F0`,
 * `0x0607EB9C`, `0x060814DE`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// 0x060149CA: Sound/SCSP status poll & delay loop
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_POLL_STATUS_ADDR   = 0x25A004E0u;
inline constexpr uint32_t P46_4_POLL_ACK_ADDR      = 0x25A004E1u;
inline constexpr uint32_t P46_4_POLL_SCRATCH_ADDR  = 0x06096504u;
inline constexpr uint32_t P46_4_POLL_DELAY_ITERS   = 0x00000200u; // 512
inline constexpr uint8_t  P46_4_POLL_BUSY_MASK     = 0x80u;
inline constexpr uint8_t  P46_4_POLL_ACK_CLEAR     = 0x7Fu;

/**
 * @brief Clear the high busy/flag bit (bit 7) on the ack byte read in `0x060149CA`.
 *
 * @param raw_byte Signed/unsigned byte read from `0x25A004E1`.
 * @return         Masked 7-bit value (`raw_byte & 0x7F`).
 */
[[nodiscard]] constexpr uint8_t p46_4_clear_ack_msb(uint8_t raw_byte) noexcept {
    return static_cast<uint8_t>(raw_byte & P46_4_POLL_ACK_CLEAR);
}

// ---------------------------------------------------------------------------
// 0x060356B8: Two-stage object update + tail call to 0x0601B6EC
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_0356B8_SUBOBJ_OFF  = 0x000000D4u;
inline constexpr uint32_t P46_4_0356B8_SUB_I16_OFF = 8u;          // obj + 0xDC
inline constexpr uint32_t P46_4_0356B8_BYTE_OFF    = 0x0000005Cu; // 92
inline constexpr uint32_t P46_4_0356B8_I16_OFF     = 0x00000058u; // 88
inline constexpr uint32_t P46_4_0356B8_CALLEE1     = 0x0601B18Cu;
inline constexpr uint32_t P46_4_0356B8_RET1        = 0x060356CCu;
inline constexpr uint32_t P46_4_0356B8_TAIL_CALLEE = 0x0601B6ECu;

// ---------------------------------------------------------------------------
// 0x0603A490: Clear object state flags + call 0x0601BF08 + tail 0x0601BF98
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_03A490_FLAG5_OFF   = 5u;
inline constexpr uint32_t P46_4_03A490_FLAG6_OFF   = 6u;
inline constexpr uint32_t P46_4_03A490_FLAG7_OFF   = 7u;
inline constexpr uint8_t  P46_4_03A490_MASK5       = 0xF7u; // clear bit 3
inline constexpr uint8_t  P46_4_03A490_MASK6       = 0xBFu; // clear bit 6
inline constexpr uint8_t  P46_4_03A490_MASK7       = 0xEEu; // clear bits 0, 4
inline constexpr uint32_t P46_4_03A490_ARG5_1      = 0x10u; // 16
inline constexpr uint32_t P46_4_03A490_CALLEE1     = 0x0601BF08u;
inline constexpr uint32_t P46_4_03A490_RET1        = 0x0603A4B0u;
inline constexpr uint32_t P46_4_03A490_ARG5_2      = 0x0Bu; // 11
inline constexpr uint32_t P46_4_03A490_ARG6_2      = 0x0608585Cu;
inline constexpr uint32_t P46_4_03A490_TAIL_CALLEE = 0x0601BF98u;

// ---------------------------------------------------------------------------
// 0x0604D282: Sub-object direction/sign setup using RNG 0x06009F44
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_04D282_SRC_I8_OFF  = 0x00000061u; // 97
inline constexpr uint32_t P46_4_04D282_SUBOBJ_OFF  = 0x000000D4u;
inline constexpr uint32_t P46_4_04D282_OUT1_OFF    = 10u;         // obj + 0xDE
inline constexpr uint32_t P46_4_04D282_OUT2_OFF    = 11u;         // obj + 0xDF
inline constexpr uint32_t P46_4_04D282_RNG_CALLEE  = 0x06009F44u;
inline constexpr uint32_t P46_4_04D282_RNG_RET     = 0x0604D29Au;

/**
 * @brief Compute `16 - (val << 1)` as an 8-bit value for `0x0604D282`.
 *
 * @param val Signed 8-bit field loaded from `obj + 0x61`.
 * @return    Low 8 bits of `16 - (static_cast<int32_t>(val) << 1)`.
 */
[[nodiscard]] constexpr uint8_t p46_4_compute_sub_param_0604D282(int8_t val) noexcept {
    const int32_t shifted = static_cast<int32_t>(val) << 1;
    return static_cast<uint8_t>(16 - shifted);
}

/**
 * @brief Map RNG parity (`rng & 1`) to signed byte `+1` or `-1` for `0x0604D282`.
 *
 * @param rng_val 32-bit value returned by `0x06009F44`.
 * @return        `1` if `(rng_val & 1) != 0`, else `-1`.
 */
[[nodiscard]] constexpr int8_t p46_4_rng_sign_0604D282(uint32_t rng_val) noexcept {
    return ((rng_val & 1u) != 0u) ? static_cast<int8_t>(1) : static_cast<int8_t>(-1);
}

// ---------------------------------------------------------------------------
// 0x06053E48: Linked-list propagation of 3 int16 fields
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_053E48_SUBOBJ_OFF  = 0x000000D4u;
inline constexpr uint32_t P46_4_053E48_HEAD_OFF    = 20u;         // obj + 0xE8
inline constexpr uint32_t P46_4_053E48_NEXT_OFF    = 8u;          // node + 0xDC
inline constexpr uint32_t P46_4_053E48_F1_OFF      = 0x00000072u; // 114
inline constexpr uint32_t P46_4_053E48_F2_OFF      = 0x0000007Cu; // 124
inline constexpr uint32_t P46_4_053E48_F3_OFF      = 0x0000008Au; // 138 (124 + 14)

// ---------------------------------------------------------------------------
// 0x0605FB98: Conditional timer/RNG initialization on object flag bit 0
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_05FB98_FLAG_OFF    = 5u;
inline constexpr uint8_t  P46_4_05FB98_FLAG_MASK   = 0x01u;
inline constexpr uint32_t P46_4_05FB98_OFF_4C      = 0x0000004Cu; // 76
inline constexpr uint32_t P46_4_05FB98_OFF_7E      = 0x0000007Eu; // 126
inline constexpr uint32_t P46_4_05FB98_OFF_80      = 0x00000080u; // 128
inline constexpr uint16_t P46_4_05FB98_VAL_4C      = 0x0018u;     // 24
inline constexpr uint16_t P46_4_05FB98_VAL_7E      = 0x001Eu;     // 30
inline constexpr uint32_t P46_4_05FB98_RNG_CALLEE  = 0x06009F44u;
inline constexpr uint32_t P46_4_05FB98_RNG_RET     = 0x0605FBB4u;

/**
 * @brief Compute `(rng_val & 1) + 3` written to `obj + 0x80` in `0x0605FB98`.
 *
 * @param rng_val 32-bit value returned by `0x06009F44`.
 * @return        `3` or `4` as an unsigned 16-bit value.
 */
[[nodiscard]] constexpr uint16_t p46_4_rng_3_or_4_0605FB98(uint32_t rng_val) noexcept {
    return static_cast<uint16_t>((rng_val & 1u) + 3u);
}

// ---------------------------------------------------------------------------
// 0x06067A0E: Object byte setup + call 0x060180C8 + tail 0x06017010
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_067A0E_FLAG7_OFF   = 7u;
inline constexpr uint8_t  P46_4_067A0E_FLAG7_OR    = 0x05u;
inline constexpr uint32_t P46_4_067A0E_OFF_5E      = 0x0000005Eu; // 94
inline constexpr uint32_t P46_4_067A0E_OFF_5F      = 0x0000005Fu; // 95
inline constexpr uint32_t P46_4_067A0E_OFF_67      = 0x00000067u; // 103
inline constexpr uint8_t  P46_4_067A0E_VAL_5E      = 0x7Du;       // 125
inline constexpr uint8_t  P46_4_067A0E_VAL_5F_67   = 0x01u;
inline constexpr uint32_t P46_4_067A0E_CALLEE1     = 0x060180C8u;
inline constexpr uint32_t P46_4_067A0E_RET1        = 0x06067A30u;
inline constexpr uint32_t P46_4_067A0E_TAIL_ARG5   = 0x22u;       // 34
inline constexpr uint32_t P46_4_067A0E_TAIL_CALLEE = 0x06017010u;

// ---------------------------------------------------------------------------
// 0x0606BA7E: Conditional check via 0x0601A94A + trigger 0x0601BF98
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_06BA7E_CHECK_CALLEE = 0x0601A94Au;
inline constexpr uint32_t P46_4_06BA7E_CHECK_RET    = 0x0606BA8Au;
inline constexpr uint32_t P46_4_06BA7E_TRIG_CALLEE  = 0x0601BF98u;
inline constexpr uint32_t P46_4_06BA7E_TRIG_RET     = 0x0606BA98u;
inline constexpr uint32_t P46_4_06BA7E_TRIG_ARG5    = 3u;
inline constexpr uint32_t P46_4_06BA7E_TRIG_ARG6    = 0x06086494u;

// ---------------------------------------------------------------------------
// 0x0606FB46: Loop calling 0x0606FA24 until *(r4->ptr + 52 + 0x9C) == 0
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_06FB46_BASE_BIAS   = 52u;
inline constexpr uint32_t P46_4_06FB46_COND_OFF    = 0x0000009Cu; // total +0xD0
inline constexpr uint32_t P46_4_06FB46_CALLEE      = 0x0606FA24u;
inline constexpr uint32_t P46_4_06FB46_RET         = 0x0606FB5Eu;

// ---------------------------------------------------------------------------
// 0x060790F0: Lookup via 0x060790BC; append to table on -1 miss
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_0790F0_CALLEE      = 0x060790BCu;
inline constexpr uint32_t P46_4_0790F0_RET         = 0x060790F8u;
inline constexpr uint32_t P46_4_0790F0_TABLE_PTR   = 0x06088504u;
inline constexpr uint32_t P46_4_0790F0_TABLE_BIAS  = 52u;
inline constexpr uint32_t P46_4_0790F0_COUNT_OFF   = 0x00000060u; // 96

/**
 * @brief Compute the byte address of slot `idx` in `0x060790F0`'s append table.
 *
 * @param table_base Base address (`ld32(0x06088504) + 52`).
 * @param idx        Current 32-bit entry count loaded from `table_base + 0x60`.
 * @return           Guest address `table_base + (idx << 2)`.
 */
[[nodiscard]] constexpr uint32_t p46_4_table_slot_addr_060790F0(uint32_t table_base, uint32_t idx) noexcept {
    return table_base + (idx << 2u);
}

// ---------------------------------------------------------------------------
// 0x0607EB9C: Struct init via 0x06071AE4, check 0x0607F33C, tail 0x0607FC6E
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_07EB9C_FIELD24_OFF = 24u;
inline constexpr uint32_t P46_4_07EB9C_FIELD16_OFF = 16u;
inline constexpr uint32_t P46_4_07EB9C_FIELD12_OFF = 12u;
inline constexpr uint32_t P46_4_07EB9C_COPY_COUNT  = 6u;
inline constexpr uint32_t P46_4_07EB9C_CALLEE1     = 0x06071AE4u;
inline constexpr uint32_t P46_4_07EB9C_RET1        = 0x0607EBB0u;
inline constexpr uint32_t P46_4_07EB9C_CALLEE2     = 0x0607F33Cu;
inline constexpr uint32_t P46_4_07EB9C_RET2        = 0x0607EBBCu;
inline constexpr uint32_t P46_4_07EB9C_TAIL_CALLEE = 0x0607FC6Eu;

// ---------------------------------------------------------------------------
// 0x060814DE: 12-byte stack packet dispatch (cmd 0x11)
// ---------------------------------------------------------------------------
inline constexpr uint32_t P46_4_0814DE_FRAME_BYTES = 12u;
inline constexpr uint8_t  P46_4_0814DE_CMD_ID      = 0x11u; // 17
inline constexpr uint32_t P46_4_0814DE_CALLEE1     = 0x06081898u;
inline constexpr uint32_t P46_4_0814DE_RET1        = 0x060814ECu;
inline constexpr uint32_t P46_4_0814DE_CALLEE2     = 0x0608145Eu;
inline constexpr uint32_t P46_4_0814DE_RET2        = 0x060814FEu;
inline constexpr uint32_t P46_4_0814DE_CALLEE3     = 0x060818AEu;
inline constexpr uint32_t P46_4_0814DE_RET3        = 0x06081508u;

} // namespace thor::game
