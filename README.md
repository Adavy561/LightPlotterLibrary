# UltralightPlotterLibrary

I’m building a small C++ graphics library for my 152 × 152 e-ink display. I want to understand the whole path from setting a single pixel to refreshing the physical display, and be able to maintain the library myself. Decisions are made using ai as a guide, but every line you see is painstakingly typed by hand

Full debug compile:

g++ -std=c++17 -Wall -Wextra -I src .\src\main.cpp .\src\Graphics\Graphics.cpp .\src\FrameBuffer\FrameBuffer.cpp -o .\src\main.exe

Compile:

g++ -std=c++17 -I src .\src\main.cpp .\src\Graphics\Graphics.cpp .\src\FrameBuffer\FrameBuffer.cpp -o .\src\main.exe
