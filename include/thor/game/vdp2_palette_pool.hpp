#pragma once

/// @file vdp2_palette_pool.hpp
/// @brief Portable C++20 VDP2 CRAM palette bank helpers (`0x25F00600`) and
///        32-slot / 8-slot effect pool helpers (`0x06095BE8`, `0x06095FE8`, `0x060963E8`)
///        recovered from 0TH2.BIN (`f_06016A7E..f_06016D58`).
///
/// Provenance: thor2_ntsc_patched_fe11d2fb, Master SH-2, 0TH2.BIN@0x06004000.

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

namespace thor::game {

constexpr size_t kVdp2PaletteBankWords = 16u;
constexpr size_t kEffectPool32Stride = 32u;
constexpr size_t kEffectPool32Size = 0x0400u; // 32 slots * 32 bytes
constexpr size_t kEffectPool8Stride = 8u;
constexpr size_t kEffectPool8Size = 64u;      // 8 slots * 8 bytes

/// Zero-fill one 16-word (32-byte) CRAM palette bank. Mirrors 0TH2.BIN `f_06016A7E`.
inline void clear_cram_palette_bank(std::span<uint16_t, kVdp2PaletteBankWords> bank) noexcept {
    for (auto& w : bank) {
        w = 0u;
    }
}

/// Swap two 16-word (32-byte) CRAM palette banks. Mirrors 0TH2.BIN `f_06016AA0`.
inline void swap_cram_palette_banks(std::span<uint16_t, kVdp2PaletteBankWords> a,
                                    std::span<uint16_t, kVdp2PaletteBankWords> b) noexcept {
    for (size_t i = 0; i < kVdp2PaletteBankWords; ++i) {
        const uint16_t tmp = b[i];
        b[i] = a[i];
        a[i] = tmp;
    }
}

/// Copy one 16-word (32-byte) CRAM palette bank `src -> dst`. Mirrors 0TH2.BIN `f_06016AD6`.
inline void copy_cram_palette_bank(std::span<const uint16_t, kVdp2PaletteBankWords> src,
                                   std::span<uint16_t, kVdp2PaletteBankWords> dst) noexcept {
    for (size_t i = 0; i < kVdp2PaletteBankWords; ++i) {
        dst[i] = src[i];
    }
}

/// Mark all 32 slots (stride 32 bytes) in an effect pool inactive (`slot[0] = 0xFF`).
/// Mirrors 0TH2.BIN `f_06016CDC` (`0x06095BE8`) and `f_06016CFA` (`0x06095FE8`).
inline void clear_effect_pool_32x32(std::span<uint8_t> pool) noexcept {
    for (size_t off = 0; off + kEffectPool32Stride <= pool.size() && off < kEffectPool32Size;
         off += kEffectPool32Stride) {
        pool[off] = 0xFFu;
    }
}

/// Mark all 8 slots (stride 8 bytes) in `0x060963E8` inactive (`int16_t(slot[0..1]) = -1`).
/// Mirrors 0TH2.BIN `f_06016D18`.
inline void clear_effect_pool_8x8(std::span<uint8_t> pool) noexcept {
    for (size_t off = 0; off + 2u <= pool.size() && off < kEffectPool8Size;
         off += kEffectPool8Stride) {
        pool[off] = 0xFFu;
        pool[off + 1u] = 0xFFu;
    }
}

/// Return true if any slot in a 32x32 effect pool has `int8_t(slot[0]) != -1`.
/// Mirrors 0TH2.BIN `f_06016D36` (`0x06095BE8`) and `f_06016D58` (`0x06095FE8`).
[[nodiscard]] inline bool has_active_effect_slot_32x32(std::span<const uint8_t> pool) noexcept {
    for (size_t off = 0; off + kEffectPool32Stride <= pool.size() && off < kEffectPool32Size;
         off += kEffectPool32Stride) {
        if (static_cast<int8_t>(pool[off]) != -1) {
            return true;
        }
    }
    return false;
}

} // namespace thor::game
