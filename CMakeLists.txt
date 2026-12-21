cmake_minimum_required(VERSION 3.16)

project(grapic_engine)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

add_subdirectory(dependencies/glfw)

add_subdirectory(dependencies/glm)

add_subdirectory(dependencies/assimp)

add_subdirectory(dependencies/nativefiledialog-extended)

add_library(glad STATIC dependencies/glad/src/glad.c)
target_include_directories(glad PUBLIC dependencies/glad/include)

add_library(imgui STATIC 
    dependencies/imgui/imgui.cpp
    dependencies/imgui/imgui_draw.cpp
    dependencies/imgui/imgui_tables.cpp
    dependencies/imgui/imgui_widgets.cpp
    dependencies/imgui/backends/imgui_impl_glfw.cpp
    dependencies/imgui/backends/imgui_impl_opengl3.cpp)

target_include_directories(imgui PUBLIC dependencies/imgui)

target_link_libraries(imgui PRIVATE glfw)

add_subdirectory(Engine)
add_subdirectory(Sandbox)