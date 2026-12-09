#pragma once
/**
 * @file p86_0th2_3.hpp
 * @brief Recovered constants for Batch P86 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B8F4`, `0x060214E8`, `0x0601E348`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P86_3_ADDR_002EF300 = 0x002EF300u;
inline constexpr uint32_t P86_3_ADDR_06086494 = 0x06086494u;
inline constexpr uint32_t P86_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P86_3_ADDR_06096A48 = 0x06096A48u;
inline constexpr uint32_t P86_3_ADDR_06096A50 = 0x06096A50u;

inline constexpr uint32_t P86_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P86_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P86_3_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P86_3_FUNC_0600C380 = 0x0600C380u;
inline constexpr uint32_t P86_3_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P86_3_FUNC_0600C684 = 0x0600C684u;
inline constexpr uint32_t P86_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P86_3_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P86_3_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P86_3_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P86_3_FUNC_06019A34 = 0x06019A34u;
inline constexpr uint32_t P86_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P86_3_FUNC_0601F514 = 0x0601F514u;
inline constexpr uint32_t P86_3_FUNC_0606B996 = 0x0606B996u;
inline constexpr uint32_t P86_3_FUNC_0606BA7E = 0x0606BA7Eu;

/// @brief Check special stage/room override condition (`0x0601E38C`).
inline constexpr bool p86_3_is_special_room(uint16_t state, uint8_t room_id) {
    return state == 25u && room_id == 3u;
}

} // namespace thor::game
