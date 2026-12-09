#pragma once
/**
 * @file p128_0th2_2.hpp
 * @brief Guest entry and helper addresses plus exact SH-2 integer helpers for P128 packet 2.
 *
 * Scope: Master SH-2 code in patched NTSC `0TH2.BIN`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Address constants remain Saturn guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry with a wrapper that falls through into shared body `0x0601B718`.
inline constexpr uint32_t P128_2_FUNC_0601B6EC = 0x0601B6ECu;
/// @brief Guest entry that updates an actor's timer and state fields.
inline constexpr uint32_t P128_2_FUNC_060628E4 = 0x060628E4u;
/// @brief Guest entry that initializes actor fields from a descriptor.
inline constexpr uint32_t P128_2_FUNC_06017FC4 = 0x06017FC4u;

/// @brief Guest helper called by the P128 entries.
inline constexpr uint32_t P128_2_SUB_06004076 = 0x06004076u;
/// @brief Guest field-scaling helper called by `0x060628E4` and `0x06017FC4`.
inline constexpr uint32_t P128_2_SUB_0600406C = 0x0600406Cu;
/// @brief Guest helper called by the shared `0x0601B718` body.
inline constexpr uint32_t P128_2_SUB_06077988 = 0x06077988u;
/// @brief Guest helper called by the shared `0x0601B718` body.
inline constexpr uint32_t P128_2_SUB_06077948 = 0x06077948u;
/// @brief Guest helper called by the shared `0x0601B718` body.
inline constexpr uint32_t P128_2_SUB_0606DD04 = 0x0606DD04u;
/// @brief Guest helper used to update an actor descriptor.
inline constexpr uint32_t P128_2_SUB_0601CB3E = 0x0601CB3Eu;
/// @brief Guest actor-field helper called by `0x06017FC4`.
inline constexpr uint32_t P128_2_SUB_06018250 = 0x06018250u;
/// @brief Guest actor initializer called by `0x06017FC4`.
inline constexpr uint32_t P128_2_SUB_06013D40 = 0x06013D40u;
/// @brief Optional guest height helper called by `0x06017FC4`.
inline constexpr uint32_t P128_2_SUB_0600E1E4 = 0x0600E1E4u;
/// @brief Guest descriptor conversion helper called by `0x06017FC4`.
inline constexpr uint32_t P128_2_SUB_0600DEDC = 0x0600DEDCu;
/// @brief Conditional guest actor update helper called by `0x060628E4`.
inline constexpr uint32_t P128_2_SUB_06013924 = 0x06013924u;
/// @brief Guest tail target for the actor timer/state updater.
inline constexpr uint32_t P128_2_SUB_0601C558 = 0x0601C558u;
/// @brief Guest global word read by the actor timer/state updater.
inline constexpr uint32_t P128_2_GLOBAL_06088B0A = 0x06088B0Au;
/// @brief Guest actor extension field offset used by the shared body.
inline constexpr uint32_t P128_2_ACTOR_EXT_OFFSET = 0xD4u;

/// @brief Return the exact SH-2 `EXTS.B` result as a 32-bit guest register value.
inline constexpr uint32_t p128_2_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Return the exact SH-2 `EXTS.W` result as a 32-bit guest register value.
inline constexpr uint32_t p128_2_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Evaluate an SH-2 signed `CMP/GE` condition over guest 32-bit values.
inline constexpr bool p128_2_signed_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

} // namespace thor::game
