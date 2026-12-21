#pragma once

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
    void RenderWidgets(glm::vec3 &lightposition);
    void UpdateLight(glm::vec3 &lightposition);
    
private:
    void NavBar();
    void Openfile();



public:
    float scale = 1.0f;
    glm::vec3 objcolor = {1.0f,1.0f,1.0f};
    glm::vec3 planecolor = {0.4f,0.4f,0.4f};
    glm::vec3 lightPos = {1.0f,1.0f,1.0f};
    glm::vec3 lightcubecolor = {1.0f,0.0f,1.0f};
    float rotatedegris = 1.0f;

    std::string m_filepath;
    bool m_newfile = false;
    bool m_exitok = false;
    bool m_clearok = false;
private:

};