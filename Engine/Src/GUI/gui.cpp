#include "gui.h"

void GUI::ImguiInit(GLFWwindow* m_window)
{
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.ConfigFlags |= ImGuiConfigFlags_DockingEnable;

    ImGui::StyleColorsDark();
    ImGui_ImplGlfw_InitForOpenGL(m_window,true);
    ImGui_ImplOpenGL3_Init("#version 330");
}

void GUI::CreateImGuiFrame() const
{
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplGlfw_NewFrame();
    ImGui::NewFrame();
}

void GUI::RenderWidgets() 
{   ImGui::DockSpaceOverViewport(0,ImGui::GetMainViewport(),ImGuiDockNodeFlags_PassthruCentralNode);

    ImGui::Begin("control");
    if(ImGui::CollapsingHeader("Cube",ImGuiTreeNodeFlags_DefaultOpen))
    {
        ImGui::SliderFloat("size",&size,0.0f,2.0f);
        ImGui::ColorEdit3("color",&cubecolors.x,0);
        ImGui::SliderFloat("rotate",&degris,0.0f,360.0f);
    }

    if(ImGui::CollapsingHeader("Light",ImGuiTreeNodeFlags_DefaultOpen))
    {
        
    }

    ImGui::End();

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}

GUI::~GUI()
{
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
}