#include <iostream>
#include "tgl/screen.h"
#include "tgl/draw.h"

int main() {
    screen main(100,50);
    tglInit();
    tglColor(ivec3(255,0,0));
    tglDrawPixel(0,0,main);
    tglDrawLine(5,5,6,60,main);
    tlgDrawTriangle(0,5,10,5,5,10,main);
    for (int i = 0; i < 10; i++) {
        tglResetDraw(main);
        tglDrawScreen(main);
    }
    return 0;
}