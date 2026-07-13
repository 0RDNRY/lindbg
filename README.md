# lindbg

A lightweight Linux debugger built from scratch in modern C++.

## Goals

- Learn modern C++
- Understand Linux process debugging
- Explore ptrace, ELF and DWARF
- Build a debugger from first principles

## Tech Stack

- C++20
- CMake
- Ninja
- Linux

## Current Status

🚧 Under Development

## Roadmap

- [x] Project setup
- [ ] Debugger class
- [ ] Launch target process
- [ ] ptrace integration
- [ ] Breakpoints
- [ ] Register inspection
- [ ] Memory inspection
- [ ] Source-level debugging

## Build

```bash
mkdir build
cd build
cmake -G Ninja ..
ninja
./lindbg
```