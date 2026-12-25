#include "gui.h"

#include <iostream>

void GUI::ImguiInit(GLFWwindow* m_window)
{
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.ConfigFlags |= ImGuiConfigFlags_DockingEnable;

    ImGui::StyleColorsDark();
    ImGui_ImplGlfw_InitForOpenGL(m_window,true);
    ImGui_ImplOpenGL3_Init("#version 330");

    NFD_Init();
}

void GUI::CreateImGuiFrame() const
{
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplGlfw_NewFrame();
    ImGui::NewFrame();
}

void GUI::RenderWidgets(glm::vec3 &lightposition,std::vector<SceneObject>& objects) 
{   ImGui::DockSpaceOverViewport(0,ImGui::GetMainViewport(),ImGuiDockNodeFlags_PassthruCentralNode);

    //nav bar
    NavBar();

    //============obj controls===================

    ImGui::Begin("control");

    RenderOBJWindows(objects);

    ImGui::End();

    //===============================================

    //=============light controls=========================
    
    ImGui::Begin("Light");

    UpdateLight(lightposition);
    
    ImGui::End();

    //================================================

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}

//====================main================================

void GUI::RenderOBJWindows(std::vector<SceneObject>& objects)
{
    
    for(auto& obj : objects)
    {
        ImGui::PushID(obj.id);
        std::string title = obj.name +"##obj_"+std::to_string(obj.id);
        if(ImGui::CollapsingHeader(title.c_str(),ImGuiTreeNodeFlags_DefaultOpen))
        {
            //===========for size===================

            ImGui::SliderFloat("size",&obj.scale,0.0f,2.0f);

            //===========for color=================

            ImGui::ColorEdit3("color",&obj.color.x,0); 

            //============for rotate===============

            ImGui::Text("For Positioning");

            ImGui::RadioButton("x",&obj.activeRotAxis,0);ImGui::SameLine();
            ImGui::RadioButton("y",&obj.activeRotAxis,1);ImGui::SameLine();
            ImGui::RadioButton("z",&obj.activeRotAxis,2);

            (obj.activeRotAxis==0) ? Rotate(obj.rotAngles.x) : obj.activeRotAxis==1 ? Rotate(obj.rotAngles.y) : (obj.activeRotAxis==2) ? Rotate(obj.rotAngles.z) : Rotate(obj.rotAngles.y);
            

            //================for position============

            ObjectRePos(obj.position);
        }
        ImGui::PopID();
    }
}

void GUI::Rotate(float &rotdegris)
{
    ImGui::SliderFloat("Rotate",&rotdegris,0.0f,360.0f);
}
void GUI::UpdateLight(glm::vec3 &lightposition)
{
    if(ImGui::CollapsingHeader("Light",ImGuiTreeNodeFlags_DefaultOpen))
    {
        ImGui::SliderFloat3("light",&lightposition.x,-10.0f,10.0f);
    }
}

void GUI::ObjectRePos(glm::vec3 &ObjPos)
{
    ImGui::SliderFloat3("Position",&ObjPos.x,-10.0,10.0);
}

void GUI::NavBar()
{
    if(ImGui::BeginMainMenuBar())
    {
        if(ImGui::BeginMenu("File"))
        {
            if(ImGui::MenuItem("New","Ctrl+n"))
            {
                m_clearok = true;
            }

            if(ImGui::MenuItem("Open","Ctrl+o"))
            {
                Openfile();
            }

            ImGui::Separator();

            if(ImGui::MenuItem("Exit"))
            {
                m_exitok = true;
            }
            ImGui::EndMenu();
        }
        ImGui::EndMainMenuBar();
    }
}


void GUI::Openfile()
{
    
    nfdu8char_t* outPath = nullptr;
    nfdu8filteritem_t filters[1] = {
        { "Source Code", "fbx,obj"}

    };

    nfdopendialogu8args_t args = {0};
    args.filterList = filters;
    args.filterCount = 1;

    nfdresult_t result = NFD_OpenDialogU8_With(&outPath, &args);
    if (result == NFD_OKAY)
    {
        std::cout<<outPath<<"\n";
        m_filepath = outPath;
        m_newfile = true;
        NFD_FreePathU8(outPath);
        
        
    }

}


GUI::~GUI()
{
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplGlfw_Shutdown();
    ImGui::DestroyContext();
}