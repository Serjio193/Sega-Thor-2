/// @file standalone_win32_window.cpp
/// @brief Interactive Win32 GDI video + WinMM waveOut audio + keyboard loop for `thor2_native`.

#include "thor/runtime/standalone_win32_window.hpp"
#include "thor/runtime/standalone_runtime.hpp"

#include <algorithm>
#include <array>
#include <cstdio>
#include <iostream>
#include <vector>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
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
    WINDOWPLACEMENT saved_placement{sizeof(WINDOWPLACEMENT)};
};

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

LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto* st = reinterpret_cast<WindowState*>(GetWindowLongPtrA(hwnd, GWLP_USERDATA));
    switch (msg) {
        case WM_CLOSE:
        case WM_DESTROY:
            if (st) st->running = false;
            PostQuitMessage(0);
            return 0;
        case WM_KEYDOWN:
            if (wp == VK_ESCAPE && st) {
                st->running = false;
                PostQuitMessage(0);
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

/// Convert `Vdp2Rgba::to_u32()` (`0xAABBGGRR`) into Win32 32-bpp DIB `0x00RRGGBB` and blit.
void present_framebuffer(HWND hwnd, const std::vector<uint32_t>& fb, uint32_t sw, uint32_t sh,
                         std::vector<uint32_t>& bgra_scratch) {
    if (sw == 0u || sh == 0u || fb.size() < static_cast<size_t>(sw) * sh) return;
    const size_t count = static_cast<size_t>(sw) * sh;
    if (bgra_scratch.size() != count) bgra_scratch.resize(count);
    for (size_t i = 0; i < count; ++i) {
        const uint32_t px = fb[i];
        bgra_scratch[i] = ((px & 0x000000FFu) << 16) | (px & 0x0000FF00u) | ((px & 0x00FF0000u) >> 16);
    }

    RECT rc{};
    GetClientRect(hwnd, &rc);
    const int cw = std::max<int>(1, rc.right - rc.left);
    const int ch = std::max<int>(1, rc.bottom - rc.top);

    // Aspect-preserving letterboxed rectangle inside client area.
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
    bmi.bmiHeader.biWidth = static_cast<LONG>(sw);
    bmi.bmiHeader.biHeight = -static_cast<LONG>(sh); // Top-down DIB
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    SetStretchBltMode(hdc, COLORONCOLOR);
    StretchDIBits(hdc, dx, dy, dw, dh, 0, 0, static_cast<int>(sw), static_cast<int>(sh),
                  bgra_scratch.data(), &bmi, DIB_RGB_COLORS, SRCCOPY);
    ReleaseDC(hwnd, hdc);
}

} // namespace

int run_standalone_window_loop(StandaloneRuntime& runtime, const WindowOptions& opts) {
    const uint32_t scale = std::clamp<uint32_t>(opts.scale, 1u, 6u);
    const uint32_t target_fps = std::clamp<uint32_t>(opts.target_fps, 15u, 120u);

    HINSTANCE hinst = GetModuleHandleA(nullptr);
    WNDCLASSA wc{};
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = hinst;
    wc.hCursor = LoadCursorA(nullptr, IDC_ARROW);
    wc.hbrBackground = static_cast<HBRUSH>(GetStockObject(BLACK_BRUSH));
    wc.lpszClassName = "Thor2NativeWindowClass";
    RegisterClassA(&wc);

    RECT wr{0, 0, static_cast<LONG>(352u * scale), static_cast<LONG>(240u * scale)};
    AdjustWindowRect(&wr, WS_OVERLAPPEDWINDOW, FALSE);

    WindowState st{};
    HWND hwnd = CreateWindowExA(
        0, wc.lpszClassName, "The Story of Thor 2 — Native C++20",
        WS_OVERLAPPEDWINDOW | WS_VISIBLE,
        CW_USEDEFAULT, CW_USEDEFAULT,
        wr.right - wr.left, wr.bottom - wr.top,
        nullptr, nullptr, hinst, nullptr);
    if (!hwnd) {
        std::cerr << "Error: failed to create Win32 window.\n";
        return 1;
    }
    SetWindowLongPtrA(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(&st));
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);

    Win32WaveOutAudio audio;
    (void)audio.open();
    timeBeginPeriod(1);

    LARGE_INTEGER freq{};
    LARGE_INTEGER frame_start{};
    LARGE_INTEGER fps_start{};
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&fps_start);
    const double frame_period = static_cast<double>(freq.QuadPart) / static_cast<double>(target_fps);

    std::vector<uint32_t> bgra_scratch;
    uint32_t fps_frames = 0u;
    QueryPerformanceCounter(&frame_start);

    // Shared per-frame host pump (used both by the outer loop and by nested VBlank-Out inside multi-frame native routines).
    auto present_and_pace = [&]() -> bool {
        audio.submit(runtime.audio_buffer());

        const uint32_t sw = runtime.native_system().active_screen_width();
        const uint32_t sh = runtime.native_system().active_screen_height();
        present_framebuffer(hwnd, runtime.framebuffer(), sw, sh, bgra_scratch);

        ++fps_frames;
        LARGE_INTEGER now{};
        QueryPerformanceCounter(&now);
        const double fps_elapsed = static_cast<double>(now.QuadPart - fps_start.QuadPart) / static_cast<double>(freq.QuadPart);
        if (fps_elapsed >= 0.5) {
            const double fps = static_cast<double>(fps_frames) / fps_elapsed;
            const uint32_t cur_pc = runtime.master_cpu().pc;
            char title[240];
            const uint32_t err_pc = runtime.bios_state().last_error_pc;
            if (err_pc != 0u) {
                std::snprintf(title, sizeof(title),
                              "The Story of Thor 2 — HALTED at PC=0x%08X | %ux%u | %.1f FPS | ESC Quit",
                              err_pc, sw, sh, fps);
            } else {
                std::snprintf(title, sizeof(title),
                              "The Story of Thor 2 — Native C++20 | %ux%u | %.1f FPS | PC=0x%08X | Fallback: %llu",
                              sw, sh, fps, cur_pc, static_cast<unsigned long long>(runtime.metrics().fallback_instructions));
            }
            SetWindowTextA(hwnd, title);
            fps_frames = 0u;
            fps_start = now;
        }

        // Frame pacing to target_fps.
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

        // Only poll keyboard when this window is active so background typing does not steer the game.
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
