#pragma once
#include "Animation.h"
#include <chrono>

class AnimationPlayer{
  const Animation* currentAnim = nullptr;
  size_t currentFrame = 0;
  std::chrono::steady_clock::time_point lastFrameTime;

public:
  void play(const Animation* anim);

  const Bitmap* update();
};
