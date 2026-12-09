#pragma once
/**
 * @file p109_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P109 Packet-3 (`0x0604ED92`, `0x0605873A`, `0x060347A4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604ED92`, `0x0605873A`, and `0x060347A4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P109_3_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P109_3_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint8_t P109_3_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P109_3_FLAG_XOR_0X02 = 0x02u;
inline constexpr uint8_t P109_3_FLAG_BIT2 = 0x04u;
inline constexpr uint8_t P109_3_FLAG_OR_0X05 = 0x05u;

inline constexpr int16_t P109_3_STATE_28 = 28;
inline constexpr uint32_t P109_3_ARG_6 = 6u;
inline constexpr uint32_t P109_3_ARG_8 = 8u;
inline constexpr uint32_t P109_3_ARG_56 = 56u;

inline constexpr uint32_t P109_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P109_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P109_3_FUNC_0600E1E4 = 0x0600E1E4u;
inline constexpr uint32_t P109_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P109_3_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P109_3_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P109_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P109_3_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P109_3_FUNC_06034554 = 0x06034554u;
inline constexpr uint32_t P109_3_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P109_3_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P109_3_FUNC_0604E908 = 0x0604E908u;
inline constexpr uint32_t P109_3_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P109_3_FUNC_06058684 = 0x06058684u;
inline constexpr uint32_t P109_3_DATA_06085DD4 = 0x06085DD4u;

/// @brief Decrement signed 16-bit timer by 1 (`0x0604EDD0..0x0604EDD6`, `0x06034800..0x06034806`).
inline constexpr int16_t p109_3_dec_timer_i16(int16_t timer) {
    return static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
}

/// @brief Decrement signed 8-bit counter by 1 (`0x06058798..0x0605879E`).
inline constexpr int8_t p109_3_dec_counter_i8(int8_t counter) {
    return static_cast<int8_t>(static_cast<int32_t>(counter) - 1);
}

/// @brief Sign-extend `ext + 0` byte and add 56 (`0x0604EDA8..0x0604EDAA`).
inline constexpr uint32_t p109_3_ext0_plus_56(uint8_t ext0) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ext0)) + 56);
}

/// @brief Set bit 2 on `entity + 28` (`0x0604EDB4..0x0604EDBC`).
inline constexpr uint8_t p109_3_flags28_set_bit2(uint8_t flags28) {
    return static_cast<uint8_t>(flags28 | P109_3_FLAG_BIT2);
}

/// @brief Sign-extend byte and XOR bit 1 (`0x0605875C..0x06058760`).
inline constexpr uint32_t p109_3_xor_bit1_i8(uint8_t val) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(val)) ^ static_cast<int32_t>(P109_3_FLAG_XOR_0X02));
}

/// @brief Set bits 0 and 2 (`0x05`) on `entity + 7` (`0x060347CC..0x060347D0`).
inline constexpr uint8_t p109_3_flags7_set_0x05(uint8_t flags7) {
    return static_cast<uint8_t>(flags7 | P109_3_FLAG_OR_0X05);
}

/// @brief Shift low 16 bits left by 16 (`0x060347DE..0x060347E0`).
inline constexpr uint32_t p109_3_shll16_i16(uint32_t val) {
    return static_cast<uint32_t>(static_cast<uint16_t>(val)) << 16;
}

/// @brief Return true when bit 0 is set (`0x06058782..0x06058786`).
inline constexpr bool p109_3_has_flag_bit0(uint8_t flags5) {
    return (flags5 & P109_3_FLAG_BIT0) != 0u;
}

/// @brief Return true when bit 2 is set (`0x060587D4..0x060587D8`).
inline constexpr bool p109_3_has_flag_bit2(uint8_t flags5) {
    return (flags5 & P109_3_FLAG_BIT2) != 0u;
}

} // namespace thor::game
