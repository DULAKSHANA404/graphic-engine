#include "Application.h"
#include "Renderer/Data/Vertex/Vertex.h"
#include <glm/glm.hpp>


void Application::Start()
{

    //-------------------shader init-------------------------------------------------

    

    VertexShader.SetShaderData("Assets/Shaders/VertexShader.glsl");
    VertexShader.CompileShader(program.programId);
    ShaderErrorCheck(VertexShader.m_id, "Vertexshader");

    FragmentShader.SetShaderData("Assets/Shaders/FragmentShader.glsl");
    FragmentShader.CompileShader(program.programId);
    ShaderErrorCheck(FragmentShader.m_id, "fragmentshader");

    glLinkProgram(program.programId);



    //--------------------Buffer Init-----------------------------------------------
    


    VAO.Bind();

    VBO.SetData(verticies);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,GL_FLOAT,GL_FALSE,0,0);

    EBO.SetData(indicies);
    VAO.UnBind();
    
    //------------------------imgui init------------------------------------------------

    gui.ImguiInit(window.m_window);
}

void Application::Run()
{
    
    while(!window.IsWindowClose())
    {
        glClearColor(0.1f, 0.1f, 0.12f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT);

        VAO.Bind();
        program.UseProgram();
        program.SetFloat("size_of_traingle",gui.size);
        program.SetVec3("color_of_tringle",gui.colors);

        glm::mat4 fulltrasformmatrix = transform.FulltranformMatrix(gui.degris);

        program.SetMat4("fulltrasformmatrix",fulltrasformmatrix);
        glDrawElements(GL_TRIANGLES,36,GL_UNSIGNED_INT,0);
        
    //-----------------------imgui render calls-------------------------------------------

        gui.CreateImGuiFrame();
        gui.RenderWidgets();
        
        
        window.OnUpdate();
    }

    
    gui.ImguiShutdown();
}