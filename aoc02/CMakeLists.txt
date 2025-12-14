cmake_minimum_required(VERSION 4.1)
project(aoc02)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)

add_executable(aoc02 main.cpp)

target_sources( aoc02 PUBLIC FILE_SET
        CXX_MODULES FILES utils.ixx)
