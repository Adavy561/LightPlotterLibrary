#pragma once
#include "../FrameBuffer/FrameBuffer.h"
#include "../Bitmap/bitmap.h"

enum class PixelColors {
  BLACK,
  WHITE
};

struct Point {
  int x;
  int y;
};

class Graphics  {
  private:
    FrameBuffer* fb;

  public:
    Graphics(FrameBuffer* frameBuffer);
    void clearCanvas();
    void drawPixel(int xCoord, int yCoord, PixelColors color);
    void drawLine(Point xy1, Point xy2);
    void drawCircle(Point center, int radius);
    void drawBitmap(Point topLeft, Bitmap bitmap);
    void writeCharacter(Point xy);
};
