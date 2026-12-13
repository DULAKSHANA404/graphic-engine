#include "Application.h"
#include "Renderer/Data/Vertex/Vertex.h"
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>

void Application::InitShaders()
{
    VertexShader.SetShaderData(VertexShaderPath);
    VertexShader.CompileShader(program.programId);
    ShaderErrorCheck(VertexShader.m_id, "Vertexshader");

    FragmentShader.SetShaderData(FragmentShaderPath);
    FragmentShader.CompileShader(program.programId);
    ShaderErrorCheck(FragmentShader.m_id, "fragmentshader");

    glLinkProgram(program.programId);
}

void Application::InitMeshes()
{
    //-------------------------cube--------------------------------------

    Cubemesh.InitMesh(verticies,indicies);
    //--------------------------plane----------------------------------

    PlaneMesh.InitMesh(floorVertices,floorIndices);
}

void Application::InitGUI() 
{ 
    gui.ImguiInit(window.m_window);
}

void Application::Start()
{
    //-------------------shader init----------------------------------------------
    InitShaders();
    //-------------------Buffer Init----------------------------------------------
    InitMeshes();
    //--------------------imgui init----------------------------------------------
    InitGUI();
}

void Application::Run()
{

    while(!window.IsWindowClose())
    {
        window.ClearBufferBIT();

        window.SetWindowsProperty(WindowsProperty::width,WindowsProperty::height);
        float aspect = static_cast<float>(WindowsProperty::width) /static_cast<float>(WindowsProperty::height);
        glm::mat4 m_projectionMatrix = glm::perspective(glm::radians(45.0f), aspect, nearPlane,farPlane);


        glm::mat4 m_worldtoviewmetrix = camera.GetWorldToViewMatrix();
        glm::mat4 viewProjection = m_projectionMatrix * m_worldtoviewmetrix;

        program.UseProgram();

        program.SetVec3("lightposition", light.lightposition);
        program.SetVec3("ambiantlight",  light.AmbiantLight);



        //----------------------------cube----------------------------------------


        glm::mat4 cubeModel =
            glm::translate(glm::mat4(1.0f), glm::vec3(0.0f, 0.0f, -5.0f)) *
            glm::rotate(glm::mat4(1.0f), glm::radians(gui.degris), glm::vec3(0.0f, 1.0f, 0.0f)) *
            glm::scale(glm::mat4(1.0f), glm::vec3(gui.size));  
        glm::mat4 cubeMVP = viewProjection * cubeModel;

        Cubemesh.m_VAO.Bind();
        program.SetVec3("color_of_tringle", gui.cubecolors);
        program.SetMat4("model", cubeModel);
        program.SetMat4("fulltrasformmatrix", cubeMVP);
        Cubemesh.DrawMesh(sizeof(indicies));
        Cubemesh.m_VAO.UnBind();




        //----------------------------plane (floor)-------------------------------




        glm::mat4 floorModel = glm::translate(glm::mat4(1.0f), glm::vec3(0.0f, -1.0f, -5.0f));
        glm::mat4 floorMVP = viewProjection * floorModel;

        PlaneMesh.m_VAO.Bind();
        program.SetVec3("color_of_tringle",gui.planecolor);
        program.SetMat4("model", floorModel);
        program.SetMat4("fulltrasformmatrix", floorMVP);
        PlaneMesh.DrawMesh(sizeof(floorIndices));
        PlaneMesh.m_VAO.UnBind();

        //light cube

        glm::mat4 lightcubeModel =
            glm::translate(glm::mat4(1.0f), light.lightposition) *
            glm::rotate(glm::mat4(1.0f), glm::radians(0.0f), glm::vec3(0.0f, 1.0f, 0.0f)) *
            glm::scale(glm::mat4(1.0f), glm::vec3(0.1f,0.1f,0.1f));  
        glm::mat4 lightcubeMVP = viewProjection * lightcubeModel;

        Cubemesh.m_VAO.Bind();
        program.SetVec3("color_of_tringle", gui.lightcubecolor);
        program.SetMat4("model", lightcubeModel);
        program.SetMat4("fulltrasformmatrix", lightcubeMVP);
        Cubemesh.DrawMesh(sizeof(indicies));
        Cubemesh.m_VAO.UnBind();

        //-----------------------imgui render calls-------------------------------------------



        gui.CreateImGuiFrame();
        gui.RenderWidgets(light.lightposition);

        window.OnUpdate();
    }
}