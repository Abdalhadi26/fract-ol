*This project has been created as part of the 42 curriculum by aayasrah.*

# fract-ol

![Mandelbrot and Julia](images/preview.png)

*Mandelbrot and a Julia set (`-0.8 0.156`). Preview made with the same formula, view and colours as the program.*

## Description

**fract-ol** is a graphical project that renders mathematical fractals in real-time using the MiniLibX library.

The program displays fractals by mapping each pixel to a point in the complex plane and applying an iterative escape-time algorithm. The number of iterations before a point "escapes" determines its color, creating beautiful fractal patterns.

This implementation includes:
- **Mandelbrot set** - Classic fractal where `z` starts at 0 and `c` varies per pixel
- **Julia set** - Fractal where `z` starts at the pixel position and `c` is a constant parameter
- **Smooth color gradients** - Psychedelic coloring based on iteration count

---

## Instructions

### Requirements
MiniLibX is not included. Put it into the project folder first:
```bash
git clone https://github.com/42Paris/minilibx-linux.git
```
On Debian or Ubuntu it needs `libx11-dev`, `libxext-dev` and `zlib1g-dev`.

### Compilation
```bash
make        # Compile the project
make clean  # Remove object files
make fclean # Remove all compiled files
make re     # Recompile from scratch
```

### Execution
```bash
./fractol mandelbrot
./fractol julia <real> <imaginary>

# Examples:
./fractol mandelbrot
./fractol julia -0.4 0.6
./fractol julia 0.285 0.01
./fractol julia -0.8 0.156
```

### Input

- **Mandelbrot**: No parameters needed
- **Julia**: Requires two double values (real and imaginary parts of constant `c`)
- Program displays usage instructions for invalid input

### Controls

- **Mouse wheel**: Zoom in and out
- **ESC**: Close window and exit
- **X button**: Close window and exit

---

## Resources

### Documentation & References

- [Mandelbrot Set - youtube](https://youtu.be/2JUAojvFpCo) - Mathematical background
- [Julia Set - Wikipedia](https://en.wikipedia.org/wiki/Julia_set) - Julia set explanation
- [MiniLibX Documentation](https://harm-smits.github.io/42docs/libs/minilibx) - Graphics library guide

### AI Usage
**NOTE:** AI was asked how it helped me in this project and the response is below.

AI tools (Claude AI) were used as learning and debugging assistants:

**Tasks:**
- Explaining complex number mathematics and the escape-time algorithm
- Understanding MiniLibX pixel buffer manipulation
- Debugging coordinate mapping and iteration formulas
- Understanding color gradient algorithms (Bernstein polynomials)

**Parts of project:**
- Planning: File structure and fractal algorithm design
- Implementation: Debugging rendering logic and mathematical formulas
- Testing: Identifying edge cases and visual bugs

**Note:** All code was written manually by the student. AI was used as a teaching tool, not a code generator.