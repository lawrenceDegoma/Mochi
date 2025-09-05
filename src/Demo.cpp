#include "Demo.h"

void renderToConsole(const Bitmap& bmp){
    for (int y=0; y<bmp.height; y++){
      for (int x=0; x<bmp.width; x++){
        std::cout << (bmp.getPixel(x, y) ? "@" : " ");
      }
      std::cout << "\n";
    }
    std::cout << "----\n";
}

void runDemo(){
      Bitmap frame1(5, 5, {
        0,1,0,1,0,
        0,0,0,0,0,
        0,0,1,0,0,
        0,0,0,0,0,
        0,1,1,1,0
    });

    Bitmap frame2(5, 5, {
        0,1,0,1,0,
        0,0,0,0,0,
        0,0,0,0,0,
        0,0,0,0,0,
        0,1,1,1,0
    });

    Animation blink("Blink", 500);
    blink.addFrame(frame1);
    blink.addFrame(frame2);

    AnimationPlayer player;
    player.play(&blink);

    while (true) {
        const Bitmap* frame = player.update();
        if (frame) {
            system("clear"); // or "CLS" on Windows
            renderToConsole(*frame);
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
}
