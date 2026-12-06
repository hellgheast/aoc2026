cmake_minimum_required(VERSION 3.20)
set(CMAKE_CXX_COMPILER /home/hellgheast/dev/aoc/xpacks/.bin/g++)

project(aoc2026_day1_part2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS TRUE)

add_executable(aoc2026_day1_part2 src/main.cpp)

target_compile_options(aoc2026_day1_part2 PRIVATE
    -Wall -Wextra -Wpedantic -Weffc++ -Wconversion -Wsign-conversion
    $<$<CONFIG:Debug>:-Og>
)
