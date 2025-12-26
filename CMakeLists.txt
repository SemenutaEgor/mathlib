cmake_minimum_required(VERSION 3.16)

project(mathlib LANGUAGES CXX)

add_library(mathlib STATIC
    src/mathlib.cpp
)

target_include_directories(mathlib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(mathlib
    PUBLIC
        cxx_std_20
)
