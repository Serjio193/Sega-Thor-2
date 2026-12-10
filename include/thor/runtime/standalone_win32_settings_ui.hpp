#pragma once

/// @file standalone_win32_settings_ui.hpp
/// @brief Native Win32 menu bar and modal Settings window (audio sliders, video scale/upscaler,
///        XInput gamepad toggle, and keyboard remapping) for `thor2_native --window`.

#include "thor/runtime/standalone_host_settings.hpp"

#include <functional>

namespace thor::runtime {

/// Menu command IDs handled by the main Win32 game window.
namespace Win32MenuId {
inline constexpr unsigned int kOpenSettings = 1001u;
inline constexpr unsigned int kToggleFullscreen = 1002u;
inline constexpr unsigned int kExitGame = 1003u;
inline constexpr unsigned int kScale2x = 1102u;
inline constexpr unsigned int kScale3x = 1103u;
inline constexpr unsigned int kScale4x = 1104u;
inline constexpr unsigned int kScale6x = 1106u;
inline constexpr unsigned int kScale8x = 1108u;
inline constexpr unsigned int kFilterSharp = 1200u;
inline constexpr unsigned int kFilterSmooth = 1201u;
inline constexpr unsigned int kFilterScale2x = 1202u;
inline constexpr unsigned int kFilterScale4x = 1203u;
inline constexpr unsigned int kFilterCrt = 1204u;
inline constexpr unsigned int kBgmUp = 1301u;
inline constexpr unsigned int kBgmDown = 1302u;
inline constexpr unsigned int kBgmMute = 1303u;
inline constexpr unsigned int kSfxUp = 1311u;
inline constexpr unsigned int kSfxDown = 1312u;
inline constexpr unsigned int kSfxMute = 1313u;
} // namespace Win32MenuId

/// @brief Attach the top Win32 menu bar (`Game`, `Video`, `Audio`) to `hwnd_opaque` and sync checkmarks.
void attach_win32_menu_bar(void* hwnd_opaque, const HostSettings& settings);

/// @brief Refresh checked states on the menu bar to match `settings`.
void sync_win32_menu_checks(void* hwnd_opaque, const HostSettings& settings);

/// @brief Open the interactive Win32 Settings window (audio, video, gamepad, keyboard rebinding).
/// @param owner_hwnd_opaque Parent game `HWND`.
/// @param settings Settings struct edited in-place; saved to `config_path` when user clicks Save.
/// @param on_apply Callback invoked live whenever sliders/controls change so audio/video updates immediately.
/// @return `true` if user saved changes, `false` if cancelled.
bool show_win32_settings_dialog(void* owner_hwnd_opaque,
                                HostSettings& settings,
                                const std::function<void(const HostSettings&)>& on_apply);

} // namespace thor::runtime
