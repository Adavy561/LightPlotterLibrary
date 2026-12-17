# UltralightPlotterLibrary

I’m building a small C++ graphics library for my 152 × 152 e-ink display. I want to understand the whole path from setting a single pixel to refreshing the physical display, and be able to maintain the library myself.

## How I’m learning

I write the library code by hand and use AI as a guide. I use it to talk through architecture, compare tradeoffs, and trace behavior when I get stuck. Before implementing a feature, I try to decide what each part should own, what it should promise to callers, and how I’ll check that it works.
