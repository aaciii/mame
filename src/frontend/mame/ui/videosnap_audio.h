// license:BSD-3-Clause

#ifndef MAME_FRONTEND_UI_VIDEOSNAP_AUDIO_H
#define MAME_FRONTEND_UI_VIDEOSNAP_AUDIO_H

#pragma once

#include <atomic>
#include <chrono>
#include <memory>
#include <string>

namespace videosnap {

struct ffmpeg_api;

class audio_output
{
public:

	audio_output(ffmpeg_api const &ff, std::string filename, double media_origin, int volume,
			std::atomic<bool> &owner_cancel, std::atomic<double> &epoch);
	~audio_output();
	audio_output(audio_output const &) = delete;
	audio_output &operator=(audio_output const &) = delete;

	bool wait_ready(std::chrono::milliseconds timeout);
	std::string error() const;
	double lead_seconds() const;

private:

	struct implementation;
	std::unique_ptr<implementation> m_impl;
};
}

#endif // MAME_FRONTEND_UI_VIDEOSNAP_AUDIO_H
