#pragma once
#include <stdint.h>

class Bitmap {
  public:
    constexpr Bitmap(int w, int h, const uint8_t* data):
      _height(h),
      _width(w),
      _data(data)
    {}

    int width() const {
      return _width;
    }

    int height() const {
      return _height;
    }

    bool getPixel(int x, int y) const {
      int byteNum = (_width*y+x) / 8;
      int shiftNum = (_width*y+x) % 8;
      return (_data[byteNum] >> shiftNum) & 0x01;
    }

  private:
    const uint8_t* _data;
    const int _height;
    const int _width;
};