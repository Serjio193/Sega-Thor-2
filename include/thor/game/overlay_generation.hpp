#pragma once
/**
 * @file overlay_generation.hpp
 * @brief Canonical module-generation identity for Thor 2 WRAM-H overlays at 0x060F8000.
 *
 * SET00..SET06 retail overlays all load at guest base 0x060F8000 and share
 * multiple entry addresses (including 0x060F8040 and 0x060F81EC). Dispatch
 * MUST qualify every 0x060F8000..0x060FFFFF address with the loaded module CRC32.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kTh2LowBase     = 0x002DA000u;
inline constexpr uint32_t kTh2LowEnd      = 0x002FE800u;
inline constexpr uint32_t k0Th2Base       = 0x06004000u;
inline constexpr uint32_t k0Th2End        = 0x06088000u;
inline constexpr uint32_t kSetOverlayBase = 0x060F8000u;
inline constexpr uint32_t kSetOverlayEnd  = 0x06100000u;
inline constexpr uint32_t kSet07Base      = 0x060D8000u;
inline constexpr uint32_t kSet07End       = 0x060F0000u;

inline constexpr uint32_t kTh2LowCrc32 = 0xF12E4273u;
inline constexpr uint32_t k0Th2Crc32   = 0xD7C226CAu;
inline constexpr uint32_t kSet00Crc32 = 0x4C643273u;
inline constexpr uint32_t kSet01Crc32 = 0xA947C054u;
inline constexpr uint32_t kSet02Crc32 = 0x2F1B0217u;
inline constexpr uint32_t kSet03Crc32 = 0x775809AAu;
inline constexpr uint32_t kSet04Crc32 = 0xFF8212EFu;
inline constexpr uint32_t kSet05Crc32 = 0x971E4D00u;
inline constexpr uint32_t kSet06Crc32 = 0x439E7884u;
inline constexpr uint32_t kSet07Crc32 = 0xC731C449u;

/// @brief Discriminator for the 7 SET00..SET06 overlay generations at 0x060F8000.
enum class SetOverlayGen : uint8_t {
    Unknown = 0,
    Set00,
    Set01,
    Set02,
    Set03,
    Set04,
    Set05,
    Set06,
};

/// @brief Return true when guest PC falls inside the `TH2.LOW` (`0x002DA000..0x002FE800`) window.
constexpr bool is_th2low_addr(uint32_t addr) noexcept {
    return addr >= kTh2LowBase && addr < kTh2LowEnd;
}

/// @brief Return true when guest PC falls inside the `0TH2.BIN` (`0x06004000..0x06088000`) window.
constexpr bool is_0th2_addr(uint32_t addr) noexcept {
    return addr >= k0Th2Base && addr < k0Th2End;
}

/// @brief Return true when guest PC falls inside the shared 0x060F8000 overlay window.
constexpr bool is_set_overlay_addr(uint32_t addr) noexcept {
    return addr >= kSetOverlayBase && addr < kSetOverlayEnd;
}

/// @brief Return true when guest PC falls inside the `SET07` (`0x060D8000`) overlay window.
constexpr bool is_set07_addr(uint32_t addr) noexcept {
    return addr >= kSet07Base && addr < kSet07End;
}

/// @brief Map a loaded module CRC32 to its exact SET00..SET06 generation, or Unknown.
constexpr SetOverlayGen overlay_gen_from_crc(uint32_t crc) noexcept {
    switch (crc) {
        case kSet00Crc32: return SetOverlayGen::Set00;
        case kSet01Crc32: return SetOverlayGen::Set01;
        case kSet02Crc32: return SetOverlayGen::Set02;
        case kSet03Crc32: return SetOverlayGen::Set03;
        case kSet04Crc32: return SetOverlayGen::Set04;
        case kSet05Crc32: return SetOverlayGen::Set05;
        case kSet06Crc32: return SetOverlayGen::Set06;
        default:          return SetOverlayGen::Unknown;
    }
}

/// @brief Return the canonical CRC32 for a SET00..SET06 generation, or 0 for Unknown.
constexpr uint32_t overlay_crc_from_gen(SetOverlayGen gen) noexcept {
    switch (gen) {
        case SetOverlayGen::Set00: return kSet00Crc32;
        case SetOverlayGen::Set01: return kSet01Crc32;
        case SetOverlayGen::Set02: return kSet02Crc32;
        case SetOverlayGen::Set03: return kSet03Crc32;
        case SetOverlayGen::Set04: return kSet04Crc32;
        case SetOverlayGen::Set05: return kSet05Crc32;
        case SetOverlayGen::Set06: return kSet06Crc32;
        default:                   return 0u;
    }
}

} // namespace thor::game
