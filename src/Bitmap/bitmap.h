#pragma once
#include <stdint.h>

class Bitmap {
  public:
    constexpr Bitmap(int w, int h, const uint8_t* data):
      _width(w),
      _height(h),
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
    const int _width;
    const int _height;
    const uint8_t* _data;
};