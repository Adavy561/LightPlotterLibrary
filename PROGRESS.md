# Progress checkpoint

## Current goal

The framebuffer uses compile-time width and height with inline, one-bit-per-pixel storage. The user is writing the C++ changes by hand; guide with explanations and focused questions rather than editing source or tests.

## Current state

- `src/FrameBuffer/FrameBuffer.h` declares `FrameBuffer<Width, Height>` and sizes its byte array with `(Width * Height + 7) / 8`. Bounds and pixel-to-byte indexing use the template dimensions.
- `src/FrameBuffer/FrameBuffer.cpp` still defines public methods as `FrameBuffer::...`, without template declarations/arguments. These definitions are not currently set up as template definitions.
- `src/main.cpp` declares a global `FrameBuffer<152, 152> fb`.
- The existing `Graphics` member/constructor and helper function declarations still refer to `FrameBuffer` without dimensions, so the new type has not yet been propagated through its callers.
- `main()` calls `graphics.clearCanvas()` before drawing, but the framebuffer has no constructor that initializes its bytes. Discuss initialization before relying on pixel operations in other call paths.
- A compile command was suggested, but no compiler (`g++`, `clang++`, or `cl`) was found on the assistant's PATH. The project has no build-system files at the root.

## Next step

Explain that declaring the framebuffer before `Graphics` is useful for lifetime/order, but does not resolve type mismatches. Guide the user through the boundary: `Graphics` needs to refer to the same dimensioned framebuffer type. Then discuss the template-definition choice: make definitions visible in the header (or an included implementation file) for arbitrary dimensions, or keep them in a `.cpp` and explicitly instantiate supported dimension pairs.

Once the user updates the code, review the changed call sites and help them compile. Do not write source code or tests for them unless they ask to change that preference.
