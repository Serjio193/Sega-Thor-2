#pragma once
/**
 * @file p133_0th2_2.hpp
 * @brief Address and guest-layout constants for P133 packet 2.
 *
 * Scope: Master SH-2 routines in patched NTSC `0TH2.BIN` and `TH2.LOW`.
 * These constants describe Saturn guest addresses and structure offsets; they are not host pointers.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P133_2_SUB_0607F664_ADDR = 0x0607F664u;
inline constexpr uint32_t P133_2_SUB_0606BEAC_ADDR = 0x0606BEACu;
inline constexpr uint32_t P133_2_SUB_06018460_ADDR = 0x06018460u;
inline constexpr uint32_t P133_2_TAIL_06022B56_ADDR = 0x06022B56u;
inline constexpr uint32_t P133_2_SHARED_06022D84_ADDR = 0x06022D84u;
inline constexpr uint32_t P133_2_ACTOR_TABLE_ADDR = 0x06088D14u;
inline constexpr uint32_t P133_2_LOW_INPUT_WORD_ADDR = 0x06096A2Eu;
inline constexpr uint32_t P133_2_LOW_STATUS_WORD_ADDR = 0x06096A30u;
inline constexpr uint32_t P133_2_LOW_FRAME_COUNTER_ADDR = 0x06096514u;
inline constexpr uint32_t P133_2_LOW_MODE_BYTE_ADDR = 0x06096523u;
inline constexpr uint32_t P133_2_LOW_SELECTION_BYTE_ADDR = 0x002FD462u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_16 = 0x10u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_20 = 0x14u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_24 = 0x18u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_4C = 0x4Cu;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_52 = 0x52u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_58 = 0x58u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_63 = 0x63u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_80 = 0x80u;
inline constexpr uint32_t P133_2_ACTOR_OFFSET_8A = 0x8Au;
inline constexpr uint32_t P133_2_ACTOR_SCRATCH_D4 = 0xD4u;
inline constexpr uint32_t P133_2_ACTOR_STRIDE = 0x114u;
inline constexpr uint32_t P133_2_LOW_KEY_UP = 0x10u;
inline constexpr uint32_t P133_2_LOW_KEY_DIRECTION = 0x60u;
inline constexpr uint32_t P133_2_LOW_KEY_CONFIRM = 0x2u;
inline constexpr uint32_t P133_2_LOW_SLOT_COUNT = 6u;
inline constexpr uint32_t P133_2_LOW_SLOT_STRIDE = 0x10u;
inline constexpr uint32_t P133_2_TIMEOUT_CODE = 0x3u;
inline constexpr uint32_t P133_2_END_CODE = 0x5u;

} // namespace thor::game
