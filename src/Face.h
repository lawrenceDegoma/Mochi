#pragma once
#include <string>

#ifdef ARDUINO
#include <Adafruit_SSD1306.h>
#else
#include <iostream>
#endif

class Face{
  std::string name;
  std::string art;

public:
  Face(const std::string& name, const std::string& art);

  std::string getName() const;
  void draw(

#ifdef ARDUINO
  Adafruit_SSD1306& display
#else
    bool dummy = true
#endif
  ) const;
};
