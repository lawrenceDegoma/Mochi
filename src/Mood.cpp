#include "Mood.h"

Mood::Mood() : currentEmotion(Emotion::Neutral){}

void Mood::setEmotion(Emotion e){
  currentEmotion = e;
}

Mood::Emotion Mood::getEmotion() const{
  return currentEmotion;
}

std::string Mood::getEmotionName() const{
  switch(currentEmotion){
    case Emotion::Neutral: return "Neutral";
    case Emotion::Happy: return "Happy";
    case Emotion::Sad: return "Sad";
    case Emotion::Excited: return "Excited";
    case Emotion::Angry: return "Angry";
    default: return "Unknown";
  }
}
