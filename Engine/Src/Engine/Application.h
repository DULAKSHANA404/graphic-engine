#pragma once

#include "../Core.h"
#include "Windows/Window.h"
#include "Renderer/Shaders.h"
#include "Renderer/Buffers.h"
#include "../GUI/gui.h"
#include "Scene/Transform.h"

class DLL_API Application
{
public:
    Application(){};
    virtual ~Application(){};

    void Run();
    void Start();
    
private:
    Window window;
    

    Engine::Program program;
    Engine::Shader VertexShader{ShaderType::vertexshader};
    Engine::Shader FragmentShader{ShaderType::fragmentshader};

    Engine::Buffer VBO{BufferType::vertex};
    Engine::Buffer EBO{BufferType::Index};

    Engine::VAO VAO{};

    GUI gui;

    Transform transform{WindowsProperty::width,WindowsProperty::height};


};