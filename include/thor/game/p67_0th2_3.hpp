#pragma once
/**
 * @file p67_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P67 Packet-3 helpers and constants.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired (1 func): `0x0603B41A`.
 * Excluded (11 funcs — unbalanced prologue/epilogue and/or unpushed r8..r14 reads):
 * `0x0600A252`, `0x0600F99E`, `0x0603BDE2`, `0x0603E09A`, `0x0603FDF2`,
 * `0x06042A06`, `0x0604FA96`, `0x060596A6`, `0x0605AB82`, `0x06061956`,
 * `0x06066556`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object/sub-struct layout offsets ---
inline constexpr uint32_t P67_3_OFF_SUB_WORD0E = 0x0Eu; ///< 16-bit field (`+14`) in target struct.
inline constexpr uint32_t P67_3_OFF_OBJ_BYTE61 = 0x61u; ///< 8-bit param (`+97`) in object struct.

/// @brief Compute `base_val + (param << 2)` with 16-bit sign-extension of `base_val` (`0x0603B41A`).
/// @param base_val Signed 16-bit base value read back from `@(14, r5)`.
/// @param param Unsigned 8-bit parameter read from `@(97, r4)`.
/// @return 32-bit signed sum (`r0` output; low 16 bits stored to `@(r1 + r4)`).
constexpr int32_t p67_3_add_param_scaled4(int16_t base_val, uint8_t param) noexcept {
    return static_cast<int32_t>(base_val) + static_cast<int32_t>(static_cast<uint32_t>(param) << 2);
}

} // namespace thor::game
