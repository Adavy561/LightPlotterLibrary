#pragma once
#include <stdint.h>

struct BufferMemoryLoc{
  int byteNum;
  int shiftNum;
};

template <int Width, int Height>

class FrameBuffer {
  private:
    uint8_t buffer[(Width * Height + 7) / 8];
    inline BufferMemoryLoc calcBufferIndex(int x, int y) {
      int byteNum = (Width*y+x) / 8;
      int shiftNum = (Width*y+x) % 8;
      return BufferMemoryLoc{byteNum, shiftNum};
    }
    inline bool validPoint(int x, int y) {
      return x < Width && y < Height && x >= 0 && y >= 0 ;
    }

  public:
    void setPixel(int x, int y, bool bit);
    bool getPixel(int x, int y);
    uint8_t getBufferByte(int bytePos);
    uint8_t* getBufferReference();
    void clear();
};