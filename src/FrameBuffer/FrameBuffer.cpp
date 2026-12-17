#include <stdint.h>
#include <cstring>
#include "FrameBuffer.h"

BufferMemoryLoc FrameBuffer::calcBufferIndex(int x, int y) {
  int byteNum = (_width*y+x) / 8;
  int shiftNum = (_width*y+x) % 8;
  return BufferMemoryLoc{byteNum, shiftNum};
}

bool FrameBuffer::validPoint(int x, int y) {
  return x < _width && y < _width && x >= 0 && y >= 0 ;
}

void FrameBuffer::setPixel(int x, int y, bool bit) {
  // calc postion = y * 154 + x / 8 = buffer # remainer = <<
  if (!validPoint(x, y)) {
    return;
  }

  BufferMemoryLoc index = calcBufferIndex(x, y);

  if (bit == true) {
    _buffer[index.byteNum] |= 1 << index.shiftNum;
  } else {
    _buffer[index.byteNum] &= ~(1 << index.shiftNum);
  }
}

bool FrameBuffer::getPixel(int x, int y) {
  if (!validPoint(x, y)) {
    return false;
  }
  BufferMemoryLoc index = calcBufferIndex(x, y);
  return _buffer[index.byteNum] >> index.shiftNum & 1;
}

uint8_t FrameBuffer::getBufferByte(int bytePos) {
  return _buffer[bytePos];
}

uint8_t* FrameBuffer::getBufferReference() {
  return _buffer;
} 

void FrameBuffer::clear() {
  std::memset(_buffer, 0, sizeof(_buffer));
};