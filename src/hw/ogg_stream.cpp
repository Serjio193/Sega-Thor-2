/// @file ogg_stream.cpp
/// @brief Incremental Ogg bitstream container parser & Vorbis I streaming PCM16 reader.

#include "thor/hw/ogg_stream.hpp"
#include "thor/hw/vorbis_internal.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <fstream>
#include <vector>

namespace thor::hw {

namespace {

uint32_t rd_le32(const uint8_t* p) noexcept {
    return uint32_t(p[0]) | (uint32_t(p[1]) << 8) | (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
}

uint64_t rd_le64(const uint8_t* p) noexcept {
    return static_cast<uint64_t>(rd_le32(p)) | (static_cast<uint64_t>(rd_le32(p + 4u)) << 32);
}

struct OggPageInfo {
    uint64_t file_offset = 0u;
    uint8_t header_type = 0u;
    uint64_t granule_pos = 0u;
    uint32_t serial_no = 0u;
    std::vector<uint8_t> segments;
    std::vector<uint8_t> body;
};

} // namespace

struct OggStream::Impl {
    std::ifstream file;
    uint64_t file_size = 0u;
    uint64_t audio_start_offset = 0u;
    uint32_t vorbis_serial = 0u;
    size_t total_frames = 0u;
    size_t decoded_frame_cursor = 0u;

    vorbis_detail::VorbisCodec codec;
    bool codec_ready = false;

    std::vector<uint8_t> pkt_accum;
    std::vector<std::vector<uint8_t>> pending_packets;
    size_t pending_pkt_idx = 0u;
    std::vector<int16_t> out_pcm;
    size_t out_frame_off = 0u;

    bool read_next_page(OggPageInfo& page) {
        std::array<uint8_t, 27> hdr{};
        if (!file.read(reinterpret_cast<char*>(hdr.data()), static_cast<std::streamsize>(hdr.size()))) {
            return false;
        }
        if (std::memcmp(hdr.data(), "OggS", 4) != 0 || hdr[4] != 0u) return false;
        page.file_offset = static_cast<uint64_t>(file.tellg()) - 27u;
        page.header_type = hdr[5];
        page.granule_pos = rd_le64(hdr.data() + 6u);
        page.serial_no = rd_le32(hdr.data() + 14u);
        const uint8_t seg_cnt = hdr[26];
        page.segments.resize(seg_cnt);
        if (seg_cnt > 0u &&
            !file.read(reinterpret_cast<char*>(page.segments.data()), static_cast<std::streamsize>(seg_cnt))) {
            return false;
        }
        size_t body_bytes = 0u;
        for (uint8_t s : page.segments) body_bytes += s;
        page.body.resize(body_bytes);
        if (body_bytes > 0u &&
            !file.read(reinterpret_cast<char*>(page.body.data()), static_cast<std::streamsize>(body_bytes))) {
            return false;
        }
        return true;
    }

    bool pump_next_vorbis_page() {
        pending_packets.clear();
        pending_pkt_idx = 0u;
        OggPageInfo page;
        while (read_next_page(page)) {
            if (vorbis_serial != 0u && page.serial_no != vorbis_serial) continue;
            if ((page.header_type & 0x01u) == 0u && !pkt_accum.empty()) {
                pkt_accum.clear();
            }
            size_t body_off = 0u;
            for (uint8_t seg : page.segments) {
                if (seg > 0u) {
                    pkt_accum.insert(pkt_accum.end(),
                                     page.body.begin() + static_cast<ptrdiff_t>(body_off),
                                     page.body.begin() + static_cast<ptrdiff_t>(body_off + seg));
                    body_off += seg;
                }
                if (seg < 255u) {
                    pending_packets.push_back(std::move(pkt_accum));
                    pkt_accum.clear();
                }
            }
            if (!pending_packets.empty()) return true;
        }
        return false;
    }

    bool read_packet(std::vector<uint8_t>& pkt_out) {
        while (pending_pkt_idx >= pending_packets.size()) {
            if (!pump_next_vorbis_page()) return false;
        }
        pkt_out = std::move(pending_packets[pending_pkt_idx++]);
        return true;
    }

    void scan_total_frames() {
        total_frames = 0u;
        if (file_size < 27u) return;
        const uint64_t tail_start = (file_size > 65536u) ? (file_size - 65536u) : 0u;
        const size_t scan_len = static_cast<size_t>(file_size - tail_start);
        std::vector<uint8_t> tail(scan_len);
        file.clear();
        file.seekg(static_cast<std::streamoff>(tail_start), std::ios::beg);
        if (!file.read(reinterpret_cast<char*>(tail.data()), static_cast<std::streamsize>(scan_len))) {
            return;
        }
        for (size_t i = scan_len; i >= 27u; --i) {
            const size_t pos = i - 27u;
            if (std::memcmp(tail.data() + pos, "OggS", 4) == 0 && tail[pos + 4u] == 0u) {
                if (rd_le32(tail.data() + pos + 14u) == vorbis_serial) {
                    const uint64_t gp = rd_le64(tail.data() + pos + 6u);
                    if (gp != ~0ULL) {
                        total_frames = static_cast<size_t>(gp);
                        break;
                    }
                }
            }
        }
    }
};

OggStream::OggStream() = default;
OggStream::~OggStream() = default;
OggStream::OggStream(OggStream&&) noexcept = default;
OggStream& OggStream::operator=(OggStream&&) noexcept = default;

bool OggStream::open(const std::string& path) {
    close();
    auto im = std::make_unique<Impl>();
    im->file.open(path, std::ios::binary | std::ios::ate);
    if (!im->file) return false;
    const auto end_pos = im->file.tellg();
    if (end_pos <= 0) return false;
    im->file_size = static_cast<uint64_t>(end_pos);
    im->file.seekg(0, std::ios::beg);

    OggPageInfo first_page;
    if (!im->read_next_page(first_page)) return false;
    im->vorbis_serial = first_page.serial_no;
    im->file.seekg(0, std::ios::beg);

    std::vector<uint8_t> pkt;
    if (!im->read_packet(pkt) || !vorbis_detail::parse_id_header(pkt, im->codec)) return false;
    if (!im->read_packet(pkt) || !vorbis_detail::parse_comment_header(pkt)) return false;
    if (!im->read_packet(pkt) || !vorbis_detail::parse_setup_header(pkt, im->codec)) return false;

    // Record byte boundary after the setup header page/packets so loop seeks jump directly to audio.
    if (im->pending_pkt_idx < im->pending_packets.size()) {
        // Rare case where audio packet shared setup page: re-open seek starts on current page; reset clears audio.
        im->audio_start_offset = static_cast<uint64_t>(im->file.tellg());
        // Fall back to starting from offset 0 + skipping 3 headers if audio shared the setup page.
        im->audio_start_offset = 0u;
    } else {
        im->audio_start_offset = static_cast<uint64_t>(im->file.tellg());
    }

    const auto resume_pos = im->file.tellg();
    im->scan_total_frames();
    im->file.clear();
    im->file.seekg(resume_pos, std::ios::beg);
    im->codec_ready = true;
    impl_ = std::move(im);
    return true;
}

void OggStream::close() noexcept {
    impl_.reset();
}

bool OggStream::is_open() const noexcept {
    return impl_ && impl_->codec_ready;
}

int OggStream::channels() const noexcept {
    return impl_ ? impl_->codec.channels : 0;
}

uint32_t OggStream::sample_rate() const noexcept {
    return impl_ ? impl_->codec.sample_rate : 0u;
}

size_t OggStream::total_pcm_frames() const noexcept {
    return impl_ ? impl_->total_frames : 0u;
}

bool OggStream::seek_pcm_frame(size_t frame_index) {
    if (!impl_ || !impl_->codec_ready) return false;
    Impl& im = *impl_;
    im.file.clear();
    im.pkt_accum.clear();
    im.pending_packets.clear();
    im.pending_pkt_idx = 0u;
    im.out_pcm.clear();
    im.out_frame_off = 0u;
    vorbis_detail::reset_decoder_overlap(im.codec);

    if (im.audio_start_offset == 0u) {
        im.file.seekg(0, std::ios::beg);
        std::vector<uint8_t> skip;
        if (!im.read_packet(skip) || !im.read_packet(skip) || !im.read_packet(skip)) return false;
    } else {
        im.file.seekg(static_cast<std::streamoff>(im.audio_start_offset), std::ios::beg);
    }
    im.decoded_frame_cursor = 0u;
    if (frame_index == 0u) return true;

    // Skip whole Ogg pages whose granule_pos stays strictly before target (with 1-page margin for overlap).
    uint64_t prev_page_end_gp = 0u;
    uint64_t seek_page_off = static_cast<uint64_t>(im.file.tellg());
    OggPageInfo page;
    while (im.read_next_page(page)) {
        if (page.serial_no != im.vorbis_serial) continue;
        if (page.granule_pos != ~0ULL && page.granule_pos >= frame_index) {
            break;
        }
        if (page.granule_pos != ~0ULL) {
            prev_page_end_gp = page.granule_pos;
            seek_page_off = static_cast<uint64_t>(im.file.tellg());
        }
    }
    im.file.clear();
    im.file.seekg(static_cast<std::streamoff>(seek_page_off), std::ios::beg);
    im.decoded_frame_cursor = static_cast<size_t>(prev_page_end_gp);

    // Decode & discard until `decoded_frame_cursor >= frame_index` so overlap state is seamlessly primed.
    std::vector<uint8_t> pkt;
    std::vector<int16_t> tmp;
    while (im.decoded_frame_cursor < frame_index && im.read_packet(pkt)) {
        if (!vorbis_detail::decode_audio_packet(im.codec, pkt, tmp)) return false;
        const size_t got = tmp.size() / 2u;
        if (im.decoded_frame_cursor + got > frame_index) {
            im.out_pcm = std::move(tmp);
            im.out_frame_off = frame_index - im.decoded_frame_cursor;
            im.decoded_frame_cursor = frame_index;
            return true;
        }
        im.decoded_frame_cursor += got;
    }
    return true;
}

size_t OggStream::read_frames_i16(int16_t* out_stereo_frames, size_t max_frames) {
    if (!impl_ || !impl_->codec_ready || !out_stereo_frames || max_frames == 0u) return 0u;
    Impl& im = *impl_;
    size_t written = 0u;

    while (written < max_frames) {
        if (im.total_frames > 0u && im.decoded_frame_cursor >= im.total_frames) break;
        const size_t avail_frames = (im.out_pcm.size() / 2u) - im.out_frame_off;
        if (avail_frames > 0u) {
            size_t take = std::min(max_frames - written, avail_frames);
            if (im.total_frames > 0u) {
                take = std::min(take, im.total_frames - im.decoded_frame_cursor);
            }
            if (take == 0u) break;
            std::memcpy(out_stereo_frames + written * 2u,
                        im.out_pcm.data() + im.out_frame_off * 2u,
                        take * 2u * sizeof(int16_t));
            im.out_frame_off += take;
            im.decoded_frame_cursor += take;
            written += take;
            continue;
        }
        std::vector<uint8_t> pkt;
        if (!im.read_packet(pkt)) break;
        if (!vorbis_detail::decode_audio_packet(im.codec, pkt, im.out_pcm)) break;
        im.out_frame_off = 0u;
    }
    return written;
}

} // namespace thor::hw
