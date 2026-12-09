#pragma once
/**
 * @file p129_0th2_5.hpp
 * @brief Guest entry/data contracts and exact SH-2 integer helpers for P129 packet 5.
 *
 * Scope: Master SH-2 in patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * All addresses and offsets describe Saturn guest memory; stack sizes are measured in bytes.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest actor state update returning status zero through six in r0.
inline constexpr uint32_t P129_5_FUNC_06018AFE = 0x06018AFEu;
/// @brief Guest actor emission update with two helper calls and guest stack arguments.
inline constexpr uint32_t P129_5_FUNC_06065610 = 0x06065610u;
/// @brief Guest countdown/reaction update returning zero or minus one in r0.
inline constexpr uint32_t P129_5_FUNC_06054A58 = 0x06054A58u;
/// @brief Offset of the per-actor scratch area, in bytes.
inline constexpr uint32_t P129_5_ACTOR_SCRATCH = 0xD4u;
/// @brief Guest local storage size used by `0x06065610`, excluding its extra argument.
inline constexpr uint32_t P129_5_LOCAL_BYTES = 8u;
/// @brief Guest longword storing the actor pointer selected by `0x06054A58`.
inline constexpr uint32_t P129_5_GLOBAL_ACTOR = 0x06088AF8u;
/// @brief Guest halfword storing that actor-selection state.
inline constexpr uint32_t P129_5_GLOBAL_STATE = 0x06088AFCu;
/// @brief Positive long literal added before guest word truncation in `0x06054A58`.
inline constexpr uint32_t P129_5_WORD_DELTA = 0x0000FFF0u;

/// @brief Sign-extend the low byte to a 32-bit guest register, without side effects.
inline constexpr uint32_t p129_5_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend the low halfword to a 32-bit guest register, without side effects.
inline constexpr uint32_t p129_5_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game
