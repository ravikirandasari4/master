# master

OS_Programms
===========

This project contains small C programs and examples that demonstrate operating system and system-level programming concepts.

Contents
--------
- exec: Example of using `exec()` to replace the current process image.
- fifo: Named pipe (FIFO) examples with `sender` and `recv` programs.
- fork: `fork()` example demonstrating process creation.
- makefile: Arithmetic programs with a custom Makefile workflow.
- OS: Another arithmetic example with source files and a custom build driver.
- pipe: Unnamed pipe example.
- pthread: POSIX thread example.
- segments: Memory segment example.
- sharedobjects: Shared object and static library examples (`libarith.so`, `libarith.a`).
- staticlib: Static library example using `libarith.a`.
- syscall: System call examples and helper files.
- zombie: Zombie process example.

Build and run
-------------
- Use `make` in any directory that contains a `Makefile`.
- For individual programs without a Makefile, compile with `gcc`, for example:

  ```sh
  cd fork
  gcc fork.c -o fork
  ./fork
  ```

- For library examples:

  ```sh
  cd sharedobjects
  make
  ```

- For FIFO and pipe examples, run sender/receiver binaries from the respective folders.

Notes
-----
- The repository is organized by OS concept rather than by a single application.
- Most subdirectories include both source code (`.c`) and compiled executables.
- This README is focused on the actual project structure and examples present in `OS_Programms`.