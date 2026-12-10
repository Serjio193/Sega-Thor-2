/// @file standalone_win32_window.cpp
/// @brief Interactive Win32 GDI video + WinMM waveOut audio + settings menu loop for `thor2_native`.

#include "thor/runtime/standalone_win32_window.hpp"
#include "thor/runtime/standalone_host_settings.hpp"
#include "thor/runtime/standalone_runtime.hpp"
#include "thor/runtime/standalone_win32_settings_ui.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <iostream>
#include <vector>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <mmsystem.h>
#endif

namespace thor::runtime {

#ifndef _WIN32

int run_standalone_window_loop(StandaloneRuntime&, const WindowOptions&) {
    std::cerr << "Error: --window mode is currently supported on Windows only.\n";
    return 1;
}

#else

namespace {

constexpr const char* kConfigFilePath = "thor2_config.ini";

/// Minimal WinMM waveOut stereo 44.1 kHz ring-buffer streamer (735 samples per 60 Hz frame).
class Win32WaveOutAudio {
public:
    static constexpr uint32_t kSampleRate = 44100u;
    static constexpr size_t kFrameSamples = 735u;
    static constexpr size_t kNumBuffers = 8u;

    bool open() {
        WAVEFORMATEX wf{};
        wf.wFormatTag = WAVE_FORMAT_PCM;
        wf.nChannels = 2;
        wf.nSamplesPerSec = kSampleRate;
        wf.wBitsPerSample = 16;
        wf.nBlockAlign = 4;
        wf.nAvgBytesPerSec = kSampleRate * 4u;
        if (waveOutOpen(&hwo_, WAVE_MAPPER, &wf, 0, 0, CALLBACK_NULL) != MMSYSERR_NOERROR) {
            hwo_ = nullptr;
            return false;
        }
        for (size_t i = 0; i < kNumBuffers; ++i) {
            bufs_[i].assign(kFrameSamples * 2u, 0);
            hdrs_[i] = {};
            hdrs_[i].lpData = reinterpret_cast<LPSTR>(bufs_[i].data());
            hdrs_[i].dwBufferLength = static_cast<DWORD>(bufs_[i].size() * sizeof(int16_t));
            waveOutPrepareHeader(hwo_, &hdrs_[i], sizeof(WAVEHDR));
            hdrs_[i].dwFlags |= WHDR_DONE;
        }
        return true;
    }

    void submit(const std::vector<int16_t>& pcm) {
        if (!hwo_ || pcm.size() < kFrameSamples * 2u) return;
        for (size_t i = 0; i < kNumBuffers; ++i) {
            const size_t idx = (next_buf_ + i) % kNumBuffers;
            if ((hdrs_[idx].dwFlags & WHDR_DONE) != 0u) {
                std::copy_n(pcm.data(), kFrameSamples * 2u, bufs_[idx].data());
                waveOutWrite(hwo_, &hdrs_[idx], sizeof(WAVEHDR));
                next_buf_ = (idx + 1u) % kNumBuffers;
                return;
            }
        }
    }

    void close() {
        if (!hwo_) return;
        waveOutReset(hwo_);
        for (size_t i = 0; i < kNumBuffers; ++i) {
            waveOutUnprepareHeader(hwo_, &hdrs_[i], sizeof(WAVEHDR));
        }
        waveOutClose(hwo_);
        hwo_ = nullptr;
    }

    ~Win32WaveOutAudio() { close(); }

private:
    HWAVEOUT hwo_ = nullptr;
    std::array<std::vector<int16_t>, kNumBuffers> bufs_{};
    std::array<WAVEHDR, kNumBuffers> hdrs_{};
    size_t next_buf_ = 0u;
};

struct WindowState {
    bool running = true;
    bool fullscreen = false;
    bool open_settings = false;
    bool settings_dirty = false;
    bool resize_requested = false;
    uint8_t saved_bgm_before_mute = 100u;
    uint8_t saved_sfx_before_mute = 100u;
    HostSettings settings{};
    WINDOWPLACEMENT saved_placement{sizeof(WINDOWPLACEMENT)};
};

void resize_window_to_scale(HWND hwnd, uint32_t scale, bool has_menu) {
    RECT wr{0, 0, static_cast<LONG>(352u * scale), static_cast<LONG>(240u * scale)};
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, has_menu ? TRUE : FALSE);
    RECT wa{};
    SystemParametersInfoA(SPI_GETWORKAREA, 0, &wa, 0);
    const int max_w = std::max<int>(352, wa.right - wa.left);
    const int max_h = std::max<int>(240, wa.bottom - wa.top);
    const int target_w = std::min<int>(wr.right - wr.left, max_w);
    const int target_h = std::min<int>(wr.bottom - wr.top, max_h);
    SetWindowPos(hwnd, nullptr, 0, 0, target_w, target_h,
                 SWP_NOMOVE | SWP_NOZORDER | SWP_NOOWNERZORDER);
}

void toggle_fullscreen(HWND hwnd, WindowState& st) {
    DWORD style = static_cast<DWORD>(GetWindowLongPtrA(hwnd, GWL_STYLE));
    if (!st.fullscreen) {
        MONITORINFO mi{sizeof(MONITORINFO)};
        if (GetWindowPlacement(hwnd, &st.saved_placement) &&
            GetMonitorInfoA(MonitorFromWindow(hwnd, MONITOR_DEFAULTTOPRIMARY), &mi)) {
            SetWindowLongPtrA(hwnd, GWL_STYLE, style & ~WS_OVERLAPPEDWINDOW);
            SetWindowPos(hwnd, HWND_TOP, mi.rcMonitor.left, mi.rcMonitor.top,
                         mi.rcMonitor.right - mi.rcMonitor.left,
                         mi.rcMonitor.bottom - mi.rcMonitor.top,
                         SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
            st.fullscreen = true;
        }
    } else {
        SetWindowLongPtrA(hwnd, GWL_STYLE, style | WS_OVERLAPPEDWINDOW);
        SetWindowPlacement(hwnd, &st.saved_placement);
        SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_FRAMECHANGED);
        st.fullscreen = false;
    }
}

void handle_menu_command(HWND hwnd, WindowState& st, unsigned int cmd) {
    switch (cmd) {
        case Win32MenuId::kOpenSettings:
            st.open_settings = true;
            return;
        case Win32MenuId::kToggleFullscreen:
            toggle_fullscreen(hwnd, st);
            return;
        case Win32MenuId::kExitGame:
            st.running = false;
            PostQuitMessage(0);
            return;
        case Win32MenuId::kScale2x: st.settings.scale = 2u; st.resize_requested = true; st.settings_dirty = true; return;
        case Win32MenuId::kScale3x: st.settings.scale = 3u; st.resize_requested = true; st.settings_dirty = true; return;
        case Win32MenuId::kScale4x: st.settings.scale = 4u; st.resize_requested = true; st.settings_dirty = true; return;
        case Win32MenuId::kScale6x: st.settings.scale = 6u; st.resize_requested = true; st.settings_dirty = true; return;
        case Win32MenuId::kScale8x: st.settings.scale = 8u; st.resize_requested = true; st.settings_dirty = true; return;
        case Win32MenuId::kFilterSharp: st.settings.filter = VideoFilter::Sharp; st.settings_dirty = true; return;
        case Win32MenuId::kFilterSmooth: st.settings.filter = VideoFilter::Smooth; st.settings_dirty = true; return;
        case Win32MenuId::kFilterScale2x: st.settings.filter = VideoFilter::Scale2x; st.settings_dirty = true; return;
        case Win32MenuId::kFilterScale4x: st.settings.filter = VideoFilter::Scale4x; st.settings_dirty = true; return;
        case Win32MenuId::kFilterCrt: st.settings.filter = VideoFilter::CrtScanlines; st.settings_dirty = true; return;
        case Win32MenuId::kBgmUp:
            st.settings.bgm_volume_pct = static_cast<uint8_t>(std::min<int>(100, st.settings.bgm_volume_pct + 10));
            st.settings_dirty = true;
            return;
        case Win32MenuId::kBgmDown:
            st.settings.bgm_volume_pct = static_cast<uint8_t>(std::max<int>(0, static_cast<int>(st.settings.bgm_volume_pct) - 10));
            st.settings_dirty = true;
            return;
        case Win32MenuId::kBgmMute:
            if (st.settings.bgm_volume_pct > 0u) {
                st.saved_bgm_before_mute = st.settings.bgm_volume_pct;
                st.settings.bgm_volume_pct = 0u;
            } else {
                st.settings.bgm_volume_pct = (st.saved_bgm_before_mute > 0u) ? st.saved_bgm_before_mute : 100u;
            }
            st.settings_dirty = true;
            return;
        case Win32MenuId::kSfxUp:
            st.settings.sfx_volume_pct = static_cast<uint8_t>(std::min<int>(100, st.settings.sfx_volume_pct + 10));
            st.settings_dirty = true;
            return;
        case Win32MenuId::kSfxDown:
            st.settings.sfx_volume_pct = static_cast<uint8_t>(std::max<int>(0, static_cast<int>(st.settings.sfx_volume_pct) - 10));
            st.settings_dirty = true;
            return;
        case Win32MenuId::kSfxMute:
            if (st.settings.sfx_volume_pct > 0u) {
                st.saved_sfx_before_mute = st.settings.sfx_volume_pct;
                st.settings.sfx_volume_pct = 0u;
            } else {
                st.settings.sfx_volume_pct = (st.saved_sfx_before_mute > 0u) ? st.saved_sfx_before_mute : 100u;
            }
            st.settings_dirty = true;
            return;
        default:
            return;
    }
}

LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto* st = reinterpret_cast<WindowState*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
    switch (msg) {
        case WM_CLOSE:
        case WM_DESTROY:
            if (st) st->running = false;
            PostQuitMessage(0);
            return 0;
        case WM_COMMAND:
            if (st) handle_menu_command(hwnd, *st, LOWORD(wp));
            return 0;
        case WM_KEYDOWN:
            if (wp == VK_ESCAPE && st) {
                st->running = false;
                PostQuitMessage(0);
                return 0;
            }
            if (wp == VK_F1 && st) {
                st->open_settings = true;
                return 0;
            }
            if (wp == VK_F11 && st) {
                toggle_fullscreen(hwnd, *st);
                return 0;
            }
            return 0;
        case WM_ERASEBKGND:
            return 1;
        default:
            return DefWindowProcA(hwnd, msg, wp, lp);
    }
}

/// Apply selected filter/upscaler and blit aspect-preserving DIB into the Win32 client area.
void present_framebuffer(HWND hwnd, const std::vector<uint32_t>& fb, uint32_t sw, uint32_t sh,
                         VideoFilter filter, std::vector<uint32_t>& bgra_scratch) {
    uint32_t bw = 0u;
    uint32_t bh = 0u;
    convert_and_filter_frame(fb, sw, sh, filter, bgra_scratch, bw, bh);
    if (bw == 0u || bh == 0u) return;

    RECT rc{};
    GetClientRect(hwnd, &rc);
    const int cw = std::max<int>(1, rc.right - rc.left);
    const int ch = std::max<int>(1, rc.bottom - rc.top);

    const double src_aspect = static_cast<double>(sw) / static_cast<double>(sh);
    const double dst_aspect = static_cast<double>(cw) / static_cast<double>(ch);
    int dw = cw;
    int dh = ch;
    int dx = 0;
    int dy = 0;
    if (dst_aspect > src_aspect) {
        dw = std::max<int>(1, static_cast<int>(ch * src_aspect));
        dx = (cw - dw) / 2;
    } else {
        dh = std::max<int>(1, static_cast<int>(cw / src_aspect));
        dy = (ch - dh) / 2;
    }

    HDC hdc = GetDC(hwnd);
    if (!hdc) return;
    if (dx > 0 || dy > 0) {
        HBRUSH black = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));
        RECT top{0, 0, cw, dy};
        RECT bot{0, dy + dh, cw, ch};
        RECT lft{0, dy, dx, dy + dh};
        RECT rgt{dx + dw, dy, cw, dy + dh};
        if (dy > 0) { FillRect(hdc, &top, black); FillRect(hdc, &bot, black); }
        if (dx > 0) { FillRect(hdc, &lft, black); FillRect(hdc, &rgt, black); }
    }

    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = static_cast<LONG>(bw);
    bmi.bmiHeader.biHeight = -static_cast<LONG>(bh); // Top-down DIB
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    if (filter == VideoFilter::Smooth) {
        SetStretchBltMode(hdc, HALFTONE);
        SetBrushOrgEx(hdc, 0, 0, nullptr);
    } else {
        SetStretchBltMode(hdc, COLORONCOLOR);
    }
    StretchDIBits(hdc, dx, dy, dw, dh, 0, 0, static_cast<int>(bw), static_cast<int>(bh),
                  bgra_scratch.data(), &bmi, DIB_RGB_COLORS, SRCCOPY);
    ReleaseDC(hwnd, hdc);
}

} // namespace

int run_standalone_window_loop(StandaloneRuntime& runtime, const WindowOptions& opts) {
    WindowState st{};
    st.settings = load_host_settings(kConfigFilePath);
    if (opts.scale > 0u && st.settings.scale == 3u && opts.scale != 3u) {
        st.settings.scale = std::clamp<uint32_t>(opts.scale, 2u, 8u);
    }
    const uint32_t target_fps = std::clamp<uint32_t>(opts.target_fps, 15u, 120u);

    HINSTANCE hinst = GetModuleHandleA(nullptr);
    WNDCLASSA wc{};
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = hinst;
    wc.hCursor = LoadCursorA(nullptr, IDC_ARROW);
    wc.hbrBackground = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));
    wc.lpszClassName = "Thor2NativeWindowClass";
    RegisterClassA(&wc);

    RECT wr{0, 0, static_cast<LONG>(352u * st.settings.scale), static_cast<LONG>(240u * st.settings.scale)};
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, TRUE);

    RECT wa{};
    SystemParametersInfoA(SPI_GETWORKAREA, 0, &wa, 0);
    const int max_w = std::max<int>(352, wa.right - wa.left);
    const int max_h = std::max<int>(240, wa.bottom - wa.top);
    HWND hwnd = CreateWindowExA(
        0, wc.lpszClassName, "The Story of Thor 2 — Native C++20",
        WS_OVERLAPPEDWINDOW | WS_VISIBLE,
        CW_USEDEFAULT, CW_USEDEFAULT,
        std::min<int>(wr.right - wr.left, max_w),
        std::min<int>(wr.bottom - wr.top, max_h),
        nullptr, nullptr, hinst, nullptr);
    if (!hwnd) {
        std::cerr << "Error: failed to create Win32 window.\n";
        return 1;
    }
    SetWindowLongPtrA(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(&st));
    attach_win32_menu_bar(hwnd, st.settings);
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);

    auto apply_settings = [&](const HostSettings& cfg, bool resize_win) {
        runtime.native_system().wav_bank().set_bgm_volume_pct(cfg.bgm_volume_pct);
        runtime.native_system().wav_bank().set_sfx_volume_pct(cfg.sfx_volume_pct);
        runtime.native_system().input().set_key_bindings(cfg.keys);
        runtime.native_system().input().set_gamepad_bindings(cfg.pad);
        runtime.native_system().input().set_gamepad_enabled(cfg.gamepad_enabled);
        runtime.native_system().input().set_dash_assist_enabled(cfg.dash_assist);
        sync_win32_menu_checks(hwnd, cfg);
        if (resize_win && !st.fullscreen) {
            resize_window_to_scale(hwnd, cfg.scale, true);
        }
    };
    apply_settings(st.settings, false);

    Win32WaveOutAudio audio;
    (void)audio.open();
    timeBeginPeriod(1);

    LARGE_INTEGER freq{};
    LARGE_INTEGER frame_start{};
    LARGE_INTEGER fps_start{};
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&fps_start);
    QueryPerformanceCounter(&frame_start);
    const double frame_period = static_cast<double>(freq.QuadPart) / static_cast<double>(target_fps);

    std::vector<uint32_t> bgra_scratch;
    uint32_t fps_frames = 0u;

    auto present_and_pace = [&]() -> bool {
        audio.submit(runtime.audio_buffer());

        const uint32_t sw = runtime.native_system().active_screen_width();
        const uint32_t sh = runtime.native_system().active_screen_height();
        present_framebuffer(hwnd, runtime.framebuffer(), sw, sh, st.settings.filter, bgra_scratch);

        ++fps_frames;
        LARGE_INTEGER now{};
        QueryPerformanceCounter(&now);
        const double fps_elapsed = static_cast<double>(now.QuadPart - fps_start.QuadPart) / static_cast<double>(freq.QuadPart);
        if (fps_elapsed >= 0.5) {
            const double fps = static_cast<double>(fps_frames) / fps_elapsed;
            static constexpr const char* kFilterNames[5] = {"Sharp", "Smooth", "Scale2x", "Scale4x", "CRT"};
            const char* fn = kFilterNames[static_cast<size_t>(st.settings.filter) % 5u];
            char title[240];
            const uint32_t err_pc = runtime.bios_state().last_error_pc;
            if (err_pc != 0u) {
                std::snprintf(title, sizeof(title),
                              "The Story of Thor 2 — HALTED at PC=0x%08X | %ux%u | %.1f FPS | ESC Quit",
                              err_pc, sw, sh, fps);
            } else {
                std::snprintf(title, sizeof(title),
                              "The Story of Thor 2 — Native C++20 | %ux%u | %.1f FPS | %s x%u | BGM:%u%% SFX:%u%% | F1 Settings",
                              sw, sh, fps, fn, st.settings.scale,
                              static_cast<unsigned>(st.settings.bgm_volume_pct),
                              static_cast<unsigned>(st.settings.sfx_volume_pct));
            }
            SetWindowTextA(hwnd, title);
            fps_frames = 0u;
            fps_start = now;
        }

        for (;;) {
            QueryPerformanceCounter(&now);
            const double elapsed_ticks = static_cast<double>(now.QuadPart - frame_start.QuadPart);
            if (elapsed_ticks >= frame_period) break;
            const double rem_ms = ((frame_period - elapsed_ticks) * 1000.0) / static_cast<double>(freq.QuadPart);
            if (rem_ms > 2.0) Sleep(1);
        }
        QueryPerformanceCounter(&frame_start);

        MSG msg{};
        while (PeekMessageA(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT) {
                st.running = false;
                break;
            }
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
        if (!st.running) return false;

        if (st.open_settings) {
            st.open_settings = false;
            runtime.native_system().input().set_smpc_bytes(0u, 0xFFu, 0xFFu);
            const uint32_t prev_scale = st.settings.scale;
            if (show_win32_settings_dialog(hwnd, st.settings, [&](const HostSettings& live) {
                    apply_settings(live, live.scale != prev_scale);
                })) {
                apply_settings(st.settings, st.settings.scale != prev_scale);
                (void)save_host_settings(kConfigFilePath, st.settings);
            }
            QueryPerformanceCounter(&frame_start);
        }
        if (st.settings_dirty) {
            st.settings_dirty = false;
            const bool do_resize = st.resize_requested;
            st.resize_requested = false;
            apply_settings(st.settings, do_resize);
            (void)save_host_settings(kConfigFilePath, st.settings);
        }

        const bool focused = (GetForegroundWindow() == hwnd);
        runtime.set_host_input_polling(focused);
        if (focused) {
            runtime.native_system().input().poll_host_keyboard();
        } else {
            runtime.native_system().input().set_smpc_bytes(0u, 0xFFu, 0xFFu);
        }
        return true;
    };

    bool presented_in_frame = false;
    runtime.set_nested_vblank_callback([&]() -> bool {
        presented_in_frame = true;
        return present_and_pace();
    });

    while (st.running) {
        presented_in_frame = false;
        runtime.run_frame();
        if (!presented_in_frame && !present_and_pace()) break;
    }

    runtime.set_nested_vblank_callback({});
    timeEndPeriod(1);
    audio.close();
    DestroyWindow(hwnd);
    return 0;
}

#endif

} // namespace thor::runtime
