cmake_minimum_required(VERSION 4.0)
set (CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(openglproject)

add_executable(openglproject src/main.cpp)
target_sources(openglproject PUBLIC src/general.cpp src/imgui.cpp src/input.cpp src/state.cpp)

add_library(openglprojectlib STATIC src/glad.c)

target_include_directories(openglprojectlib PUBLIC include)
target_include_directories(openglprojectlib PUBLIC src/lib)

file(GLOB IMGUI imgui/*.cpp imgui/*.h imgui/backends/imgui_impl_glfw.cpp imgui/backends/imgui_impl_glfw.h
    imgui/backends/imgui_impl_opengl3.cpp imgui/backend/imgui_impl_opengl3.h)
set(IMGUI_SRC ${IMGUI})
add_library(imgui STATIC ${IMGUI_SRC})
target_include_directories(imgui PUBLIC imgui imgui/backends)

target_link_libraries(openglproject PUBLIC imgui)
target_link_libraries(openglproject PUBLIC openglprojectlib)
target_link_libraries(openglproject PUBLIC glfw)
