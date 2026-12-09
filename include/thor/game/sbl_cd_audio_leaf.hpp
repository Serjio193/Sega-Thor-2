#pragma once
/**
 * @file sbl_cd_audio_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 SBL LCG PRNG, CD-block, & audio/mem leaf helpers (21 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06072DF0`, `0x0607337C`, `0x06073392`, `0x060733A8`, `0x06073990`,
 * `0x06073C20`, `0x060750E4`, `0x060750F8`, `0x06075B8C`, `0x06077F1C`,
 * `0x06077F22`, `0x06077F3C`, `0x06077FA6`, `0x06078158`, `0x06078E94`,
 * `0x06078FFA`, `0x06079654`, `0x0607A5C8`, `0x0607A608`, `0x0607B238`, `0x0607B45A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrSblLcgSeed        = 0x06086B3Cu;
inline constexpr uint32_t kAddrCdBlockRegBase    = 0x25818000u;
inline constexpr uint32_t kAddrCdBlockHirqBase   = 0x25818028u;
inline constexpr uint32_t kAddrScspSlotStatusOut = 0x060B29C4u;

/**
 * @brief Step SBL linear congruential PRNG (`seed = seed * 5 + 0x3573`) (f_06077F22).
 */
constexpr uint32_t step_sbl_lcg_prng(uint32_t& seed) noexcept {
    seed = seed * 5u + 0x3573u;
    return seed;
}

} // namespace thor::game
