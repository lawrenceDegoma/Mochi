#pragma once
#include <string>

class Mood{
public:
    enum class Emotion { Neutral, Happy, Sad, Excited, Angry };

private:
    Emotion currentEmotion;

public:
    Mood();
    void setEmotion(Emotion e);
    Emotion getEmotion() const;
    std::string getEmotionName() const;
};
