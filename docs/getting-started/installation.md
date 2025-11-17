# Installation

## Prerequisites

- CMake 3.20+
- C++20 compiler
- Git

## Build Steps

```bash
# Clone repository
git clone https://github.com/ton-username/ton-repo-test.git
cd ton-repo-test

# Build
mkdir build && cd build
cmake ..
make
```

## Verify Installation

```bash
./ton-executable --version
```

!!! success "Installation Complete"
    You're ready to start developing!

!!! warning "Common Issues"
    If you encounter build errors, check that all dependencies are installed.
