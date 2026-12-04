#include <stdint.h>
#include <cstring>
#include "FrameBuffer.h"

FrameBuffer::FrameBuffer(const int x, const int y) : xLim(x), yLim(y) {
  buffer<((x * y / 8) + ((x * y % 8) > 0))>;
}

BufferMemoryLoc FrameBuffer::calcBufferIndex(int x, int y) {
  int byteNum = (xLim*y+x) / 8;
  int shiftNum = (xLim*y+x) % 8;
  return BufferMemoryLoc{byteNum, shiftNum};
}

bool FrameBuffer::validPoint(int x, int y) {
  return x < xLim && y < yLim && x >= 0 && y >= 0 ;
}

void FrameBuffer::setPixel(int x, int y, bool bit) {
  // calc postion = y * 154 + x / 8 = buffer # remainer = <<
  if (!validPoint(x, y)) {
    return;
  }

  BufferMemoryLoc index = calcBufferIndex(x, y);

  if (bit == true) {
    buffer[index.byteNum] |= 1 << index.shiftNum;
  } else {
    buffer[index.byteNum] &= ~(1 << index.shiftNum);
  }
}

bool FrameBuffer::getPixel(int x, int y) {
  if (!validPoint(x, y)) {
    return false;
  }
  BufferMemoryLoc index = calcBufferIndex(x, y);
  return buffer[index.byteNum] >> index.shiftNum & 1;
}

uint8_t FrameBuffer::getBufferByte(int bytePos) {
  return buffer[bytePos];
}

uint8_t* FrameBuffer::getBufferReference() {
  return buffer;
} 

void FrameBuffer::clear() {
  std::memset(buffer, 0, sizeof(buffer));
};