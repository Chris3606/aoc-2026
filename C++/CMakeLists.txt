cmake_minimum_required(VERSION 3.28)

project(aoc-2026 VERSION 1.0.0 LANGUAGES CXX)

if(NOT CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
    message(FATAL_ERROR "This project expects Clang (found ${CMAKE_CXX_COMPILER_ID}).  Configure with one of the presets.")
endif()

######## Options ########
set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# No modules in use.  Scanning for them adds flags to compile_commands.json that clangd/clang-tidy don't need.
set(CMAKE_CXX_SCAN_FOR_MODULES OFF)

# Picked up by clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(ENABLE_LTO "Whether or not to enable link-time optimization for release modes." ON)
option(ENABLE_ASAN "Whether or not to enable the address and undefined behavior sanitizers for debug modes." ON)

add_link_options(-fuse-ld=lld)

######## Build-type specific flags ########
if(ENABLE_ASAN)
    add_compile_options($<$<CONFIG:Debug>:-fsanitize=address,undefined>)
    add_link_options($<$<CONFIG:Debug>:-fsanitize=address,undefined>)
endif()

if(ENABLE_LTO)
    set(CMAKE_INTERPROCEDURAL_OPTIMIZATION_RELEASE ON)
endif()

add_subdirectory(aoc)
