#pragma once
/**
 * @file p109_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P109 Packet-1 (`0x0605A7F6`, `0x06023728`, `0x06034904`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A7F6`, `0x06023728`, and `0x06034904`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P109_1_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P109_1_ENTITY_STATE_OFFSET = 0x00BCu;
inline constexpr uint32_t P109_1_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint8_t P109_1_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P109_1_FLAG_BIT2 = 0x04u;
inline constexpr uint8_t P109_1_FLAG_OR_0X05 = 0x05u;

inline constexpr uint32_t P109_1_STATE_BIT31_MASK = 0x80000000u;
inline constexpr uint32_t P109_1_STATE_BIT29_MASK = 0x20000000u;

inline constexpr uint32_t P109_1_DATA_06085788 = 0x06085788u;
inline constexpr uint32_t P109_1_DATA_06085F40 = 0x06085F40u;
inline constexpr uint32_t P109_1_PARAM_002EF300 = 0x002EF300u;
inline constexpr uint32_t P109_1_POS_DELTA_00A00000 = 0x00A00000u;
inline constexpr uint32_t P109_1_EXT_PARAM_005A0000 = 0x005A0000u;

inline constexpr uint32_t P109_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P109_1_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P109_1_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P109_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P109_1_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P109_1_FUNC_06019A34 = 0x06019A34u;
inline constexpr uint32_t P109_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P109_1_FUNC_06022D84 = 0x06022D84u;
inline constexpr uint32_t P109_1_FUNC_060341EC = 0x060341ECu;
inline constexpr uint32_t P109_1_FUNC_06034554 = 0x06034554u;
inline constexpr uint32_t P109_1_FUNC_0603481E = 0x0603481Eu;
inline constexpr uint32_t P109_1_FUNC_06034880 = 0x06034880u;
inline constexpr uint32_t P109_1_FUNC_060348D0 = 0x060348D0u;
inline constexpr uint32_t P109_1_FUNC_060581A4 = 0x060581A4u;
inline constexpr uint32_t P109_1_FUNC_0605A406 = 0x0605A406u;

/// @brief Compute `40 - uint8(val)` as signed 16-bit (`0x0605A86A..0x0605A874`).
inline constexpr int16_t p109_1_ext_countdown_from_u8(uint8_t val) {
    return static_cast<int16_t>(40 - static_cast<int32_t>(val));
}

/// @brief Return true when `entity + 82 == 8` and `entity + 5` bit 2 is set (`0x0605A876..0x0605A882`).
inline constexpr bool p109_1_should_tail_0605a406(int16_t state82, uint8_t flags5) {
    return state82 == 8 && (flags5 & P109_1_FLAG_BIT2) != 0u;
}

/// @brief Return true when `0x06023728` should spawn/init the child slot (`0x06023736..0x0602374A`).
inline constexpr bool p109_1_should_spawn_06023728(int16_t state82, uint8_t flags5, int16_t child_slot0) {
    return state82 == 40 && (flags5 & P109_1_FLAG_BIT2) != 0u && child_slot0 == -1;
}

/// @brief Return true when `entity + 5` bit 0 is set (`0x06023794..0x06023798`).
inline constexpr bool p109_1_should_tail_06022d84(uint8_t flags5) {
    return (flags5 & P109_1_FLAG_BIT0) != 0u;
}

/// @brief Set bits 0 and 2 (`0x05`) on `entity + 7` (`0x06034928..0x0603492E`).
inline constexpr uint8_t p109_1_flags7_set_0x05(uint8_t flags7) {
    return static_cast<uint8_t>(flags7 | P109_1_FLAG_OR_0X05);
}

/// @brief Decrement signed 16-bit timer by 1 (`0x0603499A..0x060349A0`).
inline constexpr int16_t p109_1_dec_timer_i16(int16_t timer) {
    return static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
}

} // namespace thor::game
