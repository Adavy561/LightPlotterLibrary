#include "FrameBuffer/FrameBuffer.h"
#include "Graphics/Graphics.h"
#include "Bitmap/bitmap.h"
#include "Fonts/5_7_font.h"
#include <iostream>

FrameBuffer fb;

void frameBufferTests(FrameBuffer fb);
void printBuffer(FrameBuffer& fb);
void lineDrawTests(Graphics graphics);

const PixelColors BLACK = PixelColors::BLACK;
const PixelColors WHITE = PixelColors::WHITE;


constexpr Bitmap A(5, 7, A_data);

int main() {
  
  // frameBufferTests(fb);

  Graphics graphics = Graphics(&fb);
  graphics.clearCanvas();

  // lineDrawTests(graphics);

  graphics.drawBitmap(Point{5,5}, A);

  printBuffer(fb);

  return 0;
}

// void lineDrawTests(Graphics graphics) {
  // To be honest I've grown a bit borded of chasing down edge cases. I will have an ai go back through and correct and optimize when I finish this version.

  // ===== Horizontal =====

  // Left -> Right
  // graphics.drawLine({0,0}, {10,0});

  // Right -> Left
  // graphics.drawLine({10,0}, {0,0}); // fail


  // // ===== Vertical =====

  // // Top -> Bottom
  // graphics.drawLine({5,5}, {5,15});

  // // Bottom -> Top
  // graphics.drawLine({5,15}, {5,5});


  // // ===== Perfect 45° =====

  // // Down Right
  // graphics.drawLine({0,0}, {10,10});

  // // Up Left
  // graphics.drawLine({10,10}, {0,0});

  // // Down Left
  // graphics.drawLine({10,0}, {0,10});

  // // Up Right
  // graphics.drawLine({0,10}, {10,0});


  // // ===== Shallow (<45°) =====

  // // Down Right
  // graphics.drawLine({5,4}, {10,8});

  // // Up Left
  // graphics.drawLine({10,8}, {5,4});

  // // Up Right
  // graphics.drawLine({2,19}, {10,13});

  // // Down Left
  // graphics.drawLine({10,13}, {2,19});


  // // ===== Steep (>45°) =====

  // // Down Right
  // graphics.drawLine({3,5}, {5,10});

  // // Up Left
  // graphics.drawLine({5,10}, {3,5});

  // // Up Right
  // graphics.drawLine({5,15}, {10,8});

  // // Down Left
  // graphics.drawLine({10,8}, {5,15});


  // // ===== Very shallow =====

  // graphics.drawLine({0,0}, {153,20});
  // graphics.drawLine({153,20}, {0,0});


  // // ===== Very steep =====

  // graphics.drawLine({0,0}, {20,153});
  // graphics.drawLine({20,153}, {0,0});


  // // ===== Degenerate =====

  // // Single pixel
  // graphics.drawLine({7,7}, {7,7});

  // // Touch each corner
  // graphics.drawLine({0,0}, {153,153});
  // graphics.drawLine({153,0}, {0,153});
  // graphics.drawLine({0,153}, {153,0});
  // graphics.drawLine({153,153}, {0,0});
// }

void frameBufferTests(FrameBuffer fb) {
  fb.setPixel(0,0,true);
  bool result = fb.getPixel(0,0);
  std::cout << "Expected: true, Actual: " << std::boolalpha << result << "\n";
  
  fb.setPixel(0,0,false);
  result = fb.getPixel(0,0);
  std::cout << "Expected: false, Actual: " << std::boolalpha << result << "\n";
  
  fb.setPixel(153,153,true);
  result = fb.getPixel(153,153);
  std::cout << "Expected: true, Actual: " << std::boolalpha << result << "\n";
  
  fb.setPixel(154,154,true);
  result = fb.getPixel(154,154);
  std::cout << "Expected: false, Actual: " << std::boolalpha << result << "\n";

  fb.clear();
  result = fb.getPixel(153,153);
  std::cout << "Expected: false, Actual: " << std::boolalpha << result << "\n";
}

void printBuffer(FrameBuffer& fb){
  // smaller for now will set to 152 when needed
  for (int y=0; y < 20; y++){
    std::cout << "\n" << y;
    for (int x=0; x < 20; x++){
      bool pixel = fb.getPixel(x,y);

      if (pixel == true) {std::cout << "#";}
      else {std::cout << ".";}
    }
  }
}