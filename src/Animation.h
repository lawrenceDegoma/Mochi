#pragma once
#include "Bitmap.h"
#include <vector>
#include <string>

class Animation{
public:
  std::string name;
  std::vector<Bitmap> frames;
  int frameDelayMs;

  Animation(const std::string& n, int delay)
    : name(n), frameDelayMs(delay) {}

  void addFrame(const Bitmap& frame){
    frames.push_back(frame);
  }
};
