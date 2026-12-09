#pragma once
/**
 * @file p129_0th2_2.hpp
 * @brief Guest entry points and address contracts for P129 packet 2.
 *
 * Scope: Master SH-2 code from patched NTSC `0TH2.BIN` / `TH2.LOW`, revision
 * `thor2_ntsc_patched_fe11d2fb`. Values are Saturn guest addresses, never host pointers.
 */

#include <cstdint>

namespace thor::game {

/// @brief Guest glyph-to-byte-buffer renderer entry in `TH2.LOW`.
inline constexpr uint32_t P129_2_FUNC_002E776C = 0x002E776Cu;
/// @brief Guest byte-stream decompressor entry in `0TH2.BIN`.
inline constexpr uint32_t P129_2_FUNC_06004108 = 0x06004108u;
/// @brief Guest actor-mask collision scanner entry in `0TH2.BIN`.
inline constexpr uint32_t P129_2_FUNC_0600ED3C = 0x0600ED3Cu;
/// @brief Guest signed glyph-word table read by `0x002E776C`.
inline constexpr uint32_t P129_2_FONT_WORD_TABLE = 0x06081C38u;
/// @brief Guest destination byte buffer base used by `0x002E776C`.
inline constexpr uint32_t P129_2_GLYPH_BUFFER = 0x25C30000u;
/// @brief Guest actor array scanned by `0x0600ED3C`.
inline constexpr uint32_t P129_2_ACTOR_TABLE = 0x06088D14u;
/// @brief Byte distance between Saturn actor records.
inline constexpr uint32_t P129_2_ACTOR_STRIDE = 0x114u;
/// @brief Guest output-state tuple written by `0x06004108`.
inline constexpr uint32_t P129_2_DECOMPRESS_STATE = 0x060B3D0Cu;

} // namespace thor::game
