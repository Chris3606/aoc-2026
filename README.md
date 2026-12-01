# aoc-2026

Advent of Code 2026 solutions. Each language lives in its own top-level directory.

## C++

C++26, built with Clang 23, libstdc++ 16, lld, CMake, and Ninja. The toolchain lives in a dev container: open the `C++` folder
in VS Code and run "Dev Containers: Reopen in Container". To change versions, edit `LLVM_VERSION` or
`GCC_VERSION` (libstdc++) in `C++/.devcontainer/Dockerfile` and rebuild the container.

Then, in the container:

```sh
cmake --preset debug            # or: debug-analyzers (clang-tidy), release (-O3, LTO)
cmake --build --preset debug
./build/aoc/aoc <DAY> [-s]      # -s uses the sample input
```

Debug presets enable the address and undefined behavior sanitizers (`-DENABLE_ASAN=OFF` to disable).

Inputs go in `C++/aoc/inputs/` as `dayNN.txt` (not committed) and `dayNN_sample.txt`.

To start a new day, run `python3 new_day.py <DAY>`, then add the new files to `aoc/CMakeLists.txt` and the day to
`aoc/src/main.cpp`.
