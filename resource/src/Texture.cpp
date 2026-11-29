
#include "Texture.hpp"
#include <filesystem>
#include <iostream>

namespace rc {

rc::Texture::Texture(const std::filesystem::path &texturePath) {
  int w, h;
  uint8_t *pPixels = stbi_load(texturePath.c_str(), &w, &h, nullptr, 4);
  std::clog << "Texture: " << texturePath << "size: " << w << ' ' << h << '\n';
  pixels_.assign(pPixels, pPixels + w * h * 4);
  stbi_image_free(pPixels);
}

// TODO: test this 
} // namespace rc
