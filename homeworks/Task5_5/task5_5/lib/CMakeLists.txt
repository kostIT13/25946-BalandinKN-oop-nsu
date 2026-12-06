cmake_minimum_required(VERSION 3.16)
project(ordinary_lib_project LANGUAGES CXX)

add_library(ordinary_lib INTERFACE)

target_include_directories(ordinary_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})

target_compile_features(ordinary_lib INTERFACE cxx_std_17)
