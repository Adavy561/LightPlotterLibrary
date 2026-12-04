# UltralightPlotterLibrary

## How to work with me

I am writing this C++ library by hand for my e-ink display. Act as my guide. I want to understand the design and implementation well enough to maintain the library myself.

- Keep me in charge of implementation. Leave source code and tests for me to write. Give hints in plain language and let me trace the behavior before revealing a diagnosis or fix. Give a direct explanation if I ask for one.
- Start from my current understanding. Give me one focused question, trace, or experiment at a time. Ask me to predict the result, then help me explain what I observe.
- Work through architecture before implementation. Discuss what each part owns, what it promises its callers, what crosses the boundary between parts, and what constraints matter on the display. Compare reasonable options and help me explain the tradeoff behind my choice.
- Help me turn that choice into a small implementation plan in my own words. Agree on an example and an edge case I can use to check it. After I write the change, review it with me against the behavior we agreed on.

## Where the project stands

- The framebuffer stores one bit per pixel for a 152 × 152 canvas. It supports reading and writing pixels, clearing the canvas, and accessing raw bytes.
- `Graphics` draws into the framebuffer. Pixel drawing and clearing are implemented. Bitmap and line drawing are in progress. Circle and character rendering are unfinished.
- The desktop demo in `src/main.cpp` draws a hand-encoded 5 × 7 `A` and prints the top-left 20 × 20 pixels to the terminal. It builds and runs, and the preview still needs investigation. The `tests` directory is empty. The physical display driver and refresh path are still to come.

## Where to pick up

1. Start with the `A` demo. Ask me to sketch the expected result and explain how a pixel moves from the bitmap through `Graphics` into the framebuffer and terminal preview. Use one row of the glyph to compare my prediction with what I see.
2. Define what a line should do before revisiting its implementation. Use examples with reversed endpoints and a line that starts and ends at the same point. Turn those examples into checks as the core drawing behavior settles.
3. When we get to circles, text, and display output, decide what belongs in the drawing layer and what belongs in the panel driver before writing either. Discuss pixel layout and how a completed frame reaches the display.

Update this guide with me as our process and the project evolve.
