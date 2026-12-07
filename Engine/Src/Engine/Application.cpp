#include "Application.h"
#include <iostream>

void Application::Run()
{
    

    //-------------------shader init--------------------------------------------

    

    VertexShader.SetShaderData("Assets/Shaders/VertexShader.glsl");
    VertexShader.CompileShader(program.programId);
    ShaderErrorCheck(VertexShader.m_id, "Vertexshader");

    FragmentShader.SetShaderData("Assets/Shaders/FragmentShader.glsl");
    FragmentShader.CompileShader(program.programId);
    ShaderErrorCheck(FragmentShader.m_id, "fragmentshader");

    
    
    
    while(!window.IsWindowClose())
    {
        program.UseProgram();
        window.OnUpdate();
    }
}