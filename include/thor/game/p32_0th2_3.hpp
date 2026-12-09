#pragma once
/**
 * @file p32_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P32 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + overlay).
 * Covers: `0x002E502C`, `0x002EB13A`, `0x060055FC`, `0x0600A3DE`, `0x0600C5A8`,
 * `0x06012E48`, `0x060144E2`, `0x06017DB0`, `0x0601AA14`, `0x0601C67A`,
 * `0x0601ECFA`, `0x0601EEF8`.
 *
 * All exported symbols are prefixed with `P32_3_` / `p32_3_` to prevent ODR
 * collisions across parallel P32 packets.
 */

#include <cstddef>
#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and subroutine targets referenced by P32 Packet-3.
inline constexpr uint32_t P32_3_kAddr06086F8E        = 0x06086F8Eu;
inline constexpr uint32_t P32_3_kAddr06086B00        = 0x06086B00u;
inline constexpr uint32_t P32_3_kAddr060886F0        = 0x060886F0u;
inline constexpr uint32_t P32_3_kAddr06082DB6        = 0x06082DB6u;
inline constexpr uint32_t P32_3_kAddr06082DC2        = 0x06082DC2u;
inline constexpr uint32_t P32_3_kAddr06082DC3        = 0x06082DC3u;
inline constexpr uint32_t P32_3_kAddr0609BA9C        = 0x0609BA9Cu;
inline constexpr uint32_t P32_3_kAddrPlayerBase      = 0x06088D14u;
inline constexpr uint32_t P32_3_kAddr06088B05        = 0x06088B05u;
inline constexpr uint32_t P32_3_kAddr06088702        = 0x06088702u;

inline constexpr uint32_t P32_3_kSub06075824         = 0x06075824u;
inline constexpr uint32_t P32_3_kSub002EB050         = 0x002EB050u;
inline constexpr uint32_t P32_3_kSub0600548C         = 0x0600548Cu;
inline constexpr uint32_t P32_3_kSub06078AB0         = 0x06078AB0u;
inline constexpr uint32_t P32_3_kSub0600C5BE         = 0x0600C5BEu;
inline constexpr uint32_t P32_3_kSub0600E384         = 0x0600E384u;
inline constexpr uint32_t P32_3_kSub0601443A         = 0x0601443Au;
inline constexpr uint32_t P32_3_kSub06017D54         = 0x06017D54u;
inline constexpr uint32_t P32_3_kSub0606BEE8         = 0x0606BEE8u;
inline constexpr uint32_t P32_3_kSub0600B70C         = 0x0600B70Cu;
inline constexpr uint32_t P32_3_kSub0600C592         = 0x0600C592u;

// Structural constants and offsets used by P32 Packet-3 functions.
inline constexpr uint32_t P32_3_kActorFlagOffset60   = 0x60u;
inline constexpr uint32_t P32_3_kActorFieldOffset76  = 0x76u;
inline constexpr uint32_t P32_3_kActorFieldOffset80  = 0x80u;
inline constexpr uint32_t P32_3_kPlayerFieldOffset94 = 0x94u;
inline constexpr uint32_t P32_3_kActorPosXOffset     = 16u;
inline constexpr uint32_t P32_3_kActorPosYOffset     = 20u;
inline constexpr uint32_t P32_3_kRecordStride28      = 28u;
inline constexpr uint32_t P32_3_kRecordStride6       = 6u;

/**
 * @brief Map mode byte at `0x06088B05` to actor `+0x60` flag (`f_06012E48`).
 *
 * @param mode Signed 8-bit mode value read from `0x06088B05`.
 * @return     `4` when `mode == 2`, `16` when `mode == 4`, or `0` to tail-jump directly.
 */
[[nodiscard]] constexpr uint8_t p32_3_select_06012E48_flag(int8_t mode) noexcept {
    if (mode == 2) {
        return 4u;
    }
    if (mode == 4) {
        return 16u;
    }
    return 0u;
}

/**
 * @brief Select dispatch target for `f_0601ECFA` and `f_0601EEF8` by state `r4`.
 *
 * @param state Dispatch index in `r4`.
 * @return      `0x0600B70C` for `0`, `0x0600C592` for `1`, or `0` for no-op return.
 */
[[nodiscard]] constexpr uint32_t p32_3_select_0601ECFA_target(uint32_t state) noexcept {
    if (state == 0u) {
        return P32_3_kSub0600B70C;
    }
    if (state == 1u) {
        return P32_3_kSub0600C592;
    }
    return 0u;
}

/**
 * @brief Count leading non-negative 16-bit headers in a 6-byte-stride table (`f_0601C67A`).
 *
 * Scans `count` entries of 3 `int16_t` words (6 bytes per entry) and returns the
 * number of consecutive entries whose first `int16_t` is `>= 0`.
 *
 * @param words    Pointer to 16-bit words representing 6-byte records (3 words each).
 * @param max_recs Maximum number of records available in `words`.
 * @return         Index of the first negative header, or `max_recs` if all are `>= 0`.
 */
[[nodiscard]] constexpr uint32_t p32_3_count_nonneg_6b_0601C67A(
    const int16_t* words,
    std::size_t max_recs) noexcept {
    uint32_t idx = 0u;
    for (std::size_t i = 0; i < max_recs; ++i) {
        if (words[i * 3u] < 0) {
            break;
        }
        ++idx;
    }
    return idx;
}

} // namespace thor::game
