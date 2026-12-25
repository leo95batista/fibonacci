cmake_minimum_required(VERSION 3.17)
project(fibonacci C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_path(GMP_INCLUDE_DIR gmp.h REQUIRED)
find_library(GMP_LIBRARY gmp REQUIRED)

add_executable(${PROJECT_NAME} main.c)
target_compile_options(${PROJECT_NAME} PRIVATE -Wall -Wextra -Wpedantic)
target_include_directories(${PROJECT_NAME} PRIVATE ${GMP_INCLUDE_DIR})
target_link_libraries(${PROJECT_NAME} PRIVATE ${GMP_LIBRARY})
