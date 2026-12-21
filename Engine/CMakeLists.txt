add_library(Engine SHARED 
    Src/Windows/Window.cpp
    Src/Engine/Application.cpp
    Src/Engine/Renderer/Buffers.cpp
    Src/Engine/Renderer/Shaders.cpp
    Src/Engine/Scene/Light/Light.cpp
    Src/GUI/gui.cpp
    Src/Engine/Scene/Camera/Camera.cpp
    Src/Engine/Renderer/Mesh.cpp
    Src/Engine/Renderer/Data/Vertex/Vertex.cpp)

target_compile_definitions(Engine PRIVATE BUILD_DLL)

target_include_directories(Engine PUBLIC Src)

target_link_libraries(Engine PUBLIC glfw glad imgui glm assimp nfd)