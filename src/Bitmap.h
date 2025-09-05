#pragma once
#include <vector>

class Bitmap{
public:
  int width, height;
  std::vector<uint8_t> pixels;

  Bitmap(int w, int h, const std::vector<uint8_t>& data)
    : width(w), height(h), pixels(data) {}

  uint8_t getPixel(int x, int y) const{
    return pixels[y * width + x];
  }
};
