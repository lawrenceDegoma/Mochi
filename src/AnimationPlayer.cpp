#include "AnimationPlayer.h"

void AnimationPlayer::play(const Animation* anim){
    currentAnim = anim;
    currentFrame = 0;
    lastFrameTime = std::chrono::steady_clock::now();
}

const Bitmap* AnimationPlayer::update(){
    if (!currentAnim) return nullptr;

    auto now = std::chrono::steady_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(
        now - lastFrameTime).count();

    if (elapsed >= currentAnim->frameDelayMs){
      currentFrame = (currentFrame + 1) % currentAnim->frames.size();
      lastFrameTime = now;
    }

    return &currentAnim->frames[currentFrame];
}
