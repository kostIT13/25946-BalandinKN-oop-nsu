include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG        v1.14.0
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(robot_tests 
    tests.cpp 
    ${CMAKE_SOURCE_DIR}/robot.cpp
)

target_include_directories(robot_tests PRIVATE ${CMAKE_SOURCE_DIR})

target_link_libraries(robot_tests PRIVATE GTest::gtest GTest::gtest_main)

add_test(NAME robot_tests COMMAND robot_tests)