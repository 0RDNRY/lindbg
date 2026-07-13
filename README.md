# lindbg

> A modern Linux debugger built in **C++20** using Linux's `ptrace` API.

`lindbg` is a command-line debugger for Linux that allows you to inspect and control running programs. It implements core debugging functionality including software breakpoints, register inspection, memory inspection, ELF parsing, DWARF-based source debugging, and instruction stepping.

---

## ✨ Features

- Software breakpoints
- Register inspection
- Memory inspection
- ELF symbol parsing
- DWARF debug information
- Source-level debugging
- Instruction stepping
- Interactive command-line interface

---

## 🚀 Quick Start

### Clone the repository

```bash
git clone https://github.com/0RDNRY/lindbg.git
cd lindbg
```

### Build

```bash
mkdir build
cd build

cmake -G Ninja ..

ninja
```

### Run

```bash
./lindbg examples/hello
```

---

## 🖥 Example Session

```text
$ ./lindbg examples/hello

Started debugging process 12345

lindbg> break main
Breakpoint 1 set

lindbg> continue
Hit breakpoint

lindbg> registers
...

lindbg> memory
...

lindbg> quit
```

---

## 🛠 Technologies

- C++20
- CMake
- Linux `ptrace`
- ELF
- DWARF
- libelfin
- linenoise

---

## 📂 Repository Structure

```text
include/        Header files
src/            Source code
examples/       Sample programs
docs/           Documentation
tests/          Tests
third_party/    External dependencies
assets/         Images and demo assets
```

---

## 🎯 Motivation

This project was built to better understand how native Linux debuggers work internally by exploring low-level process control, executable formats, and debugging information.

---

## 🗺 Roadmap

### Completed

- [x] Launch and trace Linux processes
- [x] Software breakpoints
- [x] Register inspection
- [x] Memory inspection
- [x] ELF parsing
- [x] DWARF parsing
- [x] Source-level debugging

### Planned

- [ ] Improved command parser
- [ ] Better help system
- [ ] Colored terminal output
- [ ] Command aliases
- [ ] GitHub Actions
- [ ] TUI mode

---

## 🙏 Acknowledgements

This project was developed while learning Linux debugging internals using public documentation and educational resources. The excellent Linux debugger series by TartanLlama was one of the references used to understand the underlying concepts and implementation techniques.

---

## 📄 License

This project is licensed under the MIT License.