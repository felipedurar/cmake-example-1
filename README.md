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


