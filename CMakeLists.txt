cmake_minimum_required(VERSION 3.32)
project(MeshChess LANGUAGES CXX)

add_executable(meshchess
    src/main.cpp
)

set_target_properties(meshchess PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)