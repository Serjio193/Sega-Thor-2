#pragma once
/**
 * @file p127_0th2_3.hpp
 * @brief Address constants and exact integer helpers for P127 Master SH-2 entries.
 *
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`; guest values
 * remain 32-bit Saturn addresses and word/byte operations preserve SH-2 sign extension.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry for the actor timer/event wrapper and shared update body.
inline constexpr uint32_t P127_3_ENTRY_060588E4 = 0x060588E4u;
/// @brief Guest entry for the conditional actor collision/initialization updater.
inline constexpr uint32_t P127_3_ENTRY_06023926 = 0x06023926u;
/// @brief Guest entry for the actor position and projection setup routine.
inline constexpr uint32_t P127_3_ENTRY_06017F28 = 0x06017F28u;
/// @brief Actor scratch field offset used by the shared 0x060588E4 body.
inline constexpr uint32_t P127_3_ACTOR_SCRATCH = 0xD4u;
/// @brief Global actor parameter block used by 0x06017F28.
inline constexpr uint32_t P127_3_GLOBAL_ACTOR = 0x06088D14u;
/// @brief Guest render/transform helper dispatched by the shared actor body.
inline constexpr uint32_t P127_3_HELPER_0601BF98 = 0x0601BF98u;

/// @brief Return SH-2 `EXTS.B` sign extension for the low byte of a guest register.
inline constexpr uint32_t p127_3_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Return SH-2 `EXTS.W` sign extension for the low halfword of a guest register.
inline constexpr uint32_t p127_3_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate the SH-2 signed `CMP/GE` condition over guest 32-bit values.
inline constexpr bool p127_3_signed_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Evaluate the SH-2 signed `CMP/GT` condition over guest 32-bit values.
inline constexpr bool p127_3_signed_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

} // namespace thor::game
