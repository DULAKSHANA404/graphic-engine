#include "Application.h"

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

void Application::ClearScene()
{
    if (gui.m_clearok)
    {
        vertex.Clear();
        m_OBJECTs.clear();
        nextobjectid = 1;
        gui.m_clearok = false;
        m_HasNewObject = false;
    }
}

void Application::InitMeshes()
{
    //-------------------------object--------------------------------------

    if (gui.m_newfile == true)
    {
        vertex.GetFilepath(gui.m_filepath);

        auto verts = vertex.MeshVerticies();
        auto inds  = vertex.MeshIndicies();

        SceneObject obj;
        obj.id = nextobjectid++;
        obj.name = "mesh #" + std::to_string(obj.id);
        obj.mesh.InitMesh(verts, inds);
        obj.indexCount = static_cast<unsigned int>(inds.size());

        m_OBJECTs.push_back(std::move(obj));

        gui.m_newfile = false;
        m_HasNewObject = true;
    } 
}


void Application::DrawMesh()
{
     if (m_HasNewObject)
    {
        for (auto& obj : m_OBJECTs)
        {
            glm::mat4 objModel = obj.GetModelMatrix();

            obj.mesh.m_VAO.Bind();
            program.SetMat4("model", objModel);

            
            glm::mat4 objMVP = viewProjection * objModel;
            program.SetVec3("color_of_tringle", obj.color);
            program.SetMat4("fulltrasformmatrix", objMVP);
            

            obj.mesh.DrawMesh(obj.indexCount);
<<<<<<< HEAD
=======
            vertex.Clear();
>>>>>>> 971ef6c (final-i-guess)
            obj.mesh.m_VAO.UnBind();
        }
    }
}

void Application::DrawPlane()
{
    glm::mat4 floorModel = glm::translate(glm::mat4(1.0f), glm::vec3(0.0f, -1.0f, -5.0f));
    glm::mat4 floorMVP = viewProjection * floorModel;

    PlaneMesh.m_VAO.Bind();
    gui.planecolor = {1.0f,1.0f,1.0f};
    program.SetVec3("color_of_tringle",gui.planecolor);
    program.SetMat4("model", floorModel);
    program.SetMat4("fulltrasformmatrix", floorMVP);
    PlaneMesh.DrawMesh(sizeof(floorIndices));
    PlaneMesh.m_VAO.UnBind();


}

void Application::InitPlane()
{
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
    InitPlane();
    //--------------------imgui init----------------------------------------------
    InitGUI();
}
void Application::Run()
{

    while(!window.IsWindowClose())
    {
        if(gui.m_exitok)
        {
            break;
        }

        ClearScene();
        

        window.ClearBufferBIT();

        window.SetWindowsProperty(WindowsProperty::width,WindowsProperty::height);
        float aspect = static_cast<float>(WindowsProperty::width) /static_cast<float>(WindowsProperty::height);
        glm::mat4 m_projectionMatrix = glm::perspective(glm::radians(45.0f), aspect, nearPlane,farPlane);


        glm::mat4 m_worldtoviewmetrix = camera.GetWorldToViewMatrix();
        viewProjection = m_projectionMatrix * m_worldtoviewmetrix;

        program.UseProgram();

        program.SetVec3("lightposition", light.lightposition);
        program.SetVec3("lightcolor",light.lightcolor);
        program.SetVec3("campos",camera.position);

        //----------------------------obj----------------------------------------

        InitMeshes();
        DrawMesh();

        //----------------------------plane (floor)-------------------------------

        DrawPlane();

        
        //----------------------imgui render calls-------------------------------------------



        gui.CreateImGuiFrame();
        gui.RenderWidgets(light.lightposition,m_OBJECTs);

        window.OnUpdate();
    }
}