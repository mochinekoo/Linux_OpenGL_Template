cmake_minimum_required(VERSION 3.28)
project(Linux_OpenGL_Template)

set(CMAKE_CXX_STANDARD 20)

add_executable(Linux_OpenGL_Template main.cpp
        MochinekoEngine/MochinekoEngine.cpp
        MochinekoEngine/MochinekoEngine.h)
target_link_libraries(Linux_OpenGL_Template PRIVATE
    glfw GL)