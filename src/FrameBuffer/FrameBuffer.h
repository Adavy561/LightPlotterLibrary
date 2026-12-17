#pragma once
#include <stdint.h>

struct BufferMemoryLoc{
  int byteNum;
  int shiftNum;
};

class FrameBuffer {
  private:
    const int _width = 152;
    const int _height = 152;
    uint8_t _buffer[2888];
    bool validPoint(int x, int y);
    BufferMemoryLoc calcBufferIndex(int x, int y);

  public:
    void setPixel(int x, int y, bool bit);
    bool getPixel(int x, int y);
    uint8_t getBufferByte(int bytePos);
    uint8_t* getBufferReference();
    void clear();
};