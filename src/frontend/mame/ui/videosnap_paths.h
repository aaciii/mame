// license:BSD-3-Clause

#ifndef MAME_FRONTEND_UI_VIDEOSNAP_PATHS_H
#define MAME_FRONTEND_UI_VIDEOSNAP_PATHS_H

#pragma once

#include <string>

namespace videosnap {

std::string local_video_path(std::string const &relative, std::string const &search_path);
}

#endif // MAME_FRONTEND_UI_VIDEOSNAP_PATHS_H
