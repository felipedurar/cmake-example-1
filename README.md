# CMake Project Template 1
A very simple CMake Template application

## Some Files Descriptions
- vcpkg.json
This file defines the external dependencies of the project when using vcpkg, a C/C++ package manager. It lists the libraries the project requires (for example fmt, boost, opencv, etc.), their versions or features, and sometimes metadata about the project itself. When vcpkg is integrated with CMake, this file allows dependencies to be automatically downloaded, built, and made available to the project during configuration.

- CMakePresets.json
This file provides predefined configuration presets for running CMake, making builds consistent and easier across machines and environments. It can define things like the generator (e.g., Ninja or Visual Studio), build directories, toolchains, cache variables, and build types (Debug/Release). Developers can then run commands like cmake --preset debug instead of manually specifying many configuration options.

- CMakeLists.txt
This is the main build configuration file for a CMake project. It defines the project, its targets (executables, libraries), source files, compiler options, dependencies, and build rules. CMake reads this file to generate the actual build system (such as Makefiles, Ninja files, or Visual Studio projects) that will compile and link the code.

## How to Configure, Compile and Run?
Since it is a CMake Projet you should Configure to generate a folder based on the Preset, Compile and them Run the project.

### Configure (Debug)
```
cmake --preset linux-debug
```

### Compile (Debug)
```
cmake --build --preset linux-debug
```

### Compile (Run)
```
./build/debug/src/meu_app
```

## Other examples
I'll release some other examples in different branches of this repo.

## License
MIT License

Copyright (c) 2026 Felipe Durar

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.

