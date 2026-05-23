# Mandelbrot Set Visualizer & Animation

## Overview

This project is a C-based Mandelbrot Set visualizer and animation generator. It reads configuration commands, generates fractal images frame-by-frame, and exports bitmap outputs that can be combined into animations or videos.

The project demonstrates:

- Low-level programming in C
- Image generation and bitmap manipulation
- Fractal mathematics and visualization
- Command-based rendering workflows
- File handling and memory management
- Procedural graphics generation

This repository is a strong portfolio project because it combines mathematical visualization with systems-level programming.

---

# Features

- Mandelbrot Set rendering
- Dynamic zooming into fractals
- Rotation support
- Camera/center movement
- Animation frame generation
- Bitmap image export
- Configurable rendering commands
- Video demonstration included

---

# Technologies Used

- C
- Bitmap image generation
- Command-line execution
- Fractal mathematics

---

# Project Structure

```text
finalproject/
│
├── main.c                 # Main application entry point
├── defs.h                 # Shared definitions and structures
├── utils.h                # Utility functions
├── image_utils.h          # Image processing helpers
├── mandelbrotset.h        # Mandelbrot rendering logic
├── play.cfg               # Example configuration file
├── play2.cfg              # Additional configuration example
├── music.wav              # Audio used in demo
├── finalproject.mp4       # Project demonstration video
└── a.exe                  # Compiled executable
```

---

# How It Works

The application:

1. Reads configuration commands
2. Generates Mandelbrot Set frames
3. Applies transformations such as:
   - Zoom
   - Rotation
   - Center movement
   - Scene changes
4. Exports generated bitmap frames
5. Creates smooth fractal animations

---

# Example Commands

The program supports commands such as:

- `Zoom`
- `Rotate`
- `Center`
- `Hold`
- `Room`

These commands allow the rendering parameters and camera position to change dynamically over time.

---

# Learning Outcomes

Through this project, I practiced:

- Procedural image generation
- Working with bitmap image formats
- Memory management in C
- Structuring medium-sized C projects
- Parsing and executing command workflows
- Mathematical visualization

---

# Demo

The repository includes:

- Example configuration files
- Rendered outputs
- A demonstration video (`finalproject.mp4`)

---

# Future Improvements

Potential future improvements include:

- Multithreaded rendering
- GPU acceleration
- Real-time interactive viewer
- Color palette customization
- Higher resolution rendering
- Direct video export support
- GUI implementation

---

# Getting Started

## Requirements

- GCC compiler
- Windows/Linux terminal

## Compile

```bash
gcc main.c -o mandelbrot
```

## Run

```bash
./mandelbrot play.cfg
```

---

# Suggested Repository Names

- `mandelbrot-visualizer`
- `fractal-animation-engine`
- `mandelbrot-renderer-c`

---

# Resume Description

Developed a Mandelbrot Set visualization and animation engine in C featuring configurable camera movement, zooming, bitmap rendering, and procedural fractal generation.

---

# Author

Your Name

Computer Science Student
