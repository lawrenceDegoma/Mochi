#include "Face.h"

Face::Face(const std::string& name, const std::string& art) 
  : name(name), art(art){}

std::string Face::getName() const{
  return name;
}

void Face::draw(
#ifdef ARDUINO
  Adafruit_SSD1306& display
#else
    bool dummy
#endif
) const {
#ifdef ARDUINO
  display.clearDisplay();
  display.setCursor(0, 0);
  display.print(art.c_str());
  display.display();
#else
  std::cout << art << std::endl;
#endif
}
