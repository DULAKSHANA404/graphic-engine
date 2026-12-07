#include "../Core.h"
#include "Windows/Window.h"
#include "Renderer/Shaders.h"
#include "Renderer/Buffers.h"

class DLL_API Application
{
public:
    Application(){};
    virtual ~Application(){};

    void Run();
private:
    Window window;
    Engine::Program program;
    Engine::Shader VertexShader{ShaderType::vertexshader};
    Engine::Shader FragmentShader{ShaderType::fragmentshader};
    //Buffer VBO{BufferType::vertex};
    //Buffer EBO{BufferType::Index};


};