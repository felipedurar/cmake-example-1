cmake_minimum_required(VERSION 3.21)

project(MeuProjeto
    VERSION 0.1.0
    DESCRIPTION "Exemplo CMake para o Medium + vcpkg manifest mode"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(src)
