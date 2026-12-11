#pragma once
#include <glfw/glfw3.h>
#include <imgui.h>
#include <backends/imgui_impl_opengl3.h>
#include <backends/imgui_impl_glfw.h>
#include <glm/glm.hpp>

class GUI
{
public:
    void ImguiInit(GLFWwindow* m_window);
    ~GUI(){};
    void CreateImGuiFrame() const;
    void RenderWidgets();
    void ImguiShutdown() const;
private:



public:
    float size = 1.0f;
    glm::vec3 colors = {1.0f,0.0f,1.0f};
    float degris = 1.0f;

};