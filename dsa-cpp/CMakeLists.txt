cmake_minimum_required(VERSION 3.12)
project(dsa_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Build one executable by passing source path:
# cmake -S . -B build -DPROBLEM=problems/arrays/two_sum.cpp
set(PROBLEM "" CACHE STRING "Problem source file path relative to project root")

if(PROBLEM)
  add_executable(problem_runner ${PROBLEM})
  target_include_directories(problem_runner PRIVATE ${CMAKE_SOURCE_DIR})
else()
  message(STATUS "Set -DPROBLEM=<relative_source_path> to build a specific problem.")
endif()
