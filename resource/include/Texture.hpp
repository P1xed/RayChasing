
#pragma once

#include "stb/stb_image.h"
#include <filesystem>
#include <vector>

namespace rc {

class Texture {
  size_t width_, height_;
  std::vector<uint8_t> pixels_;

public:
  Texture(const Texture &) = delete;
  Texture &operator=(const Texture &) = delete;
  Texture(Texture &&) = delete;
  Texture &operator=(Texture &&) = delete;
  explicit Texture(const std::filesystem::path &texturePath);

private:
};

} // namespace rc
