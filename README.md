# 🖼️ PPM Image Viewer

A lightweight image viewer written in **C** using **SDL2** that renders images in the [PPM (Portable Pixmap)](https://netpbm.sourceforge.net/doc/ppm.html) format.

## 📸 Features

- Parse and render PPM image files (P3 and P6 formats)
- Display images in a native SDL2 window
- Lightweight and dependency-minimal — only requires SDL2
- Clean pixel-accurate rendering

## 🛠️ Dependencies

- [SDL2](https://www.libsdl.org/) — Simple DirectMedia Layer
- GCC or any C99-compatible compiler
- Make

Install SDL2 on Ubuntu/Debian:
```bash
sudo apt install libsdl2-dev
```

## 🚀 Build & Run

```bash
# Clone the repository
git clone https://github.com/YOUR_USERNAME/ppm-image-viewer.git
cd ppm-image-viewer

# Build the project
make

# Run with a PPM image
./ppm_viewer assets/sample.ppm
```

## 🧹 Clean Build Artifacts

```bash
make clean
```

## 📁 Project Structure

```
ppm-image-viewer/
├── src/
│   └── main.c        # Main source file
├── assets/           # Sample PPM images
├── Makefile          # Build system
├── .gitignore        # Git ignore rules
└── README.md         # Project documentation
```

## 📄 PPM Format

PPM (Portable Pixmap) is a simple uncompressed image format:

```
P3
# Optional comment
<width> <height>
<max_color_value>
R G B R G B ...
```

- **P3** — ASCII encoded RGB values
- **P6** — Binary encoded RGB values

## 📝 License

This project is open source and available under the [MIT License](LICENSE).
