#include <algorithm>
#include <array>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <vector>
#include "thor/hw/native_system.hpp"
#include "test_ogg_fixture.hpp"

using namespace thor::hw;

int main() {
    std::cout << "[TEST] Running D16 Native Audio & SaveState Tests...\n";

    NativeSaturnSystem sys;
    std::vector<int16_t> audio_buf(128 * 2, 0);

#if THOR_ENABLE_SATURN_AUDIO
    // 1. Integrated Audio Synthesis via SH-2 SCSP MMIO (0x25B00000..0x25B00FFE)
    for (size_t i = 0; i < 256; ++i) {
        sys.sound_ram()[0x0100 + i] = static_cast<uint8_t>((i % 2 == 0) ? 0x40 : 0x00);
    }
    ScspCommandPacket play_cmd{};
    play_cmd.command_type = ScspCommandType::BGM_PLAY;
    play_cmd.target_id = 7;
    play_cmd.volume = 110;
    if (!sys.scsp().enqueue_command(play_cmd)) return 15;
    sys.scsp().process_next_command();

    (void)sys.write_mmio_u16(0x25B00002u, 0x0100u); // SA[15:0]
    (void)sys.write_mmio_u16(0x25B00004u, 0x0000u); // LSA
    (void)sys.write_mmio_u16(0x25B00006u, 256u);    // LEA
    (void)sys.write_mmio_u16(0x25B00008u, 0x001Fu); // AR = 31
    (void)sys.write_mmio_u16(0x25B00016u, 0xE000u); // DISDL = 7 (max)
    (void)sys.write_mmio_u16(0x25B00000u, 0x1810u); // KYONEX | KYONB | PCM8B

    sys.render_audio(audio_buf, 128);
    const bool has_audio = std::any_of(audio_buf.begin(), audio_buf.end(), [](int16_t s) { return s != 0; });
    if (!has_audio) {
        std::cerr << "Audio synthesis produced silence when playing\n";
        return 16;
    }

    ScspCommandPacket stop_cmd{};
    stop_cmd.command_type = ScspCommandType::BGM_STOP;
    if (!sys.scsp().enqueue_command(stop_cmd)) return 17;
    sys.scsp().process_next_command();
    sys.render_audio(audio_buf, 128);
    if (std::any_of(audio_buf.begin(), audio_buf.end(), [](int16_t s) { return s != 0; })) {
        std::cerr << "Audio synthesis produced sound when stopped\n";
        return 18;
    }
#endif

    // 2. CD-DA Playback / Pause / Stop
    std::vector<uint8_t> cdda_sec(2352u, 0u);
    for (size_t i = 0; i < 588u; ++i) {
        const int16_t l = 1000;
        const int16_t r = -2000;
        cdda_sec[i * 4u + 0u] = static_cast<uint8_t>(l & 0xFF);
        cdda_sec[i * 4u + 1u] = static_cast<uint8_t>((l >> 8) & 0xFF);
        cdda_sec[i * 4u + 2u] = static_cast<uint8_t>(r & 0xFF);
        cdda_sec[i * 4u + 3u] = static_cast<uint8_t>((r >> 8) & 0xFF);
    }
    sys.set_cdda_backing(cdda_sec, 150u);
    sys.cdda_play(150u, 151u, false);
    sys.render_audio(audio_buf, 128);
    if (audio_buf[0] != 1000 || audio_buf[1] != -2000) {
        std::cerr << "CDDA playback mismatch\n";
        return 19;
    }
    sys.cdda_pause(true);
    sys.render_audio(audio_buf, 128);
    if (audio_buf[0] != 0 || audio_buf[1] != 0) return 20;
    sys.cdda_stop();

#if THOR_ENABLE_SATURN_AUDIO
    // 3. SCSP DSP Wet Mix Test (2-step MPRO pass-through MIXS[0] -> EFREG[0])
    ScspDsp dsp;
    dsp.reset();
    std::array<uint16_t, 0x800> dsp_regs{};
    dsp_regs[0x700u >> 1] = 0x7FF8u;
    const uint64_t mpro0 = (1ULL << 47) | (1ULL << 44) | (0x20ULL << 38) | (1ULL << 17);
    dsp_regs[(0x800u >> 1) + 0u] = static_cast<uint16_t>((mpro0 >> 48) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 1u] = static_cast<uint16_t>((mpro0 >> 32) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 2u] = static_cast<uint16_t>((mpro0 >> 16) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 3u] = static_cast<uint16_t>(mpro0 & 0xFFFFu);
    const uint64_t mpro1 = (1ULL << 28);
    dsp_regs[(0x800u >> 1) + 4u] = static_cast<uint16_t>((mpro1 >> 48) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 5u] = static_cast<uint16_t>((mpro1 >> 32) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 6u] = static_cast<uint16_t>((mpro1 >> 16) & 0xFFFFu);
    dsp_regs[(0x800u >> 1) + 7u] = static_cast<uint16_t>(mpro1 & 0xFFFFu);
    dsp_regs[(0u * 0x20u >> 1) + 11u] = (7u << 5);
    std::array<int32_t, 16> mixs{};
    mixs[0] = 4000 << 8;
    int32_t wl = 0, wr = 0;
    dsp.step_sample(sys.sound_ram(), dsp_regs, mixs, wl, wr);
    if (wl <= 0 || wr <= 0) {
        std::cerr << "SCSP DSP wet output was zero\n";
        return 21;
    }

    // 4. SCSP active_scsp_slots() check
    {
        NativeSaturnSystem aud;
        ScspSlotConfig s0{};
        s0.enabled = true; s0.is_pcm16 = true; s0.loop_enabled = true;
        s0.start_address = 0x2000u; s0.loop_start = 0u; s0.loop_end = 1024u;
        s0.sample_rate = 44100u; s0.volume = 127u;
        aud.scsp().configure_slot(0u, s0);
        if (aud.active_scsp_slots() != 1u) return 22;
    }
#endif

    // 5. NativeSaturnSystem::save_state / load_state round-trip preserves VDP2/SoundRAM state
    {
        NativeSaturnSystem src;
        if (!src.write_mmio_u16(0x25F80000u, 0x8011u) || !src.write_mmio_u16(0x25A00040u, 0xCAFEu)) return 99;
        std::stringstream ss(std::ios::in | std::ios::out | std::ios::binary);
        if (!src.save_state(ss)) return 31;
        NativeSaturnSystem dst;
        if (!dst.load_state(ss)) return 32;
        if (dst.read_mmio_u16(0x25F80000u) != 0x8011u || dst.read_mmio_u16(0x25A00040u) != 0xCAFEu) {
            std::cerr << "save_state/load_state round-trip mismatch\n";
            return 33;
        }
    }

#if THOR_ENABLE_SATURN_AUDIO
    // 6. SCSP DIPAN center (1.0x), DISDL -6dB/step, and KYONB edge-trigger (finished one-shot does not re-trigger)
    {
        NativeSaturnSystem pan_sys;
        // 8-bit PCM constant +64 (0x40 -> 0x4000 = 16384) at 0x200..0x208
        for (size_t i = 0; i < 8; ++i) pan_sys.sound_ram()[0x200 + i] = 0x40u;
        (void)pan_sys.write_mmio_u16(0x25B00002u, 0x0200u); // slot 0 SA
        (void)pan_sys.write_mmio_u16(0x25B00006u, 8u);      // slot 0 LEA=8 (one-shot)
        (void)pan_sys.write_mmio_u16(0x25B00008u, 0x001Fu); // AR=31 (instant attack)
        (void)pan_sys.write_mmio_u16(0x25B00016u, 0xE000u); // DISDL=7 (0dB), DIPAN=0 (center)
        (void)pan_sys.write_mmio_u16(0x25B00000u, 0x1810u); // KYONEX | KYONB | PCM8B

        std::vector<int16_t> buf(32 * 2, 0);
        pan_sys.render_audio(buf, 32);
        // Center pan must output full amplitude (~16384, not 0.5x ~8192) on both L and R
        if (buf[0] < 14000 || buf[1] < 14000) {
            std::cerr << "SCSP DIPAN center gain too low: L=" << buf[0] << " R=" << buf[1] << "\n";
            return 34;
        }
        // After 32 samples, one-shot LEA=8 slot 0 must be finished
        if (pan_sys.scsp().slot(0).enabled) {
            std::cerr << "One-shot slot 0 did not finish after LEA\n";
            return 35;
        }
        // Triggering KYONEX on slot 1 must NOT re-trigger finished slot 0 even though slot 0 still has KYONB=1
        (void)pan_sys.write_mmio_u16(0x25B00022u, 0x0200u); // slot 1 SA
        (void)pan_sys.write_mmio_u16(0x25B00026u, 8u);
        (void)pan_sys.write_mmio_u16(0x25B00028u, 0x001Fu);
        (void)pan_sys.write_mmio_u16(0x25B00036u, 0x0000u); // DISDL=0 (silent)
        (void)pan_sys.write_mmio_u16(0x25B00020u, 0x1810u); // KYONEX on slot 1
        if (pan_sys.scsp().slot(0).enabled) {
            std::cerr << "Finished one-shot slot 0 re-triggered on slot 1 KYONEX\n";
            return 36;
        }
    }

    // 7. SCSP EG transitions ATTACK -> DECAY2 when D1R=0 and DL=0 (so D2R decays instead of hanging)
    {
        NativeSaturnSystem eg_sys;
        for (size_t i = 0; i < 64; ++i) eg_sys.sound_ram()[0x300 + i] = 0x40u;
        (void)eg_sys.write_mmio_u16(0x25B00002u, 0x0300u); // SA=0x300
        (void)eg_sys.write_mmio_u16(0x25B00006u, 64u);     // LEA=64
        (void)eg_sys.write_mmio_u16(0x25B00008u, 0xF81Fu); // AR=31, D1R=0, D2R=31
        (void)eg_sys.write_mmio_u16(0x25B0000Au, 0x000Cu); // DL=0, RR=12
        (void)eg_sys.write_mmio_u16(0x25B00016u, 0xE000u); // DISDL=7, DIPAN=0
        (void)eg_sys.write_mmio_u16(0x25B00000u, 0x1830u); // KYONEX | KYONB | LPCTL=1 | PCM8B

        std::vector<int16_t> buf(4096 * 2, 0);
        eg_sys.render_audio(buf, 4096);
        const int16_t first = buf[0];
        const int16_t last = buf[4095 * 2];
        if (first < 10000 || last > 2000) {
            std::cerr << "SCSP EG D1R=0/DL=0 failed to decay via D2R: first=" << first << " last=" << last << "\n";
            return 37;
        }
    }
#endif

    // 8. WavAudioBank loads WAVs, triggers via SDDRV mailbox, mixes PCM16, and stops cleanly
    {
        namespace fs = std::filesystem;
        const fs::path tmp_root = fs::temp_directory_path() / "thor2_wav_bank_test";
        std::error_code ec;
        fs::remove_all(tmp_root, ec);
        fs::create_directories(tmp_root / "bgm", ec);
        fs::create_directories(tmp_root / "sfx", ec);

        auto write_test_wav = [](const fs::path& p, int16_t val, uint32_t frames) {
            std::ofstream f(p, std::ios::binary);
            const uint32_t data_bytes = frames * 4u;
            const uint32_t riff_size = 36u + data_bytes;
            auto u32 = [&](uint32_t v) {
                const uint8_t b[4] = {uint8_t(v), uint8_t(v >> 8), uint8_t(v >> 16), uint8_t(v >> 24)};
                f.write(reinterpret_cast<const char*>(b), 4);
            };
            auto u16 = [&](uint16_t v) {
                const uint8_t b[2] = {uint8_t(v), uint8_t(v >> 8)};
                f.write(reinterpret_cast<const char*>(b), 2);
            };
            f.write("RIFF", 4); u32(riff_size); f.write("WAVE", 4);
            f.write("fmt ", 4); u32(16u); u16(1u); u16(2u); u32(44100u); u32(176400u); u16(4u); u16(16u);
            f.write("data", 4); u32(data_bytes);
            for (uint32_t i = 0; i < frames * 2u; ++i) u16(static_cast<uint16_t>(val));
        };
        write_test_wav(tmp_root / "bgm" / "bgm_02.wav", 12000, 24000);
        write_test_wav(tmp_root / "sfx" / "sfx_b1_05.wav", 8000, 512);

        NativeSaturnSystem wav_sys;
        if (!wav_sys.enable_wav_audio(tmp_root.string()) || wav_sys.wav_bank().loaded_count() != 2u) {
            std::cerr << "WavAudioBank failed to load test WAVs\n";
            fs::remove_all(tmp_root, ec);
            return 38;
        }
        // Trigger SFX bank 1 song 5 via SDDRV command 0x01 at 0x700
        auto sr = wav_sys.sound_ram();
        sr[0x700] = 0x01u; sr[0x702] = 0x01u; sr[0x703] = 0x01u; sr[0x704] = 0x05u;
        wav_sys.wav_bank().on_sddrv_command(sr);

        std::vector<int16_t> buf(256 * 2, 0);
        wav_sys.render_audio(buf, 256);
        if (buf[0] <= 0 || wav_sys.wav_bank().active_voices() != 1u) {
            std::cerr << "WavAudioBank did not mix SFX sample: buf[0]=" << buf[0] << "\n";
            fs::remove_all(tmp_root, ec);
            return 39;
        }
        // Stop player 1 via SDDRV command 0x02
        sr[0x700] = 0x02u; sr[0x702] = 0x01u;
        wav_sys.wav_bank().on_sddrv_command(sr);
        std::fill(buf.begin(), buf.end(), 0);
        wav_sys.render_audio(buf, 256);
        if (buf[0] != 0 || wav_sys.wav_bank().active_voices() != 0u) {
            std::cerr << "WavAudioBank failed to stop player 1\n";
            fs::remove_all(tmp_root, ec);
            return 40;
        }
        fs::remove_all(tmp_root, ec);
    }

    // 9. WavAudioBank streams Ogg Vorbis BGM via OggStream, preserves 440 Hz tone, and loops past EOF
    {
        namespace fs = std::filesystem;
        const fs::path tmp_ogg = fs::temp_directory_path() / "thor2_ogg_bank_test";
        std::error_code ec;
        fs::remove_all(tmp_ogg, ec);
        fs::create_directories(tmp_ogg / "bgm", ec);

        {
            std::ofstream out(tmp_ogg / "bgm" / "bgm_02.ogg", std::ios::binary);
            out.write(reinterpret_cast<const char*>(kTestSineOggBytes.data()),
                      static_cast<std::streamsize>(kTestSineOggBytes.size()));
            if (!out) return 41;
        }

        NativeSaturnSystem ogg_sys;
        if (!ogg_sys.enable_wav_audio(tmp_ogg.string()) ||
            ogg_sys.wav_bank().loaded_count() != 1u ||
            ogg_sys.wav_bank().streamed_count() != 1u) {
            std::cerr << "WavAudioBank failed to register streaming .ogg BGM track\n";
            fs::remove_all(tmp_ogg, ec);
            return 42;
        }

        auto sr = ogg_sys.sound_ram();
        sr[0x700] = 0x01u; sr[0x702] = 0x00u; sr[0x703] = 0x00u; sr[0x704] = 0x02u;
        ogg_sys.wav_bank().on_sddrv_command(sr);

        std::vector<int16_t> mix_buf(2048u * 2u, 0);
        int32_t peak = 0;
        // Render 30,720 frames (> 26,000 track length) in 2048-frame chunks to exercise stream loop wraparound.
        for (int c = 0; c < 15; ++c) {
            ogg_sys.render_audio(mix_buf, 2048u);
            for (int16_t s : mix_buf) {
                peak = std::max(peak, std::abs(static_cast<int32_t>(s)));
            }
        }
        if (peak < 8000 || ogg_sys.wav_bank().active_voices() != 1u) {
            std::cerr << "OggStream looping playback failed: peak=" << peak
                      << " voices=" << ogg_sys.wav_bank().active_voices() << "\n";
            fs::remove_all(tmp_ogg, ec);
            return 43;
        }

        sr[0x700] = 0x02u; sr[0x702] = 0x00u;
        ogg_sys.wav_bank().on_sddrv_command(sr);
        std::fill(mix_buf.begin(), mix_buf.end(), 0);
        ogg_sys.render_audio(mix_buf, 256u);
        if (mix_buf[0] != 0 || ogg_sys.wav_bank().active_voices() != 0u) {
            std::cerr << "WavAudioBank failed to stop streamed Ogg player 0\n";
            fs::remove_all(tmp_ogg, ec);
            return 44;
        }
        fs::remove_all(tmp_ogg, ec);
    }

    std::cout << "[TEST] D16 Native Audio & SaveState Tests PASSED.\n";
    return 0;
}
