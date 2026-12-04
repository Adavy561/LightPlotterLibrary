#pragma once
#include <stdint.h>

struct BufferMemoryLoc{
  int byteNum;
  int shiftNum;
};

template <int byteCount>

class FrameBuffer {
  private:
    uint8_t buffer;
    const int xLim;
    const int yLim;
    BufferMemoryLoc calcBufferIndex(int x, int y);
    bool validPoint(int x, int y);

  public:
    FrameBuffer(int x, int y);
    void setPixel(int x, int y, bool bit);
    bool getPixel(int x, int y);
    uint8_t getBufferByte(int bytePos);
    uint8_t* getBufferReference();
    void clear();
};