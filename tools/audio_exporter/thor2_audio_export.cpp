/// @file thor2_audio_export.cpp
/// @brief Portable C++20 offline exporter rendering Thor 2 BGM (0..14) and SFX (banks 1..2)
///        from 0TH2.BIN + BGM.BIN via NativeSaturnSystem (M68K + SCSP + DSP) to 44.1 kHz PCM16 WAVs.

#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "thor/hw/native_system.hpp"

namespace fs = std::filesystem;

namespace {

constexpr uint32_t kSampleRate = 44100u;
constexpr uint32_t kFrameSamples = 735u; // 44100 / 60

uint32_t be32(const uint8_t* p) noexcept {
    return (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) | (uint32_t(p[2]) << 8) | p[3];
}

bool read_file(const fs::path& p, std::vector<uint8_t>& out) {
    std::ifstream f(p, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return !out.empty();
}

bool write_wav(const fs::path& p, const std::vector<int16_t>& pcm) {
    if (pcm.empty()) return false;
    std::ofstream out(p, std::ios::binary);
    if (!out) return false;
    const uint32_t data_bytes = static_cast<uint32_t>(pcm.size() * sizeof(int16_t));
    const uint32_t riff_bytes = 36u + data_bytes;
    uint8_t hdr[44] = {'R','I','F','F', 0,0,0,0, 'W','A','V','E', 'f','m','t',' ',
        16,0,0,0, 1,0, 2,0, 0x44,0xAC,0,0, 0x10,0xB1,2,0, 4,0, 16,0, 'd','a','t','a', 0,0,0,0};
    std::memcpy(hdr + 4, &riff_bytes, 4);
    std::memcpy(hdr + 40, &data_bytes, 4);
    out.write(reinterpret_cast<const char*>(hdr), 44);
    out.write(reinterpret_cast<const char*>(pcm.data()), data_bytes);
    return static_cast<bool>(out);
}

void send_sddrv_cmd(thor::hw::NativeSaturnSystem& sys, const std::array<uint8_t, 16>& pkt) {
    auto sr = sys.sound_ram();
    for (int i = 0; i < 60 && (sr[0x4E0u] & 0x80u) != 0u; ++i) sys.step_sound_frame();
    std::memcpy(sr.data() + 0x700u, pkt.data(), 16u);
    sr[0x4E0u] |= 0x80u;
    for (int i = 0; i < 4 && (sr[0x4E0u] & 0x80u) != 0u; ++i) sys.step_sound_frame();
}

bool extract_native_sys_blob(const std::vector<uint8_t>& ckpt, std::string& out_blob) {
    size_t pos = 0;
    for (size_t i = 0; i + 7u < ckpt.size(); ++i) {
        if (std::memcmp(ckpt.data() + i, "Ver2.04", 7u) == 0) { pos = i - 0x1020u; break; }
    }
    if (pos < 0x80000u) return false;
    const size_t v1_sz_off = pos - (4u + 0x1000u + 4u + 0x80000u + 4u + 0x80000u + 4u);
    const size_t hdr_sz = sizeof(thor::hw::Vdp1Engine) + sizeof(thor::hw::Vdp2Engine) +
                          sizeof(thor::hw::ScspEngine) + sizeof(thor::hw::M68kCpu) + sizeof(bool);
    if (v1_sz_off < hdr_sz) return false;
    const size_t sys_off = v1_sz_off - hdr_sz;
    out_blob.assign(reinterpret_cast<const char*>(ckpt.data() + sys_off), ckpt.size() - sys_off);
    return true;
}

void load_clean_state(thor::hw::NativeSaturnSystem& sys, const std::string& blob) {
    std::istringstream iss(blob, std::ios::binary);
    (void)sys.load_state(iss);
    (void)sys.write_mmio_u16(0x25B00400u, 0x020Fu); // MVOL=15
    for (uint8_t p = 0; p < 8u; ++p) send_sddrv_cmd(sys, {0x02u, 0x00u, p});
    std::vector<int16_t> tmp(kFrameSamples * 2u);
    for (int i = 0; i < 90 && sys.active_scsp_slots() > 0u; ++i) {
        sys.step_sound_frame();
        sys.render_audio(tmp, kFrameSamples);
    }
}

int32_t peak_abs(const std::vector<int16_t>& pcm) {
    int32_t p = 0;
    for (int16_t s : pcm) {
        const int32_t v = s < 0 ? -int32_t(s) : int32_t(s);
        if (v > p) p = v;
    }
    return p;
}

void trim_silence(std::vector<int16_t>& pcm, int32_t thresh = 64) {
    const size_t total = pcm.size() / 2u;
    size_t first = 0;
    while (first < total) {
        if (std::abs(int32_t(pcm[first * 2])) > thresh || std::abs(int32_t(pcm[first * 2 + 1])) > thresh) break;
        ++first;
    }
    if (first >= total) { pcm.clear(); return; }
    size_t last = total;
    while (last > first) {
        if (std::abs(int32_t(pcm[(last - 1) * 2])) > thresh || std::abs(int32_t(pcm[(last - 1) * 2 + 1])) > thresh) break;
        --last;
    }
    last = std::min(total, last + 441u);
    pcm.assign(pcm.begin() + first * 2u, pcm.begin() + last * 2u);
}

} // namespace

int main(int argc, char** argv) {
    fs::path oth2_path = (argc > 1) ? argv[1] : ".private/rus/0TH2.BIN";
    fs::path bgm_path  = (argc > 2) ? argv[2] : ".private/rus/BGM.BIN";
    fs::path ckpt_path = (argc > 3) ? argv[3] : ".private/ace100/sync_courtyard.ckpt";
    fs::path out_dir   = (argc > 4) ? argv[4] : ".private/audio_export";
    uint32_t bgm_secs  = (argc > 5) ? static_cast<uint32_t>(std::stoul(argv[5])) : 90u;

    std::vector<uint8_t> oth2, bgm_bin, ckpt_bytes;
    std::string sys_blob;
    if (!read_file(oth2_path, oth2) || !read_file(bgm_path, bgm_bin) ||
        !read_file(ckpt_path, ckpt_bytes) || !extract_native_sys_blob(ckpt_bytes, sys_blob)) {
        std::fprintf(stderr, "Failed to load input files or checkpoint.\n");
        return 1;
    }

    fs::create_directories(out_dir / "bgm");
    fs::create_directories(out_dir / "sfx");
    std::ofstream manifest(out_dir / "audio_manifest.json");
    manifest << "{\n  \"sample_rate\": 44100,\n  \"channels\": 2,\n  \"bits_per_sample\": 16,\n  \"bgm\": [\n";

    thor::hw::NativeSaturnSystem sys;
    constexpr uint32_t kBgmTableOff = 0x060828CCu - 0x06004000u;

    for (uint32_t id = 0; id < 15u; ++id) {
        const uint32_t w0 = be32(oth2.data() + kBgmTableOff + id * 8u);
        const uint32_t off = (w0 >> 16) * 0x100u;
        const uint32_t sz  = w0 & 0xFFFFu;
        if (off + sz > bgm_bin.size() || sz > 0x8000u) continue;

        load_clean_state(sys, sys_blob);
        auto sr = sys.sound_ram();
        std::fill_n(sr.data() + 0x46000u, 0x8000u, uint8_t(0));
        std::memcpy(sr.data() + 0x46000u, bgm_bin.data() + off, sz);
        send_sddrv_cmd(sys, {0x04u, 0x00u, 0x00u, 0x7Fu});
        send_sddrv_cmd(sys, {0x01u, 0x00u, 0x00u, 0x00u, 0x00u});

        const uint32_t max_frames = ((id == 0u) ? (bgm_secs + 40u) : bgm_secs) * 60u;
        std::vector<int16_t> pcm;
        pcm.reserve(size_t(max_frames) * kFrameSamples * 2u);
        std::vector<int16_t> fbuf(kFrameSamples * 2u);
        uint32_t silent_frames = 0u;
        for (uint32_t f = 0; f < max_frames; ++f) {
            sys.step_sound_frame();
            sys.render_audio(fbuf, kFrameSamples);
            pcm.insert(pcm.end(), fbuf.begin(), fbuf.end());
            if (peak_abs(fbuf) <= 4 && sys.active_scsp_slots() == 0u) {
                if (++silent_frames > 300u && f > 2700u) break;
            } else {
                silent_frames = 0u;
            }
        }
        trim_silence(pcm);
        const int32_t pk = peak_abs(pcm);
        const std::string fname = "bgm/bgm_" + std::string(id < 10 ? "0" : "") + std::to_string(id) + ".wav";
        (void)write_wav(out_dir / fname, pcm);
        const double dur_s = static_cast<double>(pcm.size() / 2u) / kSampleRate;
        std::printf("[BGM %02u] off=0x%05X sz=0x%04X dur=%.2fs peak=%d -> %s\n", id, off, sz, dur_s, pk, fname.c_str());
        manifest << "    {\"id\": " << id << ", \"file\": \"" << fname << "\", \"samples\": " << (pcm.size() / 2u)
                 << ", \"duration_sec\": " << dur_s << ", \"peak\": " << pk << "}" << (id + 1u < 15u ? "," : "") << "\n";
    }

    manifest << "  ],\n  \"sfx\": [\n";
    struct SfxRange { uint8_t bank; uint8_t count; };
    const SfxRange ranges[] = {{1u, 0x74u}, {2u, 0x68u}};
    bool first_sfx = true;
    for (const auto& rg : ranges) {
        for (uint16_t sid = 0; sid < rg.count; ++sid) {
            load_clean_state(sys, sys_blob);
            send_sddrv_cmd(sys, {0x04u, 0x00u, 0x01u, 0x7Fu});
            send_sddrv_cmd(sys, {0x01u, 0x00u, 0x01u, rg.bank, static_cast<uint8_t>(sid)});
            std::vector<int16_t> pcm;
            std::vector<int16_t> fbuf(kFrameSamples * 2u);
            uint32_t silent_frames = 0u;
            for (uint32_t f = 0; f < 600u; ++f) {
                sys.step_sound_frame();
                sys.render_audio(fbuf, kFrameSamples);
                pcm.insert(pcm.end(), fbuf.begin(), fbuf.end());
                if (peak_abs(fbuf) <= 4 && sys.active_scsp_slots() == 0u) {
                    if (++silent_frames > 30u && f > 15u) break;
                } else {
                    silent_frames = 0u;
                }
            }
            trim_silence(pcm);
            const int32_t pk = peak_abs(pcm);
            if (pcm.empty() || pk < 16) continue;
            char fname[64];
            std::snprintf(fname, sizeof(fname), "sfx/sfx_b%u_%02X.wav", rg.bank, sid);
            (void)write_wav(out_dir / fname, pcm);
            const double dur_s = static_cast<double>(pcm.size() / 2u) / kSampleRate;
            if (!first_sfx) manifest << ",\n";
            first_sfx = false;
            manifest << "    {\"bank\": " << int(rg.bank) << ", \"song\": " << sid << ", \"file\": \"" << fname
                     << "\", \"samples\": " << (pcm.size() / 2u) << ", \"duration_sec\": " << dur_s << ", \"peak\": " << pk << "}";
            std::printf("[SFX b%u:%02X] dur=%.2fs peak=%d -> %s\n", rg.bank, sid, dur_s, pk, fname);
        }
    }
    manifest << "\n  ]\n}\n";
    std::printf("Export complete -> %s\n", out_dir.string().c_str());
    return 0;
}
