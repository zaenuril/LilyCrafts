cmake_minimum_required(VERSION 3.20)

project(Lily VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(raylib STATIC IMPORTED)

set_target_properties(raylib PROPERTIES
    IMPORTED_LOCATION "C:/raylib/build/raylib/libraylib.a"
    INTERFACE_INCLUDE_DIRECTORIES "C:/raylib/src"
)

add_executable(Lily
    src/main.cpp
    src/camera.cpp
    src/game.cpp
    src/player.cpp
    src/weapon.cpp
    src/enemy.cpp
)

target_include_directories(Lily PRIVATE
    src
    include
)
target_link_libraries(Lily PRIVATE
    raylib
    winmm
    gdi32
    opengl32
)
