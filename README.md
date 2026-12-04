# UltralightPlotterLibrary

I’m building a small C++ graphics library for my 152 × 152 e-ink display. I want to understand the whole path from setting a single pixel to refreshing the physical display, and be able to maintain the library myself.

## How I’m learning

I write the library code by hand and use AI as a guide. I use it to talk through architecture, compare tradeoffs, and trace behavior when I get stuck. Before implementing a feature, I try to decide what each part should own, what it should promise to callers, and how I’ll check that it works.

## Where it stands

The project is a desktop prototype built around a one-bit-per-pixel framebuffer. The terminal demo uses a hand-encoded 5 × 7 letter `A` to explore how packed bitmap data becomes pixels in the buffer.

I’m working on making the framebuffer reusable across display sizes and checking the drawing routines at the edges of the screen. Circles, text rendering, and refreshing the physical display are still ahead.
