add_library(Engine SHARED 
    Src/Windows/Window.cpp
    Src/Engine/Application.cpp
    Src/Engine/Renderer/Buffers.cpp
    Src/Engine/Renderer/Shaders.cpp)

target_compile_definitions(Engine PRIVATE BUILD_DLL)

target_include_directories(Engine PUBLIC Engine Windows Src)

target_link_libraries(Engine PUBLIC glfw glad)