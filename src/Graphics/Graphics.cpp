#include "Graphics.h"
#include "../FrameBuffer/FrameBuffer.h"
#include "../Bitmap/bitmap.h"
#include <cmath>
#include <iostream>

Graphics::Graphics(FrameBuffer* frameBuffer) {
  fb = frameBuffer;
};

void Graphics::drawPixel(int xCoord, int yCoord, PixelColors color) {
  fb->setPixel(xCoord, yCoord, (color==PixelColors::BLACK));
}

void Graphics::clearCanvas() {
  fb->clear();
}

int getSign(int val) {
  return (val > 0) - (val < 0);
}

void Graphics::drawLine(Point xy1, Point xy2) {
  int signedDx = xy2.x - xy1.x;
  int signedDy = xy2.y - xy1.y;

  int dx = std::abs(signedDx); 
  int dy = std::abs(signedDy); 

  int error = 0;
  
  if (dx >= dy) {
    int y = xy1.y;
    int dir = getSign(signedDy);
    int driverDir = getSign(signedDx);

    for (int x = xy1.x; x<=xy2.x; x+=driverDir) {
      Graphics::drawPixel(x, y, PixelColors::BLACK);
      error+= dy;

      if (error > dx) {
        y += dir;
        error -= dx;
      }
    }
  } else {
    int x = xy1.x;
    int dir = getSign(signedDx);
    int driverDir = getSign(signedDy);

    for (int y = xy1.y; y<=xy2.y; y+=driverDir) {
      Graphics::drawPixel(x, y, PixelColors::BLACK);
      error+= dx;

      if (error > dy) {
        x += dir;
        error -= dy;
      }
    }
  }
}

void Graphics::drawCircle(Point center, int radius) {}

void Graphics::drawBitmap(Point topLeft, Bitmap bitmap) {
  for (int y_iter = 0; y_iter < bitmap.height(); y_iter++) {
    for (int x_iter = 0; x_iter < bitmap.height(); x_iter++) {
      std::cout << "Turn:" << topLeft.x + x_iter << " " << topLeft.y + y_iter << "\n";
      if (bitmap.getPixel(x_iter, y_iter) == true) {
        Graphics::drawPixel(topLeft.x + x_iter, topLeft.y + y_iter, PixelColors::BLACK);
        std::cout << "Printed:" << topLeft.x + x_iter << " " << topLeft.y + y_iter << "\n";
      }
    }
  }
}

void writeCharacter(Point xy) {}