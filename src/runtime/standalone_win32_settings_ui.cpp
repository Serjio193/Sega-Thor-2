/// @file standalone_win32_settings_ui.cpp
/// @brief Native Win32 menu bar and Settings dialog (BGM/SFX sliders, scale/upscaler, gamepad & key remapping).

#include "thor/runtime/standalone_win32_settings_ui.hpp"
#include "thor/hw/win32_hid_gamepad.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <string>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <commctrl.h>
#include <mmsystem.h>
#endif

namespace thor::runtime {

#ifndef _WIN32

void attach_win32_menu_bar(void*, const HostSettings&) {}
void sync_win32_menu_checks(void*, const HostSettings&) {}
bool show_win32_settings_dialog(void*, HostSettings&, const std::function<void(const HostSettings&)>&) { return false; }

#else

namespace {

constexpr int kIdBgmSlider = 2001;
constexpr int kIdBgmLabel  = 2002;
constexpr int kIdSfxSlider = 2003;
constexpr int kIdSfxLabel  = 2004;
constexpr int kIdScaleCombo = 2005;
constexpr int kIdFilterCombo = 2006;
constexpr int kIdGamepadCheck = 2007;
constexpr int kIdResetBtn = 2008;
constexpr int kIdSaveBtn = 2009;
constexpr int kIdCancelBtn = 2010;
constexpr int kIdRebindModeBtn = 2011;
constexpr int kIdKeyBase = 2100; // 2100..2112 for 13 Saturn buttons

constexpr std::array<const char*, 13> kKeyLabels = {
    "Up", "Down", "Left", "Right", "Start",
    "A", "B", "C", "X", "Y", "Z", "L", "R"
};

constexpr std::array<uint32_t, 5> kScaleValues = {2u, 3u, 4u, 6u, 8u};

int& key_slot_ref(thor::hw::HostKeyBindings& k, int idx) noexcept {
    switch (idx) {
        case 0: return k.up;
        case 1: return k.down;
        case 2: return k.left;
        case 3: return k.right;
        case 4: return k.start;
        case 5: return k.a;
        case 6: return k.b;
        case 7: return k.c;
        case 8: return k.x;
        case 9: return k.y;
        case 10: return k.z;
        case 11: return k.l;
        default: return k.r;
    }
}

int& pad_slot_ref(thor::hw::HostGamepadBindings& p, int idx) noexcept {
    switch (idx) {
        case 4: return p.start;
        case 5: return p.a;
        case 6: return p.b;
        case 7: return p.c;
        case 8: return p.x;
        case 9: return p.y;
        case 10: return p.z;
        case 11: return p.l;
        default: return p.r;
    }
}

struct SettingsDlgState {
    HostSettings draft{};
    HostSettings original{};
    const std::function<void(const HostSettings&)>* on_apply = nullptr;
    int rebinding_idx = -1;
    bool pad_rebind_mode = false;
    bool done = false;
    bool saved = false;
    HWND hwnd = nullptr;
    HWND bgm_slider = nullptr;
    HWND bgm_label = nullptr;
    HWND sfx_slider = nullptr;
    HWND sfx_label = nullptr;
    HWND scale_combo = nullptr;
    HWND filter_combo = nullptr;
    HWND gamepad_check = nullptr;
    HWND rebind_mode_btn = nullptr;
    HWND rebind_hint = nullptr;
    HWND pad_status_label = nullptr;
    std::array<HWND, 13> key_btns{};
};

void refresh_dlg_controls(SettingsDlgState& st) {
    SendMessageA(st.bgm_slider, TBM_SETPOS, TRUE, st.draft.bgm_volume_pct);
    SendMessageA(st.sfx_slider, TBM_SETPOS, TRUE, st.draft.sfx_volume_pct);
    char buf[48];
    std::snprintf(buf, sizeof(buf), "Music (BGM): %u%%", static_cast<unsigned>(st.draft.bgm_volume_pct));
    SetWindowTextA(st.bgm_label, buf);
    std::snprintf(buf, sizeof(buf), "Sound Effects (SFX): %u%%", static_cast<unsigned>(st.draft.sfx_volume_pct));
    SetWindowTextA(st.sfx_label, buf);

    int scale_idx = 1;
    for (int i = 0; i < 5; ++i) {
        if (kScaleValues[static_cast<size_t>(i)] == st.draft.scale) scale_idx = i;
    }
    SendMessageA(st.scale_combo, CB_SETCURSEL, static_cast<WPARAM>(scale_idx), 0);
    SendMessageA(st.filter_combo, CB_SETCURSEL, static_cast<WPARAM>(static_cast<int>(st.draft.filter)), 0);
    SendMessageA(st.gamepad_check, BM_SETCHECK, st.draft.gamepad_enabled ? BST_CHECKED : BST_UNCHECKED, 0);

    for (int i = 0; i < 13; ++i) {
        std::string txt = std::string(kKeyLabels[static_cast<size_t>(i)]) + ": ";
        if (st.rebinding_idx == i) {
            txt += (i < 4) ? "[Press Key...]" : "[Press Key or Pad...]";
        } else if (i < 4) {
            txt += format_vk_name(key_slot_ref(st.draft.keys, i)) + " | Stick";
        } else {
            char pbuf[32];
            std::snprintf(pbuf, sizeof(pbuf), "%s | Pad %d",
                          format_vk_name(key_slot_ref(st.draft.keys, i)).c_str(),
                          pad_slot_ref(st.draft.pad, i));
            txt += pbuf;
        }
        SetWindowTextA(st.key_btns[static_cast<size_t>(i)], txt.c_str());
    }
}

void notify_live_apply(SettingsDlgState& st) {
    if (st.on_apply && *st.on_apply) {
        (*st.on_apply)(st.draft);
    }
}

LRESULT CALLBACK settings_wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto* st = reinterpret_cast<SettingsDlgState*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
    switch (msg) {
        case WM_CLOSE:
            if (st) {
                st->draft = st->original;
                notify_live_apply(*st);
                st->done = true;
            }
            return 0;
        case WM_HSCROLL:
            if (st) {
                st->draft.bgm_volume_pct = static_cast<uint8_t>(std::clamp<int>(
                    static_cast<int>(SendMessageA(st->bgm_slider, TBM_GETPOS, 0, 0)), 0, 100));
                st->draft.sfx_volume_pct = static_cast<uint8_t>(std::clamp<int>(
                    static_cast<int>(SendMessageA(st->sfx_slider, TBM_GETPOS, 0, 0)), 0, 100));
                refresh_dlg_controls(*st);
                notify_live_apply(*st);
            }
            return 0;
        case WM_COMMAND:
            if (!st) return 0;
            {
                const int id = LOWORD(wp);
                const int code = HIWORD(wp);
                if (id == kIdSaveBtn) {
                    st->saved = true;
                    st->done = true;
                    return 0;
                }
                if (id == kIdCancelBtn) {
                    st->draft = st->original;
                    notify_live_apply(*st);
                    st->done = true;
                    return 0;
                }
                if (id == kIdResetBtn) {
                    st->draft = HostSettings{};
                    st->rebinding_idx = -1;
                    refresh_dlg_controls(*st);
                    notify_live_apply(*st);
                    return 0;
                }
                if (id == kIdGamepadCheck) {
                    st->draft.gamepad_enabled = (SendMessageA(st->gamepad_check, BM_GETCHECK, 0, 0) == BST_CHECKED);
                    notify_live_apply(*st);
                    return 0;
                }
                if (id == kIdRebindModeBtn) {
                    st->pad_rebind_mode = !st->pad_rebind_mode;
                    st->rebinding_idx = -1;
                    refresh_dlg_controls(*st);
                    return 0;
                }
                if (id == kIdScaleCombo && code == CBN_SELCHANGE) {
                    const int idx = static_cast<int>(SendMessageA(st->scale_combo, CB_GETCURSEL, 0, 0));
                    if (idx >= 0 && idx < 5) {
                        st->draft.scale = kScaleValues[static_cast<size_t>(idx)];
                        notify_live_apply(*st);
                    }
                    return 0;
                }
                if (id == kIdFilterCombo && code == CBN_SELCHANGE) {
                    const int idx = static_cast<int>(SendMessageA(st->filter_combo, CB_GETCURSEL, 0, 0));
                    if (idx >= 0 && idx <= 4) {
                        st->draft.filter = static_cast<VideoFilter>(idx);
                        notify_live_apply(*st);
                    }
                    return 0;
                }
                if (id >= kIdKeyBase && id < kIdKeyBase + 13) {
                    st->rebinding_idx = id - kIdKeyBase;
                    refresh_dlg_controls(*st);
                    SetFocus(hwnd);
                    return 0;
                }
            }
            return 0;
        default:
            return DefWindowProcA(hwnd, msg, wp, lp);
    }
}

} // namespace

void attach_win32_menu_bar(void* hwnd_opaque, const HostSettings& settings) {
    HWND hwnd = static_cast<HWND>(hwnd_opaque);
    if (!hwnd) return;
    HMENU bar = CreateMenu();
    HMENU game_menu = CreatePopupMenu();
    AppendMenuA(game_menu, MF_STRING, Win32MenuId::kOpenSettings, "Settings... (F1)");
    AppendMenuA(game_menu, MF_STRING, Win32MenuId::kToggleFullscreen, "Fullscreen (F11)");
    AppendMenuA(game_menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuA(game_menu, MF_STRING, Win32MenuId::kExitGame, "Exit (ESC)");

    HMENU video_menu = CreatePopupMenu();
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kScale2x, "Scale x2 (704x480)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kScale3x, "Scale x3 (1056x720)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kScale4x, "Scale x4 (1408x960)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kScale6x, "Scale x6 (2112x1440)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kScale8x, "Scale x8 (2816x1920)");
    AppendMenuA(video_menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kFilterSharp, "Filter: Sharp Pixel");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kFilterSmooth, "Filter: Smooth");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kFilterScale2x, "Filter: Scale2x (EPX)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kFilterScale4x, "Filter: Scale4x (EPX)");
    AppendMenuA(video_menu, MF_STRING, Win32MenuId::kFilterCrt, "Filter: CRT Scanlines");

    HMENU audio_menu = CreatePopupMenu();
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kBgmUp, "Music (BGM) +10%");
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kBgmDown, "Music (BGM) -10%");
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kBgmMute, "Music (BGM) Mute / Unmute");
    AppendMenuA(audio_menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kSfxUp, "SFX +10%");
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kSfxDown, "SFX -10%");
    AppendMenuA(audio_menu, MF_STRING, Win32MenuId::kSfxMute, "SFX Mute / Unmute");

    AppendMenuA(bar, MF_POPUP, reinterpret_cast<UINT_PTR>(game_menu), "Game");
    AppendMenuA(bar, MF_POPUP, reinterpret_cast<UINT_PTR>(video_menu), "Video");
    AppendMenuA(bar, MF_POPUP, reinterpret_cast<UINT_PTR>(audio_menu), "Audio");
    SetMenu(hwnd, bar);
    sync_win32_menu_checks(hwnd_opaque, settings);
}

void sync_win32_menu_checks(void* hwnd_opaque, const HostSettings& settings) {
    HWND hwnd = static_cast<HWND>(hwnd_opaque);
    HMENU bar = hwnd ? GetMenu(hwnd) : nullptr;
    if (!bar) return;
    auto chk = [&](unsigned int id, bool on) {
        CheckMenuItem(bar, id, MF_BYCOMMAND | (on ? MF_CHECKED : MF_UNCHECKED));
    };
    chk(Win32MenuId::kScale2x, settings.scale == 2u);
    chk(Win32MenuId::kScale3x, settings.scale == 3u);
    chk(Win32MenuId::kScale4x, settings.scale == 4u);
    chk(Win32MenuId::kScale6x, settings.scale == 6u);
    chk(Win32MenuId::kScale8x, settings.scale == 8u);
    chk(Win32MenuId::kFilterSharp, settings.filter == VideoFilter::Sharp);
    chk(Win32MenuId::kFilterSmooth, settings.filter == VideoFilter::Smooth);
    chk(Win32MenuId::kFilterScale2x, settings.filter == VideoFilter::Scale2x);
    chk(Win32MenuId::kFilterScale4x, settings.filter == VideoFilter::Scale4x);
    chk(Win32MenuId::kFilterCrt, settings.filter == VideoFilter::CrtScanlines);
    chk(Win32MenuId::kBgmMute, settings.bgm_volume_pct == 0u);
    chk(Win32MenuId::kSfxMute, settings.sfx_volume_pct == 0u);
}

bool show_win32_settings_dialog(void* owner_hwnd_opaque,
                                HostSettings& settings,
                                const std::function<void(const HostSettings&)>& on_apply) {
    INITCOMMONCONTROLSEX icc{sizeof(INITCOMMONCONTROLSEX), ICC_BAR_CLASSES};
    InitCommonControlsEx(&icc);

    HWND owner = static_cast<HWND>(owner_hwnd_opaque);
    HINSTANCE hinst = GetModuleHandleA(nullptr);
    static bool cls_registered = false;
    if (!cls_registered) {
        WNDCLASSA wc{};
        wc.lpfnWndProc = settings_wnd_proc;
        wc.hInstance = hinst;
        wc.hCursor = LoadCursorA(nullptr, IDC_ARROW);
        wc.hbrBackground = reinterpret_cast<HBRUSH>(COLOR_BTNFACE + 1);
        wc.lpszClassName = "Thor2SettingsDialogClass";
        RegisterClassA(&wc);
        cls_registered = true;
    }

    SettingsDlgState st{};
    st.draft = settings;
    st.original = settings;
    st.on_apply = &on_apply;

    RECT orc{};
    GetWindowRect(owner, &orc);
    const int w = 440;
    const int h = 540;
    const int x = orc.left + std::max(20, (static_cast<int>(orc.right - orc.left) - w) / 2);
    const int y = orc.top + std::max(20, (static_cast<int>(orc.bottom - orc.top) - h) / 2);

    HWND dlg = CreateWindowExA(
        WS_EX_DLGMODALFRAME, "Thor2SettingsDialogClass", "Thor 2 — Audio, Video & Controller Settings",
        WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_VISIBLE,
        x, y, w, h, owner, nullptr, hinst, nullptr);
    if (!dlg) return false;
    st.hwnd = dlg;
    SetWindowLongPtrA(dlg, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(&st));

    HFONT font = static_cast<HFONT>(GetStockObject(DEFAULT_GUI_FONT));
    auto make_ctrl = [&](const char* cls, const char* text, DWORD style, int cx, int cy, int cw, int ch, int id) {
        HWND c = CreateWindowExA(0, cls, text, WS_CHILD | WS_VISIBLE | style,
                                 cx, cy, cw, ch, dlg, reinterpret_cast<HMENU>(static_cast<intptr_t>(id)), hinst, nullptr);
        SendMessageA(c, WM_SETFONT, reinterpret_cast<WPARAM>(font), TRUE);
        return c;
    };

    st.bgm_label = make_ctrl("STATIC", "Music (BGM): 100%", 0, 16, 14, 200, 18, kIdBgmLabel);
    st.bgm_slider = make_ctrl(TRACKBAR_CLASSA, "", TBS_AUTOTICKS, 16, 34, 390, 28, kIdBgmSlider);
    SendMessageA(st.bgm_slider, TBM_SETRANGE, TRUE, MAKELPARAM(0, 100));
    SendMessageA(st.bgm_slider, TBM_SETTICFREQ, 10, 0);

    st.sfx_label = make_ctrl("STATIC", "Sound Effects (SFX): 100%", 0, 16, 68, 220, 18, kIdSfxLabel);
    st.sfx_slider = make_ctrl(TRACKBAR_CLASSA, "", TBS_AUTOTICKS, 16, 88, 390, 28, kIdSfxSlider);
    SendMessageA(st.sfx_slider, TBM_SETRANGE, TRUE, MAKELPARAM(0, 100));
    SendMessageA(st.sfx_slider, TBM_SETTICFREQ, 10, 0);

    make_ctrl("STATIC", "Window Scale:", 0, 16, 128, 120, 18, 0);
    st.scale_combo = make_ctrl("COMBOBOX", "", CBS_DROPDOWNLIST | WS_VSCROLL, 16, 148, 185, 160, kIdScaleCombo);
    for (const char* item : {"x2 (704x480)", "x3 (1056x720)", "x4 (1408x960)", "x6 (2112x1440)", "x8 (2816x1920)"}) {
        SendMessageA(st.scale_combo, CB_ADDSTRING, 0, reinterpret_cast<LPARAM>(item));
    }

    make_ctrl("STATIC", "Video Filter / Upscaler:", 0, 215, 128, 190, 18, 0);
    st.filter_combo = make_ctrl("COMBOBOX", "", CBS_DROPDOWNLIST | WS_VSCROLL, 215, 148, 190, 160, kIdFilterCombo);
    for (const char* item : {"Sharp Pixel", "Smooth", "Scale2x (EPX)", "Scale4x (EPX)", "CRT Scanlines"}) {
        SendMessageA(st.filter_combo, CB_ADDSTRING, 0, reinterpret_cast<LPARAM>(item));
    }

    st.gamepad_check = make_ctrl("BUTTON", "Enable Gamepad (Xbox / DualSense / PS / USB)", BS_AUTOCHECKBOX, 16, 184, 390, 22, kIdGamepadCheck);
    st.rebind_hint = make_ctrl("STATIC", "Controls (click a button, then press a Keyboard key OR Gamepad button):", 0, 16, 214, 405, 18, 0);

    for (int i = 0; i < 13; ++i) {
        const int col = (i < 7) ? 0 : 1;
        const int row = (i < 7) ? i : (i - 7);
        st.key_btns[static_cast<size_t>(i)] = make_ctrl(
            "BUTTON", "", BS_PUSHBUTTON, 16 + col * 200, 236 + row * 28, 190, 24, kIdKeyBase + i);
    }

    st.pad_status_label = make_ctrl("STATIC", "Gamepad live: scanning...", 0, 16, 434, 395, 18, 0);
    make_ctrl("BUTTON", "Reset Defaults", BS_PUSHBUTTON, 16, 460, 120, 28, kIdResetBtn);
    make_ctrl("BUTTON", "Cancel", BS_PUSHBUTTON, 220, 460, 88, 28, kIdCancelBtn);
    make_ctrl("BUTTON", "Save && OK", BS_DEFPUSHBUTTON, 316, 460, 90, 28, kIdSaveBtn);

    refresh_dlg_controls(st);
    EnableWindow(owner, FALSE);
    SetTimer(dlg, 1, 30, nullptr);

    MSG msg{};
    while (!st.done && GetMessageA(&msg, nullptr, 0, 0) > 0) {
        if (msg.message == WM_TIMER) {
            // Update live gamepad status line (RawInput HID first, then WinMM fallback).
            char sbuf[128] = "Gamepad live: press any button or move stick...";
            const auto hid = thor::hw::poll_win32_raw_hid_gamepad();
            if (hid.connected) {
                std::snprintf(sbuf, sizeof(sbuf), "Gamepad live: RawHID  X=%d Y=%d D=%d%d%d%d Btns=0x%04X",
                              hid.axis_x, hid.axis_y, hid.dpad_up ? 1 : 0, hid.dpad_down ? 1 : 0,
                              hid.dpad_left ? 1 : 0, hid.dpad_right ? 1 : 0, hid.buttons);
            } else {
                const UINT max_devs = (joyGetNumDevs() < 16u) ? joyGetNumDevs() : 16u;
                for (UINT jid = 0u; jid < max_devs; ++jid) {
                    JOYINFOEX ji{};
                    ji.dwSize = sizeof(JOYINFOEX);
                    ji.dwFlags = JOY_RETURNALL;
                    if (joyGetPosEx(jid, &ji) == JOYERR_NOERROR) {
                        std::snprintf(sbuf, sizeof(sbuf), "Gamepad live: WinMM #%u  X=%lu Y=%lu POV=%lu Btns=0x%04lX",
                                      jid, ji.dwXpos, ji.dwYpos, ji.dwPOV, ji.dwButtons);
                        break;
                    }
                }
            }
            SetWindowTextA(st.pad_status_label, sbuf);
            if (st.rebinding_idx >= 4) {
                const int btn = thor::hw::NativeInputState::poll_first_generic_gamepad_button();
                if (btn >= 0) {
                    pad_slot_ref(st.draft.pad, st.rebinding_idx) = btn;
                    notify_live_apply(st);
                    st.rebinding_idx = -1;
                    refresh_dlg_controls(st);
                }
            }
            continue;
        }
        if (st.rebinding_idx >= 0 && (msg.message == WM_KEYDOWN || msg.message == WM_SYSKEYDOWN)) {
            const int vk = static_cast<int>(msg.wParam);
            if (vk != VK_ESCAPE) {
                key_slot_ref(st.draft.keys, st.rebinding_idx) = vk;
                notify_live_apply(st);
            }
            st.rebinding_idx = -1;
            refresh_dlg_controls(st);
            continue;
        }
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }

    KillTimer(dlg, 1);
    EnableWindow(owner, TRUE);
    DestroyWindow(dlg);
    SetForegroundWindow(owner);
    if (st.saved) {
        settings = st.draft;
    }
    return st.saved;
}

#endif

} // namespace thor::runtime
