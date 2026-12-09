#pragma once
/**
 * @file p125_0th2_5.hpp
 * @brief Constants and exact SH-2 helpers for native P125 packet 5.
 *
 * Scope: Master SH-2 code in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. These addresses and offsets are retained as guest values.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P125_5_ENTRY_0604E77E = 0x0604E77Eu;
inline constexpr uint32_t P125_5_ENTRY_060613B8 = 0x060613B8u;
inline constexpr uint32_t P125_5_ENTRY_0607EAE0 = 0x0607EAE0u;

inline constexpr uint32_t P125_5_SUB_06019344 = 0x06019344u;
inline constexpr uint32_t P125_5_SUB_0606DF28 = 0x0606DF28u;
inline constexpr uint32_t P125_5_SUB_0600406C = 0x0600406Cu;
inline constexpr uint32_t P125_5_SUB_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P125_5_SUB_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P125_5_SUB_0601890A = 0x0601890Au;
inline constexpr uint32_t P125_5_SUB_0607F4E2 = 0x0607F4E2u;
inline constexpr uint32_t P125_5_SUB_0607FC6E = 0x0607FC6Eu;
inline constexpr uint32_t P125_5_SUB_0607E35C = 0x0607E35Cu;
inline constexpr uint32_t P125_5_SUB_0607EBF0 = 0x0607EBF0u;

inline constexpr uint32_t P125_5_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P125_5_COUNTER_ADDRESS = 0x060917C2u;
inline constexpr uint32_t P125_5_FLAG_OFFSET = 0x62u;
inline constexpr uint32_t P125_5_TIMER_OFFSET = 0x66u;
inline constexpr uint32_t P125_5_EVENT_ID_OFFSET = 0x68u;
inline constexpr uint32_t P125_5_TICK_OFFSET = 0x50u;
inline constexpr uint32_t P125_5_TICK_PERIOD = 20u;

/// @brief Sign-extend a guest 8-bit value to 32 bits as SH-2 `exts.b` does.
inline constexpr uint32_t p125_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend a guest 16-bit value to 32 bits as SH-2 `exts.w` does.
inline constexpr uint32_t p125_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate a signed SH-2 `cmp/pl` condition.
inline constexpr bool p125_5_is_positive(uint32_t value) {
    return static_cast<int32_t>(value) > 0;
}

} // namespace thor::game
