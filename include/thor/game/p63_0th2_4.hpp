#pragma once
/**
 * @file p63_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P63 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600AF60`, `0x0602ABB4`, `0x0602DD18`, `0x060318D4`, `0x0603511E`,
 * `0x0603C164`, `0x060433EC`, `0x060445D8`, `0x06048E20`, `0x06054FEC`,
 * `0x06055C94`, `0x060677A8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P63_4_OFF_OBJ_FLAGS2     = 0x02u; ///< 16-bit flags/anim (`+2`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P63_4_OFF_OBJ_DWORD8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P63_4_OFF_OBJ_DWORDC     = 0x0Cu; ///< 32-bit state/ptr (`+12`).
inline constexpr uint32_t P63_4_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P63_4_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P63_4_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE1E     = 0x1Eu; ///< 8-bit mode (`+30`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE23     = 0x23u; ///< 8-bit height (`+35`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD24     = 0x24u; ///< 16-bit field (`+36`).
inline constexpr uint32_t P63_4_OFF_OBJ_HALF_W     = 0x26u; ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P63_4_OFF_OBJ_HALF_H     = 0x28u; ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P63_4_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P63_4_OFF_OBJ_VEL_Z2     = 0x34u; ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P63_4_OFF_OBJ_VEL_X      = 0x38u; ///< 32-bit X vel (`+56`).
inline constexpr uint32_t P63_4_OFF_OBJ_VEL_Y      = 0x3Cu; ///< 32-bit Y vel (`+60`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD40     = 0x40u; ///< 16-bit vel X (`+64`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD44     = 0x44u; ///< 16-bit vel Y (`+68`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD50     = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P63_4_OFF_OBJ_DIR        = 0x5Cu; ///< 8-bit facing (`+92`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE62     = 0x62u; ///< 8-bit step (`+98`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE64     = 0x64u; ///< 8-bit flags (`+100`).
inline constexpr uint32_t P63_4_OFF_OBJ_BYTE66     = 0x66u; ///< 8-bit hit flag (`+102`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD68     = 0x68u; ///< 16-bit hit val (`+104`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD6A     = 0x6Au; ///< 16-bit field (`+106`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit HP/state (`+114`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD76     = 0x76u; ///< 16-bit field (`+118`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD7C     = 0x7Cu; ///< 16-bit field (`+124`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P63_4_OFF_OBJ_WORD8A     = 0x8Au; ///< 16-bit field (`+138`).
inline constexpr uint32_t P63_4_OFF_OBJ_DWORD_BC   = 0xBCu; ///< 32-bit status (`+188`).
inline constexpr uint32_t P63_4_OFF_OBJ_DWORD_C0   = 0xC0u; ///< 32-bit param (`+192`).
inline constexpr uint32_t P63_4_OFF_OBJ_DWORD_C8   = 0xC8u; ///< 32-bit owner ptr (`+200`).
inline constexpr uint32_t P63_4_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P63_4_OBJ_STRIDE         = 0x114u; ///< Actor array stride.

// --- Target function & global addresses ---
inline constexpr uint32_t P63_4_FUNC_0600406C      = 0x0600406Cu; ///< Angle/target helper (`0x060433EC`).
inline constexpr uint32_t P63_4_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P63_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P63_4_FUNC_0600B204      = 0x0600B204u; ///< Spawn/anim helper (`0x0602ABB4`).
inline constexpr uint32_t P63_4_FUNC_0600E384      = 0x0600E384u; ///< Sub-step callback (`0x060677A8`).
inline constexpr uint32_t P63_4_FUNC_06014D08      = 0x06014D08u; ///< VDP/DMA sync (`0x0600AF60`).
inline constexpr uint32_t P63_4_FUNC_060182CA      = 0x060182CAu; ///< State/ground check.
inline constexpr uint32_t P63_4_FUNC_060186F0      = 0x060186F0u; ///< Sound/SFX trigger (`0x0602ABB4`).
inline constexpr uint32_t P63_4_FUNC_060192C0      = 0x060192C0u; ///< Floor height query (`0x060318D4`).
inline constexpr uint32_t P63_4_FUNC_06019386      = 0x06019386u; ///< Child pos copy.
inline constexpr uint32_t P63_4_FUNC_060193A6      = 0x060193A6u; ///< Active actor check (`0x0602DD18`).
inline constexpr uint32_t P63_4_FUNC_06019492      = 0x06019492u; ///< Range/LOS check (`0x060433EC`).
inline constexpr uint32_t P63_4_FUNC_0601980E      = 0x0601980Eu; ///< Velocity/scale setup (`0x0602ABB4`).
inline constexpr uint32_t P63_4_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim table (`0x0602ABB4`).
inline constexpr uint32_t P63_4_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/angle helper (`0x0603C164`).
inline constexpr uint32_t P63_4_FUNC_0601B1E8      = 0x0601B1E8u; ///< Facing/LOS check (`0x060433EC`).
inline constexpr uint32_t P63_4_FUNC_0601B488      = 0x0601B488u; ///< Angle to target.
inline constexpr uint32_t P63_4_FUNC_0601B5C6      = 0x0601B5C6u; ///< Random turn helper (`0x0603C164`).
inline constexpr uint32_t P63_4_FUNC_0601B718      = 0x0601B718u; ///< Polar velocity (`0x06054FEC`).
inline constexpr uint32_t P63_4_FUNC_0601BE92      = 0x0601BE92u; ///< Ground Z query (`0x060445D8`).
inline constexpr uint32_t P63_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P63_4_FUNC_06034B58      = 0x06034B58u; ///< Projectile/vel setup (`0x0603511E`).
inline constexpr uint32_t P63_4_FUNC_06034D58      = 0x06034D58u; ///< Target/action eval (`0x0603511E`).
inline constexpr uint32_t P63_4_FUNC_0603BF8C      = 0x0603BF8Cu; ///< Sub-check (`0x0603C164`).
inline constexpr uint32_t P63_4_FUNC_06055AF8      = 0x06055AF8u; ///< Hit reaction (`0x06055C94`).
inline constexpr uint32_t P63_4_FUNC_06055B58      = 0x06055B58u; ///< Damage apply (`0x06055C94`).
inline constexpr uint32_t P63_4_FUNC_06055C0E      = 0x06055C0Eu; ///< Death/defeat (`0x06055C94`).
inline constexpr uint32_t P63_4_FUNC_06056984      = 0x06056984u; ///< Stun/knockback (`0x06055C94`).
inline constexpr uint32_t P63_4_FUNC_06061352      = 0x06061352u; ///< Guard/abort check (`0x060677A8`).
inline constexpr uint32_t P63_4_FUNC_06063874      = 0x06063874u; ///< Callback (`0x060677A8`).
inline constexpr uint32_t P63_4_FUNC_0606773C      = 0x0606773Cu; ///< Sub-tick (`0x060677A8`).
inline constexpr uint32_t P63_4_FUNC_06067D7A      = 0x06067D7Au; ///< Spawn check (`0x060677A8`).
inline constexpr uint32_t P63_4_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x0602DD18`).
inline constexpr uint32_t P63_4_FUNC_0606DD04      = 0x0606DD04u; ///< Scaled value (`0x06048E20`).

inline constexpr uint32_t P63_4_TBL_060856EC       = 0x060856ECu; ///< State table (`0x0603511E`).
inline constexpr uint32_t P63_4_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x0603C164`).
inline constexpr uint32_t P63_4_TBL_060859F0       = 0x060859F0u; ///< State table (`0x060433EC`).
inline constexpr uint32_t P63_4_PTR_06088AF8       = 0x06088AF8u; ///< Active target actor ptr.
inline constexpr uint32_t P63_4_PTR_06088AFC       = 0x06088AFCu; ///< Active target flag word.
inline constexpr uint32_t P63_4_PTR_06088D14       = 0x06088D14u; ///< Actor table base.
inline constexpr uint32_t P63_4_PTR_060917CC       = 0x060917CCu; ///< Bitmask word A (`0x060318D4`).
inline constexpr uint32_t P63_4_PTR_060917D0       = 0x060917D0u; ///< Bitmask word B (`0x060318D4`).
inline constexpr uint32_t P63_4_PTR_06093206       = 0x06093206u; ///< Frame/scroll byte (`0x0600AF60`).
inline constexpr uint32_t P63_4_PTR_06093207       = 0x06093207u; ///< VBlank skip flag (`0x0600AF60`).
inline constexpr uint32_t P63_4_PTR_06093208       = 0x06093208u; ///< Mode byte (`0x0600AF60`).
inline constexpr uint32_t P63_4_PTR_06096514       = 0x06096514u; ///< VBlank counter (`0x0600AF60`).
inline constexpr uint32_t P63_4_PTR_06096A30       = 0x06096A30u; ///< Pad/state word (`0x0600AF60`).
inline constexpr uint32_t P63_4_VRAM_25E18020      = 0x25E18020u; ///< VDP2 VRAM dst (`0x0600AF60`).
inline constexpr uint32_t P63_4_VRAM_25E18420      = 0x25E18420u; ///< VDP2 VRAM src (`0x0600AF60`).

/// @brief Clamp Z velocity step for `0x060445D8` based on current vs target Z.
constexpr int32_t p63_4_step_hover_vel(int32_t vel, int16_t cur_z, int16_t target_z) noexcept {
    constexpr int32_t kStep = 0x0D00;
    constexpr int32_t kMinVel = -0x0000D000; // 0xFFFF3000 signed
    constexpr int32_t kMaxVel =  0x0000D000;
    if (cur_z >= target_z + 8) {
        vel -= kStep;
        if (vel < kMinVel) {
            vel = kMinVel;
        }
    } else if (cur_z <= target_z + 2) {
        vel += kStep;
        if (vel > kMaxVel) {
            vel = kMaxVel;
        }
    }
    return vel;
}

/// @brief Compute signed half (truncating toward zero, SH-2 `cmp/gt + addc + shar`) for `0x06048E20`.
constexpr int16_t p63_4_half_trunc_zero(int16_t v) noexcept {
    return static_cast<int16_t>(v / 2);
}

} // namespace thor::game
