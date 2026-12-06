cmake_minimum_required(VERSION 3.16)
project(ModularHouseTask14_1 LANGUAGES CXX)

add_executable(house_factory
    main.cpp
    house.h
    docs.h
    builder.h
    builder.cpp
    modular.h
    modular.cpp)

target_compile_features(house_factory PRIVATE cxx_std_17)
