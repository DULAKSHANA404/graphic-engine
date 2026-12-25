#pragma once
#include "../Engine/Renderer/Mesh.h"
#include <glfw/glfw3.h>
#include <imgui.h>
#include <backends/imgui_impl_opengl3.h>
#include <backends/imgui_impl_glfw.h>
#include <glm/glm.hpp>
#include <nfd.h>
#include <iostream>


class GUI
{
public:
    void ImguiInit(GLFWwindow* m_window);
    ~GUI();
    void CreateImGuiFrame() const;
    void RenderWidgets(glm::vec3 &lightposition,std::vector<SceneObject>& objects);
    void UpdateLight(glm::vec3 &lightposition);
    void RenderOBJWindows(std::vector<SceneObject>& objects);
    
private:
    void NavBar();
    void Openfile();
    void ObjectRePos(glm::vec3 &ObjPos);
    void Rotate(float &rotdegris);



public:
    glm::vec3 planecolor = {0.4f,0.4f,0.4f};
    glm::vec3 lightPos = {1.0f,1.0f,1.0f};

    std::string m_filepath;
    bool m_newfile = false;
    bool m_exitok = false;
    bool m_clearok = false;

private:

};