#pragma once
/**
 * @file p129_0th2_3.hpp
 * @brief Guest entry points and address constants for P129 packet 3.
 *
 * Scope: Master SH-2 routines in the patched NTSC `0TH2.BIN` image,
 * revision `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses or offsets.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest entry that writes ten signed angle triples to an actor's embedded record.
inline constexpr uint32_t P129_3_FUNC_06050682 = 0x06050682u;
/// @brief Guest entry that scans the fixed actor array and marks a matching actor.
inline constexpr uint32_t P129_3_FUNC_0602483A = 0x0602483Au;
/// @brief Guest event callback that updates queue pointers and an event wait byte.
inline constexpr uint32_t P129_3_FUNC_06004BCA = 0x06004BCAu;

/// @brief Actor offset of the angle-triple output buffer used by `0x06050682`.
inline constexpr uint32_t P129_3_ANGLE_BUFFER_OFFSET = 0xD4u;
/// @brief Actor stride in the global arrays traversed by the P129 packet.
inline constexpr uint32_t P129_3_ACTOR_STRIDE = 0x114u;
/// @brief Base of the actor array scanned by `0x0602483A`.
inline constexpr uint32_t P129_3_ACTOR_ARRAY = 0x0608C0D4u;
/// @brief Global event-state byte read by `0x06004BCA`.
inline constexpr uint32_t P129_3_EVENT_STATE = 0x060864BBu;
/// @brief Guest queue head slot used by the event callback.
inline constexpr uint32_t P129_3_QUEUE_HEAD = 0x060931ECu;
/// @brief Guest queue tail slot used by the event callback.
inline constexpr uint32_t P129_3_QUEUE_TAIL = 0x060931F0u;
/// @brief Guest queue limit slot used by the event callback.
inline constexpr uint32_t P129_3_QUEUE_LIMIT = 0x060931F4u;
/// @brief Global byte storing the current event callback's state.
inline constexpr uint32_t P129_3_EVENT_WAIT = 0x06096521u;

} // namespace thor::game
