#pragma once

/// @file standalone_host_settings.hpp
/// @brief Persistent desktop host settings (audio volumes, video scale/filter, gamepad/key bindings)
///        and CPU pixel-art upscaling helpers (`Scale2x`, `Scale4x`, `CRT Scanlines`).

#include "thor/hw/native_input.hpp"

#include <cstdint>
#include <string>
#include <vector>

namespace thor::runtime {

/// Host video scaling / post-processing filter selection.
enum class VideoFilter : uint8_t {
    Sharp = 0,       ///< Crisp nearest-neighbor pixels (`COLORONCOLOR`).
    Smooth = 1,      ///< Bilinear/halftone stretch smoothing (`HALFTONE`).
    Scale2x = 2,     ///< EPX / Scale2x 2x edge-smoothing pixel-art upscaler.
    Scale4x = 3,     ///< Two-pass EPX / Scale4x 4x pixel-art upscaler.
    CrtScanlines = 4 ///< 2x integer pixel doubling with subtle CRT scanline darkening.
};

/// Persistent desktop runner configuration saved to `thor2_config.ini`.
struct HostSettings {
    uint8_t bgm_volume_pct = 100u;         ///< Music volume (0..100%).
    uint8_t sfx_volume_pct = 100u;         ///< Sound effects volume (0..100%).
    uint32_t scale = 3u;                   ///< Window scale factor (2, 3, 4, 6, or 8).
    VideoFilter filter = VideoFilter::Sharp; ///< Active video filter / pixel-art upscaler.
    bool gamepad_enabled = true;           ///< Poll XInput + universal WinMM/HID gamepads alongside keyboard.
    bool dash_assist = true;               ///< Widen double-tap dash window (~0.40s) for comfortable PC/gamepad play.
    thor::hw::HostKeyBindings keys{};      ///< Custom Win32 VK_* keyboard bindings.
    thor::hw::HostGamepadBindings pad{};   ///< Custom button indices (0..31) for PlayStation / generic USB gamepads.
};

/// @brief Load `HostSettings` from a key=value INI file; missing keys retain defaults.
HostSettings load_host_settings(const std::string& path);

/// @brief Save `HostSettings` to a key=value INI file.
bool save_host_settings(const std::string& path, const HostSettings& settings);

/// @brief Format a Win32 virtual-key code into a short human-readable label (e.g. `UP`, `ENTER`, `Z`).
std::string format_vk_name(int vk);

/// @brief Convert RGBA (`0xAABBGGRR`) framebuffer to BGRA (`0x00RRGGBB`) and apply the selected filter.
/// @param src_rgba Input pixel buffer (`sw * sh` elements in `0xAABBGGRR` layout).
/// @param sw Input width in pixels.
/// @param sh Input height in pixels.
/// @param filter Requested upscaling / post-processing filter.
/// @param out_bgra Output BGRA buffer (`out_w * out_h` elements in `0x00RRGGBB` layout).
/// @param out_w Output width in pixels.
/// @param out_h Output height in pixels.
void convert_and_filter_frame(const std::vector<uint32_t>& src_rgba,
                              uint32_t sw,
                              uint32_t sh,
                              VideoFilter filter,
                              std::vector<uint32_t>& out_bgra,
                              uint32_t& out_w,
                              uint32_t& out_h);

} // namespace thor::runtime
