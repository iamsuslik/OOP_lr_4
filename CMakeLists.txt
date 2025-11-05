cmake_minimum_required(VERSION 3.12)
project(Lab04)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основная программа
add_executable(lab04 main.cpp)

# Google Test через FetchContent
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

# Тесты
add_executable(tests tests.cpp)
target_link_libraries(tests gtest gtest_main)
enable_testing()
add_test(NAME AllTests COMMAND tests)
