#include "Application.h"
#include <iostream>

void Application::Run()
{
    

    //-------------------shader init--------------------------------------------

    

    VertexShader.SetShaderData("Renderer/Data/Assets/Shaders/VertexShader.glsl");
    VertexShader.CompileShader(program.programId);
    ShaderErrorCheck(VertexShader.m_id, "Vertexshader");
    FragmentShader.SetShaderData("Renderer/Data/Assets/Shaders/FragmentShader.glsl");
    FragmentShader.CompileShader(program.programId);

    
    
    
    while(!window.IsWindowClose())
    {
        program.UseProgram();
        window.OnUpdate();
    }
}