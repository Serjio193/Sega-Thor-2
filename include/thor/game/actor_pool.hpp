#pragma once

/// @file actor_pool.hpp
/// @brief Portable C++20 actor-slot pool allocators recovered from 0TH2.BIN
///        (`f_0601715E` main 43-slot pool `0x06089278` and `f_060171B4` 16-slot aux pool `0x0608C0D4`).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN@0x06004000.

#include <cstddef>
#include <cstdint>
#include <span>

namespace thor::game {

constexpr uint32_t kActorStrideBytes = 0x114u;
constexpr uint32_t kMainActorPoolBase = 0x06089278u; // Slot 5 (0x06088D14 + 5 * 0x114)
constexpr size_t kMainActorPoolCount = 43u;          // Slots 5..47
constexpr uint32_t kAuxActorPoolBase = 0x0608C0D4u;  // Slot 48 (0x06088D14 + 48 * 0x114)
constexpr size_t kAuxActorPoolCount = 16u;           // Slots 48..63

/// Find the first free slot (`int16_t id == 0`) in `slot_ids` (`0..count-1`),
/// returning its index or `-1` if full. Mirrors 0TH2.BIN `f_0601715E` / `f_060171B4`.
[[nodiscard]] constexpr int32_t find_free_actor_slot_index(std::span<const int16_t> slot_ids) noexcept {
    for (size_t i = 0; i < slot_ids.size(); ++i) {
        if (slot_ids[i] == 0) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}

} // namespace thor::game
