#pragma once
/**
 * @file p127_0th2_2.hpp
 * @brief Guest entry and helper addresses for P127 Master SH-2 routines.
 *
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Values are Saturn guest addresses or byte offsets; they are not host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that evaluates a pair of actors and an incoming 16-bit argument.
inline constexpr uint32_t P127_2_FUNC_0601BB50 = 0x0601BB50u;
/// @brief Guest entry that checks and updates an actor's timed state.
inline constexpr uint32_t P127_2_FUNC_06058DA0 = 0x06058DA0u;
/// @brief Guest entry that toggles actor flags and selects a visual-state result.
inline constexpr uint32_t P127_2_FUNC_0603D058 = 0x0603D058u;

/// @brief Guest helper for the first actor validation stage.
inline constexpr uint32_t P127_2_SUB_0601B1E8 = 0x0601B1E8u;
/// @brief Guest helper that evaluates the actor pair.
inline constexpr uint32_t P127_2_SUB_0601B44C = 0x0601B44Cu;
/// @brief Guest helper that computes the signed incoming-argument limit.
inline constexpr uint32_t P127_2_SUB_0601B526 = 0x0601B526u;
/// @brief Guest helper that returns an actor resource address.
inline constexpr uint32_t P127_2_SUB_0601B112 = 0x0601B112u;
/// @brief Guest helper for the final pair-mask evaluation.
inline constexpr uint32_t P127_2_SUB_0600DCFE = 0x0600DCFEu;

/// @brief Guest helper that checks the actor's current state.
inline constexpr uint32_t P127_2_SUB_060583DA = 0x060583DAu;
/// @brief Ordered guest state checks called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_0605A896 = 0x0605A896u;
/// @brief Ordered guest state checks called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_0605A8D8 = 0x0605A8D8u;
/// @brief Ordered guest state check called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_0605A770 = 0x0605A770u;
/// @brief Ordered guest state check called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_0605954A = 0x0605954Au;
/// @brief Ordered guest state check called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_06059998 = 0x06059998u;
/// @brief Ordered guest state check called by `0x06058DA0`.
inline constexpr uint32_t P127_2_SUB_06058ECC = 0x06058ECCu;
/// @brief Guest helper that obtains the actor's current event value.
inline constexpr uint32_t P127_2_SUB_0601BCE4 = 0x0601BCE4u;
/// @brief Guest helper used to compare/update the actor event value.
inline constexpr uint32_t P127_2_SUB_0601AA98 = 0x0601AA98u;
/// @brief Guest helper used to write the selected timed-state value.
inline constexpr uint32_t P127_2_SUB_0601BF98 = 0x0601BF98u;
/// @brief Guest helpers used on the no-timer path.
inline constexpr uint32_t P127_2_SUB_06058BB4 = 0x06058BB4u;
/// @brief Guest helpers used on the no-timer path.
inline constexpr uint32_t P127_2_SUB_06058B22 = 0x06058B22u;

/// @brief Guest helper that emits the actor's state resource.
inline constexpr uint32_t P127_2_SUB_0600E384 = 0x0600E384u;
/// @brief Guest helper that returns the actor's second state resource.
inline constexpr uint32_t P127_2_SUB_0600ED3C = 0x0600ED3Cu;
/// @brief Guest helper that checks the actor's resource pointer.
inline constexpr uint32_t P127_2_SUB_0601985E = 0x0601985Eu;
/// @brief Guest actor flag changed by the entry routine.
inline constexpr uint32_t P127_2_ACTOR_FLAGS_OFFSET = 0xD4u;
/// @brief Guest actor status byte used as a countdown.
inline constexpr uint32_t P127_2_ACTOR_COUNTDOWN_OFFSET = 0x62u;
/// @brief Guest actor state flags used by the routine's early test.
inline constexpr uint32_t P127_2_ACTOR_STATE_OFFSET = 0x0Cu;

} // namespace thor::game
