cmake_minimum_required(VERSION 3.16)
project(RobotFactoryTask13_1 LANGUAGES CXX)

add_executable(robot_factory
    main.cpp
    robot.h
    robot.cpp
    quad.h
    quad.cpp
    cargo.h
    cargo.cpp
    auto_cargo.h
    auto_cargo.cpp
    robot_creator.h
    robot_creator.cpp
    quad_creator.h
    quad_creator.cpp
    cargo_creator.h
    cargo_creator.cpp
    auto_creator.h
    auto_creator.cpp)

target_compile_features(robot_factory PRIVATE cxx_std_17)
