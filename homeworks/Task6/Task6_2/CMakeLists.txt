cmake_minimum_required(VERSION 3.16)
project(QuadrupedRobot CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(robot_lib STATIC robot.cpp)
target_include_directories(robot_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

add_executable(robot main.cpp)
target_link_libraries(robot PRIVATE robot_lib)

enable_testing()
add_subdirectory(tests)