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

    NFD_Init();
}

void GUI::CreateImGuiFrame() const
{
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplGlfw_NewFrame();
    ImGui::NewFrame();
}

void GUI::RenderWidgets(glm::vec3 &lightposition) 
{   ImGui::DockSpaceOverViewport(0,ImGui::GetMainViewport(),ImGuiDockNodeFlags_PassthruCentralNode);

    //nav bar
    NavBar();

    ImGui::Begin("control");
    if(ImGui::CollapsingHeader("object",ImGuiTreeNodeFlags_DefaultOpen))
    {
        ImGui::SliderFloat("size",&scale,0.0f,2.0f);
        ImGui::ColorEdit3("color",&objcolor.x,0);
        ImGui::SliderFloat("rotate",&rotatedegris,0.0f,360.0f);
    }

    if(ImGui::CollapsingHeader("Light",ImGuiTreeNodeFlags_DefaultOpen))
    {
        UpdateLight(lightposition);
    }

    ImGui::End();

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}

void GUI::UpdateLight(glm::vec3 &lightposition)
{
    ImGui::SliderFloat3("light",&lightposition.x,-5.0f,5.0f);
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
        { "Source Code", "obj" }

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