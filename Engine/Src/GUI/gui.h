#pragma once
#include <glfw/glfw3.h>
#include <imgui.h>
#include <backends/imgui_impl_opengl3.h>
#include <backends/imgui_impl_glfw.h>

class GUI
{
public:
    void ImguiInit(GLFWwindow* m_window);
    ~GUI(){};
    void CreateImGuiFrame() const;
    void RenderWidgets() const;
    void ImguiShutdown() const;
private:

};