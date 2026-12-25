cmake_minimum_required(VERSION 3.32)
project(MeshChess LANGUAGES CXX)

find_package(SDL3 REQUIRED)

add_executable(meshchess
    include/application.hpp
    src/application.cpp
    src/main.cpp
)

target_include_directories(meshchess PRIVATE "include")

target_link_libraries(meshchess PRIVATE SDL3::SDL3)

set_target_properties(meshchess PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)