#pragma once
/**
 * @file p130_0th2_2.hpp
 * @brief Guest entry and address contracts for P130 packet 2.
 * Scope: Master SH-2 code in patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Values denote Saturn guest addresses or byte dimensions, never host pointers.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry point in patched 0TH2.BIN.
inline constexpr uint32_t P130_2_FUNC_060070F4 = 0x060070F4u;
/// @brief Guest entry point in patched 0TH2.BIN.
inline constexpr uint32_t P130_2_FUNC_0600548C = 0x0600548Cu;
/// @brief Guest entry point in patched 0TH2.BIN.
inline constexpr uint32_t P130_2_FUNC_06036A44 = 0x06036A44u;
/// @brief Guest font byte table read by `0x060070F4`.
inline constexpr uint32_t P130_2_FONT_BYTES = 0x05C1E410u;
/// @brief Guest cursor X byte read by `0x060070F4`.
inline constexpr uint32_t P130_2_CURSOR_X_BYTE = 0x06093209u;
/// @brief Guest cursor Y byte read by `0x060070F4`.
inline constexpr uint32_t P130_2_CURSOR_Y_BYTE = 0x0609320Au;
/// @brief Guest font word table read by `0x0600548C`.
inline constexpr uint32_t P130_2_FONT_WORDS = 0x06081C38u;
/// @brief Guest cursor X word read/written by `0x0600548C`.
inline constexpr uint32_t P130_2_CURSOR_X_WORD = 0x06082DB2u;
/// @brief Guest cursor Y word read/written by `0x0600548C`.
inline constexpr uint32_t P130_2_CURSOR_Y_WORD = 0x06082DB4u;
/// @brief Saturn VRAM byte base used by both text renderers.
inline constexpr uint32_t P130_2_VRAM = 0x25E00000u;
/// @brief Guest actor byte offset written by `0x06036A44`.
inline constexpr uint32_t P130_2_ACTOR_STATUS = 0x30u;
/// @brief Guest actor halfword offset written by `0x06036A44`.
inline constexpr uint32_t P130_2_ACTOR_FLAG = 0x8Au;
/// @brief Fixed helpers used by `0x06036A44`.
inline constexpr uint32_t P130_2_HELPER_0603528A = 0x0603528Au;
/// @brief Fixed helpers used by `0x06036A44`.
inline constexpr uint32_t P130_2_HELPER_06018754 = 0x06018754u;
/// @brief Fixed helpers used by `0x06036A44`.
inline constexpr uint32_t P130_2_HELPER_0600B1E6 = 0x0600B1E6u;
/// @brief Fixed helpers used by `0x06036A44`.
inline constexpr uint32_t P130_2_HELPER_0601BF98 = 0x0601BF98u;
} // namespace thor::game
