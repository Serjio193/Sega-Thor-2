/// @file standalone_host_settings.cpp
/// @brief INI persistence, VK label formatting, and EPX Scale2x/Scale4x/CRT pixel filters.

#include "thor/runtime/standalone_host_settings.hpp"

#include <algorithm>
#include <cstdio>
#include <fstream>
#include <sstream>

namespace thor::runtime {

namespace {

uint32_t clamp_scale(uint32_t s) noexcept {
    if (s <= 2u) return 2u;
    if (s == 3u) return 3u;
    if (s <= 4u) return 4u;
    if (s <= 6u) return 6u;
    return 8u;
}

/// Apply one pass of EPX / AdvMAME2x (Scale2x) to `src` (`w x h`) -> `dst` (`2w x 2h`).
void run_scale2x_pass(const std::vector<uint32_t>& src, uint32_t w, uint32_t h, std::vector<uint32_t>& dst) {
    const uint32_t dw = w * 2u;
    const uint32_t dh = h * 2u;
    dst.resize(static_cast<size_t>(dw) * dh);
    for (uint32_t y = 0u; y < h; ++y) {
        const uint32_t ym = (y > 0u) ? (y - 1u) : 0u;
        const uint32_t yp = (y + 1u < h) ? (y + 1u) : (h - 1u);
        const uint32_t row_m = ym * w;
        const uint32_t row_c = y * w;
        const uint32_t row_p = yp * w;
        const uint32_t drow0 = (y * 2u) * dw;
        const uint32_t drow1 = drow0 + dw;
        for (uint32_t x = 0u; x < w; ++x) {
            const uint32_t xm = (x > 0u) ? (x - 1u) : 0u;
            const uint32_t xp = (x + 1u < w) ? (x + 1u) : (w - 1u);
            const uint32_t b = src[row_m + x];
            const uint32_t d = src[row_c + xm];
            const uint32_t e = src[row_c + x];
            const uint32_t f = src[row_c + xp];
            const uint32_t hpx = src[row_p + x];
            uint32_t e0 = e;
            uint32_t e1 = e;
            uint32_t e2 = e;
            uint32_t e3 = e;
            if (b != hpx && d != f) {
                if (d == b) e0 = d;
                if (b == f) e1 = f;
                if (d == hpx) e2 = d;
                if (hpx == f) e3 = f;
            }
            const uint32_t dx = x * 2u;
            dst[drow0 + dx + 0u] = e0;
            dst[drow0 + dx + 1u] = e1;
            dst[drow1 + dx + 0u] = e2;
            dst[drow1 + dx + 1u] = e3;
        }
    }
}

uint32_t darken_scanline(uint32_t px) noexcept {
    // 70% brightness scanline (multiply each channel by ~180/256).
    const uint32_t r = (((px >> 16) & 0xFFu) * 180u) >> 8;
    const uint32_t g = (((px >> 8) & 0xFFu) * 180u) >> 8;
    const uint32_t b = ((px & 0xFFu) * 180u) >> 8;
    return (r << 16) | (g << 8) | b;
}

} // namespace

HostSettings load_host_settings(const std::string& path) {
    HostSettings s{};
    std::ifstream in(path);
    if (!in) return s;
    std::string line;
    while (std::getline(in, line)) {
        const size_t eq = line.find('=');
        if (eq == std::string::npos) continue;
        const std::string k = line.substr(0, eq);
        const std::string v = line.substr(eq + 1);
        int iv = 0;
        try {
            iv = std::stoi(v);
        } catch (...) {
            continue;
        }
        if (k == "bgm_volume_pct") s.bgm_volume_pct = static_cast<uint8_t>(std::clamp(iv, 0, 100));
        else if (k == "sfx_volume_pct") s.sfx_volume_pct = static_cast<uint8_t>(std::clamp(iv, 0, 100));
        else if (k == "scale") s.scale = clamp_scale(static_cast<uint32_t>(std::max(1, iv)));
        else if (k == "filter") s.filter = static_cast<VideoFilter>(std::clamp(iv, 0, 4));
        else if (k == "gamepad_enabled") s.gamepad_enabled = (iv != 0);
        else if (k == "dash_assist") s.dash_assist = (iv != 0);
        else if (k == "key_up") s.keys.up = iv;
        else if (k == "key_down") s.keys.down = iv;
        else if (k == "key_left") s.keys.left = iv;
        else if (k == "key_right") s.keys.right = iv;
        else if (k == "key_start") s.keys.start = iv;
        else if (k == "key_a") s.keys.a = iv;
        else if (k == "key_b") s.keys.b = iv;
        else if (k == "key_c") s.keys.c = iv;
        else if (k == "key_x") s.keys.x = iv;
        else if (k == "key_y") s.keys.y = iv;
        else if (k == "key_z") s.keys.z = iv;
        else if (k == "key_l") s.keys.l = iv;
        else if (k == "key_r") s.keys.r = iv;
        else if (k == "pad_start") s.pad.start = iv;
        else if (k == "pad_a") s.pad.a = iv;
        else if (k == "pad_b") s.pad.b = iv;
        else if (k == "pad_c") s.pad.c = iv;
        else if (k == "pad_x") s.pad.x = iv;
        else if (k == "pad_y") s.pad.y = iv;
        else if (k == "pad_z") s.pad.z = iv;
        else if (k == "pad_l") s.pad.l = iv;
        else if (k == "pad_r") s.pad.r = iv;
    }
    return s;
}

bool save_host_settings(const std::string& path, const HostSettings& s) {
    std::ofstream out(path);
    if (!out) return false;
    out << "bgm_volume_pct=" << static_cast<int>(s.bgm_volume_pct) << "\n"
        << "sfx_volume_pct=" << static_cast<int>(s.sfx_volume_pct) << "\n"
        << "scale=" << s.scale << "\n"
        << "filter=" << static_cast<int>(s.filter) << "\n"
        << "gamepad_enabled=" << (s.gamepad_enabled ? 1 : 0) << "\n"
        << "dash_assist=" << (s.dash_assist ? 1 : 0) << "\n"
        << "key_up=" << s.keys.up << "\n"
        << "key_down=" << s.keys.down << "\n"
        << "key_left=" << s.keys.left << "\n"
        << "key_right=" << s.keys.right << "\n"
        << "key_start=" << s.keys.start << "\n"
        << "key_a=" << s.keys.a << "\n"
        << "key_b=" << s.keys.b << "\n"
        << "key_c=" << s.keys.c << "\n"
        << "key_x=" << s.keys.x << "\n"
        << "key_y=" << s.keys.y << "\n"
        << "key_z=" << s.keys.z << "\n"
        << "key_l=" << s.keys.l << "\n"
        << "key_r=" << s.keys.r << "\n"
        << "pad_start=" << s.pad.start << "\n"
        << "pad_a=" << s.pad.a << "\n"
        << "pad_b=" << s.pad.b << "\n"
        << "pad_c=" << s.pad.c << "\n"
        << "pad_x=" << s.pad.x << "\n"
        << "pad_y=" << s.pad.y << "\n"
        << "pad_z=" << s.pad.z << "\n"
        << "pad_l=" << s.pad.l << "\n"
        << "pad_r=" << s.pad.r << "\n";
    return out.good();
}

std::string format_vk_name(int vk) {
    if ((vk >= 'A' && vk <= 'Z') || (vk >= '0' && vk <= '9')) {
        return std::string(1, static_cast<char>(vk));
    }
    switch (vk) {
        case 0x26: return "Up";
        case 0x28: return "Down";
        case 0x25: return "Left";
        case 0x27: return "Right";
        case 0x0D: return "Enter";
        case 0x20: return "Space";
        case 0x09: return "Tab";
        case 0x08: return "Backspace";
        case 0x10: return "Shift";
        case 0x11: return "Ctrl";
        case 0x12: return "Alt";
        default: {
            char buf[16];
            std::snprintf(buf, sizeof(buf), "VK_%02X", vk & 0xFF);
            return buf;
        }
    }
}

void convert_and_filter_frame(const std::vector<uint32_t>& src_rgba,
                              uint32_t sw,
                              uint32_t sh,
                              VideoFilter filter,
                              std::vector<uint32_t>& out_bgra,
                              uint32_t& out_w,
                              uint32_t& out_h) {
    const size_t count = static_cast<size_t>(sw) * sh;
    if (sw == 0u || sh == 0u || src_rgba.size() < count) {
        out_w = 0u;
        out_h = 0u;
        return;
    }

    static thread_local std::vector<uint32_t> base_bgra;
    static thread_local std::vector<uint32_t> mid_bgra;
    base_bgra.resize(count);
    for (size_t i = 0; i < count; ++i) {
        const uint32_t px = src_rgba[i];
        base_bgra[i] = ((px & 0x000000FFu) << 16) | (px & 0x0000FF00u) | ((px & 0x00FF0000u) >> 16);
    }

    if (filter == VideoFilter::Scale2x) {
        run_scale2x_pass(base_bgra, sw, sh, out_bgra);
        out_w = sw * 2u;
        out_h = sh * 2u;
        return;
    }
    if (filter == VideoFilter::Scale4x) {
        run_scale2x_pass(base_bgra, sw, sh, mid_bgra);
        run_scale2x_pass(mid_bgra, sw * 2u, sh * 2u, out_bgra);
        out_w = sw * 4u;
        out_h = sh * 4u;
        return;
    }
    if (filter == VideoFilter::CrtScanlines) {
        const uint32_t dw = sw * 2u;
        const uint32_t dh = sh * 2u;
        out_bgra.resize(static_cast<size_t>(dw) * dh);
        for (uint32_t y = 0u; y < sh; ++y) {
            const uint32_t srow = y * sw;
            const uint32_t drow0 = (y * 2u) * dw;
            const uint32_t drow1 = drow0 + dw;
            for (uint32_t x = 0u; x < sw; ++x) {
                const uint32_t px = base_bgra[srow + x];
                const uint32_t dim = darken_scanline(px);
                const uint32_t dx = x * 2u;
                out_bgra[drow0 + dx + 0u] = px;
                out_bgra[drow0 + dx + 1u] = px;
                out_bgra[drow1 + dx + 0u] = dim;
                out_bgra[drow1 + dx + 1u] = dim;
            }
        }
        out_w = dw;
        out_h = dh;
        return;
    }

    out_bgra = base_bgra;
    out_w = sw;
    out_h = sh;
}

} // namespace thor::runtime
