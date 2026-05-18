cmake_minimum_required(VERSION 4.2)
project(FirstSDLGame)

set(CMAKE_CXX_STANDARD 20)

add_executable(FirstSDLGame main.cpp)

find_package(SDL3 CONFIG REQUIRED)
target_link_libraries(FirstSDLGame PRIVATE SDL3::SDL3)
