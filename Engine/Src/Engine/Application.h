#pragma once

#include "../Core.h"
#include "Windows/Window.h"
#include "Renderer/Shaders.h"
#include "../GUI/gui.h"
#include "Scene/Light/Light.h"
#include "Scene/Camera/Camera.h"
#include "Renderer/Mesh.h"
#include "Renderer/Data/Vertex/Vertex.h"
#include <glm/glm.hpp>



//===============================================================================
//--------------------------variables--------------------------------------------
//===============================================================================



namespace
{
    constexpr float nearPlane  =     0.1f;
    constexpr float  farPlane  = 10000.0f;
    
    const std::string   VertexShaderPath  =   "Assets/Shaders/VertexShader.glsl";
    const std::string FragmentShaderPath  = "Assets/Shaders/FragmentShader.glsl";
}


//===============================================================================
//--------------------------Application--------------------------------------------
//===============================================================================


class DLL_API Application
{
public:
    Application(){};
    virtual ~Application(){};

    void   Run();
    void Start();

private:
    void InitShaders();
    void  InitMeshes();
    void   InitPlane();
    void     InitGUI();
    void    DrawMesh();
    void   DrawPlane();
    void  ClearScene();

private:
    Window window;

    Engine::Program program;

    Mesh PlaneMesh;

    Vertex vertex;

    Engine::Shader   VertexShader    {ShaderType::vertexshader};
    Engine::Shader FragmentShader  {ShaderType::fragmentshader};

    GUI       gui;
    Light   light;
    Camera camera;

private:
    bool m_HasNewObject = false;
    glm::mat4 viewProjection;
    unsigned int nextobjectid =1;
    std::vector<SceneObject> m_OBJECTs;
};