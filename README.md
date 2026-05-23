# Mandelbrot Set Visualizer & Animation

## Overview

This project is a Mandelbrot Set visualizer and animation generator written in C.

The program generates fractal images frame-by-frame using configurable commands and exports the results as bitmap images. The project demonstrates procedural graphics generation, fractal rendering, bitmap manipulation, and command-driven animation workflows.

---

# Features

- Mandelbrot Set rendering
- Fractal zooming
- Rotation support
- Camera movement
- Bitmap image export
- Frame-by-frame animation generation
- Configurable rendering commands

---

# Technologies Used

- C
- Bitmap image processing
- Fractal mathematics
- Command-line execution

---

# Project Structure

```text
finalproject/
│
├── main.c
├── defs.h
├── utils.h
├── image_utils.h
├── mandelbrotset.h
├── play.cfg
├── play2.cfg
├── music.wav
├── finalproject.mp4
└── a.exe
```

---

# How It Works

The program reads rendering commands from configuration files and generates Mandelbrot Set animation frames accordingly.

Supported operations include:

- Zoom
- Rotation
- Center movement
- Scene transitions

Generated frames are exported as bitmap images.

---

# Demo

The repository includes:

- Example configuration files
- A demonstration video (`finalproject.mp4`)

---

# Getting Started

## Requirements

- GCC compiler

## Compile

```bash
gcc main.c -o mandelbrot
```

## Run

```bash
./mandelbrot play.cfg
```

---

# Future Improvements

- Multithreaded rendering
- GPU acceleration
- Real-time interactive viewer
- Higher resolution rendering
- Custom color palettes

---

# Author

YasaminZahra Javadzadeh

Computer Engineering Student  
Iran University of Science and Technology
